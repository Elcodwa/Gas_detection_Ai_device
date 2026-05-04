// Auto-generated decision tree classifier for MQ-135 gas sensor
// Features computed on ESP32: ['adc_raw', 'adc_ma5', 'adc_std5', 'adc_diff', 'adc_diff2', 'adc_norm', 'adc_q75']
// Normalization range: ADC_MIN = 112.00f, ADC_MAX = 3399.00f

int predictGas(float adc_raw, float adc_ma5, float adc_std5, float adc_diff,
               float adc_diff2, float adc_norm, float adc_q75) {
    if (adc_norm <= 0.338607f) {
        if (adc_norm <= 0.027076f) {
            if (adc_norm <= 0.002282f) {
                return 2;
            } else {
                if (adc_std5 <= 895.105499f) {
                    if (adc_ma5 <= 599.599991f) {
                        return 0;
                    } else {
                        if (adc_raw <= 173.000000f) {
                            return 2;
                        } else {
                            return 2;
                        }
                    }
                } else {
                    return 0;
                }
            }
        } else {
            if (adc_raw <= 607.000000f) {
                if (adc_norm <= 0.072559f) {
                    if (adc_raw <= 335.500000f) {
                        if (adc_raw <= 321.500000f) {
                            if (adc_raw <= 318.500000f) {
                                if (adc_q75 <= 294.750000f) {
                                    return 2;
                                } else {
                                    return 2;
                                }
                            } else {
                                if (adc_ma5 <= 953.500000f) {
                                    return 2;
                                } else {
                                    if (adc_diff <= -1944.000000f) {
                                        if (adc_q75 <= 659.250000f) {
                                            return 2;
                                        } else {
                                            return 2;
                                        }
                                    } else {
                                        return 4;
                                    }
                                }
                            }
                        } else {
                            if (adc_diff2 <= 505.500000f) {
                                if (adc_raw <= 322.500000f) {
                                    if (adc_q75 <= 636.875000f) {
                                        return 2;
                                    } else {
                                        if (adc_diff2 <= -3774.500000f) {
                                            return 2;
                                        } else {
                                            if (adc_std5 <= 509.835770f) {
                                                return 2;
                                            } else {
                                                return 4;
                                            }
                                        }
                                    }
                                } else {
                                    if (adc_std5 <= 182.727684f) {
                                        if (adc_std5 <= 179.089584f) {
                                            return 2;
                                        } else {
                                            return 4;
                                        }
                                    } else {
                                        return 2;
                                    }
                                }
                            } else {
                                if (adc_std5 <= 916.590546f) {
                                    if (adc_q75 <= 500.875000f) {
                                        return 2;
                                    } else {
                                        return 4;
                                    }
                                } else {
                                    return 2;
                                }
                            }
                        }
                    } else {
                        if (adc_q75 <= 636.000000f) {
                            if (adc_q75 <= 516.375000f) {
                                return 2;
                            } else {
                                if (adc_std5 <= 784.897797f) {
                                    if (adc_diff <= 153.000000f) {
                                        return 5;
                                    } else {
                                        if (adc_raw <= 343.000000f) {
                                            return 2;
                                        } else {
                                            return 2;
                                        }
                                    }
                                } else {
                                    if (adc_std5 <= 1071.171204f) {
                                        return 4;
                                    } else {
                                        return 2;
                                    }
                                }
                            }
                        } else {
                            if (adc_q75 <= 1252.375000f) {
                                if (adc_raw <= 347.500000f) {
                                    return 2;
                                } else {
                                    if (adc_q75 <= 650.000000f) {
                                        return 4;
                                    } else {
                                        return 2;
                                    }
                                }
                            } else {
                                if (adc_q75 <= 1774.625000f) {
                                    return 5;
                                } else {
                                    if (adc_q75 <= 1912.875000f) {
                                        return 4;
                                    } else {
                                        return 2;
                                    }
                                }
                            }
                        }
                    }
                } else {
                    if (adc_norm <= 0.094159f) {
                        if (adc_norm <= 0.076818f) {
                            if (adc_std5 <= 883.938965f) {
                                if (adc_ma5 <= 588.699982f) {
                                    if (adc_ma5 <= 448.299988f) {
                                        return 5;
                                    } else {
                                        return 2;
                                    }
                                } else {
                                    return 5;
                                }
                            } else {
                                if (adc_q75 <= 642.000000f) {
                                    if (adc_q75 <= 512.750000f) {
                                        return 2;
                                    } else {
                                        return 4;
                                    }
                                } else {
                                    return 2;
                                }
                            }
                        } else {
                            if (adc_std5 <= 1084.602173f) {
                                if (adc_ma5 <= 994.199982f) {
                                    if (adc_std5 <= 167.371445f) {
                                        if (adc_q75 <= 562.875000f) {
                                            return 5;
                                        } else {
                                            if (adc_diff2 <= 215.000000f) {
                                                if (adc_norm <= 0.088683f) {
                                                    if (adc_std5 <= 162.351532f) {
                                                        return 5;
                                                    } else {
                                                        return 4;
                                                    }
                                                } else {
                                                    if (adc_q75 <= 574.500000f) {
                                                        return 5;
                                                    } else {
                                                        return 4;
                                                    }
                                                }
                                            } else {
                                                if (adc_q75 <= 632.000000f) {
                                                    if (adc_diff <= 128.000000f) {
                                                        if (adc_raw <= 414.000000f) {
                                                            return 4;
                                                        } else {
                                                            if (adc_ma5 <= 418.699997f) {
                                                                return 4;
                                                            } else {
                                                                return 5;
                                                            }
                                                        }
                                                    } else {
                                                        return 5;
                                                    }
                                                } else {
                                                    if (adc_diff2 <= 310.500000f) {
                                                        return 5;
                                                    } else {
                                                        return 5;
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        if (adc_q75 <= 2149.625000f) {
                                            if (adc_diff2 <= -4949.500000f) {
                                                return 4;
                                            } else {
                                                if (adc_std5 <= 1051.682922f) {
                                                    if (adc_norm <= 0.078339f) {
                                                        if (adc_std5 <= 1020.773315f) {
                                                            return 5;
                                                        } else {
                                                            return 4;
                                                        }
                                                    } else {
                                                        return 5;
                                                    }
                                                } else {
                                                    if (adc_std5 <= 1053.249878f) {
                                                        return 4;
                                                    } else {
                                                        if (adc_raw <= 371.000000f) {
                                                            return 4;
                                                        } else {
                                                            if (adc_ma5 <= 930.100006f) {
                                                                return 5;
                                                            } else {
                                                                if (adc_diff2 <= 1204.000000f) {
                                                                    return 4;
                                                                } else {
                                                                    return 5;
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            return 4;
                                        }
                                    }
                                } else {
                                    if (adc_q75 <= 1371.500000f) {
                                        return 5;
                                    } else {
                                        return 2;
                                    }
                                }
                            } else {
                                if (adc_q75 <= 1482.625000f) {
                                    if (adc_q75 <= 635.250000f) {
                                        if (adc_ma5 <= 829.799988f) {
                                            return 5;
                                        } else {
                                            if (adc_ma5 <= 913.799988f) {
                                                if (adc_ma5 <= 879.299988f) {
                                                    if (adc_diff <= 64.000000f) {
                                                        if (adc_q75 <= 598.250000f) {
                                                            return 5;
                                                        } else {
                                                            return 5;
                                                        }
                                                    } else {
                                                        return 4;
                                                    }
                                                } else {
                                                    if (adc_norm <= 0.091573f) {
                                                        return 4;
                                                    } else {
                                                        return 5;
                                                    }
                                                }
                                            } else {
                                                if (adc_raw <= 397.500000f) {
                                                    if (adc_ma5 <= 1300.600037f) {
                                                        if (adc_diff2 <= 2431.000000f) {
                                                            return 5;
                                                        } else {
                                                            if (adc_ma5 <= 1103.300018f) {
                                                                return 4;
                                                            } else {
                                                                return 5;
                                                            }
                                                        }
                                                    } else {
                                                        if (adc_q75 <= 601.250000f) {
                                                            return 4;
                                                        } else {
                                                            return 5;
                                                        }
                                                    }
                                                } else {
                                                    if (adc_diff2 <= -4774.500000f) {
                                                        return 5;
                                                    } else {
                                                        if (adc_q75 <= 623.500000f) {
                                                            return 4;
                                                        } else {
                                                            if (adc_raw <= 398.500000f) {
                                                                return 5;
                                                            } else {
                                                                return 4;
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    } else {
                                        return 5;
                                    }
                                } else {
                                    return 4;
                                }
                            }
                        }
                    } else {
                        if (adc_norm <= 0.110283f) {
                            if (adc_norm <= 0.097201f) {
                                if (adc_diff <= 254.500000f) {
                                    if (adc_ma5 <= 915.799988f) {
                                        if (adc_std5 <= 1102.839111f) {
                                            if (adc_ma5 <= 871.099976f) {
                                                if (adc_std5 <= 176.355766f) {
                                                    if (adc_norm <= 0.095376f) {
                                                        return 4;
                                                    } else {
                                                        return 5;
                                                    }
                                                } else {
                                                    return 4;
                                                }
                                            } else {
                                                if (adc_std5 <= 1061.238647f) {
                                                    return 4;
                                                } else {
                                                    if (adc_norm <= 0.095071f) {
                                                        return 5;
                                                    } else {
                                                        return 5;
                                                    }
                                                }
                                            }
                                        } else {
                                            return 5;
                                        }
                                    } else {
                                        if (adc_q75 <= 1494.000000f) {
                                            return 5;
                                        } else {
                                            return 4;
                                        }
                                    }
                                } else {
                                    return 5;
                                }
                            } else {
                                if (adc_q75 <= 617.875000f) {
                                    if (adc_norm <= 0.108305f) {
                                        if (adc_q75 <= 597.750000f) {
                                            if (adc_diff2 <= -4919.000000f) {
                                                return 5;
                                            } else {
                                                if (adc_q75 <= 449.625000f) {
                                                    if (adc_ma5 <= 866.699982f) {
                                                        return 4;
                                                    } else {
                                                        return 5;
                                                    }
                                                } else {
                                                    return 4;
                                                }
                                            }
                                        } else {
                                            if (adc_diff2 <= 1795.500000f) {
                                                if (adc_std5 <= 124.455669f) {
                                                    return 5;
                                                } else {
                                                    if (adc_raw <= 437.500000f) {
                                                        return 4;
                                                    } else {
                                                        if (adc_diff <= 179.500000f) {
                                                            if (adc_diff <= 146.500000f) {
                                                                if (adc_raw <= 442.500000f) {
                                                                    return 4;
                                                                } else {
                                                                    if (adc_diff2 <= -576.000000f) {
                                                                        if (adc_q75 <= 613.500000f) {
                                                                            return 5;
                                                                        } else {
                                                                            return 4;
                                                                        }
                                                                    } else {
                                                                        if (adc_q75 <= 615.625000f) {
                                                                            return 4;
                                                                        } else {
                                                                            return 5;
                                                                        }
                                                                    }
                                                                }
                                                            } else {
                                                                return 5;
                                                            }
                                                        } else {
                                                            if (adc_q75 <= 610.500000f) {
                                                                return 4;
                                                            } else {
                                                                return 4;
                                                            }
                                                        }
                                                    }
                                                }
                                            } else {
                                                if (adc_raw <= 438.000000f) {
                                                    if (adc_raw <= 435.000000f) {
                                                        return 5;
                                                    } else {
                                                        return 4;
                                                    }
                                                } else {
                                                    return 5;
                                                }
                                            }
                                        }
                                    } else {
                                        return 5;
                                    }
                                } else {
                                    if (adc_q75 <= 1398.125000f) {
                                        if (adc_q75 <= 674.375000f) {
                                            if (adc_q75 <= 664.625000f) {
                                                if (adc_diff2 <= 2627.500000f) {
                                                    return 4;
                                                } else {
                                                    if (adc_norm <= 0.102069f) {
                                                        return 5;
                                                    } else {
                                                        return 4;
                                                    }
                                                }
                                            } else {
                                                if (adc_diff <= -187.000000f) {
                                                    if (adc_ma5 <= 842.899994f) {
                                                        if (adc_ma5 <= 794.200012f) {
                                                            return 4;
                                                        } else {
                                                            return 5;
                                                        }
                                                    } else {
                                                        if (adc_diff <= -205.000000f) {
                                                            return 4;
                                                        } else {
                                                            return 5;
                                                        }
                                                    }
                                                } else {
                                                    if (adc_std5 <= 918.147095f) {
                                                        if (adc_std5 <= 901.609436f) {
                                                            return 4;
                                                        } else {
                                                            return 5;
                                                        }
                                                    } else {
                                                        return 4;
                                                    }
                                                }
                                            }
                                        } else {
                                            return 4;
                                        }
                                    } else {
                                        if (adc_std5 <= 903.102020f) {
                                            if (adc_diff <= -1721.000000f) {
                                                return 5;
                                            } else {
                                                return 2;
                                            }
                                        } else {
                                            if (adc_diff2 <= -4018.500000f) {
                                                if (adc_ma5 <= 1034.399963f) {
                                                    return 4;
                                                } else {
                                                    return 5;
                                                }
                                            } else {
                                                return 4;
                                            }
                                        }
                                    }
                                }
                            }
                        } else {
                            if (adc_q75 <= 701.250000f) {
                                if (adc_raw <= 600.500000f) {
                                    return 5;
                                } else {
                                    if (adc_diff2 <= 187.500000f) {
                                        return 5;
                                    } else {
                                        return 3;
                                    }
                                }
                            } else {
                                if (adc_std5 <= 867.530518f) {
                                    return 2;
                                } else {
                                    return 4;
                                }
                            }
                        }
                    }
                }
            } else {
                if (adc_norm <= 0.163219f) {
                    if (adc_q75 <= 659.625000f) {
                        if (adc_diff <= 418.000000f) {
                            return 3;
                        } else {
                            if (adc_raw <= 611.000000f) {
                                return 3;
                            } else {
                                return 5;
                            }
                        }
                    } else {
                        if (adc_q75 <= 1164.250000f) {
                            return 5;
                        } else {
                            if (adc_ma5 <= 735.600006f) {
                                return 3;
                            } else {
                                return 3;
                            }
                        }
                    }
                } else {
                    return 3;
                }
            }
        }
    } else {
        if (adc_ma5 <= 1663.375000f) {
            return 1;
        } else {
            if (adc_raw <= 2177.500000f) {
                if (adc_ma5 <= 2334.099976f) {
                    if (adc_std5 <= 10.473611f) {
                        return 1;
                    } else {
                        return 8;
                    }
                } else {
                    if (adc_std5 <= 241.536926f) {
                        if (adc_raw <= 2154.000000f) {
                            return 7;
                        } else {
                            return 7;
                        }
                    } else {
                        return 8;
                    }
                }
            } else {
                if (adc_ma5 <= 2770.800049f) {
                    if (adc_std5 <= 809.852097f) {
                        return 7;
                    } else {
                        return 6;
                    }
                } else {
                    if (adc_q75 <= 2930.750000f) {
                        return 6;
                    } else {
                        return 6;
                    }
                }
            }
        }
    }
    return -1; // fallback (should never reach here)
}