#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_GFX.h>
#include <Adafruit_SSD1306.h>
#include <math.h>

// OLED definition
#define SCREEN_WIDTH 128
#define SCREEN_HEIGHT 32
#define OLED_RESET -1
#define OLED_ADDR 0x3C
Adafruit_SSD1306 display(SCREEN_WIDTH, SCREEN_HEIGHT, &Wire, OLED_RESET);

// MQ135 pin
#define MQ135_PIN 32

// Feature extraction settings (same as before)
#define ADC_MIN 112.0f
#define ADC_MAX 3399.0f
#define SAMPLE_INTERVAL_MS 200
#define MA_WIN 5
#define Q75_WIN 20

// Buffers
float rawBuf[MA_WIN];
int rawIdx = 0, rawCnt = 0;
float q75Buf[Q75_WIN];
int q75Idx = 0, q75Cnt = 0;
float prevRaw = 0.0f;
float prevDiff = 0.0f;

// Prototype of the external function (from gas_classifier.cpp)
int predictGas(float adc_raw, float adc_ma5, float adc_std5, float adc_diff,
               float adc_diff2, float adc_norm, float adc_q75);

// Helper functions (moving average, std dev, percentile)
float movingAvg(float* buf, int size, int cnt) {
  if (cnt == 0) return 0;
  float sum = 0;
  for (int i = 0; i < cnt; i++) sum += buf[i];
  return sum / cnt;
}

float stdDev(float* buf, int size, int cnt, float mean) {
  if (cnt <= 1) return 0;
  float sq = 0;
  for (int i = 0; i < cnt; i++) {
    float d = buf[i] - mean;
    sq += d * d;
  }
  return sqrt(sq / (cnt - 1));
}

float percentile75(float* buf, int cnt) {
  if (cnt == 0) return 0;
  float copy[Q75_WIN];
  for (int i = 0; i < cnt; i++) copy[i] = buf[i];
  // simple sort
  for (int i = 0; i < cnt-1; i++)
    for (int j = 0; j < cnt-i-1; j++)
      if (copy[j] > copy[j+1]) {
        float t = copy[j];
        copy[j] = copy[j+1];
        copy[j+1] = t;
      }
  float pos = 0.75f * (cnt - 1);
  int low = floor(pos);
  int high = ceil(pos);
  if (low == high) return copy[low];
  return (copy[low] + copy[high]) / 2.0f;
}

void setup() {
  Serial.begin(115200);
  delay(1000);
  Serial.println("Starting gas classifier...");

  analogReadResolution(12);
  analogSetAttenuation(ADC_11db);

  Wire.begin(21, 22);
  if (!display.begin(SSD1306_SWITCHCAPVCC, OLED_ADDR)) {
    Serial.println("OLED failed!");
    while (1);
  }
  display.clearDisplay();
  display.setTextSize(1);
  display.setCursor(0, 0);
  display.println("Calibrating...");
  display.display();

  // Initialize buffers
  for (int i = 0; i < MA_WIN; i++) rawBuf[i] = analogRead(MQ135_PIN);
  rawCnt = MA_WIN;
  for (int i = 0; i < Q75_WIN; i++) q75Buf[i] = analogRead(MQ135_PIN);
  q75Cnt = Q75_WIN;
  prevRaw = rawBuf[MA_WIN-1];
  prevDiff = 0;

  display.clearDisplay();
  display.setTextSize(1);
  display.setCursor(0, 0);
  display.println("Ready");
  display.display();
  delay(500);
}

void loop() {
  static unsigned long lastSample = 0;
  unsigned long now = millis();

  if (now - lastSample >= SAMPLE_INTERVAL_MS) {
    lastSample = now;

    float adc_raw = analogRead(MQ135_PIN);

    // update moving average window
    rawBuf[rawIdx] = adc_raw;
    rawIdx = (rawIdx + 1) % MA_WIN;
    if (rawCnt < MA_WIN) rawCnt++;
    float adc_ma5 = movingAvg(rawBuf, MA_WIN, rawCnt);
    float adc_std5 = stdDev(rawBuf, MA_WIN, rawCnt, adc_ma5);

    // update q75 window
    q75Buf[q75Idx] = adc_raw;
    q75Idx = (q75Idx + 1) % Q75_WIN;
    if (q75Cnt < Q75_WIN) q75Cnt++;
    float adc_q75 = percentile75(q75Buf, q75Cnt);

    // derivatives
    float adc_diff = adc_raw - prevRaw;
    float adc_diff2 = adc_diff - prevDiff;
    prevRaw = adc_raw;
    prevDiff = adc_diff;

    // normalize
    float adc_norm = (adc_raw - ADC_MIN) / (ADC_MAX - ADC_MIN);
    if (adc_norm < 0) adc_norm = 0;
    if (adc_norm > 1) adc_norm = 1;

    // call the external classifier function
    int gasClass = predictGas(adc_raw, adc_ma5, adc_std5, adc_diff,
                              adc_diff2, adc_norm, adc_q75);

    // show on OLED
    display.clearDisplay();
    display.setTextSize(1);
    display.setCursor(0, 0);
    display.println("Gas class:");
    display.setTextSize(2);
    display.setCursor(0, 16);
    display.println(gasClass);
    display.display();

    // debug output
    Serial.print("Raw="); Serial.print(adc_raw);
    Serial.print(" norm="); Serial.print(adc_norm);
    Serial.print(" -> class "); Serial.println(gasClass);
  }
}