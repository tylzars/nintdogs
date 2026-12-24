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

static inline BOOL func_ov006_0215a8e8_inline(struct Unkov006_0215e870 *a0, struct Unkov006_0215a8e8T **a1,
                                              struct Unkov006_0215a8e8Z **a2) {
    struct Unkov006_0215a8e8T *v1;

    if (a0 != 0) {
        v1 = func_0200c488(a0->mUnk_30, (s16) a0->mUnk_2c);
        *a1 = v1;
        if (v1 != 0) {
            *a2 = (struct Unkov006_0215a8e8Z *) ((u8 *) data_0214da7c->mUnk_18 + (s16) v1->mUnk_20 * (s16) 0x24);
            if (*a2 != 0) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

static inline struct Unkov006_0215a8e8U *func_ov006_0215a8e8_inline2(struct Unkov006_0215a8e8Z *a0,
                                                                     struct Unkov006_0215e870 *a1, s16 a2) {
    struct Unkov006_0215a8e8U *v1;

    if (a2 < 0) {
        a2 = 0;
    }
    if (a2 >= a0->mUnk_02) {
        a2 = a0->mUnk_02 - 1;
    }
    if (a1->mUnk_34 == 0) {
        v1 = (struct Unkov006_0215a8e8U *) ((s16) (a0->mUnk_00 + a2) * (s16) 0x44 + (u8 *) data_0214da7c->mUnk_1c);
    } else if (a1->mUnk_34 == 1) {
        v1 = (struct Unkov006_0215a8e8U *) ((s16) (a0->mUnk_00 + a0->mUnk_02 - 1 - a2) * (s16) 0x44 +
                                            (u8 *) data_0214da7c->mUnk_1c);
    }
    return v1;
}

static inline u16 func_ov006_0215a8e8_inline3(u32 a0) {
    s32 v1 = data_0214da84->mUnk_00 * 0x10dcd + 1;

    data_0214da84->mUnk_00 = v1;
    return ((u16) v1 * a0) >> 0x10;
}

static inline s32 func_ov006_0215a8e8_inline5(const struct Unkov006_0215a8e8Z *a0) {
    return a0->mUnk_02;
}

static inline s32 func_ov006_0215a8e8_inline4(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

void func_ov006_0215a8e8(struct Unk02027e3c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov006_0215e870 *v4;
    struct Unkov006_0215a8e8T *v5;
    struct Unkov006_0215a8e8Z *v6;
    struct Unkov006_0215a8e8U *v7;
    struct Unkov006_0215a8e8U *v8;
    struct Unkov006_0215a8e8U *v9;
    struct Unkov006_0215a8e8U *v16;
    s16 j;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unk0214da84 *v15;
    s16 i;
    struct Unk0200db3c b48;
    Vec3 b60;
    Vec3 b72;
    Vec3 b84;

    v1 = 0;
    v2 = 0;
    v3 = func_02027e3c(a0, 3);
    v4 = func_02036188((struct Unk02025e64 *) a0);
    if (func_ov006_0215a8e8_inline(v4, &v5, &v6)) {
        if (v3 < 0x3e8) {
            a0->mUnk_46c = 1;
        }
        switch (a0->mUnk_46c) {
            case 0:
                v7 = func_ov006_0215a8e8_inline2(v6, v4, a0->mUnk_464);
                v8 = func_ov006_0215a8e8_inline2(v6, v4, a0->mUnk_464 + 1);
                v9 = func_ov006_0215a8e8_inline2(v6, v4, v6->mUnk_02 - 1);
                *(Vec3 *) &a0->mUnk_3b4 = v9->mUnk_00;
                *(Vec3 *) &a0->mUnk_26c = v7->mUnk_00;
                *(Vec3 *) &a0->mUnk_278 = v8->mUnk_00;
                v10 = func_02028114(a0);
                if (func_02036c18(a0, 0x100, func_02038514(a0, func_02027e3c(a0, 3))) <
                    func_ov006_0215a8e8_inline4(v10, 0x1000)) {
                    a0->mUnk_464++;
                    if (a0->mUnk_464 >= v6->mUnk_02) {
                        v1 = 1;
                    }
                }
                if (a0->mUnk_464 >= 3 && a0->mUnk_464 < v6->mUnk_02 - 3) {
                    b48 = data_0214da84->mUnk_74;
                    if ((data_02159e94->mUnk_84 & 1) != 0 &&
                        func_0200b270(&b48, v5->mUnk_08, data_02124e64->mUnk_00[(v5->mUnk_04 >> 4) * 2],
                                      data_02124e64->mUnk_00[(v5->mUnk_04 >> 4) * 2 + 1], 0xa000, 0x32000) == 0) {
                        a0->mUnk_46c = 1;
                    } else if (func_ov006_0215a8e8_inline3(100) == 0) {
                        if ((v3 < 5000 && v3 + 4000 < func_ov006_0215a8e8_inline3(10000)) ||
                            (v3 >= 5000 && v3 + 45000 < func_ov006_0215a8e8_inline3(50000))) {
                            func_0203e5ac((struct Unk0202644c *) a0, 0, 8);
                            func_02026c14((struct Unk02025bfc *) a0);
                            a0->mUnk_46c = 2;
                        }
                    }
                }
                break;
            case 1:
                switch (a0->mUnk_148) {
                    case 0x11:
                        v10 = 0x120;
                        break;
                    default:
                        a0->mUnk_148 = 0x12;
                        v10 = 0x140;
                        break;
                }
                if ((data_02159e94->mUnk_84 & 1) != 0) {
                    a0->mUnk_26c = data_0214da84->mUnk_74;
                }
                a0->mUnk_3b4.mUnk_00 = a0->mUnk_26c;
                a0->mUnk_278 = a0->mUnk_3b4.mUnk_00;
                func_02037130((struct Unk02037130 *) a0, v10);
                if (v3 < 500) {
                    func_02037e08(a0, 0);
                } else {
                    func_02037e08(a0, 1);
                }
                if (a0->mUnk_fc > 100 &&
                    func_0200b270(a0->mUnk_2a0, v5->mUnk_08, data_02124e64->mUnk_00[(v5->mUnk_04 >> 4) * 2],
                                  data_02124e64->mUnk_00[(v5->mUnk_04 >> 4) * 2 + 1], 0xf000, 0x32000) == 0) {
                    v2 = 1;
                }
                if ((data_02159e94->mUnk_84 & 1) == 0) {
                    a0->mUnk_468++;
                    if (a0->mUnk_468 > 100) {
                        a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
                    }
                    if (a0->mUnk_468 > 200) {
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
                a0->mUnk_468++;
                if (a0->mUnk_468 > 200) {
                    a0->mUnk_46c = 1;
                } else if (a0->mUnk_468 > 60) {
                    for (i = a0->mUnk_464 + 1; i < func_ov006_0215a8e8_inline5(v6); i++) {
                        v7 = func_ov006_0215a8e8_inline2(v6, v4, i);
                        if (func_020dc448((struct Unk020dc448 *) data_0214da80, v7, 0x24000) != 0) {
                            func_0203e5ac((struct Unk0202644c *) a0, 0, 0x11);
                            func_020266e8((struct Unk02025bfc *) a0);
                            a0->mUnk_46c = 0;
                            break;
                        }
                    }
                }
                break;
        }
        v11 = data_02124e64->mUnk_00[(v5->mUnk_04 >> 4) * 2] * (s16) 3;
        v12 = data_02124e64->mUnk_00[(v5->mUnk_04 >> 4) * 2 + 1] * (s16) 3;
        if (v4->mUnk_34 != 0) {
            v13 = -(func_ov006_0215a8e8_inline4(-v12, a0->mUnk_2b8) + func_ov006_0215a8e8_inline4(v11, a0->mUnk_2c0));
        } else {
            v13 = func_ov006_0215a8e8_inline4(-v12, a0->mUnk_2b8) + func_ov006_0215a8e8_inline4(v11, a0->mUnk_2c0);
        }
        VEC_Subtract((Vec3 *) a0->mUnk_2a0, (Vec3 *) &a0->mUnk_2b8, &b60);
        for (j = 0; j < func_ov006_0215a8e8_inline5(v6); j++) {
            if (j != a0->mUnk_474) {
                v16 = func_ov006_0215a8e8_inline2(v6, v4, j);
                if (v16->mUnk_24 != 0) {
                    b84 = v16->mUnk_00;
                    b72 = b84;
                    b84.x -= v11;
                    b84.z -= v12;
                    b72.x += v11;
                    b72.z += v12;
                    if (func_0200b4c0(&b72, &b84, a0->mUnk_2a0, (u8 *) &b60) != 0) {
                        v14 = 1 << j;
                        if (a0->mUnk_470 > v14 || (a0->mUnk_470 & v14) != 0 || ((j & 1) != 0 ? -v13 : v13) > 0) {
                            a0->mUnk_470 |= 1 << v6->mUnk_02;
                        }
                        a0->mUnk_470 |= v14;
                        a0->mUnk_474 = j;
                        func_02027dd8((struct Unk02025e64 *) a0, 3, 15);
                    }
                }
            }
        }
    }
    func_02029248((struct Unk0202d3cc *) a0);
    if (v1 != 0 || v2 != 0) {
        switch (func_ov006_0215e870(a0, v4, 1, 1)) {
            case 0:
                break;
            case 1:
                if (a0->mUnk_470 == 0x124924) {
                    data_0214da84->mUnk_2e = 7;
                    v15 = data_0214da84;
                    v15->mUnk_2c++;
                    if (v15->mUnk_2c >= 5) {
                        func_020f91a8(3);
                    } else {
                        func_020f91a8(2);
                    }
                } else {
                    data_0214da84->mUnk_2e = 8;
                    data_0214da84->mUnk_2c = 0;
                    func_020f91a8(1);
                }
                break;
            case 2:
                data_0214da84->mUnk_2e = 8;
                data_0214da84->mUnk_2c = 0;
                func_020f91a8(1);
                break;
            case 3:
                break;
            case 4:
                data_0214da84->mUnk_2e = 9;
                data_0214da84->mUnk_2c = 0;
                func_020f91a8(1);
                break;
        }
        func_ov006_0215e870(a0, v4, 0, 0);
        func_ov006_0215f3e4((struct Unk020384a0 *) a0);
    }
}
