#include "main/code_0209c42c.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0208fda4.h"
#include "code_0209a5a0.h"
#include "code_0209b160.h"
#include "code_0209d0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"

// non-matching: size, frame: 44 bytes larger (0x99c vs 0x970); 244 words differ (first +0x4)
void func_0209c42c(struct Unk0209c42cY *a0) {
    struct Unk0209c42cZ *v1;
    struct Unk021482b8 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk020edc34 *v7;
    struct Unk0209c42cZ *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unk0209c42cZ *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    u32 v21;
    s32 v22;
    struct Unk0209c42cZ *v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    u32 v28;
    s32 v29;
    s32 v30;
    struct Unk0209c42cZ *v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    u32 v36;
    s32 v37;
    s32 v38;
    s32 *v39;
    s32 v40;
    u32 v41;
    s32 v42;
    s32 v43;
    u32 v44;
    s32 v45;
    struct Unk0209c42cZ *v46;
    s32 v47;
    s32 v48;
    s32 v49;
    s32 v50;
    s32 v51;
    u32 v52;
    s32 v53;
    s32 *v54;
    s32 v55;
    u32 v56;
    s32 v57;
    s32 v58;
    u32 v59;
    s32 v60;
    s32 v61;
    s64 v62;
    s32 v63;
    s32 v64;
    struct Unk0209c42cZ *v65;
    s32 *v66;
    struct Unk021482b8 *v67;
    s32 v68;
    s32 v69;
    s32 v70;
    struct Unk020edc34 *v71;
    s32 v72;
    struct Unk0209c42cX b8;
    u8 b16[28];

    v1 = &a0->mUnk_1cc0;
    v2 = func_020ff59c(v1->mUnk_08, v1->mUnk_0a);
    v3 = func_021027bc(2, data_0214d624.mUnk_00, data_0214d624.mUnk_01);
    v4 = 0;
    v5 = data_02159eb4->mUnk_4860;
    if (v5 != 0 && (data_0214d624.mUnk_02 & 2) != 0) {
        v4 = 1;
    }
    v6 = 0;
    if (v5 != 0 && (data_0214d624.mUnk_02 & 2) == 0) {
        v6 = 1;
    }
    v7 = 0;
    func_02102c14(2, 4, v7);
    func_02102c14(2, 5, v7);
    func_02102c14(2, 6, v7);
    func_02102c14(2, 7, v7);
    v8 = &a0->mUnk_1cc0;
    v9 = func_0209b034(func_020ff59c(v8->mUnk_08, v8->mUnk_0a), a0->mUnk_1cc0.mUnk_00);
    if (a0->mUnk_1cc0.mUnk_00 == 2) {
        v10 = a0->mUnk_04;
        v11 = 0;
        if (v10 < a0->mUnk_00 && (v10 + 1) * v9 + a0->mUnk_08 <= 0x5f5e0ff) {
            v11 = 1;
        }
    } else {
        v12 = a0->mUnk_04;
        v11 = 0;
        if (v12 < 0x63 - a0->mUnk_00 && a0->mUnk_08 >= (v12 + 1) * v9) {
            v11 = 1;
        }
    }
    if (v11 == 0) {
        func_02102c14(2, 6, (struct Unk020edc34 *) 1);
    }
    if (a0->mUnk_04 <= 0) {
        func_02102c14(2, 7, (struct Unk020edc34 *) 1);
    }
    v13 = (s32) a0->mUnk_20;
    switch (v13) {
        case 0:
            if (v4 != 0) {
                if (v3 == 0) {
                    v14 = &a0->mUnk_1cc0;
                    v15 = func_0209b034(func_020ff59c(v14->mUnk_08, v14->mUnk_0a), a0->mUnk_1cc0.mUnk_00);
                    if (a0->mUnk_1cc0.mUnk_00 == 2) {
                        v16 = a0->mUnk_04;
                        v17 = 0;
                        if (v16 < a0->mUnk_00 && (v16 + 1) * v15 + a0->mUnk_08 <= 0x5f5e0ff) {
                            v17 = 1;
                        }
                    } else {
                        v18 = a0->mUnk_04;
                        v17 = 0;
                        if (v18 < 0x63 - a0->mUnk_00 && a0->mUnk_08 >= (v18 + 1) * v15) {
                            v17 = 1;
                        }
                    }
                    if (v17 != 0) {
                        v7 = (struct Unk020edc34 *) 1;
                        a0->mUnk_04 = a0->mUnk_04 + 1;
                        a0->mUnk_20 = v7;
                        func_02102c14(2, 4, v7);
                    } else {
                        func_0208ff8c(0x20);
                        func_0209d5f8((struct Unk0209d5f8 *) a0);
                    }
                }
                if (v3 == 1) {
                    v19 = a0->mUnk_04;
                    if (v19 > 0) {
                        v7 = (struct Unk020edc34 *) 1;
                        a0->mUnk_04 = v19 - 1;
                        a0->mUnk_20 = (struct Unk020edc34 *) 3;
                        func_02102c14(2, 5, v7);
                    } else {
                        func_0208ff8c(0x20);
                    }
                }
            }
            break;
        case 1:
            if (v6 != 0 && v3 == 0) {
                a0->mUnk_18 = a0->mUnk_18 + 1;
                v20 = a0->mUnk_18;
                if (v20 > 0x5a) {
                    v28 = a0->mUnk_04;
                    v29 = (v28 >> 0x1f) + ((s32) ((s64) v28 * 0x66666667 >> 32) >> 2);
                    v30 = 0xa - (v28 - 0xa * v29);
                    v31 = &a0->mUnk_1cc0;
                    v4 = 1;
                    while (v30 > 0) {
                        v32 = func_0209b034(func_020ff59c(v31->mUnk_08, v31->mUnk_0a), v31->mUnk_00);
                        if (v31->mUnk_00 == 2) {
                            v33 = a0->mUnk_04;
                            v34 = 0;
                            if (v33 < a0->mUnk_00 && (v33 + 1) * v32 + a0->mUnk_08 <= 0x5f5e0ff) {
                                v34 = 1;
                            }
                        } else {
                            v35 = a0->mUnk_04;
                            v34 = 0;
                            if (v35 < 0x63 - a0->mUnk_00 && a0->mUnk_08 >= (v35 + 1) * v32) {
                                v34 = 1;
                            }
                        }
                        if (v34 != 0) {
                            v7 = (struct Unk020edc34 *) 1;
                            a0->mUnk_04 = a0->mUnk_04 + 1;
                            v30--;
                            continue;
                        }
                        break;
                    }
                    a0->mUnk_20 = (struct Unk020edc34 *) 2;
                } else if (v20 > 0x1e) {
                    v21 = v20 - 0x1e;
                    v22 = (v21 >> 0x1f) + (v21 + (s32) ((s64) v21 * 0x88888889 >> 32) >> 3);
                    if (v21 - 0xf * v22 == 0) {
                        v23 = &a0->mUnk_1cc0;
                        v24 = func_0209b034(func_020ff59c(v23->mUnk_08, v23->mUnk_0a), a0->mUnk_1cc0.mUnk_00);
                        if (a0->mUnk_1cc0.mUnk_00 == 2) {
                            v25 = a0->mUnk_04;
                            v26 = 0;
                            if (v25 < a0->mUnk_00 && (v25 + 1) * v24 + a0->mUnk_08 <= 0x5f5e0ff) {
                                v26 = 1;
                            }
                        } else {
                            v27 = a0->mUnk_04;
                            v26 = 0;
                            if (v27 < 0x63 - a0->mUnk_00 && a0->mUnk_08 >= (v27 + 1) * v24) {
                                v26 = 1;
                            }
                        }
                        if (v26 != 0) {
                            v7 = (struct Unk020edc34 *) 1;
                            a0->mUnk_04 = a0->mUnk_04 + 1;
                        }
                    }
                }
                func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            } else {
                a0->mUnk_18 = 0;
                a0->mUnk_20 = 0;
            }
            break;
        case 3:
            if (v6 != 0 && v3 == 1) {
                a0->mUnk_18 = a0->mUnk_18 + 1;
                if (a0->mUnk_18 > 0x5a) {
                    v36 = a0->mUnk_04;
                    v37 = (v36 >> 0x1f) + ((s32) ((s64) v36 * 0x66666667 >> 32) >> 2);
                    v38 = v36 - 0xa * v37;
                    v39 = &a0->mUnk_04;
                    while (v38 > 0 && a0->mUnk_04 > 0) {
                        v7 = (struct Unk020edc34 *) 1;
                        *v39 = *v39 - 1;
                        v38--;
                    }
                    a0->mUnk_20 = (struct Unk020edc34 *) 4;
                }
                v40 = a0->mUnk_18;
                if (v40 > 0x1e) {
                    v41 = v40 - 0x1e;
                    v42 = (v41 >> 0x1f) + (v41 + (s32) ((s64) v41 * 0x88888889 >> 32) >> 3);
                    if (v41 - 0xf * v42 == 0 && (v43 = a0->mUnk_04) > 0) {
                        a0->mUnk_04 = v43 - 1;
                        v7 = (struct Unk020edc34 *) 1;
                    }
                }
                func_02102c14(2, 5, (struct Unk020edc34 *) 1);
            } else {
                a0->mUnk_18 = 0;
                a0->mUnk_20 = 0;
            }
            break;
        case 2:
            if (v6 != 0 && v3 == 0) {
                a0->mUnk_18 = a0->mUnk_18 + 1;
                v44 = a0->mUnk_18 - 0x5a;
                v45 = (v44 >> 0x1f) + (v44 + (s32) ((s64) v44 * 0x88888889 >> 32) >> 3);
                if (v44 - 0xf * v45 == 0) {
                    v46 = &a0->mUnk_1cc0;
                    v47 = 0xa;
                    v4 = 1;
                    while (v47 > 0) {
                        v48 = func_0209b034(func_020ff59c(v46->mUnk_08, v46->mUnk_0a), v46->mUnk_00);
                        if (v46->mUnk_00 == 2) {
                            v49 = a0->mUnk_04;
                            v50 = 0;
                            if (v49 < a0->mUnk_00 && (v49 + 1) * v48 + a0->mUnk_08 <= 0x5f5e0ff) {
                                v50 = 1;
                            }
                        } else {
                            v51 = a0->mUnk_04;
                            v50 = 0;
                            if (v51 < 0x63 - a0->mUnk_00 && a0->mUnk_08 >= (v51 + 1) * v48) {
                                v50 = 1;
                            }
                        }
                        if (v50 != 0) {
                            v7 = (struct Unk020edc34 *) 1;
                            a0->mUnk_04 = a0->mUnk_04 + 1;
                            v47--;
                            continue;
                        }
                        break;
                    }
                }
                func_02102c14(2, 4, (struct Unk020edc34 *) 1);
            } else {
                a0->mUnk_18 = 0;
                a0->mUnk_20 = 0;
            }
            break;
        case 4:
            if (v6 != 0 && v3 == 1) {
                a0->mUnk_18 = a0->mUnk_18 + 1;
                v52 = a0->mUnk_18 - 0x5a;
                v53 = (v52 >> 0x1f) + (v52 + (s32) ((s64) v52 * 0x88888889 >> 32) >> 3);
                if (v52 - 0xf * v53 == 0) {
                    v54 = &a0->mUnk_04;
                    for (v55 = 0xa; v55 > 0 && a0->mUnk_04 > 0; v55--) {
                        v7 = (struct Unk020edc34 *) 1;
                        *v54 = *v54 - 1;
                    }
                }
                func_02102c14(2, 5, (struct Unk020edc34 *) 1);
            } else {
                a0->mUnk_18 = 0;
                a0->mUnk_20 = 0;
            }
            break;
    }
    if (v7 != 0) {
        v56 = a0->mUnk_04;
        v57 = 0;
        v58 = v56 >> 0x1f;
        v59 = v58 + ((s32) ((s64) v56 * 0x66666667 >> 32) >> 2);
        b8.mUnk_00 = 0x78;
        v60 = (v59 >> 0x1f) + ((s32) ((s64) v59 * 0x66666667 >> 32) >> 2);
        v61 = (s32) ((s64) v56 * 0x66666667 >> 32) >> 2;
        v62 = (s64) v60 * 0xa;
        v4 = (s32) (v62 >> 32);
        b8.mUnk_02 = v59 - (s32) v62 + 0x30;
        v63 = v58 + v61;
        b8.mUnk_04 = v56 - 0xa * v63 + 0x30;
        b8.mUnk_06 = v57;
        func_020f1d00(v57, a0->mUnk_34);
        func_020f1a44(v57, data_02159eb4->mUnk_232c, a0->mUnk_34, a0->mUnk_36, &b8, 7);
        func_0209ac14((struct Unk0209ac14Z *) b16, 0xc, func_0209b034(v2, a0->mUnk_1cc0.mUnk_00) * a0->mUnk_04);
        func_020f1d00(v57, a0->mUnk_30);
        func_020f1a44(v57, data_02159eb4->mUnk_232c, a0->mUnk_30, a0->mUnk_32, b16, 7);
        v64 = (s32) a0->mUnk_20;
        switch (v64) {
            case 2:
                v57 = 0x1b;
                break;
            case 4:
                v57 = 0x1c;
                break;
            case 1:
                v57 = 0x19;
                break;
            case 3:
                v57 = 0x1a;
                break;
        }
        func_0208ff8c(v57);
    }
    v65 = &a0->mUnk_1cc0;
    v66 = &a0->mUnk_1ce0;
    v67 = func_020ff59c(v65->mUnk_08, v65->mUnk_0a);
    v68 = a0->mUnk_04;
    if (v68 == 0) {
        v4 = 1;
    }
    v69 = v65->mUnk_00;
    if (v68 != 0) {
        v4 = 0;
    }
    if (v69 != 2) {
        v70 = a0->mUnk_08 < func_0209b034(v67, v69);
        v4 |= v70;
    }
    v71 = (struct Unk020edc34 *) v4;
    v72 = *v66 == 0 ? 0xa : 3;
    func_02102c14(2, v72, v71);
}
