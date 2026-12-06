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
    double var0[7];
    double var1[7];
    double var2[7];
    double var3[7];
    double var4[7];
    double var5[7];
    double var6[7];
    double var7[7];
    double var8[7];
    double var9[7];
    double var10[7];
    if (input[1] <= 665.5) {
        if (input[1] <= 458.5) {
            if (input[1] <= 448.5) {
                if (input[3] <= 155.5) {
                    if (input[2] <= 361.0) {
                        memcpy(var10, (double[]){0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                    } else {
                        memcpy(var10, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0}, 7 * sizeof(double));
                    }
                } else {
                    if (input[0] <= 707.5) {
                        memcpy(var10, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0}, 7 * sizeof(double));
                    } else {
                        memcpy(var10, (double[]){0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                    }
                }
            } else {
                if (input[8] <= 1146.5) {
                    if (input[0] <= 712.0) {
                        memcpy(var10, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0}, 7 * sizeof(double));
                    } else {
                        memcpy(var10, (double[]){0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                    }
                } else {
                    if (input[4] <= 508.0) {
                        memcpy(var10, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0}, 7 * sizeof(double));
                    } else {
                        memcpy(var10, (double[]){0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0}, 7 * sizeof(double));
                    }
                }
            }
        } else {
            if (input[1] <= 463.5) {
                if (input[7] <= 1970.5) {
                    if (input[2] <= 386.5) {
                        memcpy(var10, (double[]){0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0}, 7 * sizeof(double));
                    } else {
                        memcpy(var10, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0}, 7 * sizeof(double));
                    }
                } else {
                    if (input[2] <= 384.5) {
                        memcpy(var10, (double[]){0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0}, 7 * sizeof(double));
                    } else {
                        memcpy(var10, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0}, 7 * sizeof(double));
                    }
                }
            } else {
                memcpy(var10, (double[]){0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0}, 7 * sizeof(double));
            }
        }
    } else {
        if (input[0] <= 898.0) {
            if (input[0] <= 828.5) {
                if (input[2] <= 502.5) {
                    memcpy(var10, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0}, 7 * sizeof(double));
                } else {
                    memcpy(var10, (double[]){0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                }
            } else {
                memcpy(var10, (double[]){0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
            }
        } else {
            memcpy(var10, (double[]){1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
        }
    }
    double var11[7];
    if (input[3] <= 284.0) {
        if (input[4] <= 679.0) {
            if (input[3] <= 183.0) {
                if (input[2] <= 358.5) {
                    if (input[4] <= 431.5) {
                        if (input[0] <= 832.5) {
                            memcpy(var11, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0}, 7 * sizeof(double));
                        } else {
                            memcpy(var11, (double[]){0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                        }
                    } else {
                        memcpy(var11, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0}, 7 * sizeof(double));
                    }
                } else {
                    if (input[3] <= 164.5) {
                        if (input[0] <= 708.5) {
                            memcpy(var11, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0}, 7 * sizeof(double));
                        } else {
                            memcpy(var11, (double[]){0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                        }
                    } else {
                        memcpy(var11, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0}, 7 * sizeof(double));
                    }
                }
            } else {
                memcpy(var11, (double[]){0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0}, 7 * sizeof(double));
            }
        } else {
            memcpy(var11, (double[]){0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
        }
    } else {
        if (input[4] <= 701.5) {
            if (input[0] <= 713.0) {
                memcpy(var11, (double[]){0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
            } else {
                memcpy(var11, (double[]){1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
            }
        } else {
            if (input[0] <= 701.0) {
                memcpy(var11, (double[]){0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
            } else {
                memcpy(var11, (double[]){1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
            }
        }
    }
    add_vectors(var10, var11, 7, var9);
    double var12[7];
    if (input[2] <= 558.5) {
        if (input[3] <= 183.0) {
            if (input[1] <= 618.0) {
                if (input[0] <= 707.5) {
                    memcpy(var12, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0}, 7 * sizeof(double));
                } else {
                    memcpy(var12, (double[]){0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                }
            } else {
                memcpy(var12, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0}, 7 * sizeof(double));
            }
        } else {
            memcpy(var12, (double[]){0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0}, 7 * sizeof(double));
        }
    } else {
        if (input[7] <= 1975.5) {
            if (input[1] <= 775.0) {
                if (input[3] <= 258.5) {
                    memcpy(var12, (double[]){0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                } else {
                    memcpy(var12, (double[]){1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                }
            } else {
                if (input[2] <= 662.5) {
                    if (input[1] <= 781.0) {
                        if (input[6] <= 553.5) {
                            memcpy(var12, (double[]){0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                        } else {
                            memcpy(var12, (double[]){0.06722689075630252, 0.0, 0.0, 0.9327731092436975, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                        }
                    } else {
                        memcpy(var12, (double[]){1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                    }
                } else {
                    if (input[0] <= 713.5) {
                        memcpy(var12, (double[]){0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                    } else {
                        memcpy(var12, (double[]){1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                    }
                }
            }
        } else {
            memcpy(var12, (double[]){0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
        }
    }
    add_vectors(var9, var12, 7, var8);
    double var13[7];
    if (input[0] <= 900.5) {
        if (input[3] <= 284.5) {
            if (input[2] <= 561.5) {
                if (input[1] <= 672.5) {
                    if (input[2] <= 370.5) {
                        if (input[0] <= 703.5) {
                            memcpy(var13, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0}, 7 * sizeof(double));
                        } else {
                            memcpy(var13, (double[]){0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                        }
                    } else {
                        if (input[3] <= 183.0) {
                            memcpy(var13, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0}, 7 * sizeof(double));
                        } else {
                            memcpy(var13, (double[]){0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0}, 7 * sizeof(double));
                        }
                    }
                } else {
                    memcpy(var13, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0}, 7 * sizeof(double));
                }
            } else {
                memcpy(var13, (double[]){0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
            }
        } else {
            memcpy(var13, (double[]){0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
        }
    } else {
        memcpy(var13, (double[]){1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
    }
    add_vectors(var8, var13, 7, var7);
    double var14[7];
    if (input[2] <= 558.5) {
        if (input[3] <= 183.0) {
            if (input[4] <= 457.5) {
                if (input[1] <= 619.0) {
                    if (input[1] <= 449.5) {
                        if (input[8] <= 1191.5) {
                            memcpy(var14, (double[]){0.0, 0.0, 0.7148936170212766, 0.0, 0.0, 0.0, 0.2851063829787234}, 7 * sizeof(double));
                        } else {
                            memcpy(var14, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0}, 7 * sizeof(double));
                        }
                    } else {
                        if (input[0] <= 712.5) {
                            memcpy(var14, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0}, 7 * sizeof(double));
                        } else {
                            memcpy(var14, (double[]){0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                        }
                    }
                } else {
                    memcpy(var14, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0}, 7 * sizeof(double));
                }
            } else {
                if (input[1] <= 613.0) {
                    memcpy(var14, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0}, 7 * sizeof(double));
                } else {
                    memcpy(var14, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0}, 7 * sizeof(double));
                }
            }
        } else {
            memcpy(var14, (double[]){0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0}, 7 * sizeof(double));
        }
    } else {
        if (input[7] <= 1975.5) {
            if (input[7] <= 1971.5) {
                if (input[0] <= 712.0) {
                    memcpy(var14, (double[]){0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                } else {
                    memcpy(var14, (double[]){1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                }
            } else {
                if (input[4] <= 701.5) {
                    if (input[1] <= 775.0) {
                        memcpy(var14, (double[]){1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                    } else {
                        memcpy(var14, (double[]){0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                    }
                } else {
                    if (input[0] <= 896.5) {
                        if (input[7] <= 1974.0) {
                            memcpy(var14, (double[]){0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                        } else {
                            memcpy(var14, (double[]){0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                        }
                    } else {
                        memcpy(var14, (double[]){1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                    }
                }
            }
        } else {
            memcpy(var14, (double[]){0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
        }
    }
    add_vectors(var7, var14, 7, var6);
    double var15[7];
    if (input[0] <= 900.5) {
        if (input[2] <= 559.0) {
            if (input[4] <= 516.5) {
                if (input[4] <= 456.5) {
                    if (input[0] <= 835.5) {
                        if (input[1] <= 619.5) {
                            memcpy(var15, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0}, 7 * sizeof(double));
                        } else {
                            memcpy(var15, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0}, 7 * sizeof(double));
                        }
                    } else {
                        memcpy(var15, (double[]){0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                    }
                } else {
                    if (input[2] <= 374.0) {
                        memcpy(var15, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0}, 7 * sizeof(double));
                    } else {
                        memcpy(var15, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0}, 7 * sizeof(double));
                    }
                }
            } else {
                memcpy(var15, (double[]){0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0}, 7 * sizeof(double));
            }
        } else {
            if (input[1] <= 774.5) {
                memcpy(var15, (double[]){0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
            } else {
                memcpy(var15, (double[]){0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
            }
        }
    } else {
        memcpy(var15, (double[]){1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
    }
    add_vectors(var6, var15, 7, var5);
    double var16[7];
    if (input[3] <= 284.0) {
        if (input[0] <= 828.5) {
            if (input[3] <= 183.0) {
                if (input[7] <= 1974.5) {
                    if (input[4] <= 457.5) {
                        if (input[0] <= 632.5) {
                            memcpy(var16, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0}, 7 * sizeof(double));
                        } else {
                            memcpy(var16, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0}, 7 * sizeof(double));
                        }
                    } else {
                        if (input[1] <= 611.5) {
                            memcpy(var16, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0}, 7 * sizeof(double));
                        } else {
                            memcpy(var16, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0}, 7 * sizeof(double));
                        }
                    }
                } else {
                    memcpy(var16, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0}, 7 * sizeof(double));
                }
            } else {
                memcpy(var16, (double[]){0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0}, 7 * sizeof(double));
            }
        } else {
            if (input[7] <= 1974.5) {
                memcpy(var16, (double[]){0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
            } else {
                memcpy(var16, (double[]){0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
            }
        }
    } else {
        if (input[1] <= 776.5) {
            if (input[6] <= 549.5) {
                memcpy(var16, (double[]){0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
            } else {
                memcpy(var16, (double[]){1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
            }
        } else {
            if (input[4] <= 702.5) {
                memcpy(var16, (double[]){0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
            } else {
                if (input[1] <= 779.5) {
                    if (input[8] <= 1137.5) {
                        memcpy(var16, (double[]){0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                    } else {
                        if (input[0] <= 698.5) {
                            memcpy(var16, (double[]){0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                        } else {
                            memcpy(var16, (double[]){1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                        }
                    }
                } else {
                    memcpy(var16, (double[]){1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                }
            }
        }
    }
    add_vectors(var5, var16, 7, var4);
    double var17[7];
    if (input[0] <= 900.0) {
        if (input[4] <= 704.0) {
            if (input[1] <= 672.5) {
                if (input[4] <= 510.0) {
                    if (input[4] <= 436.5) {
                        if (input[6] <= 560.5) {
                            memcpy(var17, (double[]){0.0, 0.0, 0.7904191616766467, 0.0, 0.0, 0.0, 0.20958083832335328}, 7 * sizeof(double));
                        } else {
                            memcpy(var17, (double[]){0.0, 0.0, 0.11666666666666667, 0.0, 0.0, 0.0, 0.8833333333333333}, 7 * sizeof(double));
                        }
                    } else {
                        memcpy(var17, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0}, 7 * sizeof(double));
                    }
                } else {
                    memcpy(var17, (double[]){0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0}, 7 * sizeof(double));
                }
            } else {
                if (input[0] <= 570.5) {
                    memcpy(var17, (double[]){0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                } else {
                    memcpy(var17, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0}, 7 * sizeof(double));
                }
            }
        } else {
            memcpy(var17, (double[]){0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
        }
    } else {
        memcpy(var17, (double[]){1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
    }
    add_vectors(var4, var17, 7, var3);
    double var18[7];
    if (input[2] <= 558.5) {
        if (input[0] <= 836.0) {
            if (input[3] <= 183.0) {
                if (input[4] <= 456.5) {
                    if (input[0] <= 575.0) {
                        memcpy(var18, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0}, 7 * sizeof(double));
                    } else {
                        memcpy(var18, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0}, 7 * sizeof(double));
                    }
                } else {
                    if (input[1] <= 618.0) {
                        memcpy(var18, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0}, 7 * sizeof(double));
                    } else {
                        memcpy(var18, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0}, 7 * sizeof(double));
                    }
                }
            } else {
                memcpy(var18, (double[]){0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0}, 7 * sizeof(double));
            }
        } else {
            memcpy(var18, (double[]){0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
        }
    } else {
        if (input[0] <= 696.0) {
            memcpy(var18, (double[]){0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
        } else {
            if (input[5] <= 434.5) {
                if (input[7] <= 1974.5) {
                    memcpy(var18, (double[]){1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                } else {
                    memcpy(var18, (double[]){0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                }
            } else {
                if (input[8] <= 1235.5) {
                    if (input[0] <= 898.5) {
                        memcpy(var18, (double[]){0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                    } else {
                        memcpy(var18, (double[]){1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                    }
                } else {
                    if (input[3] <= 254.5) {
                        memcpy(var18, (double[]){0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                    } else {
                        memcpy(var18, (double[]){1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                    }
                }
            }
        }
    }
    add_vectors(var3, var18, 7, var2);
    double var19[7];
    if (input[4] <= 672.5) {
        if (input[1] <= 672.5) {
            if (input[0] <= 576.5) {
                memcpy(var19, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 0.0, 1.0}, 7 * sizeof(double));
            } else {
                if (input[4] <= 500.5) {
                    memcpy(var19, (double[]){0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                } else {
                    memcpy(var19, (double[]){0.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0}, 7 * sizeof(double));
                }
            }
        } else {
            memcpy(var19, (double[]){0.0, 0.0, 0.0, 0.0, 0.0, 1.0, 0.0}, 7 * sizeof(double));
        }
    } else {
        if (input[7] <= 1974.5) {
            if (input[4] <= 701.5) {
                if (input[3] <= 317.5) {
                    if (input[5] <= 423.5) {
                        memcpy(var19, (double[]){0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                    } else {
                        if (input[0] <= 696.5) {
                            memcpy(var19, (double[]){0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                        } else {
                            memcpy(var19, (double[]){1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                        }
                    }
                } else {
                    if (input[3] <= 318.5) {
                        if (input[1] <= 773.5) {
                            memcpy(var19, (double[]){1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                        } else {
                            memcpy(var19, (double[]){0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                        }
                    } else {
                        if (input[2] <= 655.5) {
                            memcpy(var19, (double[]){0.1, 0.0, 0.0, 0.9, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                        } else {
                            memcpy(var19, (double[]){0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                        }
                    }
                }
            } else {
                if (input[2] <= 652.5) {
                    memcpy(var19, (double[]){0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                } else {
                    if (input[4] <= 702.5) {
                        if (input[3] <= 319.5) {
                            memcpy(var19, (double[]){1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                        } else {
                            memcpy(var19, (double[]){0.3333333333333333, 0.0, 0.0, 0.6666666666666666, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                        }
                    } else {
                        memcpy(var19, (double[]){1.0, 0.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
                    }
                }
            }
        } else {
            memcpy(var19, (double[]){0.0, 1.0, 0.0, 0.0, 0.0, 0.0, 0.0}, 7 * sizeof(double));
        }
    }
    add_vectors(var2, var19, 7, var1);
    mul_vector_number(var1, 0.1, 7, var0);
    memcpy(output, var0, 7 * sizeof(double));
}
