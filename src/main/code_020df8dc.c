#include "main/code_020df8dc.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02027884.h"
#include "code_02099940.h"
#include "code_0209b160.h"
#include "code_020a54c0.h"
#include "code_020a60fc.h"
#include "code_020a6d78.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020c8af0.h"
#include "main/code_020ca3a8.h"
#include "main/code_020cd01c.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020d21e4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020de5c8.h"
#include "main/code_020dedf8.h"
#include "main/code_020df848.h"
#include "main/code_020e0524.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ee564.h"
#include "main/code_020efccc.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"

void func_020e0418(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_2e;
    switch (v1) {
        default:
            return;
        case 0:
            func_020dec84(a0);
            return;
        case 1:
            v2 = 0;
            if (func_020ec38c(a0) != 0) {
                v2 = 1;
            } else {
                v3 = 0;
                if (a0->mUnk_134 == -3) {
                    v3 = 1;
                    func_020decd0(a0, 0xa);
                    func_020dec04(a0, v2);
                }
                if (v3 != 0) {
                    v2 = 1;
                }
            }
            if (v2 != 0) {
                return;
            }
            func_020dca0c(a0);
            func_020e0524(a0);
            return;
        case 4:
            if (func_020deb98(a0) == 0) {
                return;
            }
            func_020dedf8(a0);
            data_021555f8->mUnk_24 = 1;
            if (func_020a7150(a0->mUnk_7c) == 0) {
                return;
            }
            a0->mUnk_7c = -1;
            func_020a6610(0);
            a0->mUnk_76 = 0;
            a0->mUnk_78 = 0;
            return;
    }
}

s32 func_020e03ac(struct Unk0203b934_108 *a0, s32 a1) {
    s16 v1;
    s16 v2;
    s32 v3;

    v1 = 0;
    for (v2 = 0; v2 < 3; v2++) {
        if (func_01ffdb08(v2) != 0) {
            v1++;
        }
    }
    v3 = func_020cf588(0, a1);
    if (v3 > v1) {
        v3 = v1;
    }
    a0->mUnk_10c = v3;
    return v3;
}

// non-matching: regs, order: 161 words differ (first +0x1c)
void func_020e004c(struct Unk0203b934_108 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    switch (a1) {
        case 0x3c:
        case 0x3d:
            break;
        case -1:
            return;
        case 0x3e:
        case 0x3f:
            if (func_020dcaec() == 0) {
                a0->mUnk_2a = 1;
                func_020d2c64(0, 0x44e, 0, 0, 0);
                return;
            }
            a0->mUnk_7c = a1;
            a0->mUnk_2e = 2;
            a0->mUnk_30 = 0;
            a0->mUnk_100 = 9;
            return;
        case 0x65:
        case 0x66:
        case 0x67:
        case 0x68:
        case 0x69:
        case 0x6a:
            a0->mUnk_7c = a1;
            a0->mUnk_2e = 2;
            a0->mUnk_30 = 0;
            a0->mUnk_100 = 0x14;
            return;
        default:
            v1 = a0->mUnk_7c;
            if (v1 != -1) {
                v2 = func_020a6b10(v1);
                switch (v2) {
                    case 2:
                    case 7:
                    case 0xf:
                        func_020e0cb0(a0->mUnk_7c, 1);
                        break;
                    case 0:
                    case 1:
                        func_020e0c00(a0);
                        break;
                }
            }
            v3 = func_020a6b10(a1);
            switch (v3) {
                case 5:
                    func_020cecb0(a1);
                    break;
                case 2:
                case 7:
                case 0xf:
                    func_020e0cb0(a1, -1);
                    break;
                case 0:
                case 1:
                    func_020e0cb0(a1, (s16) -func_020e03ac(a0, a1));
                    break;
            }
            func_020decd0(a0, 6);
            func_020e0c84(a0);
            a0->mUnk_7c = a1;
            a0->mUnk_7e = -1;
            func_020e0abc();
            v4 = a0->mUnk_7c - 0x4f;
            switch (v4) {
                case 0:
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                case 0xc:
                case 0xd:
                case 0xe:
                case 0xf:
                case 0x10:
                case 0x11:
                case 0x12:
                case 0x13:
                case 0x14:
                case 0x15:
                    v5 = 0;
                    break;
                default:
                    v5 = 1;
                    break;
            }
            if (v5 != 0) {
                func_020dec04(a0, 1);
                return;
            }
            func_020dec04(a0, 2);
            return;
    }
    if (func_020dcaec() == 0) {
        a0->mUnk_2a = 1;
        func_020d2c64(0, 0x44e, 0, 0, 0);
        return;
    }
    a0->mUnk_7c = a1;
    a0->mUnk_2e = 2;
    a0->mUnk_30 = 0;
    a0->mUnk_100 = 8;
}

void func_020dff0c(struct Unk0203b934_108 *a0) {
    struct Unk0215a028 *v1;
    s32 v2;
    s32 v3;
    s16 v4;
    s32 v5;

    v1 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
    v2 = v1->mUnk_4000.mUnk_8b4;
    v3 = v1->mUnk_4000.mUnk_8b6;
    v4 = v1->mUnk_4000.mUnk_86c;
    if (v4 == 0) {
        return;
    }
    switch (v4) {
        default:
            return;
        case 1:
            v5 = data_02159e90;
            switch (v5) {
                default:
                    return;
                case 6:
                    func_020decd0(a0, 6);
                    func_020dec04(a0, 1);
                    func_020f9a28();
                    return;
                case 2:
                    func_020decd0(a0, 2);
                    func_020dec04(a0, 0);
                    func_020f9a28();
                    return;
            }
            break;
        case 2:
            func_020cf588(v2, v3);
            switch (v2) {
                default:
                    return;
                case 0:
                    func_020e004c(a0, v3);
                    return;
                case 2:
                    switch (v3) {
                        case 0:
                        case 1:
                        case 2:
                        case 3:
                        case 4:
                        case 5:
                        case 6:
                        case 7:
                            func_020ceb58(v3);
                            a0->mUnk_2e = 2;
                            a0->mUnk_30 = 0;
                            a0->mUnk_100 = 7;
                            break;
                    }
                    return;
            }
            break;
    }
}

// non-matching: order: 16 words differ (first +0x6c)
void func_020dfe10(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            func_020dec84(a0);
            return;
        case 1:
            v2 = 0;
            if (data_02159eb4->mUnk_b8 != 0xc) {
                v2 = func_020dc9d0(a0);
            }
            if (v2 != 0) {
                return;
            }
            if (a0->mUnk_2a != 1) {
                func_020dff0c(a0);
                return;
            }
            if (data_02159e64->mUnk_a4 == 0) {
                return;
            }
            a0->mUnk_2a = 0;
            data_02159eb4->mUnk_486c = 0;
            func_020f01e8();
            return;
        case 4:
            if (func_020deb98(a0) == 0) {
                return;
            }
            func_020dedf8(a0);
            if (a0->mUnk_26 != 6) {
                return;
            }
            func_020df848(a0);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

// non-matching: regs, order: 64 words differ (first +0x78)
void func_020dfbf0(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;

    v1 = *(s32 *) ((u8 *) &data_02159eb4);
    if (*(s32 *) ((u8 *) v1 + 0x48bc) == 1) {
        func_020decd0(a0, 2);
        func_020dec04(a0, 0);
        func_020f9a28();
        return;
    }
    v2 = *(s32 *) ((u8 *) v1 + 0x48c0);
    switch (v2) {
        case 1:
            if (func_020dcaec() == 0) {
                *(u16 *) ((u8 *) a0 + 0x2a) = 1;
                func_020d2c64(0, 0x44e, 0, 0, 0);
                return;
            }
            *(u16 *) ((u8 *) a0 + 0x2e) = 2;
            *(u16 *) ((u8 *) a0 + 0x30) = 0;
            *(u16 *) ((u8 *) a0 + 0x100) = 0xa;
            func_020eea98(1);
            return;
        case 2:
            func_020decd0(a0, 0xc);
            func_020dec04(a0, 0);
            return;
        case 3:
            func_020decd0(a0, 7);
            func_020dec04(a0, 0);
            return;
        case 4:
            if (func_020c8d30() != 0) {
                if (func_020dcaec() != 0) {
                    *(u16 *) ((u8 *) a0 + 0x2e) = 2;
                    *(u16 *) ((u8 *) a0 + 0x30) = 0;
                    *(u16 *) ((u8 *) a0 + 0x100) = 6;
                    func_020eea98(1);
                    return;
                }
                *(u16 *) ((u8 *) a0 + 0x2a) = 1;
                func_020d2c64(0, 0x44e, 0, 0, 0);
                return;
            }
            *(u16 *) ((u8 *) a0 + 0x2a) = 1;
            func_020d2c64(2, 0xc81, 0, 0, 0);
            return;
        case 5:
            if (func_020dcaec() == 0) {
                *(u16 *) ((u8 *) a0 + 0x2a) = 1;
                func_020d2c64(0, 0x44e, 0, 0, 0);
                return;
            }
            func_020decd0(a0, 8);
            func_020dec04(a0, 0);
            return;
        case 0:
        default:
            return;
    }
}

// non-matching: order: 12 words differ (first +0x50)
void func_020dfb3c(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            func_020dec84(a0);
            return;
        case 1:
            if (func_020dc9d0(a0) != 0) {
                return;
            }
            if (a0->mUnk_2a != 1) {
                func_020dfbf0(a0);
                return;
            }
            if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_a4 == 0) {
                return;
            }
            a0->mUnk_2a = 0;
            func_020f8a18();
            return;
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

s32 func_020dfb2c(void) {
    return data_02144478;
}

s32 *func_020dfb18(void) {
    data_02144478 = 0;
    return &data_02144478;
}

void func_020dfb04(void) {
    data_02159e98 = 1;
}

void func_020dfaf8(void) {
    func_020ce72c();
}

u16 *func_020dfa74(s32 a0, s32 a1) {
    u16 *v1;
    void *v2;
    struct Unk02027f7c *v3;

    v1 = data_02144480;
    switch (a0) {
        case 0x30002:
            v2 = func_01ffdb08(func_020a5d54());
            if (v2 != 0) {
                v1 = &((struct Unk020cf098 *) func_0202816c(v2))->mUnk_78;
            }
            break;
        case 0x30005:
            v3 = func_01ffdb08(func_020a5d54());
            if (v3 != 0) {
                v1 = func_020cabcc(func_020280f0(v3), a1);
            }
            break;
    }
    return v1;
}

u16 *func_020df9f4(s32 a0, s32 a1) {
    u16 *v1;
    void *v2;
    struct Unk02027f7c *v3;

    v1 = 0;
    switch (a0) {
        case 0x30002:
            v2 = func_01ffdb08((s32) v1);
            if (v2 != 0) {
                v1 = &((struct Unk020cf098 *) func_0202816c(v2))->mUnk_78;
            }
            break;
        case 0x30005:
            v3 = func_01ffdb08((s32) v1);
            if (v3 != 0) {
                v1 = func_020cabcc(func_020280f0(v3), a1);
            }
            break;
    }
    return v1;
}

u16 *func_020df8dc(s32 a0, s32 a1) {
    s16 v3;
    struct Unk020d9938C *v4;
    struct Unk02027f7c *v6;
    u16 *v1;
    struct Unk02159e7cB *v5;
    s32 v2;

    v1 = data_0214447c;
    v2 = 0;
    switch (a0) {
        case 0x30000:
            if (a1 == 1) {
                v1 = &func_020cf098((struct Unk020cf098 *) func_0202816c(func_01ffdb08(data_02159e7c->mUnk_1c)))
                          ->mUnk_0c;
            }
            break;
        case 0x30002:
            switch (a1) {
                case 0:
                    v3 = 0;
                    v4 = &data_02159e7c->mUnk_20;
                    do {
                        if ((v4->mUnk_00 & 4) != 0) {
                            v2 = v3;
                            break;
                        }
                        v3++;
                        v4++;
                    } while (v3 < 3);
                    break;
                case 1:
                    v5 = data_02159e7c;
                    if (v5->mUnk_00 == 0xb) {
                        v2 = v5->mUnk_1c;
                    }
                    break;
            }
            v1 = &((struct Unk020cf098 *) func_0202816c(func_01ffdb08(v2)))->mUnk_78;
            break;
        case 0x30005:
            v6 = func_01ffdb08(func_020a5d54());
            if (v6 != 0) {
                v1 = func_020cabcc(func_020280f0(v6), a1);
            }
            break;
    }
    return v1;
}
