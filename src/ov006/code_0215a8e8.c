#include "ov006/code_0215a8e8.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200b0bc.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0201ca60.h"
#include "code_02025254.h"
#include "code_02025f1c.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02029144.h"
#include "code_0203574c.h"
#include "code_02036c18.h"
#include "code_02037a8c.h"
#include "code_0203820c.h"
#include "code_0203de80.h"
#include "code_020681f8.h"
#include "main/code_02037130.h"
#include "main/code_020dbb00.h"
#include "main/code_020f8f04.h"
#include "ov006/code_0215e870.h"

// non-matching: size, frame: 480 bytes larger (0xcfc vs 0xb1c); 550 words differ (first +0x4)
void func_ov006_0215a8e8(struct Unk02027e3c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov006_0215e870 *v4;
    struct Unkov006_0215a8e8T *v5;
    struct Unkov006_0215a8e8T *v6;
    struct Unkov006_0215a8e8Z *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unkov006_0215a8e8Y *v15;
    s16 v16;
    struct Unkov006_0215a8e8X *v17;
    s32 v18;
    s16 v19;
    struct Unkov006_0215a8e8W *v20;
    s32 v21;
    s32 v22;
    struct Unkov006_0215a8e8S *v23;
    s32 v24;
    struct Unk02124e64 *v25;
    struct Unk0214da84 **v26;
    struct Unk0214da84 *v27;
    s32 v28;
    struct Unk0214da84 *v29;
    s32 v30;
    struct Unk0214da84 *v31;
    s32 v32;
    s32 v33;
    struct Unk021399dc *v34;
    s32 v35;
    struct Unk02124e64 *v36;
    struct Unk0203b934_108 **v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    void *v43;
    struct Unk02124e64 *v44;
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
    s16 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    s32 v59;
    s32 v60;
    s32 v61;
    s32 v62;
    struct Unkov006_0215a8e8U *v63;
    struct Unkov006_0215a8e8_108 *v64;
    struct Unkov006_0215a8e8_109 *v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    struct Unk0214da84 **v70;
    struct Unk0214da84 *v71;
    struct Unk0214da84 **v72;
    struct Unk0214da84 **v73;
    struct Unk0214da84 **v74;
    struct Unkov006_0215a8e8S b48;
    u8 b60[12];
    struct Unkov006_0215a8e8_109 b72;
    struct Unkov006_0215a8e8_108 b84;

    v1 = 0;
    v2 = 0;
    v3 = func_02027e3c(a0, 3);
    v4 = func_02036188((struct Unk02025e64 *) a0);
    if (v4) {
        v5 = func_0200c488(v4->mUnk_30, (s16) v4->mUnk_2c);
        v6 = v5;
        if (v5 &&
            (v7 = (struct Unkov006_0215a8e8Z *) ((u8 *) data_0214da7c->mUnk_18 + (s16) v5->mUnk_20 * (s16) 0x24))) {
            v8 = 1;
        } else {
            v8 = 0;
        }
    } else {
        v8 = 0;
    }
    if (v8 != 0) {
        if (v3 < 0x3e8) {
            a0->mUnk_46c = 1;
        }
        v9 = a0->mUnk_46c;
        switch (v9) {
            case 0:
                v10 = a0->mUnk_464;
                v11 = v7->mUnk_02;
                v12 = (s16) v10;
                if (v12 < 0) {
                    v12 = 0;
                }
                if (v12 >= v11) {
                    v13 = v11 - 1 << 0x10;
                }
                v14 = v4->mUnk_34;
                if (v12 >= v11) {
                    v12 = v13 >> 0x10;
                }
                if (v14 == 0) {
                    v15 = (struct Unkov006_0215a8e8Y *) ((u8 *) data_0214da7c->mUnk_1c +
                                                         (s16) (v7->mUnk_00 + v12) * (s16) 0x44);
                } else if (v14 == 1) {
                    v15 = (struct Unkov006_0215a8e8Y *) ((u8 *) data_0214da7c->mUnk_1c +
                                                         (s16) (v7->mUnk_00 + v11 - 1 - v12) * (s16) 0x44);
                }
                v16 = v10 + 1;
                if (v16 < 0) {
                    v16 = 0;
                }
                if (v16 >= v11) {
                    v16 = v11 - 1;
                }
                if (v14 == 0) {
                    v17 = (struct Unkov006_0215a8e8X *) ((u8 *) data_0214da7c->mUnk_1c +
                                                         (s16) (v7->mUnk_00 + v16) * (s16) 0x44);
                } else if (v14 == 1) {
                    v17 = (struct Unkov006_0215a8e8X *) ((u8 *) data_0214da7c->mUnk_1c +
                                                         (s16) (v7->mUnk_00 + v11 - 1 - v16) * (s16) 0x44);
                }
                v18 = v11 - 1;
                v19 = v18;
                if (v19 < 0) {
                    v19 = 0;
                }
                if (v19 >= v11) {
                    v19 = v18;
                }
                if (v14 == 0) {
                    v20 = (struct Unkov006_0215a8e8W *) ((u8 *) data_0214da7c->mUnk_1c +
                                                         (s16) (v7->mUnk_00 + v19) * (s16) 0x44);
                } else if (v14 == 1) {
                    v20 = (struct Unkov006_0215a8e8W *) ((u8 *) data_0214da7c->mUnk_1c +
                                                         (s16) (v7->mUnk_00 + v11 - 1 - v19) * (s16) 0x44);
                }
                a0->mUnk_3b4 = v20->mUnk_00;
                a0->mUnk_26c = v15->mUnk_00;
                a0->mUnk_278 = v17->mUnk_00;
                v21 = func_02028114(a0);
                if (func_02036c18(a0, 0x100, func_02038514(a0, func_02027e3c(a0, 3))) <
                        (s32) ((((s64) v21 << 0xc) + 0x800) >> 12) &&
                    (a0->mUnk_464 = a0->mUnk_464 + 1) >= v7->mUnk_02) {
                    v1 = 1;
                }
                v22 = a0->mUnk_464;
                if (v22 >= 3 && v22 < v7->mUnk_02 - 3) {
                    v23 = &b48;
                    v23->mUnk_00 = data_0214da84->mUnk_74;
                    if ((data_02159e94->mUnk_84 & 1) != 0) {
                        v24 = v6->mUnk_04 >> 4 << 1;
                        v25 = data_02124e64;
                        if (func_0200b270(v23, v6->mUnk_08, v25->mUnk_00[v24], v25->mUnk_00[v24 + 1], 0xa000,
                                          0x32000) == 0) {
                            a0->mUnk_46c = 1;
                        } else {
                            v26 = &data_0214da84;
                            v27 = *v26;
                            v28 = v27->mUnk_00 * 0x10dcd + 1;
                            v27->mUnk_00 = v28;
                            if ((u16) ((u32) ((u16) v28 * 0x64) >> 0x10) == 0) {
                                if (v3 < 0x1388) {
                                    v31 = *v26;
                                    v32 = v31->mUnk_00 * 0x10dcd + 1;
                                    v31->mUnk_00 = v32;
                                    if (v3 + 0xfa0 >= (u16) ((u32) ((u16) v32 * 0x2710) >> 0x10)) {
                                        if (v3 >= 0x1388) {
                                            v29 = data_0214da84;
                                            v30 = v29->mUnk_00 * 0x10dcd + 1;
                                            v29->mUnk_00 = v30;
                                            if (v3 + 0xafc8 < (u16) ((u32) ((u16) v30 * 0xc350) >> 0x10)) {
                                                func_0203e5ac((struct Unk0202644c *) a0, 0, 8);
                                                func_02026c14((struct Unk02025bfc *) a0);
                                                a0->mUnk_46c = 2;
                                            }
                                        }
                                    } else {
                                        func_0203e5ac((struct Unk0202644c *) a0, 0, 8);
                                        func_02026c14((struct Unk02025bfc *) a0);
                                        a0->mUnk_46c = 2;
                                    }
                                } else if (v3 >= 0x1388) {
                                    v29 = data_0214da84;
                                    v30 = v29->mUnk_00 * 0x10dcd + 1;
                                    v29->mUnk_00 = v30;
                                    if (v3 + 0xafc8 < (u16) ((u32) ((u16) v30 * 0xc350) >> 0x10)) {
                                        func_0203e5ac((struct Unk0202644c *) a0, 0, 8);
                                        func_02026c14((struct Unk02025bfc *) a0);
                                        a0->mUnk_46c = 2;
                                    }
                                }
                            }
                        }
                    } else {
                        v26 = &data_0214da84;
                        v27 = *v26;
                        v28 = v27->mUnk_00 * 0x10dcd + 1;
                        v27->mUnk_00 = v28;
                        if ((u16) ((u32) ((u16) v28 * 0x64) >> 0x10) == 0) {
                            if (v3 < 0x1388) {
                                v31 = *v26;
                                v32 = v31->mUnk_00 * 0x10dcd + 1;
                                v31->mUnk_00 = v32;
                                if (v3 + 0xfa0 >= (u16) ((u32) ((u16) v32 * 0x2710) >> 0x10)) {
                                    if (v3 >= 0x1388) {
                                        v29 = data_0214da84;
                                        v30 = v29->mUnk_00 * 0x10dcd + 1;
                                        v29->mUnk_00 = v30;
                                        if (v3 + 0xafc8 < (u16) ((u32) ((u16) v30 * 0xc350) >> 0x10)) {
                                            func_0203e5ac((struct Unk0202644c *) a0, 0, 8);
                                            func_02026c14((struct Unk02025bfc *) a0);
                                            a0->mUnk_46c = 2;
                                        }
                                    }
                                } else {
                                    func_0203e5ac((struct Unk0202644c *) a0, 0, 8);
                                    func_02026c14((struct Unk02025bfc *) a0);
                                    a0->mUnk_46c = 2;
                                }
                            } else if (v3 >= 0x1388) {
                                v29 = data_0214da84;
                                v30 = v29->mUnk_00 * 0x10dcd + 1;
                                v29->mUnk_00 = v30;
                                if (v3 + 0xafc8 < (u16) ((u32) ((u16) v30 * 0xc350) >> 0x10)) {
                                    func_0203e5ac((struct Unk0202644c *) a0, 0, 8);
                                    func_02026c14((struct Unk02025bfc *) a0);
                                    a0->mUnk_46c = 2;
                                }
                            }
                        }
                    }
                }
                break;
            case 1:
                if (a0->mUnk_148 == 0x11) {
                    v33 = 0x120;
                } else {
                    a0->mUnk_148 = 0x12;
                    v33 = 0x140;
                }
                if ((data_02159e94->mUnk_84 & 1) != 0) {
                    a0->mUnk_26c = data_0214da84->mUnk_74;
                }
                v34 = &a0->mUnk_3b4;
                v34->mUnk_00 = a0->mUnk_26c;
                a0->mUnk_278 = v34->mUnk_00;
                func_02037130((struct Unk02037130 *) a0, v33);
                if (v3 < 0x1f4) {
                    func_02037e08(a0, 0);
                } else {
                    func_02037e08(a0, 1);
                }
                if (a0->mUnk_fc > 0x64) {
                    v35 = v6->mUnk_04 >> 4 << 1;
                    v36 = data_02124e64;
                    if (func_0200b270(a0->mUnk_2a0, v6->mUnk_08, v36->mUnk_00[v35], v36->mUnk_00[v35 + 1], 0xf000,
                                      0x32000) == 0) {
                        v2 = 1;
                    }
                }
                v37 = &data_02159e94;
                if (((*v37)->mUnk_84 & 1) == 0) {
                    a0->mUnk_468 = a0->mUnk_468 + 1;
                    if (a0->mUnk_468 > 0x64) {
                        a0->mUnk_3b4 = (*v37)->mUnk_1c->mUnk_30;
                    }
                    if (a0->mUnk_468 > 0xc8) {
                        func_0203e5ac((struct Unk0202644c *) a0, 1, 6);
                        a0->mUnk_97 = 2;
                    }
                } else {
                    func_0203e5ac((struct Unk0202644c *) a0, 1, 0);
                    a0->mUnk_97 = 0;
                    a0->mUnk_468 = 0;
                }
                break;
            case 2:
                a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
                a0->mUnk_468 = a0->mUnk_468 + 1;
                v38 = a0->mUnk_468;
                if (v38 > 0xc8) {
                    a0->mUnk_46c = 1;
                } else if (v38 > 0x3c && (v39 = (s16) (a0->mUnk_464 + 1)) < v7->mUnk_02) {
                    do {
                        v40 = v7->mUnk_02;
                        v41 = v39;
                        if (v39 < 0) {
                            v41 = 0;
                        }
                        if (v41 >= v40) {
                            v41 = (s16) (v40 - 1);
                        }
                        v42 = v4->mUnk_34;
                        if (v42 == 0) {
                            v43 = (void *) ((u8 *) data_0214da7c->mUnk_1c + (s16) (v7->mUnk_00 + v41) * (s16) 0x44);
                        } else if (v42 == 1) {
                            v43 = (void *) ((u8 *) data_0214da7c->mUnk_1c +
                                            (s16) (v7->mUnk_00 + v40 - 1 - v41) * (s16) 0x44);
                        }
                        if (func_020dc448((struct Unk020dc448 *) data_0214da80, v43, 0x24000) != 0) {
                            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x11);
                            func_020266e8((struct Unk02025bfc *) a0);
                            a0->mUnk_46c = 0;
                            break;
                        }
                        v39 = (s16) (v39 + 1);
                    } while (v39 < v7->mUnk_02);
                }
                break;
        }
        v44 = data_02124e64;
        v45 = v6->mUnk_04 >> 4 << 1;
        v46 = (s16) v44->mUnk_00[v45] * (s16) 3;
        v47 = (s16) v44->mUnk_00[v45 + 1] * (s16) 3;
        if (v4->mUnk_34 != 0) {
            v48 = -v47;
            v49 = a0->mUnk_2b8;
            v50 = a0->mUnk_2c0;
            v51 = -((s32) (((s64) v48 * v49 + 0x800) >> 12) + (s32) (((s64) v46 * v50 + 0x800) >> 12));
        } else {
            v52 = -v47;
            v53 = a0->mUnk_2b8;
            v54 = a0->mUnk_2c0;
            v51 = (s32) (((s64) v52 * v53 + 0x800) >> 12) + (s32) (((s64) v46 * v54 + 0x800) >> 12);
        }
        VEC_Subtract((Vec3 *) a0->mUnk_2a0, (Vec3 *) (&a0->mUnk_2b8), (Vec3 *) b60);
        v55 = 0;
        if (v7->mUnk_02 > 0) {
            v56 = 0;
            v57 = -v51;
            v58 = 3;
            v59 = 0xf;
            do {
                if (v55 != a0->mUnk_474) {
                    v60 = v55;
                    v61 = v7->mUnk_02;
                    if (v55 < 0) {
                        v60 = 0;
                    }
                    if (v60 >= v61) {
                        v60 = (s16) (v61 - 1);
                    }
                    v62 = v4->mUnk_34;
                    if (v62 == 0) {
                        v63 = (struct Unkov006_0215a8e8U *) ((u8 *) data_0214da7c->mUnk_1c +
                                                             (s16) (v7->mUnk_00 + v60) * (s16) 0x44);
                    } else if (v62 == 1) {
                        v63 = (struct Unkov006_0215a8e8U *) ((u8 *) data_0214da7c->mUnk_1c +
                                                             (s16) (v7->mUnk_00 + v61 - 1 - v60) * (s16) 0x44);
                    }
                    if (v63->mUnk_24 != 0) {
                        b84.mUnk_00 = v63->mUnk_00;
                        v64 = &b84;
                        b84.mUnk_00.mUnk_00 = b84.mUnk_00.mUnk_00 - v46;
                        v65 = &b72;
                        v65->mUnk_00 = v64->mUnk_00.mUnk_00;
                        v65->mUnk_04 = v64->mUnk_00.mUnk_04;
                        v65->mUnk_08 = v64->mUnk_00.mUnk_08;
                        b72.mUnk_00 = b72.mUnk_00 + v46;
                        b72.mUnk_08 = b72.mUnk_08 + v47;
                        b84.mUnk_00.mUnk_08 = b84.mUnk_00.mUnk_08 - v47;
                        if (func_0200b4c0(v65, &b84, a0->mUnk_2a0, b60) != 0) {
                            v66 = 1 << v55;
                            v67 = a0->mUnk_470;
                            if (v67 <= v66 && (v67 & v66) == 0) {
                                if ((v55 & 1) != 0) {
                                    v68 = v57;
                                } else {
                                    v68 = v51;
                                }
                                if (v68 > 0) {
                                    a0->mUnk_470 = a0->mUnk_470 | (1 << v7->mUnk_02);
                                }
                            } else {
                                a0->mUnk_470 = a0->mUnk_470 | (1 << v7->mUnk_02);
                            }
                            a0->mUnk_470 = a0->mUnk_470 | v66;
                            a0->mUnk_474 = v55;
                            func_02027dd8((struct Unk02025e64 *) a0, v58, v59);
                        }
                    }
                }
                v55++;
            } while (v55 < v7->mUnk_02);
        }
    }
    func_02029248((struct Unk0202d3cc *) a0);
    if (v1 == 0 && v2 == 0) {
        return;
    }
    v69 = func_ov006_0215e870(a0, v4, 1, 1);
    switch (v69) {
        case 1:
            if (a0->mUnk_470 == 0x124924) {
                v70 = &data_0214da84;
                (*v70)->mUnk_2e = 7;
                v71 = *v70;
                v71->mUnk_2c = v71->mUnk_2c + 1;
                if (v71->mUnk_2c >= 5) {
                    func_020f91a8(3);
                } else {
                    func_020f91a8(2);
                }
            } else {
                v72 = &data_0214da84;
                (*v72)->mUnk_2e = 8;
                (*v72)->mUnk_2c = 0;
                func_020f91a8(1);
            }
            break;
        case 2:
            v73 = &data_0214da84;
            (*v73)->mUnk_2e = 8;
            (*v73)->mUnk_2c = 0;
            func_020f91a8(1);
            break;
        case 4:
            v74 = &data_0214da84;
            (*v74)->mUnk_2e = 9;
            (*v74)->mUnk_2c = 0;
            func_020f91a8(1);
            break;
    }
    func_ov006_0215e870(a0, v4, 0, 0);
    func_ov006_0215f3e4((struct Unk020384a0 *) a0);
}
