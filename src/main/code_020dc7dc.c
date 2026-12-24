#include "main/code_020dc7dc.h"
#include "code_0208e408.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020142a4.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_020219c8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02041bfc.h"
#include "code_02094890.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020cf19c.h"
#include "main/code_020d21e4.h"
#include "main/code_020df8dc.h"
#include "main/code_020e0524.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "registers.h"
#include "code_02002e40.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_0200b0bc.h"
#include "code_0200cb28.h"
#include "code_020681f8.h"
#include "fixed_arctangent.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "main/code_020e1dbc.h"
#include "main/code_020e2a94.h"
#include "main/code_020e3708.h"
#include "main/code_020e410c.h"
#include "main/code_020e42f4.h"
#include "main/code_020e4f5c.h"
#include "main/code_020e5be4.h"
#include "main/code_020e7f0c.h"
#include "main/code_020e8aac.h"
#include "main/code_020e807c.h"
#include "main/code_020e8bd4.h"
#include "main/code_020e9868.h"
#include "main/code_020ea53c.h"
#include "main/code_020ec1ec.h"
#include "main/code_02112af0.h"
#include "code_02074848.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cfe78.h"
#include "main/code_020d8594.h"
#include "main/code_020f8f04.h"
#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021627e8.h"
#include "ov006/code_021625d0.h"
#include "code_02033bf4.h"

s16 data_02159e90;

void func_020dece0(struct Unk0203b934_108 *a0, s32 a1, s32 a2) {
    a0->mUnk_28 = a1;
    a0->mUnk_80 = a0->mUnk_26;
    a0->mUnk_2e = 4;
    a0->mUnk_30 = 0;
    switch (a1) {
        case 5:
            data_02159e90 = a0->mUnk_26;
            return;
        case 0xc:
            func_020f88f4();
            return;
        case 0xb:
            func_020f888c(a2);
            return;
        case 0x15:
            *(struct Unk020e85f4B *) &a0->mUnk_112 = *(struct Unk020e85f4B *) &a0->mUnk_10e;
            func_020e0af4(a0);
            return;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 0x16:
        case 0x23:
        case 0x24:
        default:
            return;
    }
}

void func_020decd0(struct Unk0203b934_108 *a0, s32 a1) {
    func_020dece0(a0, a1, -1);
}

void func_020decbc(struct Unk0203b934_108 *a0, s32 a1) {
    func_020dece0(a0, 0xb, a1);
}

s32 func_020dec84(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = 0;
    if (func_02003a00() != 0) {
        v1 = 1;
        a0->mUnk_2e = v1;
        a0->mUnk_30 = 0;
    }
    return v1;
}

void func_020dec04(struct Unk0203b934_108 *a0, s32 a1) {
    a0->mUnk_2c = a1;
    if (a1 & 1) {
        func_02003bd4();
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
            func_0208ff8c(0x28);
        } else {
            func_0208ff8c(0x44);
        }
    } else if (a1 & 2) {
        func_02003c00(0x14);
    }
}

s32 func_020deb98(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    struct Unk0215a028 *v3;
    enum { func_020deb98_enum } v4;

    v1 = a0->mUnk_2c;
    v2 = 1;
    if ((v1 & 1) != 0) {
        if (func_02003a6c() == 0) {
            v2 = 0;
        }
    } else if ((v1 & 2) != 0) {
        if (func_02003a34() == 0) {
            v2 = 0;
        }
    } else {
        v3 = data_02159eb4;
        if (v3) {
            v4 = v3->mUnk_bc;
            if (v3->mUnk_b8 == v4) {
                v2 = 0;
            }
        }
    }
    return v2;
}

s32 func_020deb3c(void) {
    s32 v1;

    v1 = -1;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
        if (func_02105560() == 1) {
            v1 = 1;
        }
    } else if (data_02159eb4->mUnk_48b8 == 5) {
        v1 = 0;
    }
    return v1;
}

s32 func_020deb00(void) {
    s32 v1;

    v1 = -1;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
        return v1;
    }
    if ((data_02159e94->mUnk_82.mUnk_02 & 2) != 0) {
        v1 = 0;
    }
    return v1;
}

static inline s32 func_020de854_inline(struct Unk02158ac4 *a0) {
    return a0 ? a0->mUnk_00 : -1;
}
void func_020de854(struct Unk0203b934_108 *a0) {
    s32 v1;
    struct Unk0215a028 *v2;
    struct Unk02158ac4 *v4;
    s32 v6;
    s32 v7;
    void *v8;
    struct Unk0214d750B *v9;
    s32 v10;
    s32 v11;
    struct Unk020cf098 *v12;

    a0->mUnk_38 = 0;
    a0->mUnk_3a = 0;
    v1 = a0->mUnk_46;
    if (v1 > 0) {
        a0->mUnk_46 = v1 - 1;
        if (a0->mUnk_46 <= 0) {
            a0->mUnk_44 = 0;
        }
    }
    v2 = data_02159eb4;
    if (v2 && v2->mUnk_48bc == 3) {
        v7 = func_020a5d54();
        if (v7 >= 0) {
            v8 = func_01ffdb08(v7);
            v12 = func_0202816c(v8);
            v9 = data_0214d750;
            v10 = func_020cfcd4(v12, &v9->mUnk_1c, &v9->mUnk_2c);
            func_02028174(v8);
            if (v10 == -1) {
                if (func_020219c8(v8) != 0) {
                    a0->mUnk_34 = -4;
                    a0->mUnk_38 = a0->mUnk_38 | (1 << v7);
                }
            } else {
                switch (v10) {
                    case 0:
                        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
                            func_020d2c64(2, 0xc1c, 0, (s32(*)()) func_020dfa74, 0);
                        } else {
                            func_020d2c64(2, 0xc1c, 0, (s32(*)()) func_020dfa74, (s32(*)()) 1);
                        }
                        break;
                    case 1:
                        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
                            func_020d2c64(2, 0xc1c, (s32(*)()) 1, (s32(*)()) func_020dfa74, 0);
                        } else {
                            func_020d2c64(2, 0xc1c, (s32(*)()) 1, (s32(*)()) func_020dfa74, (s32(*)()) 1);
                        }
                        break;
                }
            }
        }
    } else if (a0->mUnk_4c(a0) != 0) {
        v4 = data_02158ac4;
        if (func_020de854_inline(v4) != -1) {
            a0->mUnk_34 = func_020de854_inline(v4);
            v6 = data_02158ac4->mUnk_08;
            if (v6 >= 0) {
                a0->mUnk_38 = a0->mUnk_38 | (1 << v6);
            }
        } else if (v4->mUnk_10 != 0) {
            a0->mUnk_34 = -5;
            a0->mUnk_38 = 0xffff;
            a0->mUnk_3a = 1;
            a0->mUnk_44 = a0->mUnk_38;
            a0->mUnk_46 = 0x3c;
        }
    }
    if (a0->mUnk_34 != -1) {
        return;
    }
    v11 = a0->mUnk_48(a0);
    if (v11 < 0) {
        return;
    }
    a0->mUnk_34 = -2;
    a0->mUnk_38 = 0xffff;
    if (a0->mUnk_44 != 0) {
        a0->mUnk_3a = 1;
    } else {
        a0->mUnk_3a = v11;
    }
    a0->mUnk_44 = a0->mUnk_38;
    a0->mUnk_46 = 0x3c;
}

void func_020de73c(struct Unk0203b934_108 *a0) {
    s16 v1;
    s16 v2;
    void *v3;
    s32 v4;
    struct Unk021249c8 *v6;
    s32 v7;

    v1 = 0;
    a0->mUnk_24 = v1;
    do {
        if (func_01ffdb08(v1) != 0 && func_02026fc8() != 0) {
            a0->mUnk_24 = 1;
            return;
        }
        v1++;
    } while (v1 < 3);
    for (v2 = 0; v2 < 3; v2++) {
        v3 = func_01ffdb08(v2);
        if (v3 != 0 && func_02026ff0(v3) != 0) {
            a0->mUnk_24 = 2;
            return;
        }
    }
    v4 = data_02159e94->mUnk_7a;
    v6 = v4 < 0 || data_021555f8->mUnk_20 <= v4 ? 0 : data_021555f8->mUnk_04[v4];
    if (!v6) {
        return;
    }
    v7 = v6->mUnk_8c.mUnk_04;
    if (v7 != 2 && v7 != 3) {
        return;
    }
    a0->mUnk_24 = 2;
}

s32 func_020de734(void) {
    return 0;
}

s32 func_020de630(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = 1;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1 && func_02042618() != 0) {
        v1 = 0;
    }
    v2 = a0->mUnk_7c;
    v3 = 1;
    switch (v2) {
        case 0x30:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x40:
        case 0x41:
        case 0x42:
        case 0x43:
        case 0x44:
        case 0x4b:
        case 0x4e:
        case 0x64:
            v3 = 0;
            break;
    }
    if (v3 != 0) {
        func_02096c3c();
    } else {
        func_02096cf8();
    }
    return v1;
}

s32 func_020de628(void) {
    return 1;
}

s32 func_020de614(struct Unk0203b934_108 *a0) {
    return (a0->mUnk_20 & 1) != 0;
}

s32 func_020de5c8(void) {
    s32 v1;
    struct Unk020e2080 *v2;
    s32 v3;

    v1 = 0;
    v2 = data_02159e74->mUnk_04;
    v3 = v2->mUnk_00 == 6 ? v2->mUnk_04 == 0x803 : 0;
    if (v3 != 0) {
        v1 = 1;
    }
    return v1;
}

static inline void func_020dd924_inline(Vec3 *a0, Vec3 *a1, Vec3 *a2) {
    a0->x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    a0->y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    a0->z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    a1->x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    a1->y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    a1->z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    a2->x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    a2->y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    a2->z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
}

static inline void func_020dd924_inline2(struct Unk020e85f4B *a0, u32 a1, u32 a2) {
    s16 v1;
    s16 v2;

    v1 = a1;
    v2 = a2;
    a0->mUnk_00 = v1 - 0x7f;
    a0->mUnk_02 = 0x5f - v2;
}

void func_020dd924(struct Unk0203b934_108 *a0) {
    struct Unkov005_021639d8B *v1;
    struct Unk020e85f4B *v2;
    struct Unk021549e4 *v3;
    s32 v4;
    s32 v5;
    s16 i;

    v1 = a0->mUnk_1c;
    v2 = a0->mUnk_86B;
    func_020dc074(a0);
    a0->mUnk_70 = 1;
    if ((a0->mUnk_20 & 1) != 0) {
        a0->mUnk_82 = data_0214d624;
    } else {
        func_0200669c(&a0->mUnk_82);
    }
    a0->mUnk_b4 &= ~2;
    if (a0->mUnk_b6 != -1) {
        a0->mUnk_b4 &= ~1;
    }
    a0->mUnk_b6 = -1;
    if ((data_02159e94->mUnk_82.mUnk_02 & 2) != 0) {
        func_020dd924_inline2(v2, a0->mUnk_82.mUnk_00, a0->mUnk_82.mUnk_01);
        a0->mUnk_86B[1] = *v2;
        a0->mUnk_86B[2] = *v2;
        a0->mUnk_94 = 0;
        a0->mUnk_98 = 0;
        a0->mUnk_b4 |= 1;
        a0->mUnk_b8 = 0x78;
        a0->mUnk_bc = 0;
        a0->mUnk_c0 = 0;
    } else if ((data_02159e94->mUnk_82.mUnk_02 & 1) != 0) {
        a0->mUnk_86B[2] = a0->mUnk_86B[1];
        a0->mUnk_86B[1] = a0->mUnk_86B[0];
        func_020dd924_inline2(v2, a0->mUnk_82.mUnk_00, a0->mUnk_82.mUnk_01);
        a0->mUnk_b8 = 0x78;
        a0->mUnk_bc = 0;
        a0->mUnk_c0 = 0;
        a0->mUnk_94 = MUL_FIXED12_ROUNDED_S64(a0->mUnk_86B[0].mUnk_00 - a0->mUnk_86B[2].mUnk_00, 0xb36);
        a0->mUnk_98 = MUL_FIXED12_ROUNDED_S64(a0->mUnk_86B[0].mUnk_02 - a0->mUnk_86B[2].mUnk_02, 0xb36);
    } else {
        if (a0->mUnk_b8 != 0) {
            a0->mUnk_b8--;
        }
        if ((u16) (data_0214d5fc.mUnk_02 & 0xcf3) == 0 && a0->mUnk_34 < 0 && (reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
            if (a0->mUnk_bc < 0xe10) {
                a0->mUnk_bc++;
            }
        } else {
            a0->mUnk_bc = 0;
        }
        if (data_02159e7c->mUnk_00 == 0) {
            if ((u16) (data_0214d5fc.mUnk_02 & 0xcf3) == 0) {
                if (a0->mUnk_c0 < 0x2a30) {
                    a0->mUnk_c0++;
                }
            } else {
                a0->mUnk_c0 = 0;
            }
        }
    }
    v3 = (struct Unk021549e4 *) data_02158ac4->mUnk_0c;
    a0->mUnk_c4 = 0;
    if (func_02096ff4(v3) != 0) {
        a0->mUnk_c4 |= 1;
    }
    if (func_02096ffc(v3) != 0) {
        a0->mUnk_c4 |= 2;
    }
    if ((a0->mUnk_20 & 2) != 0 && a0->mUnk_2e == 1) {
        a0->mUnk_34 = -1;
        if (a0->mUnk_3c != -1) {
            v4 = 0;
            if (a0->mUnk_3c == -4) {
                if (func_020219c8(func_01ffdb08(func_020a5d54())) != 0) {
                    a0->mUnk_34 = a0->mUnk_3c;
                    a0->mUnk_3a = a0->mUnk_42;
                    a0->mUnk_38 = a0->mUnk_40;
                    v4 = 1;
                }
            } else {
                a0->mUnk_34 = a0->mUnk_3c;
                a0->mUnk_3a = a0->mUnk_42;
                a0->mUnk_38 = a0->mUnk_40;
                v4 = 1;
            }
            if (v4 != 0) {
                a0->mUnk_3c = -1;
                a0->mUnk_42 = 0;
                a0->mUnk_40 = 0;
            }
        } else {
            func_020de854(a0);
        }
    }
    if (a0->mUnk_130 >= 0) {
        a0->mUnk_130--;
        if (a0->mUnk_130 == 0) {
            a0->mUnk_130 = -3;
            a0->mUnk_138 = 2;
        }
    }
    if (a0->mUnk_134 >= 0) {
        a0->mUnk_134--;
        if (a0->mUnk_134 == 0) {
            a0->mUnk_134 = -3;
        }
    }
    if (a0->mUnk_74 > 0) {
        a0->mUnk_74--;
    }
    switch (a0->mUnk_26) {
        case 1:
            func_020e9868(a0);
            break;
        case 2:
            func_020e9b70(a0);
            break;
        case 4:
            func_020dfb3c(a0);
            break;
        case 5:
            func_020dfe10(a0);
            break;
        case 6:
            func_020e0418(a0);
            break;
        case 0xb:
            func_020ec8f8(a0);
            break;
        case 0xc:
            func_020e8424(a0);
            break;
        case 0xd:
            func_020e8324(a0);
            break;
        case 0xe:
            func_020e81fc(a0);
            break;
        case 0xf:
            func_020e814c(a0);
            break;
        case 7:
            func_020e42f4(a0);
            break;
        case 8:
            func_020e4110(a0);
            break;
        case 9:
            func_020e9a9c(a0);
            break;
        case 0xa:
            func_020e99ac(a0);
            break;
        case 0x10:
            func_020e9558(a0);
            break;
        case 0x11:
            func_020e93dc(a0);
            break;
        case 0x12:
            func_020eaf70(a0);
            break;
        case 0x13:
            func_020eaef0(a0);
            break;
        case 0x14:
            func_020eae70(a0);
            break;
        case 0x15:
            func_020eaac4(a0);
            break;
        case 0x16:
            func_020ea99c(a0);
            break;
        case 0x17:
            func_020ea908(a0);
            break;
        case 0x18:
            func_020ea630(a0);
            break;
        case 0x19:
            func_020ea53c(a0);
            break;
        case 0x1a:
            func_020e0cd8(a0);
            break;
        case 0x1b:
            func_020e6378(a0);
            break;
        case 0x1c:
            func_020e600c(a0);
            break;
        case 0x1d:
            func_020e6320(a0);
            break;
        case 0x1e:
            func_020ec89c(a0);
            break;
        case 0x1f:
            func_020ec7ec(a0);
            break;
        case 0x20:
            func_020ec844(a0);
            break;
        case 0x21:
            func_020e2220(a0);
            break;
        case 3:
            func_020e2a94(a0);
            break;
        case 0x22:
            func_020e4d04(a0);
            break;
        case 0x26:
            func_020e5300(a0);
            break;
        case 0x27:
            func_020e5188(a0);
            break;
        case 0x28:
            func_020e5eb4(a0);
            break;
        case 0x29:
            func_020e5dec(a0);
            break;
        case 0x2a:
            func_020e5be4(a0);
            break;
        case 0x2b:
            func_020e5b50(a0);
            break;
        case 0x2c:
            func_020e8c40(a0);
            break;
        case 0x23:
            func_020e88d4(a0);
            break;
        case 0x24:
            func_020e86b4(a0);
            break;
        case 0:
        case 0x25:
        case 0x2d:
            break;
    }
    if ((a0->mUnk_20 & 8) != 0) {
        func_020de73c(a0);
    }
    if (a0->mUnk_70 != 0) {
        Vec3 b4;
        Vec3 b16;
        Vec3 b28;
        Vec3 b40;
        Vec3 b52;
        Vec3 b64;
        Vec3 b76;
        Vec3 b88;
        Vec3 b100;
        Vec3 b112;
        Vec3 b124;
        Vec3 b136;
        Vec3 b148;
        Vec3 b160;
        struct Unk0200cf88 *b172[3];

        func_020dd924_inline(&b4, &b16, &b28);
        a0->mUnk_a8 = a0->mUnk_9c;
        v5 = MUL_FIXED12_ROUNDED_S64(MUL_FIXED12_ROUNDED_S64(func_01ff8958(v1->mUnk_6c, v1->mUnk_6e), 0x6018), 0x2b);
        func_01ff832c(-0x6018, &b28, &a0->mUnk_1c->mUnk_30, &a0->mUnk_9c);
        b52 = a0->mUnk_9c;
        b40 = b52;
        func_01ff832c(v5 * v2->mUnk_00, &b4, &a0->mUnk_9c, &a0->mUnk_9c);
        func_01ff832c(v5 * v2->mUnk_02, &b16, &a0->mUnk_9c, &a0->mUnk_9c);
        func_020a5c2c(&b136);
        if (a0->mUnk_cc != -1) {
            u16 v6;
            s32 v7;

            v6 = FX_Atan2Idx(-b136.x, -b136.z);
            b148.x = data_02124e64[(v6 >> 4) * 2];
            b148.y = 0;
            b148.z = data_02124e64[(v6 >> 4) * 2 + 1];
            b160.x = -b148.z;
            b160.y = 0;
            b160.z = b148.x;
            v7 = 0x2008 - data_02159e78->mUnk_0c;
            b100.x = MUL_FIXED12_ROUNDED_S64(b148.x, v7);
            b100.y = MUL_FIXED12_ROUNDED_S64(b148.y, v7);
            b100.z = MUL_FIXED12_ROUNDED_S64(b148.z, v7);
            func_020dc53c((struct Unk020dc250 *) a0, &b64, &b100);
            func_01ff832c(v5 * -0x7f, &b160, &b40, &b40);
            func_01ff832c(v5 * 0x80, &b160, &b52, &b52);
            func_0200b634(&b76, &b136, &b40, &b100, &b148);
            func_0200b634(&b88, &b136, &b52, &b100, &b148);
            for (i = 0; i < 3; i++) {
                a0->mUnk_d0[i] = b64;
            }
            for (i = 0; i < 3; i++) {
                if (a0->mUnk_c6[i] != -1) {
                    b172[a0->mUnk_c6[i]] = func_01ffdb08(i);
                }
            }
            switch (a0->mUnk_cc) {
                case 1:
                    func_01ff832c(-func_02027528((struct Unk02027528 *) b172[0]), &b160, &b64, &a0->mUnk_d0[0]);
                    func_01ff832c(func_02027528((struct Unk02027528 *) b172[1]), &b160, &b64, &a0->mUnk_d0[1]);
                    break;
                case 2: {
                    struct Unk0200cf88 *v8 = b172[1];

                    func_01ff832c(
                        -(func_02027528((struct Unk02027528 *) b172[0]) + func_02027528((struct Unk02027528 *) v8)),
                        &b160, &b64, &a0->mUnk_d0[0]);
                    func_01ff832c(func_02027528((struct Unk02027528 *) b172[2]) +
                                      func_02027528((struct Unk02027528 *) v8),
                                  &b160, &b64, &a0->mUnk_d0[2]);
                    break;
                }
            }
            func_01ff832c(-func_02027528((struct Unk02027528 *) b172[0]), &b160, &a0->mUnk_d0[0], &b112);
            func_01ff832c(func_02027528((struct Unk02027528 *) b172[a0->mUnk_cc]), &b160, &a0->mUnk_d0[a0->mUnk_cc],
                          &b124);
            b112.x -= b76.x;
            b112.z -= b76.z;
            b124.x -= b88.x;
            b124.z -= b88.z;
            if (MUL_FIXED12_ROUNDED_S64(b112.x, b160.x) + MUL_FIXED12_ROUNDED_S64(b112.z, b160.z) < 0) {
                for (i = 0; i <= a0->mUnk_cc; i++) {
                    a0->mUnk_d0[i].x -= b112.x;
                    a0->mUnk_d0[i].z -= b112.z;
                }
            }
            if (MUL_FIXED12_ROUNDED_S64(b124.x, b160.x) + MUL_FIXED12_ROUNDED_S64(b124.z, b160.z) > 0) {
                for (i = 0; i <= a0->mUnk_cc; i++) {
                    a0->mUnk_d0[i].x -= b124.x;
                    a0->mUnk_d0[i].z -= b124.z;
                }
            }
        }
        if (a0->mUnk_b8 != 0) {
            a0->mUnk_f4 = b64;
        } else {
            a0->mUnk_f4 = a0->mUnk_1c->mUnk_30;
        }
    }
    {
        Vec3 b184;

        VEC_Subtract(&a0->mUnk_9c, &a0->mUnk_a8, &b184);
        func_02112bb8(&a0->mUnk_50, (struct Unk0206ab00 *) &b184, 0, a0->mUnk_34 != -1, 0);
    }
    a0->mUnk_10e = -1;
    a0->mUnk_110 = -1;
}

struct Unk021249c8 *func_020dcbf0(void *a0, s32 a1) {
    struct Unk0203b934_108 *v1;
    s16 i;
    s16 j;
    struct Unk021482b8 *v4;
    s32 v5;
    s32 v6;
    u32 v2;

    v1 = func_020038a8(a0, 0x144);
    func_020ca530((struct Unk020ca530 *) v1, 0xff);
    func_020ca4b0((struct Unk021249c8 *) v1, func_020dd924);
    v1->mUnk_1c = (struct Unkov005_021639d8B *) func_020a5fcc();
    v1->mUnk_20 = 0;
    v1->mUnk_24 = 0;
    v1->mUnk_26 = 2;
    v1->mUnk_28 = 0;
    v1->mUnk_2a = 0;
    v1->mUnk_2c = 0;
    v1->mUnk_2e = 0;
    v1->mUnk_30 = 0;
    v1->mUnk_34 = -1;
    v1->mUnk_3a = 0;
    v1->mUnk_38 = 0;
    v1->mUnk_3c = -1;
    v1->mUnk_42 = 0;
    v1->mUnk_40 = 0;
    v1->mUnk_44 = 0;
    v1->mUnk_46 = 0;
    v1->mUnk_48 = func_020deb3c;
    v1->mUnk_4c = func_020de734;
    v1->mUnk_50 = 0;
    v1->mUnk_54 = 0;
    v1->mUnk_56 = 0;
    v1->mUnk_58 = -2;
    v1->mUnk_5a = 0;
    v1->mUnk_5c = 0;
    v1->mUnk_5e = 0;
    v1->mUnk_60 = 0;
    v1->mUnk_64 = 0;
    v1->mUnk_66 = 0;
    v1->mUnk_68 = -1;
    v1->mUnk_6a = 0;
    v1->mUnk_70 = 1;
    v1->mUnk_6c = -1;
    v1->mUnk_74 = 0;
    v1->mUnk_76 = 0;
    v1->mUnk_78 = 0;
    v1->mUnk_7a = 0;
    v1->mUnk_7c = -1;
    v1->mUnk_7e = -1;
    v1->mUnk_80 = 0;
    func_0200669c(&v1->mUnk_82);
    v1->mUnk_b4 = 0;
    v1->mUnk_b6 = -1;
    v1->mUnk_b8 = 0;
    v1->mUnk_bc = 0;
    for (i = 0; i < 3; i++) {
        v1->mUnk_86B[i].mUnk_00 = 0;
        v1->mUnk_86B[i].mUnk_02 = 0;
    }
    v1->mUnk_94 = 0;
    v1->mUnk_98 = 0;
    v1->mUnk_c4 = 0;
    v1->mUnk_9c.x = 0;
    v1->mUnk_9c.y = 0;
    v1->mUnk_9c.z = 0;
    v1->mUnk_a8.x = 0;
    v1->mUnk_a8.y = 0;
    v1->mUnk_a8.z = 0;
    for (j = 0; j < 3; j++) {
        v1->mUnk_c6[j] = -1;
        v1->mUnk_d0[j].x = 0;
        v1->mUnk_d0[j].y = 0;
        v1->mUnk_d0[j].z = 0;
    }
    v1->mUnk_cc = -1;
    v1->mUnk_f4.x = 0;
    v1->mUnk_f4.y = 0;
    v1->mUnk_f4.z = 0;
    v1->mUnk_100 = 0;
    v1->mUnk_102 = 0;
    v1->mUnk_104.mUnk_00 = -1;
    v1->mUnk_104.mUnk_02 = -1;
    v1->mUnk_108 = 0;
    v1->mUnk_10a = 3;
    v1->mUnk_10c = 0;
    v1->mUnk_10e = -1;
    v1->mUnk_110 = -1;
    v1->mUnk_112 = -1;
    v1->mUnk_114 = -1;
    v1->mUnk_116 = 0;
    v1->mUnk_118 = -1;
    v1->mUnk_11a = 0;
    v1->mUnk_11c = -1;
    v1->mUnk_11e = -1;
    v2 = func_020d049c(0)->mUnk_72;
    if (func_020ce710() < 1 && v2 >= 3 && v2 <= 4) {
        v1->mUnk_120 = 0x708;
        v1->mUnk_122 = 0x2a30;
    } else {
        v1->mUnk_120 = -1;
        v1->mUnk_122 = -1;
    }
    v1->mUnk_124 = 0;
    v1->mUnk_128.mUnk_00 = 0xffff;
    v1->mUnk_128.mUnk_02 = 0;
    v1->mUnk_128.mUnk_04 = -1;
    v1->mUnk_130 = -1;
    v1->mUnk_134 = -1;
    v1->mUnk_138 = 0;
    v1->mUnk_13c = 0;
    v1->mUnk_140 = 0;
    switch (data_02159e7c->mUnk_00) {
        case 0:
            v1->mUnk_20 |= 1;
            v1->mUnk_20 |= 8;
            v1->mUnk_20 |= 2;
            v1->mUnk_4c = func_020de630;
            if (data_02144478 != 0) {
                v1->mUnk_26 = 1;
                func_020f9c6c();
            } else {
                switch (data_02159e7c->mUnk_0c) {
                    case 12:
                        v4 = func_020ff59c(0, data_02159e7c->mUnk_18);
                        v1->mUnk_26 = 5;
                        func_020f8928(v4->mUnk_00.mUnk_04, data_02159e7c->mUnk_18);
                        break;
                    case 4:
                    case 5:
                        if (func_020d8e58() >= 0) {
                            v1->mUnk_26 = 2;
                            func_020f8a7c();
                        } else {
                            v4 = func_020ff59c(0, data_02159e7c->mUnk_18);
                            v1->mUnk_26 = 5;
                            func_020f8928(v4->mUnk_00.mUnk_04, data_02159e7c->mUnk_18);
                        }
                        break;
                    case 8:
                    case 9:
                        v1->mUnk_26 = 7;
                        reg_GX_POWCNT |= 0x8000;
                        func_020f8a08();
                        func_020f9aec();
                        break;
                    case 10:
                    case 11:
                        if (data_02159e7c->mUnk_12 != 0) {
                            v1->mUnk_26 = 2;
                            func_020f8a7c();
                        } else {
                            v1->mUnk_26 = 7;
                            reg_GX_POWCNT |= 0x8000;
                            func_020f8a08();
                            func_020f9aec();
                        }
                        break;
                    case 7:
                        if (func_020ced04() != 0) {
                            v1->mUnk_26 = 2;
                            func_020f8a7c();
                        } else {
                            v1->mUnk_26 = 7;
                            reg_GX_POWCNT |= 0x8000;
                            func_020f8a08();
                            func_020f9aec();
                        }
                        break;
                    case 0:
                    case 1:
                    case 2:
                        if (func_020d8e58() >= 0) {
                            v1->mUnk_26 = 2;
                            func_020f8a7c();
                        } else {
                            v1->mUnk_26 = 8;
                            reg_GX_POWCNT |= 0x8000;
                            func_020f89d4();
                            func_020f9aec();
                        }
                        break;
                    case 3:
                    case 6:
                        if (func_020d8e58() >= 0) {
                            v1->mUnk_26 = 2;
                            func_020f8a7c();
                        } else {
                            v1->mUnk_26 = 4;
                            reg_GX_POWCNT |= 0x8000;
                            func_020f8a40();
                            func_020f9aec();
                        }
                        break;
                    default:
                        v1->mUnk_26 = 2;
                        func_020f8a7c();
                        break;
                }
            }
            switch (data_02159e7c->mUnk_0c) {
                case 3:
                    if (func_020d8e58() >= 0) {
                        v1->mUnk_128.mUnk_00 = 2;
                        v1->mUnk_128.mUnk_02 = 0;
                        v1->mUnk_128.mUnk_04 = 0xd51;
                    }
                    break;
                case 0:
                case 1:
                case 2:
                    if (func_020d8e58() >= 0) {
                        v1->mUnk_128.mUnk_00 = 2;
                        v1->mUnk_128.mUnk_02 = 0;
                        v1->mUnk_128.mUnk_04 = 0xc82;
                    }
                    break;
                case 4:
                case 5:
                    if (func_020d8e58() >= 0) {
                        if (data_02159e7c->mUnk_14 >= 0x2329) {
                            v1->mUnk_128.mUnk_00 = 2;
                            v1->mUnk_128.mUnk_02 = 0;
                            v1->mUnk_128.mUnk_04 = 0xdb6;
                        } else if (data_02159e7c->mUnk_14 >= 0x1771) {
                            v1->mUnk_128.mUnk_00 = 2;
                            v1->mUnk_128.mUnk_02 = 0;
                            v1->mUnk_128.mUnk_04 = 0xdb7;
                        } else if (data_02159e7c->mUnk_14 >= 0xbb9) {
                            v1->mUnk_128.mUnk_00 = 2;
                            v1->mUnk_128.mUnk_02 = 0;
                            v1->mUnk_128.mUnk_04 = 0xdb8;
                        } else if (data_02159e7c->mUnk_14 >= 1) {
                            v1->mUnk_128.mUnk_00 = 2;
                            v1->mUnk_128.mUnk_02 = 0;
                            v1->mUnk_128.mUnk_04 = 0xdb9;
                        }
                    }
                    break;
                case 6:
                    if (func_020d8e58() >= 0 && data_02159e7c->mUnk_16 == 1) {
                        v1->mUnk_128.mUnk_00 = 2;
                        v1->mUnk_128.mUnk_02 = 0;
                        v1->mUnk_128.mUnk_04 = 0xd21;
                    }
                    break;
                case -1:
                    if (data_02159e98 != 0) {
                        v1->mUnk_128.mUnk_00 = 2;
                        v1->mUnk_128.mUnk_02 = 0;
                        v1->mUnk_128.mUnk_04 = 0xc84;
                        data_02159e98 = 0;
                    }
                    break;
            }
            break;
        case 11:
            v1->mUnk_20 |= 1;
            v1->mUnk_20 |= 8;
            v1->mUnk_20 |= 2;
            v1->mUnk_4c = func_020de630;
            v1->mUnk_26 = 2;
            v1->mUnk_130 = -2;
            if (func_020e8bd4() == 0) {
                v1->mUnk_128.mUnk_00 = 2;
                v1->mUnk_128.mUnk_02 = 0;
                v1->mUnk_128.mUnk_04 = 0xcf8;
            } else {
                func_02042834((s8) data_02159e7c->mUnk_1c);
            }
            v5 = data_02159e74->mUnk_38 ? data_02159e74->mUnk_38->mUnk_04 : 0;
            if (v5 != 0) {
                v1->mUnk_138 = 1;
            }
            break;
        case 10:
            v1->mUnk_20 |= 1;
            v1->mUnk_20 |= 8;
            v1->mUnk_20 |= 2;
            v1->mUnk_4c = func_020de630;
            v1->mUnk_134 = -2;
            v1->mUnk_26 = 2;
            v1->mUnk_128.mUnk_00 = 2;
            v1->mUnk_128.mUnk_02 = 0;
            v1->mUnk_128.mUnk_04 = 0xd4f;
            break;
        case 18:
            v1->mUnk_20 |= 1;
            v1->mUnk_20 |= 8;
            v1->mUnk_20 |= 2;
            v1->mUnk_4c = func_020de630;
            v1->mUnk_26 = 2;
            v1->mUnk_128.mUnk_00 = 2;
            v1->mUnk_128.mUnk_02 = 0;
            v1->mUnk_128.mUnk_04 = 0xc8a;
            break;
        case 17:
            v1->mUnk_20 |= 1;
            v1->mUnk_20 |= 8;
            v1->mUnk_20 |= 2;
            v1->mUnk_4c = func_020de628;
            v1->mUnk_26 = 18;
            switch (data_02159e7c->mUnk_1a) {
                case 2:
                    v1->mUnk_118 = 3;
                    v1->mUnk_11c = data_02159e7c->mUnk_0e;
                    if (func_020d049c(v1->mUnk_11c)->mUnk_78[0] != 0) {
                        v1->mUnk_128.mUnk_00 = 2;
                        v1->mUnk_128.mUnk_02 = 0;
                        v1->mUnk_128.mUnk_04 = 0xc45;
                    } else {
                        v1->mUnk_128.mUnk_00 = 2;
                        v1->mUnk_128.mUnk_02 = 0;
                        v1->mUnk_128.mUnk_04 = 0xc30;
                    }
                    break;
                case 3:
                    v1->mUnk_118 = 16;
                    v1->mUnk_11c = data_02159e7c->mUnk_0e;
                    v1->mUnk_128.mUnk_00 = 2;
                    v1->mUnk_128.mUnk_02 = 0;
                    v1->mUnk_128.mUnk_04 = 0xc4e;
                    break;
            }
            break;
        case 12:
            v1->mUnk_4c = func_020de628;
            v1->mUnk_26 = 44;
            reg_GX_POWCNT &= ~0x8000;
            break;
        case 15:
            v1->mUnk_20 |= 1;
            v1->mUnk_26 = 2;
            break;
        case 2:
            v1->mUnk_24 = 0;
            v1->mUnk_26 = 33;
            break;
        case 1:
            v1->mUnk_20 |= 0x10;
            v1->mUnk_24 = 2;
            func_020e0dfc(v1);
            v1->mUnk_48 = func_020deb00;
            v1->mUnk_4c = func_020de614;
            break;
        case 3:
            v1->mUnk_24 = 0;
            v1->mUnk_48 = func_020deb00;
            reg_GX_POWCNT &= ~0x8000;
            if (data_02159e74->mUnk_00 != 0) {
                v1->mUnk_26 = 27;
            } else {
                v1->mUnk_26 = 28;
                v1->mUnk_134 = -2;
                func_ov006_02162a30(1);
                v1->mUnk_128.mUnk_00 = 6;
                v1->mUnk_128.mUnk_02 = 1;
                v1->mUnk_128.mUnk_04 = 0x1edc;
            }
            break;
        case 4:
            v1->mUnk_20 |= 2;
            v1->mUnk_24 = 0;
            v1->mUnk_26 = 30;
            v1->mUnk_48 = func_020deb00;
            v1->mUnk_4c = func_020de5c8;
            reg_GX_POWCNT &= ~0x8000;
            break;
        l1:
            if (a1 != 0) {
                break;
            }
            break;
        case 0x8003:
            v1->mUnk_24 = 2;
            v1->mUnk_26 = 45;
            reg_GX_POWCNT &= ~0x8000;
            goto l1;
        case 7:
            v1->mUnk_24 = 0;
            v1->mUnk_26 = 34;
            v6 = 0;
            if (data_02159e74->mUnk_38 != 0 && data_02159e74->mUnk_38->mUnk_08 != -1) {
                v6 = 1;
            }
            if (v6 != 0) {
                v1->mUnk_7c = 113;
                if (v1->mUnk_7c != -1) {
                    if (v1->mUnk_76 == 0) {
                        v1->mUnk_76 = 1;
                    } else {
                        func_020dc1e8(v1);
                    }
                }
            }
            break;
        case 6:
            v1->mUnk_24 = 0;
            v1->mUnk_26 = 35;
            break;
        case 8:
            v1->mUnk_20 |= 1;
            v1->mUnk_24 = 0;
            v1->mUnk_26 = 38;
            v1->mUnk_7c = 110;
            if (v1->mUnk_7c != -1) {
                if (v1->mUnk_76 == 0) {
                    v1->mUnk_76 = 1;
                } else {
                    func_020dc1e8(v1);
                }
            }
            reg_GX_POWCNT &= ~0x8000;
            break;
        case 16:
            v1->mUnk_20 |= 1;
            v1->mUnk_24 = 2;
            v1->mUnk_26 = 39;
            v1->mUnk_7c = data_02159e7c->mUnk_10;
            if (v1->mUnk_7c != -1) {
                if (v1->mUnk_76 == 0) {
                    v1->mUnk_76 = 1;
                } else {
                    func_020dc1e8(v1);
                }
            }
            reg_GX_POWCNT &= ~0x8000;
            break;
        case 9:
            v1->mUnk_20 |= 8;
            v1->mUnk_4c = func_020de628;
            v1->mUnk_24 = 0;
            if (data_02159ea8->mUnk_00 != 0) {
                v1->mUnk_26 = 40;
                func_020d2c64(7, 0x1f41, 0, 0, (s32(*)()) 1);
            } else {
                v1->mUnk_26 = 42;
                reg_GX_POWCNT &= ~0x8000;
            }
            break;
        case 13:
            v1->mUnk_24 = 0;
            v1->mUnk_26 = 45;
            break;
        case 14:
            v1->mUnk_24 = 0;
            v1->mUnk_26 = 45;
            break;
        case 0x8005:
            v1->mUnk_24 = 0;
            v1->mUnk_26 = 45;
            break;
        case 0xc000:
            v1->mUnk_26 = 45;
            break;
        case 0xc002:
            v1->mUnk_26 = 45;
            break;
    }
    data_02159e94 = v1;
    func_020066f0(9, func_020dfaf8);
    return (struct Unk021249c8 *) v1;
}

s32 data_02159e98;

struct Unk0203b934_108 **func_020dcbdc(void) {
    data_02159e94 = 0;
    return &data_02159e94;
}

struct Unk020ff4d4Y *func_020dcbd0(s32 a0) {
    return func_020cf4e4(a0);
}

struct Unk0203b934_108 *data_02159e94;

void func_020dcb40(struct Unk0203b934_108 *a0) {
    struct Unk020dcb40 *v1;
    s32 v2;

    v1 = &a0->mUnk_128;
    v2 = a0->mUnk_128.mUnk_00;
    if (v2 == 0xffff) {
        return;
    }
    if (v1->mUnk_02 != 0) {
        func_020d2c64(v2, v1->mUnk_04, 0, (s32(*)()) func_020df8dc, (s32(*)()) 1);
    } else {
        func_020d2c64(v2, v1->mUnk_04, 0, (s32(*)()) func_020df8dc, 0);
    }
    v1->mUnk_00 = 0xffff;
    v1->mUnk_02 = 0;
    v1->mUnk_04 = -1;
}

s32 func_020dcaec(void) {
    s32 v1;
    s16 v2;
    void *v3;

    v1 = 0;
    for (v2 = 0; v2 < 3; v2++) {
        v3 = func_01ffdb08(v2);
        if (v3 != 0 && func_02033ed0(v3) == 0) {
            v1 = 1;
            break;
        }
    }
    return v1;
}

void func_020dca0c(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_120;
    if (v1 < 0) {
        return;
    }
    if (data_02159e64->mUnk_6c != 0) {
        return;
    }
    if (v1 > 0) {
        a0->mUnk_120 = v1 - 1;
    }
    if (a0->mUnk_120 != 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
        func_020d2c64(2, 0xc44, 0, (s32(*)()) func_020df9f4, 0);
    } else {
        func_020d2c64(2, 0xc44, 0, (s32(*)()) func_020df9f4, (s32(*)()) 1);
    }
    a0->mUnk_120 = 0x708;
}

s32 func_020dc9d0(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mUnk_c0 >= 0x2a30) {
        a0->mUnk_2e = 2;
        a0->mUnk_30 = v1;
        a0->mUnk_100 = 7;
        v1 = 1;
    }
    return v1;
}

static inline struct Unk021249c8 *func_020dc900_inline(s32 a0) {
    return a0 < 0 || data_021555f8->mUnk_20 <= a0 ? 0 : data_021555f8->mUnk_04[a0];
}

s32 func_020dc900(void) {
    struct Unk0203b934_108 *v1;
    s32 v2;
    struct Unk02159e78B *v3;
    s32 v4;
    struct Unk021249c8 *v6;
    s32 v7;
    Vec3 b0;
    enum { func_020dc900_enum } v8;

    v1 = data_02159e94;
    if (v1->mUnk_58 == -2) {
        v2 = v1->mUnk_7a;
        v3 = data_02159e78;
        v4 = v3->mUnk_0c;
        v8 = func_020dc900_enum;
        v6 = func_020dc900_inline(v2);
        if (!v6) {
            return v8;
        }
        if (v6->mUnk_8c.mUnk_04 == 3) {
            return v8;
        }
        b0 = v6->mUnk_bc;
        v7 = v4 + v3->mUnk_10 - b0.z;
        if (v7 < 0) {
            v7 = 0;
        }
        return v7;
    }
    return v1->mUnk_60;
}

s32 func_020dc7dc(s32 a0, s32 *a1, s32 *a2) {
    struct Unk02159e78B *v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    struct Unk021249c8 *v7;
    s32 v8;
    s32 v9;
    Vec3 b0;

    v1 = data_02159e78;
    v2 = data_02159e94->mUnk_7a;
    v3 = 0;
    v4 = 0;
    v5 = v1->mUnk_0c;
    if (v2 < 0 || data_021555f8->mUnk_20 <= v2) {
        v7 = 0;
    } else {
        v7 = data_021555f8->mUnk_04[v2];
    }
    if (v7 && v7->mUnk_8c.mUnk_04 != 3) {
        b0 = v7->mUnk_bc;
        v4 = v5 + v1->mUnk_10 - b0.z;
        if (v4 < 0) {
            v4 = 0;
        }
    }
    *a2 = v4;
    if (v4 >= 0x5a000) {
        v8 = 5;
    } else if (v4 >= 0x46000) {
        v8 = 4;
    } else if (v4 >= 0x32000) {
        v8 = 3;
    } else if (v4 >= 0x1e000) {
        v8 = 2;
    } else if (v4 >= 0xa000) {
        v8 = 1;
    } else {
        v8 = 0;
    }
    if (v8 > 0) {
        v9 = 0;
        if (a0 >= 2) {
            v9 = 1;
        }
        v3 = v9 + ((v8 - 1 << 1) + 1);
    }
    *a1 = v8;
    return v3;
}
