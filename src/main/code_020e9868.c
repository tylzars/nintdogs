#include "main/code_020e9868.h"
#include "code_02002e40.h"
#include "main/code_02106324.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cfe78.h"
#include "main/code_020d21e4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020dedf8.h"
#include "main/code_020e0524.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "main/data_02130fb0.h"

#pragma explicit_zero_data on
u16 data_021445e8[2] = L"";
u16 data_021445e4[2] = L"";
u16 data_021445ec[2] = L"";
#pragma explicit_zero_data reset

u16 *func_020ea260(s32 a0, s32 a1) {
    s32 v1;
    u16 *v2;
    void *v3;
    struct Unk0200cf88 *v4;
    s32 v6;
    struct Unk020e85f4B *v5;

    v1 = 0;
    v2 = data_021445e8;
    switch ((u32) a0) {
        case 0x30000:
            v2 = &func_020cf098(func_0202816c(func_01ffdb08(data_02159e7c->mUnk_1c)))->mUnk_00.mUnk_0c;
            break;
        case 0x30002:
            if (a1 == 0) {
                v1 = func_02042a2c();
            } else if (a1 == 1) {
                v1 = data_02159e7c->mUnk_1c;
            }
            v3 = func_01ffdb08(v1);
            if (v3 != 0) {
                v2 = func_0202816c(v3)->mUnk_78;
            }
            break;
        case 0x30005:
            if (a1 == 0) {
                v1 = func_02042a2c();
            } else if (a1 == 1) {
                v1 = data_02159e7c->mUnk_1c;
            }
            v4 = func_01ffdb08(v1);
            if (v4 != 0) {
                v2 = func_020cabcc(func_020280f0(v4), a1);
            }
            break;
        case 0x30006:
            v5 = &data_02159e94->mUnk_104;
            v2 = func_020cbbe8(data_02159e30->mUnk_10, func_020ff59c(v5->mUnk_00, v5->mUnk_02)->mUnk_00.mUnk_06, 0);
            break;
        case 0x30014:
            v5 = &data_02159e94->mUnk_104;
            v2 = func_020cbbe8(data_02159e30->mUnk_10, func_020ff59c(v5->mUnk_00, v5->mUnk_02)->mUnk_00.mUnk_06,
                               (u16 *) 1);
            break;
        case 0x30015:
            v5 = &data_02159e94->mUnk_104;
            v6 = func_020ff59c(v5->mUnk_00, v5->mUnk_02)->mUnk_00.mUnk_04;
            switch (v6) {
                case 0:
                    v2 = func_020cbbe8(data_02159e30->mUnk_10, 0xfa0, (u16 *) 1);
                    break;
                case 1:
                    v2 = func_020cbbe8(data_02159e30->mUnk_10, 0xfa0, (u16 *) 3);
                    break;
                case 2:
                    v2 = func_020cbbe8(data_02159e30->mUnk_10, 0xfa0, (u16 *) 4);
                    break;
                case 3:
                    v2 = func_020cbbe8(data_02159e30->mUnk_10, 0xfa0, 0);
                    break;
                case 4:
                    v2 = func_020cbbe8(data_02159e30->mUnk_10, 0xfa0, (u16 *) 2);
                    break;
                case 5:
                    v2 = func_020cbbe8(data_02159e30->mUnk_10, 0xfa0, (u16 *) 5);
                    break;
                case 6:
                    v2 = func_020cbbe8(data_02159e30->mUnk_10, 0xfa0, (u16 *) 6);
                    break;
                default:
                    v2 = data_021445ec;
                    break;
            }
            break;
    }
    return v2;
}

u16 *func_020ea1a0(s32 a0) {
    u16 *v1;
    struct Unk020cf000 *v2;

    v1 = data_021445e4;
    switch (a0) {
        case 0x30000:
            v2 = func_020cf000(data_02159e94->mUnk_140);
            if (v2) {
                v1 = &v2->mUnk_00.mUnk_0c;
            }
            break;
        case 0x30003:
            v1 = func_020cac38(data_02159e94->mUnk_13c->mUnk_02);
            break;
        case 0x30006:
            v1 = func_020cbbe8(data_02159e30->mUnk_04[0], data_02130fb0[data_02159e94->mUnk_13c->mUnk_02].mUnk_00, 0);
            break;
    }
    return v1;
}

s32 func_020ea058(void *a0) {
    s32 v1;
    s32 v2;
    void *v3;
    s32 v4;

    v1 = 0;
    if (data_02159e7c->mUnk_00 == 0) {
        v2 = 0;
        if ((data_02159e94->mUnk_82.mUnk_02 & 1) != 0) {
            v2 = 1;
        } else if ((u16) (data_0214d5fc.mUnk_02 & 0xcf3) != 0) {
            v2 = 1;
        }
    } else {
        v2 = 1;
    }
    if (func_020429fc() != 0 && v2 != 0) {
        v3 = func_01ffdb08(func_02042a2c());
        v4 = func_02027f68(v3, 3);
        if (data_02159e7c->mUnk_00 == 0) {
            func_0208e824(0x3d);
        }
        if (v4 >= 0x2710 && data_02159e7c->mUnk_00 == 0) {
            func_020cffa8(func_0202816c(v3), -1);
            func_02028174(v3);
            func_020426ec();
        } else {
            v1 = 1;
            func_020decd0(a0, 0x10);
            func_020dec04(a0, 0);
            if (data_02159e7c->mUnk_00 != 9) {
                func_020e0af4(a0);
            }
        }
    }
    return v1;
}

s32 func_020e9f10(struct Unk0203b934_108 *a0) {
    s32 v1;
    struct Unk020ce1d4 *v2;
    const struct Unk02131554 *v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = 0;
    if (data_02159e7c->mUnk_00 == 0) {
        v2 = func_020ce1f0();
        if (v2 != 0) {
            v3 = func_020ce1d4(v2);
            a0->mUnk_13c = (struct Unk020ea1a0 *) v3;
            a0->mUnk_140 = v2;
            v4 = v2->mUnk_0e;
            switch (v4) {
                case 1:
                    if (func_020cf000(data_02159e94->mUnk_140) != 0) {
                        v5 = v3->mUnk_00;
                        switch (v5) {
                            case 3:
                                func_020d2c64(2, 0xd23, 0, (s32(*)())(func_020ea1a0), 0);
                                break;
                            case 4:
                                func_020d2c64(2, 0xd22, 0, (s32(*)())(func_020ea1a0), 0);
                                break;
                        }
                    }
                    break;
                case 2:
                    v6 = v3->mUnk_00;
                    switch (v6) {
                        case 3:
                            func_020d2c64(2, 0xd2b, 0, (s32(*)())(func_020ea1a0), 0);
                            break;
                        case 4:
                            func_020d2c64(2, 0xd2a, 0, (s32(*)())(func_020ea1a0), 0);
                            break;
                    }
                    break;
            }
            v2->mUnk_0f = -1;
            v1 = 1;
        }
    }
    return v1;
}

void func_020e9d88(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;

    if (a0->mUnk_10e >= 0) {
        func_020decd0(a0, 0x15);
        func_020dec04(a0, 2);
        func_020f9a28();
        return;
    }
    if (func_020b2a08() != 0) {
        a0->mUnk_2e = 3;
        a0->mUnk_30 = 0;
        return;
    }
    v1 = data_02159eb4->mUnk_48bc;
    if (v1 == 1) {
        func_020decd0(a0, 0xa);
        func_020dec04(a0, 0);
        return;
    }
    if (v1 == 4) {
        func_020decd0(a0, 5);
        func_020dec04(a0, 0);
        return;
    }
    v2 = func_02105560();
    switch (v2) {
        case 2:
            func_020decd0(a0, 4);
            func_020dec04(a0, 0);
            return;
        case 3:
            func_020decd0(a0, 9);
            func_020dec04(a0, 0);
            return;
        case 4:
            func_020decbc(a0, 0);
            func_020dec04(a0, 0);
            return;
        case 5:
            func_020decbc(a0, 1);
            func_020dec04(a0, 0);
            return;
        case 6:
            func_020decbc(a0, 2);
            func_020dec04(a0, 0);
            return;
        case 0:
        case 1:
        default:
            return;
    }
}

static inline s32 func_020e9b70_inline(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_138;
    v2 = 0;
    switch (v1) {
        case 1:
            func_020decd0(a0, 0x11);
            func_020dec04(a0, 0);
            v2 = 1;
            break;
        case 2:
            func_020decd0(a0, 0xa);
            func_020dec04(a0, 0);
            func_0202911c(func_01ffdb08(data_02159e7c->mUnk_1c), 0x59, 1);
            v2 = 1;
            break;
    }
    if (v2 != 0) {
        a0->mUnk_138 = 0;
    }
    return v2;
}

void func_020e9b70(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            if (func_020dec84(a0) == 0) {
                return;
            }
            func_020dcb40(a0);
            return;
        case 1:
            if (data_02159e64->mUnk_6c != 0) {
                return;
            }
            v2 = 0;
            if (func_02024130() == 0) {
                if (func_020ec38c(a0) != 0) {
                    v2 = 1;
                } else if (func_020ea058(a0) != 0) {
                    v2 = 1;
                } else {
                    v3 = func_020e9b70_inline(a0);
                    if (v3 != 0) {
                        v2 = 1;
                    } else if (func_020e9f10(a0) != 0) {
                        v2 = 1;
                    }
                }
            }
            if (v2 != 0) {
                return;
            }
            if (a0->mUnk_130 == -2) {
                a0->mUnk_130 = 0x8ca0;
            }
            if (a0->mUnk_134 == -2) {
                a0->mUnk_134 = 0x8ca0;
            }
            func_020dca0c(a0);
            func_020e9d88(a0);
            return;
        case 3:
            a0->mUnk_30 = a0->mUnk_30 + 1;
            if (a0->mUnk_30 < 0x3c) {
                return;
            }
            func_020decd0(a0, 6);
            func_020dec04(a0, 1);
            return;
        case 4:
            if (func_020deb98(a0) == 0) {
                return;
            }
            func_020dedf8(a0);
            return;
        case 2:
        default:
            return;
    }
}

void func_020e9a9c(struct Unk0203b934_108 *a0) {
    s32 v1;
    struct Unk0209d90cW *v2;
    s32 v3;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            func_020dec84(a0);
            return;
        case 1:
            v2 = data_02159e64;
            if (v2->mUnk_a4 == 0) {
                return;
            }
            v3 = v2->mUnk_9a;
            switch (v3) {
                default:
                    return;
                case 0:
                    a0->mUnk_2e = 2;
                    a0->mUnk_30 = 0;
                    a0->mUnk_100 = 1;
                    return;
                case 1:
                    func_020decd0(a0, 2);
                    func_020dec04(a0, 0);
                    func_021054e4();
                    return;
            }
            break;
        case 4:
            if (func_020deb98(a0) == 0) {
                return;
            }
            func_020dedf8(a0);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void func_020e99ac(struct Unk0203b934_108 *a0) {
    s32 v1;
    struct Unk0209d90cW *v2;
    s32 v3;
    s32 v4;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            func_020dec84(a0);
            return;
        case 1:
            v2 = data_02159e64;
            if (v2->mUnk_a4 == 0) {
                return;
            }
            v3 = v2->mUnk_94;
            v4 = v3 == 3 || v3 == 4 ? v2->mUnk_9a : 0;
            switch (v4) {
                default:
                    return;
                case 0:
                    a0->mUnk_2e = 2;
                    a0->mUnk_30 = 0;
                    a0->mUnk_100 = 2;
                    return;
                case 1:
                    func_020decd0(a0, a0->mUnk_80);
                    func_020dec04(a0, 0);
                    func_020f9aa8();
                    return;
            }
            break;
        case 4:
            if (func_020deb98(a0) == 0) {
                return;
            }
            func_020dedf8(a0);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

static inline struct Unk02106454X *func_020e9868_inline(struct Unk0215a028 *a0) {
    return (struct Unk02106454X *) a0->mUnk_c4;
}

void func_020e9868(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk0215a028 *v6;

    v1 = a0->mUnk_2e;
    v2 = 0;
    switch (v1) {
        default:
            return;
        case 0:
            func_020dec84(a0);
            a0->mUnk_30 = 0;
            return;
        case 1:
            v3 = a0->mUnk_30;
            if (v3 < 0xbb8) {
                a0->mUnk_30 = v3 + 1;
            }
            v4 = a0->mUnk_30;
            if (v4 >= 0x78) {
                if ((data_02159e94->mUnk_82.mUnk_02 & 2) != 0) {
                    v2 = 1;
                } else if ((u16) (data_0214d5fc.mUnk_00 & 0xc0b) != 0) {
                    v2 = 1;
                }
            }
            if (v4 >= 0xbb8) {
                v2 = 1;
            }
            if (v2 == 0) {
                return;
            }
            func_020decd0(a0, 2);
            func_020dec04(a0, 0);
            a0->mUnk_30 = 0;
            func_0208df98(0x78);
            func_0208ff8c(0x40);
            func_020f8a7c();
            return;
        case 4:
            if (func_020deb98(a0) == 0) {
                return;
            }
            v5 = 0;
            v6 = data_02159eb4;
            if (v6->mUnk_b8 == 3) {
                v5 = func_020e9868_inline(v6)->mUnk_300;
            }
            if (v5 == 0) {
                return;
            }
            func_020dedf8(a0);
            return;
    }
}
