#include <string.h>
void add_vectors(double *v1, double *v2, int size, double *result) {
    for(int i = 0; i < size; ++i)
        result[i] = v1[i] + v2[i];
}
void mul_vector_number(double *v1, double num, int size, double *result) {
    for(int i = 0; i < size; ++i)
        result[i] = v1[i] * num;
}
void score(double * input, double * output) {
    double var0[5];
    double var1[5];
    double var2[5];
    double var3[5];
    double var4[5];
    double var5[5];
    if (input[2] <= 3441.5) {
        if (input[4] <= 3280.5) {
            if (input[2] <= 3397.5) {
                if (input[0] <= 3332.5) {
                    if (input[2] <= 3392.5) {
                        if (input[1] <= 3432.5) {
                            memcpy(var5, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                        } else {
                            if (input[3] <= 3219.0) {
                                memcpy(var5, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var5, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                            }
                        }
                    } else {
                        memcpy(var5, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                    }
                } else {
                    if (input[1] <= 3430.5) {
                        if (input[2] <= 3393.5) {
                            memcpy(var5, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                        } else {
                            memcpy(var5, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                        }
                    } else {
                        if (input[0] <= 3359.5) {
                            if (input[3] <= 3219.5) {
                                memcpy(var5, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var5, (double[]){0.0, 0.0, 0.8, 0.0, 0.2}, 5 * sizeof(double));
                            }
                        } else {
                            memcpy(var5, (double[]){0.0, 1.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[4] <= 3278.5) {
                    if (input[0] <= 3357.0) {
                        memcpy(var5, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                    } else {
                        memcpy(var5, (double[]){0.0, 1.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                    }
                } else {
                    if (input[0] <= 3365.0) {
                        memcpy(var5, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                    } else {
                        memcpy(var5, (double[]){0.0, 1.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                    }
                }
            }
        } else {
            if (input[1] <= 3437.5) {
                if (input[2] <= 3400.5) {
                    if (input[3] <= 3223.5) {
                        if (input[0] <= 3331.5) {
                            memcpy(var5, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                        } else {
                            if (input[0] <= 3333.5) {
                                memcpy(var5, (double[]){0.14414414414414414, 0.0, 0.036036036036036036, 0.0, 0.8198198198198198}, 5 * sizeof(double));
                            } else {
                                memcpy(var5, (double[]){0.05325443786982249, 0.0, 0.005917159763313609, 0.0, 0.9408284023668639}, 5 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[1] <= 3435.5) {
                            memcpy(var5, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                        } else {
                            if (input[3] <= 3225.5) {
                                memcpy(var5, (double[]){0.9, 0.0, 0.0, 0.0, 0.1}, 5 * sizeof(double));
                            } else {
                                memcpy(var5, (double[]){0.5000000000000001, 0.33333333333333337, 0.0, 0.0, 0.16666666666666669}, 5 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[3] <= 3224.5) {
                        if (input[1] <= 3435.5) {
                            memcpy(var5, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                        } else {
                            if (input[0] <= 3336.5) {
                                memcpy(var5, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var5, (double[]){0.6, 0.0, 0.0, 0.0, 0.4}, 5 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[4] <= 3285.5) {
                            if (input[1] <= 3434.5) {
                                memcpy(var5, (double[]){0.0, 0.5, 0.0, 0.0, 0.5}, 5 * sizeof(double));
                            } else {
                                memcpy(var5, (double[]){0.0, 0.9504950495049505, 0.0, 0.0, 0.04950495049504951}, 5 * sizeof(double));
                            }
                        } else {
                            if (input[4] <= 3288.5) {
                                memcpy(var5, (double[]){0.0, 0.390625, 0.0, 0.0, 0.609375}, 5 * sizeof(double));
                            } else {
                                memcpy(var5, (double[]){0.13333333333333333, 0.0, 0.0, 0.0, 0.8666666666666667}, 5 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[4] <= 3288.5) {
                    if (input[0] <= 3338.5) {
                        if (input[2] <= 3400.5) {
                            if (input[4] <= 3281.5) {
                                memcpy(var5, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var5, (double[]){0.8823529411764706, 0.0, 0.0, 0.0, 0.11764705882352941}, 5 * sizeof(double));
                            }
                        } else {
                            if (input[0] <= 3335.5) {
                                memcpy(var5, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var5, (double[]){0.043478260869565216, 0.43478260869565216, 0.0, 0.0, 0.5217391304347826}, 5 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[2] <= 3398.0) {
                            memcpy(var5, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                        } else {
                            if (input[2] <= 3422.5) {
                                memcpy(var5, (double[]){0.0, 1.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var5, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[1] <= 3451.5) {
                        if (input[3] <= 3224.0) {
                            memcpy(var5, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                        } else {
                            if (input[1] <= 3441.5) {
                                memcpy(var5, (double[]){0.024390243902439025, 0.07317073170731707, 0.0, 0.0, 0.9024390243902439}, 5 * sizeof(double));
                            } else {
                                memcpy(var5, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                            }
                        }
                    } else {
                        memcpy(var5, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                    }
                }
            }
        }
    } else {
        if (input[1] <= 3454.0) {
            memcpy(var5, (double[]){0.0, 0.0, 0.0, 1.0, 0.0}, 5 * sizeof(double));
        } else {
            if (input[4] <= 3357.5) {
                if (input[3] <= 3320.0) {
                    if (input[2] <= 3684.0) {
                        if (input[1] <= 3462.0) {
                            memcpy(var5, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                        } else {
                            if (input[4] <= 3299.5) {
                                memcpy(var5, (double[]){0.3157894736842105, 0.0, 0.6842105263157895, 0.0, 0.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var5, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[0] <= 3341.0) {
                            memcpy(var5, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                        } else {
                            memcpy(var5, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                        }
                    }
                } else {
                    memcpy(var5, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                }
            } else {
                if (input[2] <= 3697.5) {
                    memcpy(var5, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                } else {
                    if (input[1] <= 3685.0) {
                        memcpy(var5, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                    } else {
                        if (input[3] <= 3335.5) {
                            if (input[4] <= 3369.0) {
                                memcpy(var5, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var5, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                            }
                        } else {
                            memcpy(var5, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                        }
                    }
                }
            }
        }
    }
    double var6[5];
    if (input[1] <= 3448.0) {
        if (input[3] <= 3244.0) {
            if (input[3] <= 3223.5) {
                if (input[0] <= 3360.0) {
                    if (input[4] <= 3278.5) {
                        if (input[0] <= 3332.5) {
                            memcpy(var6, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                        } else {
                            memcpy(var6, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                        }
                    } else {
                        if (input[0] <= 3331.5) {
                            memcpy(var6, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                        } else {
                            if (input[1] <= 3437.5) {
                                memcpy(var6, (double[]){0.06629834254143646, 0.0, 0.06353591160220995, 0.0, 0.8701657458563536}, 5 * sizeof(double));
                            } else {
                                memcpy(var6, (double[]){0.6081081081081081, 0.0, 0.0, 0.0, 0.3918918918918919}, 5 * sizeof(double));
                            }
                        }
                    }
                } else {
                    memcpy(var6, (double[]){0.0, 1.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                }
            } else {
                if (input[0] <= 3339.5) {
                    if (input[2] <= 3399.5) {
                        if (input[1] <= 3435.5) {
                            memcpy(var6, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                        } else {
                            memcpy(var6, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                        }
                    } else {
                        if (input[0] <= 3338.5) {
                            if (input[0] <= 3335.5) {
                                memcpy(var6, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var6, (double[]){0.05263157894736842, 0.11842105263157894, 0.0, 0.0, 0.8289473684210527}, 5 * sizeof(double));
                            }
                        } else {
                            if (input[4] <= 3288.5) {
                                memcpy(var6, (double[]){0.0, 1.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var6, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[4] <= 3289.0) {
                        memcpy(var6, (double[]){0.0, 1.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                    } else {
                        if (input[0] <= 3378.0) {
                            memcpy(var6, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                        } else {
                            memcpy(var6, (double[]){0.0, 1.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                        }
                    }
                }
            }
        } else {
            memcpy(var6, (double[]){0.0, 0.0, 0.0, 1.0, 0.0}, 5 * sizeof(double));
        }
    } else {
        if (input[1] <= 3693.5) {
            if (input[3] <= 3252.5) {
                if (input[3] <= 3251.5) {
                    if (input[1] <= 3494.5) {
                        if (input[1] <= 3451.0) {
                            memcpy(var6, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                        } else {
                            if (input[2] <= 3446.0) {
                                memcpy(var6, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var6, (double[]){0.08333333333333333, 0.0, 0.9166666666666666, 0.0, 0.0}, 5 * sizeof(double));
                            }
                        }
                    } else {
                        memcpy(var6, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                    }
                } else {
                    memcpy(var6, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                }
            } else {
                if (input[0] <= 3337.5) {
                    if (input[2] <= 3603.5) {
                        if (input[3] <= 3257.0) {
                            memcpy(var6, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                        } else {
                            if (input[0] <= 3335.5) {
                                memcpy(var6, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var6, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                            }
                        }
                    } else {
                        memcpy(var6, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                    }
                } else {
                    memcpy(var6, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                }
            }
        } else {
            if (input[0] <= 3411.5) {
                if (input[1] <= 3700.5) {
                    if (input[2] <= 3707.5) {
                        memcpy(var6, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                    } else {
                        memcpy(var6, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                    }
                } else {
                    if (input[1] <= 3726.5) {
                        memcpy(var6, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                    } else {
                        if (input[0] <= 3377.5) {
                            if (input[3] <= 3332.5) {
                                memcpy(var6, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var6, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                            }
                        } else {
                            if (input[3] <= 3338.5) {
                                memcpy(var6, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var6, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[2] <= 3719.0) {
                    memcpy(var6, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                } else {
                    memcpy(var6, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                }
            }
        }
    }
    add_vectors(var5, var6, 5, var4);
    double var7[5];
    if (input[3] <= 3233.5) {
        if (input[4] <= 3280.5) {
            if (input[0] <= 3358.5) {
                if (input[0] <= 3332.5) {
                    if (input[0] <= 3331.5) {
                        memcpy(var7, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                    } else {
                        if (input[1] <= 3434.0) {
                            if (input[3] <= 3220.5) {
                                memcpy(var7, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var7, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                            }
                        } else {
                            memcpy(var7, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                        }
                    }
                } else {
                    if (input[4] <= 3278.5) {
                        memcpy(var7, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                    } else {
                        if (input[3] <= 3220.5) {
                            if (input[2] <= 3393.5) {
                                memcpy(var7, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var7, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                            }
                        } else {
                            memcpy(var7, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                        }
                    }
                }
            } else {
                memcpy(var7, (double[]){0.0, 1.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
            }
        } else {
            if (input[1] <= 3437.5) {
                if (input[3] <= 3225.5) {
                    if (input[2] <= 3413.0) {
                        if (input[0] <= 3370.5) {
                            if (input[1] <= 3435.5) {
                                memcpy(var7, (double[]){0.009876543209876543, 0.0, 0.0345679012345679, 0.0, 0.9555555555555556}, 5 * sizeof(double));
                            } else {
                                memcpy(var7, (double[]){0.22535211267605634, 0.0, 0.0, 0.0, 0.7746478873239436}, 5 * sizeof(double));
                            }
                        } else {
                            memcpy(var7, (double[]){0.0, 1.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                        }
                    } else {
                        if (input[4] <= 3282.5) {
                            memcpy(var7, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                        } else {
                            memcpy(var7, (double[]){0.0, 1.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                        }
                    }
                } else {
                    if (input[0] <= 3339.5) {
                        if (input[2] <= 3399.5) {
                            if (input[0] <= 3336.0) {
                                memcpy(var7, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var7, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                            }
                        } else {
                            if (input[0] <= 3338.5) {
                                memcpy(var7, (double[]){0.020833333333333332, 0.0, 0.0, 0.0, 0.9791666666666666}, 5 * sizeof(double));
                            } else {
                                memcpy(var7, (double[]){0.0, 0.3076923076923077, 0.0, 0.0, 0.6923076923076923}, 5 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[3] <= 3226.5) {
                            if (input[0] <= 3370.0) {
                                memcpy(var7, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var7, (double[]){0.0, 1.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                            }
                        } else {
                            memcpy(var7, (double[]){0.0, 1.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[0] <= 3338.5) {
                    if (input[2] <= 3401.5) {
                        if (input[4] <= 3282.5) {
                            if (input[4] <= 3281.5) {
                                memcpy(var7, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var7, (double[]){0.3333333333333333, 0.0, 0.0, 0.0, 0.6666666666666666}, 5 * sizeof(double));
                            }
                        } else {
                            if (input[2] <= 3399.5) {
                                memcpy(var7, (double[]){0.9824561403508771, 0.0, 0.0, 0.0, 0.017543859649122806}, 5 * sizeof(double));
                            } else {
                                memcpy(var7, (double[]){0.625, 0.20833333333333334, 0.0, 0.0, 0.16666666666666666}, 5 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[1] <= 3442.5) {
                            if (input[3] <= 3230.5) {
                                memcpy(var7, (double[]){0.0, 0.02531645569620253, 0.0, 0.0, 0.9746835443037974}, 5 * sizeof(double));
                            } else {
                                memcpy(var7, (double[]){0.3333333333333333, 0.0, 0.0, 0.0, 0.6666666666666666}, 5 * sizeof(double));
                            }
                        } else {
                            if (input[0] <= 3335.5) {
                                memcpy(var7, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var7, (double[]){0.0, 0.7142857142857143, 0.0, 0.0, 0.2857142857142857}, 5 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[4] <= 3290.5) {
                        if (input[3] <= 3222.0) {
                            memcpy(var7, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                        } else {
                            if (input[0] <= 3339.5) {
                                memcpy(var7, (double[]){0.2222222222222222, 0.7777777777777778, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var7, (double[]){0.0, 1.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                            }
                        }
                    } else {
                        memcpy(var7, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                    }
                }
            }
        }
    } else {
        if (input[2] <= 3697.5) {
            if (input[1] <= 3453.0) {
                memcpy(var7, (double[]){0.0, 0.0, 0.0, 1.0, 0.0}, 5 * sizeof(double));
            } else {
                if (input[4] <= 3294.0) {
                    if (input[3] <= 3241.0) {
                        memcpy(var7, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                    } else {
                        if (input[3] <= 3253.5) {
                            memcpy(var7, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                        } else {
                            memcpy(var7, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                        }
                    }
                } else {
                    if (input[3] <= 3286.5) {
                        if (input[2] <= 3642.0) {
                            memcpy(var7, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                        } else {
                            memcpy(var7, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                        }
                    } else {
                        memcpy(var7, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                    }
                }
            }
        } else {
            if (input[3] <= 3326.5) {
                if (input[1] <= 3551.0) {
                    memcpy(var7, (double[]){0.0, 0.0, 0.0, 1.0, 0.0}, 5 * sizeof(double));
                } else {
                    if (input[4] <= 3366.5) {
                        memcpy(var7, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                    } else {
                        memcpy(var7, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                    }
                }
            } else {
                if (input[1] <= 3557.5) {
                    memcpy(var7, (double[]){0.0, 0.0, 0.0, 1.0, 0.0}, 5 * sizeof(double));
                } else {
                    if (input[1] <= 3684.5) {
                        memcpy(var7, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                    } else {
                        if (input[4] <= 3382.5) {
                            memcpy(var7, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                        } else {
                            if (input[2] <= 3722.0) {
                                memcpy(var7, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var7, (double[]){0.967391304347826, 0.0, 0.03260869565217391, 0.0, 0.0}, 5 * sizeof(double));
                            }
                        }
                    }
                }
            }
        }
    }
    add_vectors(var4, var7, 5, var3);
    double var8[5];
    if (input[1] <= 3448.0) {
        if (input[0] <= 3338.5) {
            if (input[3] <= 3244.0) {
                if (input[1] <= 3435.5) {
                    if (input[3] <= 3221.5) {
                        if (input[4] <= 3279.5) {
                            if (input[0] <= 3332.0) {
                                memcpy(var8, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var8, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                            }
                        } else {
                            if (input[0] <= 3332.5) {
                                memcpy(var8, (double[]){0.01694915254237288, 0.0, 0.00847457627118644, 0.0, 0.9745762711864406}, 5 * sizeof(double));
                            } else {
                                memcpy(var8, (double[]){0.07339449541284404, 0.0, 0.12844036697247707, 0.0, 0.7981651376146789}, 5 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[4] <= 3290.5) {
                            memcpy(var8, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                        } else {
                            if (input[2] <= 3405.0) {
                                memcpy(var8, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var8, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[2] <= 3399.5) {
                        if (input[4] <= 3283.5) {
                            if (input[2] <= 3395.5) {
                                memcpy(var8, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var8, (double[]){0.2826086956521739, 0.0, 0.0, 0.0, 0.717391304347826}, 5 * sizeof(double));
                            }
                        } else {
                            if (input[4] <= 3287.5) {
                                memcpy(var8, (double[]){0.872093023255814, 0.0, 0.0, 0.0, 0.12790697674418605}, 5 * sizeof(double));
                            } else {
                                memcpy(var8, (double[]){0.47058823529411764, 0.0, 0.0, 0.0, 0.5294117647058824}, 5 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[1] <= 3442.5) {
                            if (input[4] <= 3278.5) {
                                memcpy(var8, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var8, (double[]){0.048582995951417005, 0.020242914979757085, 0.0, 0.0, 0.9311740890688259}, 5 * sizeof(double));
                            }
                        } else {
                            if (input[2] <= 3405.0) {
                                memcpy(var8, (double[]){0.18181818181818182, 0.8181818181818182, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var8, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                memcpy(var8, (double[]){0.0, 0.0, 0.0, 1.0, 0.0}, 5 * sizeof(double));
            }
        } else {
            if (input[3] <= 3261.0) {
                if (input[4] <= 3290.5) {
                    if (input[0] <= 3340.5) {
                        if (input[1] <= 3438.5) {
                            if (input[2] <= 3398.5) {
                                memcpy(var8, (double[]){0.8, 0.0, 0.0, 0.0, 0.2}, 5 * sizeof(double));
                            } else {
                                memcpy(var8, (double[]){0.14285714285714285, 0.3333333333333333, 0.0, 0.0, 0.5238095238095238}, 5 * sizeof(double));
                            }
                        } else {
                            memcpy(var8, (double[]){0.0, 1.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                        }
                    } else {
                        memcpy(var8, (double[]){0.0, 1.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                    }
                } else {
                    memcpy(var8, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                }
            } else {
                memcpy(var8, (double[]){0.0, 0.0, 0.0, 1.0, 0.0}, 5 * sizeof(double));
            }
        }
    } else {
        if (input[1] <= 3687.5) {
            if (input[4] <= 3290.0) {
                if (input[0] <= 3335.5) {
                    memcpy(var8, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                } else {
                    memcpy(var8, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                }
            } else {
                if (input[3] <= 3277.5) {
                    if (input[1] <= 3610.0) {
                        if (input[4] <= 3295.0) {
                            if (input[4] <= 3293.0) {
                                memcpy(var8, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var8, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                            }
                        } else {
                            memcpy(var8, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                        }
                    } else {
                        memcpy(var8, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                    }
                } else {
                    memcpy(var8, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                }
            }
        } else {
            if (input[3] <= 3335.5) {
                if (input[2] <= 3710.5) {
                    if (input[2] <= 3697.5) {
                        memcpy(var8, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                    } else {
                        if (input[3] <= 3321.0) {
                            memcpy(var8, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                        } else {
                            memcpy(var8, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                        }
                    }
                } else {
                    if (input[0] <= 3351.0) {
                        memcpy(var8, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                    } else {
                        memcpy(var8, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                    }
                }
            } else {
                memcpy(var8, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
            }
        }
    }
    add_vectors(var3, var8, 5, var2);
    double var9[5];
    if (input[3] <= 3232.5) {
        if (input[0] <= 3339.5) {
            if (input[0] <= 3335.5) {
                if (input[4] <= 3278.5) {
                    if (input[0] <= 3332.5) {
                        memcpy(var9, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                    } else {
                        memcpy(var9, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                    }
                } else {
                    if (input[0] <= 3331.5) {
                        memcpy(var9, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                    } else {
                        if (input[4] <= 3285.5) {
                            if (input[1] <= 3436.5) {
                                memcpy(var9, (double[]){0.06866952789699571, 0.0, 0.06437768240343347, 0.0, 0.8669527896995708}, 5 * sizeof(double));
                            } else {
                                memcpy(var9, (double[]){0.3194444444444444, 0.0, 0.0, 0.0, 0.6805555555555556}, 5 * sizeof(double));
                            }
                        } else {
                            if (input[3] <= 3221.5) {
                                memcpy(var9, (double[]){0.045454545454545456, 0.0, 0.0, 0.0, 0.9545454545454546}, 5 * sizeof(double));
                            } else {
                                memcpy(var9, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[1] <= 3437.5) {
                    if (input[4] <= 3279.0) {
                        memcpy(var9, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                    } else {
                        if (input[1] <= 3435.5) {
                            if (input[3] <= 3218.5) {
                                memcpy(var9, (double[]){0.0, 0.0, 0.5, 0.0, 0.5}, 5 * sizeof(double));
                            } else {
                                memcpy(var9, (double[]){0.02857142857142857, 0.0, 0.0, 0.0, 0.9714285714285714}, 5 * sizeof(double));
                            }
                        } else {
                            if (input[0] <= 3336.5) {
                                memcpy(var9, (double[]){0.20454545454545456, 0.022727272727272728, 0.0, 0.0, 0.7727272727272727}, 5 * sizeof(double));
                            } else {
                                memcpy(var9, (double[]){0.2727272727272727, 0.0, 0.0, 0.0, 0.7272727272727273}, 5 * sizeof(double));
                            }
                        }
                    }
                } else {
                    if (input[3] <= 3225.5) {
                        if (input[1] <= 3441.5) {
                            if (input[2] <= 3398.5) {
                                memcpy(var9, (double[]){0.9111111111111111, 0.0, 0.0, 0.0, 0.08888888888888889}, 5 * sizeof(double));
                            } else {
                                memcpy(var9, (double[]){0.2962962962962963, 0.0, 0.0, 0.0, 0.7037037037037037}, 5 * sizeof(double));
                            }
                        } else {
                            memcpy(var9, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                        }
                    } else {
                        if (input[2] <= 3406.5) {
                            if (input[2] <= 3400.0) {
                                memcpy(var9, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var9, (double[]){0.04878048780487805, 0.8780487804878049, 0.0, 0.0, 0.07317073170731707}, 5 * sizeof(double));
                            }
                        } else {
                            if (input[1] <= 3441.5) {
                                memcpy(var9, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var9, (double[]){0.4, 0.0, 0.0, 0.0, 0.6}, 5 * sizeof(double));
                            }
                        }
                    }
                }
            }
        } else {
            if (input[4] <= 3289.0) {
                if (input[0] <= 3340.5) {
                    if (input[3] <= 3224.5) {
                        if (input[4] <= 3287.5) {
                            memcpy(var9, (double[]){0.0, 0.0, 0.0, 0.0, 1.0}, 5 * sizeof(double));
                        } else {
                            memcpy(var9, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                        }
                    } else {
                        memcpy(var9, (double[]){0.0, 1.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                    }
                } else {
                    memcpy(var9, (double[]){0.0, 1.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                }
            } else {
                if (input[3] <= 3228.5) {
                    memcpy(var9, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                } else {
                    memcpy(var9, (double[]){0.0, 1.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                }
            }
        }
    } else {
        if (input[3] <= 3304.5) {
            if (input[4] <= 3296.5) {
                if (input[3] <= 3256.5) {
                    if (input[1] <= 3455.0) {
                        memcpy(var9, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                    } else {
                        if (input[4] <= 3288.5) {
                            if (input[2] <= 3459.0) {
                                memcpy(var9, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var9, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                            }
                        } else {
                            memcpy(var9, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                        }
                    }
                } else {
                    if (input[1] <= 3515.5) {
                        memcpy(var9, (double[]){0.0, 0.0, 0.0, 1.0, 0.0}, 5 * sizeof(double));
                    } else {
                        memcpy(var9, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                    }
                }
            } else {
                if (input[1] <= 3456.5) {
                    memcpy(var9, (double[]){0.0, 0.0, 0.0, 1.0, 0.0}, 5 * sizeof(double));
                } else {
                    if (input[2] <= 3680.0) {
                        if (input[1] <= 3657.0) {
                            memcpy(var9, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                        } else {
                            if (input[3] <= 3287.5) {
                                memcpy(var9, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var9, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                            }
                        }
                    } else {
                        memcpy(var9, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                    }
                }
            }
        } else {
            if (input[2] <= 3729.5) {
                if (input[2] <= 3697.5) {
                    memcpy(var9, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                } else {
                    if (input[3] <= 3325.5) {
                        if (input[4] <= 3391.0) {
                            if (input[2] <= 3701.5) {
                                memcpy(var9, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var9, (double[]){0.014925373134328358, 0.0, 0.0, 0.9850746268656716, 0.0}, 5 * sizeof(double));
                            }
                        } else {
                            memcpy(var9, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                        }
                    } else {
                        if (input[4] <= 3380.5) {
                            if (input[2] <= 3726.5) {
                                memcpy(var9, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var9, (double[]){0.9666666666666667, 0.0, 0.03333333333333333, 0.0, 0.0}, 5 * sizeof(double));
                            }
                        } else {
                            if (input[1] <= 3738.0) {
                                memcpy(var9, (double[]){0.0, 0.0, 1.0, 0.0, 0.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var9, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                            }
                        }
                    }
                }
            } else {
                if (input[3] <= 3346.5) {
                    if (input[0] <= 3340.5) {
                        if (input[2] <= 3750.0) {
                            memcpy(var9, (double[]){0.0, 0.0, 0.0, 1.0, 0.0}, 5 * sizeof(double));
                        } else {
                            if (input[1] <= 3589.5) {
                                memcpy(var9, (double[]){0.0, 0.0, 0.0, 1.0, 0.0}, 5 * sizeof(double));
                            } else {
                                memcpy(var9, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                            }
                        }
                    } else {
                        if (input[1] <= 3597.0) {
                            memcpy(var9, (double[]){0.0, 0.0, 0.0, 1.0, 0.0}, 5 * sizeof(double));
                        } else {
                            memcpy(var9, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                        }
                    }
                } else {
                    if (input[2] <= 3760.5) {
                        if (input[1] <= 3585.0) {
                            memcpy(var9, (double[]){0.0, 0.0, 0.0, 1.0, 0.0}, 5 * sizeof(double));
                        } else {
                            memcpy(var9, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                        }
                    } else {
                        if (input[1] <= 3600.5) {
                            memcpy(var9, (double[]){0.0, 0.0, 0.0, 1.0, 0.0}, 5 * sizeof(double));
                        } else {
                            memcpy(var9, (double[]){1.0, 0.0, 0.0, 0.0, 0.0}, 5 * sizeof(double));
                        }
                    }
                }
            }
        }
    }
    add_vectors(var2, var9, 5, var1);
    mul_vector_number(var1, 0.2, 5, var0);
    memcpy(output, var0, 5 * sizeof(double));
}
