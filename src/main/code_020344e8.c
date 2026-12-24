#include "main/code_020344e8.h"

// non-matching: size: 12 bytes larger (0x65c vs 0x650); 77 words differ (first +0x4)
s32 func_020344e8(struct Unk020344e8 *a0) {
    s32 v1;
    struct Unk020344e8B *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    struct Unk020344e8B *v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    struct Unk020344e8B *v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    struct Unk020344e8B *v42;
    s32 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    struct Unk020344e8B *v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;

    v1 = a0->mUnk_ea;
    switch (v1) {
        case 0x3e3:
        case 0x3e4:
            break;
        case 0x3e2:
            if (a0->mUnk_162 == a0->mUnk_152 && (v2 = a0->mUnk_74)) {
                if (a0->mUnk_be > 0) {
                    if (a0->mUnk_14e >= v2->mUnk_18 - 1) {
                        v3 = 1;
                    } else {
                        v3 = 0;
                    }
                } else if (a0->mUnk_14e <= 1) {
                    v3 = 1;
                } else {
                    v3 = 0;
                }
            } else {
                v3 = 0;
            }
            if (v3 == 0) {
                v4 = 1;
            } else {
                v4 = 0;
            }
            return v4;
        case 0x3e5:
        case 0x3e6:
            v5 = a0->mUnk_152;
            v6 = a0->mUnk_162;
            if (v6 == v5 && a0->mUnk_14e >= 0xa) {
                v7 = 1;
            } else {
                v7 = 0;
            }
            if (v7 != 0) {
                v8 = 1;
            } else {
                v8 = 0;
            }
            if (v8 != 0) {
                if (v6 == v5 && a0->mUnk_14e <= 0x27) {
                    v9 = 1;
                } else {
                    v9 = 0;
                }
                if (v9 != 0) {
                    v8 = 1;
                } else {
                    v8 = 0;
                }
            }
            return v8;
        case 0x3e7:
        case 0x3e8:
            v10 = a0->mUnk_152;
            v11 = a0->mUnk_162;
            if (v11 == v10 && a0->mUnk_14e >= 0xa) {
                v12 = 1;
            } else {
                v12 = 0;
            }
            if (v12 != 0) {
                v13 = 1;
            } else {
                v13 = 0;
            }
            if (v13 != 0) {
                if (v11 == v10 && a0->mUnk_14e <= 0x25) {
                    v14 = 1;
                } else {
                    v14 = 0;
                }
                if (v14 != 0) {
                    v13 = 1;
                } else {
                    v13 = 0;
                }
            }
            return v13;
        case 0x3e9:
            v15 = a0->mUnk_152;
            v16 = a0->mUnk_162;
            if (v16 == v15 && a0->mUnk_14e >= 0xa) {
                v17 = 1;
            } else {
                v17 = 0;
            }
            if (v17 != 0) {
                v18 = 1;
            } else {
                v18 = 0;
            }
            if (v18 != 0) {
                if (v16 == v15 && a0->mUnk_14e <= 0x32) {
                    v19 = 1;
                } else {
                    v19 = 0;
                }
                if (v19 != 0) {
                    v18 = 1;
                } else {
                    v18 = 0;
                }
            }
            return v18;
        case 0x3ea:
        case 0x4c2:
            if (a0->mUnk_162 == a0->mUnk_152 && (v20 = a0->mUnk_74)) {
                if (a0->mUnk_be > 0) {
                    if (a0->mUnk_14e >= v20->mUnk_18 - 1) {
                        v21 = 1;
                    } else {
                        v21 = 0;
                    }
                } else if (a0->mUnk_14e <= 1) {
                    v21 = 1;
                } else {
                    v21 = 0;
                }
            } else {
                v21 = 0;
            }
            if (v21 == 0) {
                v22 = 1;
            } else {
                v22 = 0;
            }
            return v22;
        case 0x3eb:
            v23 = a0->mUnk_152;
            v24 = a0->mUnk_162;
            if (v24 == v23 && a0->mUnk_14e >= 0x10) {
                v25 = 1;
            } else {
                v25 = 0;
            }
            if (v25 != 0) {
                v26 = 1;
            } else {
                v26 = 0;
            }
            if (v26 != 0) {
                if (v24 == v23 && a0->mUnk_14e <= 0x1a) {
                    v27 = 1;
                } else {
                    v27 = 0;
                }
                if (v27 != 0) {
                    v26 = 1;
                } else {
                    v26 = 0;
                }
            }
            return v26;
        case 0x3ec:
            if (a0->mUnk_162 == a0->mUnk_152 && a0->mUnk_14e >= 0xa) {
                v28 = 1;
            } else {
                v28 = 0;
            }
            if (v28 != 0) {
                v29 = 1;
            } else {
                v29 = 0;
            }
            if (v29 != 0) {
                if (a0->mUnk_162 == a0->mUnk_152 && (v30 = a0->mUnk_74)) {
                    if (a0->mUnk_be > 0) {
                        if (a0->mUnk_14e >= v30->mUnk_18 - 1) {
                            v31 = 1;
                        } else {
                            v31 = 0;
                        }
                    } else if (a0->mUnk_14e <= 1) {
                        v31 = 1;
                    } else {
                        v31 = 0;
                    }
                } else {
                    v31 = 0;
                }
                if (v31 == 0) {
                    v29 = 1;
                } else {
                    v29 = 0;
                }
            }
            return v29;
        case 0x3ed:
            v32 = a0->mUnk_152;
            v33 = a0->mUnk_162;
            if (v33 == v32 && a0->mUnk_14e >= 0x14) {
                v34 = 1;
            } else {
                v34 = 0;
            }
            if (v34 != 0) {
                v35 = 1;
            } else {
                v35 = 0;
            }
            if (v35 != 0) {
                if (v33 == v32 && a0->mUnk_14e <= 0x1e) {
                    v36 = 1;
                } else {
                    v36 = 0;
                }
                if (v36 != 0) {
                    v35 = 1;
                } else {
                    v35 = 0;
                }
            }
            return v35;
        case 0x3ee:
        case 0x3ef:
            v37 = a0->mUnk_152;
            v38 = a0->mUnk_162;
            if (v38 == v37 && a0->mUnk_14e >= 0x14) {
                v39 = 1;
            } else {
                v39 = 0;
            }
            if (v39 != 0) {
                v40 = 1;
            } else {
                v40 = 0;
            }
            if (v40 != 0) {
                if (v38 == v37 && a0->mUnk_14e <= 0x1e) {
                    v41 = 1;
                } else {
                    v41 = 0;
                }
                if (v41 != 0) {
                    v40 = 1;
                } else {
                    v40 = 0;
                }
            }
            return v40;
        case 0x3f2:
        case 0x3f3:
        case 0x3f4:
            if (a0->mUnk_162 == a0->mUnk_152 && (v42 = a0->mUnk_74)) {
                if (a0->mUnk_be > 0) {
                    if (a0->mUnk_14e >= v42->mUnk_18 - 1) {
                        v43 = 1;
                    } else {
                        v43 = 0;
                    }
                } else if (a0->mUnk_14e <= 1) {
                    v43 = 1;
                } else {
                    v43 = 0;
                }
            } else {
                v43 = 0;
            }
            if (v43 == 0) {
                v44 = 1;
            } else {
                v44 = 0;
            }
            return v44;
        case 0x3f6:
        case 0x4c1:
            if (a0->mUnk_162 == a0->mUnk_152 && a0->mUnk_14e >= 0x14) {
                v45 = 1;
            } else {
                v45 = 0;
            }
            if (v45 != 0) {
                v46 = 1;
            } else {
                v46 = 0;
            }
            if (v46 != 0) {
                if (a0->mUnk_162 == a0->mUnk_152 && (v47 = a0->mUnk_74)) {
                    if (a0->mUnk_be > 0) {
                        if (a0->mUnk_14e >= v47->mUnk_18 - 1) {
                            v48 = 1;
                        } else {
                            v48 = 0;
                        }
                    } else if (a0->mUnk_14e <= 1) {
                        v48 = 1;
                    } else {
                        v48 = 0;
                    }
                } else {
                    v48 = 0;
                }
                if (v48 == 0) {
                    v46 = 1;
                } else {
                    v46 = 0;
                }
            }
            return v46;
        default:
            return 0;
    }
    v49 = a0->mUnk_152;
    v50 = a0->mUnk_162;
    if (v50 == v49 && a0->mUnk_14e >= 0x19) {
        v51 = 1;
    } else {
        v51 = 0;
    }
    if (v51 != 0) {
        v52 = 1;
    } else {
        v52 = 0;
    }
    if (v52 != 0) {
        if (v50 == v49 && a0->mUnk_14e <= 0x32) {
            v53 = 1;
        } else {
            v53 = 0;
        }
        if (v53 != 0) {
            v52 = 1;
        } else {
            v52 = 0;
        }
    }
    return v52;
}
