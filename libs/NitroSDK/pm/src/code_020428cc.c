#include "code_020428cc.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_02029144.h"
#include "code_0202f2dc.h"
#include "code_0203b0ac.h"
#include "code_02040e48.h"
#include "main/code_020d4d94.h"

static inline struct Unk02027f7c *func_02043124_inline(s32 a0) {
    if (a0 < 0 || a0 >= 3) {
        return 0;
    }
    return data_0214da84->mUnk_54[a0];
}

static inline s32 func_02043124_inline2(struct Unk02027f7c *a0) {
    if (a0->mUnk_f0 >= 4 && a0->mUnk_f0 <= 8) {
        return 1;
    }
    if (a0->mUnk_f0 == 0x57) {
        return 1;
    }
    if (a0->mUnk_ea >= 0xf && a0->mUnk_ea <= 0x4b) {
        return 1;
    }
    if (a0->mUnk_ea >= 0x119 && a0->mUnk_ea <= 0x13c) {
        return 1;
    }
    return 0;
}

static inline s32 func_02043124_inline3(struct Unk02027f7c *a0) {
    if (func_02043124_inline2(a0)) {
        return 0;
    }
    if (a0->mUnk_ea >= 0x478 && a0->mUnk_ea <= 0x47e) {
        return 0;
    }
    if (a0->mUnk_ea >= 0x4c7 && a0->mUnk_ea <= 0x4ca) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x53) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x54) {
        return 0;
    }
    return 1;
}

static inline s32 func_02043124_inline4(void) {
    s8 v1;
    struct Unk02027f7c *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_02043124_inline(v1);
        if (v2 && !func_02043124_inline3(v2)) {
            return 0;
        }
    }
    return 1;
}

static inline void func_02043124_inline5(struct Unk02027f7c *a0, s32 a1, s16 a2) {
    a0->mUnk_d2 = 1;
    if (a2 < 0) {
        a2 = 0;
    }
    if (a2 > 0x2710) {
        a2 = 0x2710;
    }
    a0->mUnk_9e8->mUnk_18[a1] = a2;
}

void func_02043124(void) {
    s8 v1;
    struct Unk02027f7c *v2;

    if (data_02159e7c->mUnk_00 == 0) {
        if (func_02043124_inline4()) {
            for (v1 = 0; v1 < 3; v1++) {
                v2 = func_02043124_inline(v1);
                if (v2) {
                    v2->mUnk_aa = 1;
                    func_02043124_inline5(v2, 6, 0x2710);
                    if (func_02043124_inline3(v2)) {
                        v2->mUnk_a8 = 1;
                        v2->mUnk_112 = 0;
                        v2->mUnk_f0 = 1;
                        v2->mUnk_a5 = 0;
                    }
                }
            }
        }
    }
    data_0214da84->mUnk_26 = 0;
}

// non-matching: size: 28 bytes larger (0x224 vs 0x208); 79 words differ (first +0x8)
s32 func_02042f1c(void) {
    s32 v1;
    s64 v2;
    s8 v3;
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
    s8 v19;
    s32 v20;
    struct Unk02040ea8 *v21;
    s32 v22;

    v1 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c));
    if (v1 != 0) {
        return v1;
    }
    v2 = func_020d5068();
    v3 = 0;
    if ((((s64) v3 << 32 | (u32) 0x1e)) >= (v2)) {
        return v3;
    }
    v4 = *(s32 *) ((u8 *) &data_0214da84);
    v5 = v3;
    v6 = v3;
    v7 = v3;
    v8 = v3;
    v9 = v3;
    v10 = v3;
    v11 = v3;
    do {
        v12 = (v3 >= 0 && v3 < 3) ? *(s32 *) ((u8 *) v4 + (v3 << 2) + 0x54) : v5;
        if (v12 != 0) {
            v13 = *(s16 *) ((u8 *) v12 + 0xf0);
            if (v13 >= 4 && v13 <= 8) {
                v14 = 1;
            } else if (v13 == 0x57) {
                v14 = 1;
            } else {
                v15 = *(s16 *) ((u8 *) v12 + 0xea);
                v14 = (v15 >= 0xf && v15 <= 0x4b) ? 1 : (v15 >= 0x119 && v15 <= 0x13c) ? 1 : v6;
            }
            if (v14 != 0) {
                v16 = v11;
            } else {
                v17 = *(s16 *) ((u8 *) v12 + 0xea);
                v16 = (v17 >= 0x478 && v17 <= 0x47e)   ? v10
                      : (v17 >= 0x4c7 && v17 <= 0x4ca) ? v9
                      : v13 == 0x53                    ? v8
                      : v13 == 0x54                    ? v7
                                                       : 1;
            }
            if (v16 == 0) {
                v18 = 0;
            l105:;
                if (v18 == 0) {
                    return v18;
                }
                v19 = 0;
                v20 = v19;
                do {
                    v21 = (struct Unk02040ea8 *) ((v19 >= 0 && v19 < 3)
                                                      ? *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + (v19 << 2) +
                                                                  0x54)
                                                      : v20);
                    if (v21 != 0) {
                        func_02040ea8(v21);
                    }
                    v19++;
                } while (v19 < 3);
                v22 = *(s32 *) ((u8 *) &data_0214da84);
                *(u16 *) ((u8 *) v22 + 0x26) = 0xb4;
                return v22;
            }
        }
        v3++;
    } while (v3 < 3);
    v18 = 1;
    goto l105;
}

// non-matching: size, frame: 8 bytes larger (0x4e4 vs 0x4dc); 98 words differ (first +0x8)
s32 func_02042a40(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s8 v4;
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
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    struct Unk02029144 *v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s16 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s32 v53;
    s32 v54;

    v1 = *(s32 *) ((u8 *) &data_0214da84);
    v2 = *(u16 *) ((u8 *) v1 + 0x26);
    if (v2 == 0) {
        return (s32) &data_0214da84;
    }
    *(u16 *) ((u8 *) v1 + 0x26) = v2 - 1;
    if (*(u16 *) ((u8 *) v1 + 0x26) != 0) {
        return (s32) &data_0214da84;
    }
    v3 = *(s32 *) ((u8 *) &data_0214da84);
    v4 = 0;
    v5 = v4;
    v6 = v4;
    v7 = v4;
    v8 = v4;
    v9 = v4;
    v10 = v4;
    v11 = v4;
    do {
        v12 = (v4 >= 0 && v4 < 3) ? *(s32 *) ((u8 *) v3 + (v4 << 2) + 0x54) : v5;
        if (v12 != 0) {
            v13 = *(s16 *) ((u8 *) v12 + 0xf0);
            if (v13 >= 4 && v13 <= 8) {
                v14 = 1;
            } else if (v13 == 0x57) {
                v14 = 1;
            } else {
                v15 = *(s16 *) ((u8 *) v12 + 0xea);
                v14 = (v15 >= 0xf && v15 <= 0x4b) ? 1 : (v15 >= 0x119 && v15 <= 0x13c) ? 1 : v6;
            }
            if (v14 != 0) {
                v16 = v11;
            } else {
                v17 = *(s16 *) ((u8 *) v12 + 0xea);
                v16 = (v17 >= 0x478 && v17 <= 0x47e)   ? v10
                      : (v17 >= 0x4c7 && v17 <= 0x4ca) ? v9
                      : v13 == 0x53                    ? v8
                      : v13 == 0x54                    ? v7
                                                       : 1;
            }
            if (v16 == 0) {
                v18 = 0;
            l104:;
                if (v18 == 0) {
                    return v18;
                }
                v19 = 0;
                v20 = v19;
                v21 = v19;
                v22 = v19;
                v23 = v19;
                v24 = v19;
                v25 = v19;
                v26 = v19;
                v27 = v19;
                v28 = v19;
                v29 = v19;
                v30 = v19;
                v31 = v19;
                v32 = v19;
                v33 = v19;
                do {
                    v34 = (struct Unk02029144 *) ((v19 >= 0 && v19 < 3)
                                                      ? *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + (v19 << 2) +
                                                                  0x54)
                                                      : v20);
                    if (v34 != 0) {
                        v35 = *(s32 *) ((u8 *) v34 + 0x9e8);
                        if (*(u8 *) ((u8 *) v35 + 0x72) != 0 &&
                            *(s16 *) ((u8 *) v35 + 0x1c) <=
                                *(u16 *) ((u8 *) data_02139acc + (*(u8 *) ((u8 *) v35 + 0x11) - 1 << 1)) + 0x3e8) {
                            v36 = *(s16 *) ((u8 *) v34 + 0xf0);
                            if (v36 >= 4 && v36 <= 8) {
                                v37 = 1;
                            } else if (v36 == 0x57) {
                                v37 = 1;
                            } else {
                                v38 = *(s16 *) ((u8 *) v34 + 0xea);
                                v37 = (v38 >= 0xf && v38 <= 0x4b) ? 1 : (v38 >= 0x119 && v38 <= 0x13c) ? 1 : v21;
                            }
                            if (v37 != 0) {
                                v39 = v26;
                            } else {
                                v40 = *(s16 *) ((u8 *) v34 + 0xea);
                                v39 = (v40 >= 0x478 && v40 <= 0x47e)   ? v25
                                      : (v40 >= 0x4c7 && v40 <= 0x4ca) ? v24
                                      : v36 == 0x53                    ? v23
                                      : v36 == 0x54                    ? v22
                                                                       : 1;
                            }
                            if (v39 != 0) {
                                *(u8 *) ((u8 *) v34 + 0xaa) = 1;
                                *(u8 *) ((u8 *) v34 + 0xd2) = 1;
                                *(u16 *) ((u8 *) *(s32 *) ((u8 *) v34 + 0x9e8) + 0x24) = 0x2710;
                                v41 = *(s8 *) ((u8 *) v34 + 0x8d);
                                switch (v41) {
                                    default:
                                        v42 = *(s32 *) ((u8 *) &data_0214da84);
                                        v43 = *(s32 *) ((u8 *) v42) * 0x10dcd + 1;
                                        *(s32 *) ((u8 *) v42) = v43;
                                        v44 = (u16) ((u32) ((u16) v43 * 5) >> 0x10);
                                        break;
                                    case 3:
                                        v45 = *(s32 *) ((u8 *) &data_0214da84);
                                        v46 = *(s32 *) ((u8 *) v45) * 0x10dcd + 1;
                                        *(s32 *) ((u8 *) v45) = v46;
                                        v44 = (u16) ((u32) ((u16) v46 * 5) >> 0x10) + 0xa;
                                        break;
                                    case 4:
                                        v47 = *(s32 *) ((u8 *) &data_0214da84);
                                        v48 = *(s32 *) ((u8 *) v47) * 0x10dcd + 1;
                                        *(s32 *) ((u8 *) v47) = v48;
                                        v44 = (u16) ((u32) ((u16) v48 * 5) >> 0x10) + 0x14;
                                        break;
                                }
                                v49 = *(s16 *) ((u8 *) v34 + 0xf0);
                                if (v49 >= 4 && v49 <= 8) {
                                    v50 = 1;
                                } else if (v49 == 0x57) {
                                    v50 = 1;
                                } else {
                                    v51 = *(s16 *) ((u8 *) v34 + 0xea);
                                    v50 = (v51 >= 0xf && v51 <= 0x4b) ? 1 : (v51 >= 0x119 && v51 <= 0x13c) ? 1 : v27;
                                }
                                if (v50 != 0) {
                                    v52 = v32;
                                } else {
                                    v53 = *(s16 *) ((u8 *) v34 + 0xea);
                                    v52 = (v53 >= 0x478 && v53 <= 0x47e)   ? v31
                                          : (v53 >= 0x4c7 && v53 <= 0x4ca) ? v30
                                          : v49 == 0x53                    ? v29
                                          : v49 == 0x54                    ? v28
                                                                           : 1;
                                }
                                if (v52 != 0) {
                                    func_02029190(v34, 1, v33, v44);
                                }
                            }
                        }
                    }
                    v54 = v19 + 1 << 0x18;
                    v19 = v54 >> 0x18;
                } while (v19 < 3);
                return v54;
            }
        }
        v4++;
    } while (v4 < 3);
    v18 = 1;
    goto l104;
}

s32 func_02042a2c(void) {
    return data_0214da84->mUnk_09;
}

s32 func_020429fc(void) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = 0;
    if (v1->mUnk_09 == -1) {
        return v2;
    }
    if (v1->mUnk_40 == 1) {
        v2 = 1;
    }
    return v2;
}

s32 func_020429a4(void) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unk02027f7c *v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_09;
    v3 = v2 < 0 || v2 >= 3 ? 0 : v1->mUnk_54[v2];
    if (v3 && v3->mUnk_ea == 0x47d) {
        return 1;
    }
    return 0;
}

// non-matching: size: 8 bytes smaller (0xd0 vs 0xd8); 30 words differ (first +0x0)
s32 func_020428cc(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unk0203b934_108 *v3;
    struct Unk02027f7c *v4;

    v1 = data_0214da84;
    if (v1->mUnk_09 != -1) {
        return 0;
    }
    v2 = 0;
    v3 = data_02159e94;
    if (v3->mUnk_26 == 2 && v3->mUnk_2e == 1) {
        v2 = 1;
    }
    if (v2 == 0) {
        return 0;
    }
    v4 = a0 < 0 || a0 >= 3 ? 0 : v1->mUnk_54[a0];
    if (!v4) {
        return 0;
    }
    v1->mUnk_09 = a0;
    data_0214da84->mUnk_40 = 0;
    v4->mUnk_ea = 0x478;
    v4->mUnk_a4 = 0;
    v4->mUnk_f2 = 0;
    v4->mUnk_a6 = 0;
    v4->mUnk_116 = 0;
    v4->mUnk_a3 = 0;
    v4->mUnk_f8 = -1;
    v4->mUnk_118 = 0;
    return 1;
}
