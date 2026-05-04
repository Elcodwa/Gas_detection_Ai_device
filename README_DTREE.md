# MQ-135 Gas Detection Classification using Decision Trees

## Overview
This aspect of the project processes raw analog-to-digital (ADC) time-series readings from an MQ-135 gas sensor and uses a **Decision Tree model** to classify the ambient environment or gas type. The entire pipeline—from mathematical feature extraction to model training—is optimized for direct deployment onto microcontrollers like the ESP32.

---

## 🧮 The Math: Feature Engineering
Raw ADC readings can be noisy. A simple instantaneous voltage measure doesn't provide sufficient context about gas propagation over time. To solve this, we engineer time-domain features using rolling windows and derivatives.

Given a sequence of sensor readings $ADC_t$ at time $t$, we compute the following core features:

1. **Moving Average ($MA_{5}$)**  
   Smooths high-frequency noise over a 5-step rolling window, establishing a reliable short-term baseline.  
   $MA_t = \frac{1}{5} \sum_{i=0}^{4} ADC_{t-i}$

2. **Rolling Standard Deviation ($STD_{5}$)**  
   Measures sample volatility over a 5-step window. Sudden variations (like a burst of smoke) yield a high standard deviation.  
   $STD_t = \sqrt{ \frac{1}{5} \sum_{i=0}^{4} (ADC_{t-i} - MA_t)^2 }$

3. **Derivatives (Velocity and Acceleration)**  
   Captures the trajectory of the gas concentration:  
   - **First Difference (Slope/Velocity)**: Calculates the immediate rate of change.  
     $\Delta_t = ADC_t - ADC_{t-1}$
   - **Second Difference (Acceleration)**: Identifies if the rate of change is intensifying or stalling.  
     $\Delta^2_t = \Delta_t - \Delta_{t-1}$

4. **Rolling 75th Percentile ($Q75_{10}$)**  
   Extracts the upper quartile over a 10-sample window. This establishes a robust upper envelope that is resistant to isolated spikes but sensitive to sustained increases in gas presence.

5. **Min-Max Normalization**  
   Linearly scales the raw readings based on the global minimum and maximum sensor capability.  
   $ADC_{norm} = \frac{ADC_t - ADC_{min}}{ADC_{max} - ADC_{min}}$

These carefully targeted statistical features give the machine learning model crucial historical context without heavy computational burdens.

---

## 🌳 The Model: Decision Tree Classifier

To process the time-series variables efficiently on edge devices, we utilize a **Decision Tree Classifier** (via Scikit-Learn). 

### Why a Decision Tree?
- **Highly Interpretable**: A decision tree relies on simple _If-Else_ logic to navigate relationships.
- **Embedded Portability**: We can trivially unroll and export the trained tree nodes directly to native `if-else` blocks in standard C++ (`gas_classifier.cpp`). This avoids bloated math libraries and machine learning inference runtimes required by neural networks like TensorFlow Lite.
- **Fast Execution**: Making a prediction takes only micro-seconds on hardware like an Arduino or ESP32.

### Training Strategy & Tuning
- **Addressing Imbalance**: `class_weight='balanced'` ensures rarer event classes aren't ignored during splitting.
- **Hyperparameter Optimization**: Through `GridSearchCV`, we use 5-fold cross-validation to search for optimal branching structures. We evaluate:
    - `max_depth` to enforce bounds on the size of the generated C++ code and prevent overfitting.
    - `min_samples_split` & `min_samples_leaf` to guarantee statistically significant splits and avoid leaf nodes built around pure noise.

### Pure C++ Generation
Once trained and validated against a hold-out set, the Python script recursively crawls the `.tree_` attributes (left branches, right branches, features, values, and thresholds) of the Scikit-learn estimator, automatically writing an optimized, static C++ function:

```cpp
int predictGas(float adc_raw, float adc_ma5, float adc_std5, float adc_diff, float adc_diff2, float adc_norm, float adc_q75) {
    if (adc_norm <= 0.42f) {
        if (adc_diff <= 2.5f) {
            return 0; // Class 0 
        } else {
            ...
        }
    }
    // ...
}
```

This resulting `.cpp` file can be simply included in the ESP32 Arduino sketch, providing a powerful statistical AI implementation driven solely by bare-metal conditional branches.