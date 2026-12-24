#include "code_020362a8.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_02025254.h"
#include "code_02026bfc.h"
#include "code_0200cb28.h"
#include "code_020681f8.h"
#include "main/code_02037130.h"
#include "ov003/code_021947a4.h"
#include "itcm/code_01ff8058.h"

// non-matching: size: 8 bytes smaller (0xbc vs 0xc4); 34 words differ (first +0x8)
void func_02036b54(struct Unk020258ac *a0, s32 a1) {
    struct Unk02027f7c *v1;
    s16 v2;
    s32 v3;
    struct Unk02036b54Z *v4;
    struct Unk02036b54 *v5;
    struct Unk02027f7c *v6;
    s32 v7;
    struct Unk02036b54Z b0;

    v1 = 0;
    v2 = 0;
    v3 = 0x10000000;
    v4 = &b0;
    v5 = &a0->mUnk_2a0;
    do {
        if (v2 != a0->mUnk_88) {
            v6 = v2 < 0 || v2 >= 3 ? 0 : data_0214da84->mUnk_54[v2];
            if (v6) {
                v4->mUnk_00 = v6->mUnk_2a0;
                v7 = func_02009bc0((struct Unk02009bc0 *) v5, (struct Unk020285d8B *) v4);
                if (v7 < v3) {
                    v3 = v7;
                    v1 = v6;
                }
            }
        }
        v2++;
    } while (v2 < 3);
    a0->mUnk_89 = v1 ? v1->mUnk_88 : -1;
}

void func_0203688c(void *a0, struct Unk021399dc *a1, struct Unk021399dc *a2) {
    struct Unk02027f7c *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = a0;
    v2 = func_02009bc0((struct Unk02009bc0 *) a1, (struct Unk020285d8B *) &v1->mUnk_2a0);
    v3 = (s32) (((s64) data_02159e78->mUnk_0c * data_02159e78->mUnk_0c + 0x800) >> 12);
    if (v1->mUnk_464 == 0) {
        v4 = (s32) (((s64) data_02159e78->mUnk_0c * 0xcd0 + 0x800) >> 12);
        v1->mUnk_26c.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = (s32) (((s64) a2->mUnk_00.mUnk_00.mUnk_00 * v4 + 0x800) >> 12);
        v1->mUnk_26c.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = ((Vec3 *) a1)->y;
        v1->mUnk_26c.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = (s32) (((s64) a2->mUnk_00.mUnk_00.mUnk_08 * v4 + 0x800) >> 12);
        if (v1->mUnk_468) {
            v1->mUnk_26c.mUnk_00.mUnk_00.mUnk_00.mUnk_00 =
                (s32) (((s64) v1->mUnk_26c.mUnk_00.mUnk_00.mUnk_00.mUnk_00 * -0x1806 + 0x800) >> 12);
            v1->mUnk_26c.mUnk_00.mUnk_00.mUnk_00.mUnk_08 =
                (s32) (((s64) v1->mUnk_26c.mUnk_00.mUnk_00.mUnk_00.mUnk_08 * -0x1806 + 0x800) >> 12);
        }
        if (func_02009bc0((struct Unk02009bc0 *) &v1->mUnk_26c, (struct Unk020285d8B *) a1) <
            (s32) (((s64) v3 * 0x401 + 0x800) >> 12)) {
            v1->mUnk_468 = 1 - v1->mUnk_468;
        }
        VEC_Add((Vec3 *) &v1->mUnk_2a0, (Vec3 *) &v1->mUnk_1a4, (Vec3 *) &v1->mUnk_278);
        func_02037130(a0, 0x312);
        if (v2 > (s32) (((s64) v3 * 0x7d9 + 0x800) >> 12)) {
            v1->mUnk_464 = 1;
            v1->mUnk_152 = 0;
            v1->mUnk_240 = 0;
            v1->mUnk_244 = 0x111;
            v1->mUnk_24c = 0x99c;
        }
        return;
    }
    v1->mUnk_278 = *(struct Unk021399dc *) a1;
    v1->mUnk_26c = v1->mUnk_2a0;
    func_02037130(a0, 0x312);
    if (v2 < (s32) (((s64) v3 * 0x5c4 + 0x800) >> 12)) {
        v1->mUnk_464 = 0;
        if (v1->mUnk_148 >= 0x11 && v1->mUnk_148 <= 0x16) {
            v1->mUnk_152 = v1->mUnk_148;
            data_02139cb4[v1->mUnk_148 - 0x11](a0);
        }
    }
}

s32 func_02036874(s32 a0, void *a1) {
    return func_02009bc0(a1, (struct Unk020285d8B *) (a0 + 0x2e8));
}

// non-matching: size: 8 bytes larger (0x114 vs 0x10c); 10 words differ (first +0xc)
s32 func_02036768(struct Unk02027f7c *a0, struct Unk02036768 *a1, struct Unk02036768B *a2, struct Unk02036768B *a3,
                  s16 *a4) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk02036768Z *v4;
    s32 v5;
    struct Unk02027f7c *v6;
    struct Unk02036768Y *v7;
    struct Unk02036768Z b0;
    struct Unk02036768Y b12;

    v1 = a1->mUnk_90;
    v2 = v1 != 1 ? v1 != 4 ? v1 != 5 ? 0 : 2 : 2 : 1;
    *a4 = v2;
    v3 = *a4;
    switch (v3) {
        case 1:
            v4 = &b0;
            v4->mUnk_00 = a1->mUnk_b0;
            func_01ff832c(0xfe00, (Vec3 *) v4, (Vec3 *) a2, (Vec3 *) a3);
            break;
        case 2:
            v5 = a1->mUnk_98;
            v6 = v5 < 0 || v5 >= 3 ? 0 : data_0214da84->mUnk_54[v5];
            if (v6 && v6 != a0) {
                v7 = &b12;
                v7->mUnk_00 = v6->mUnk_260;
                func_01ff832c(0xfe00, (Vec3 *) v7, (Vec3 *) a2, (Vec3 *) a3);
            }
            break;
        default:
            a3->mUnk_00 = a2->mUnk_00;
            break;
    }
    return func_02009bc0((struct Unk02009bc0 *) a3, (struct Unk020285d8B *) (&a0->mUnk_2e8));
}

// non-matching: size, frame: 8 bytes smaller (0x2e4 vs 0x2ec); 39 words differ (first +0x4)
void func_0203647c(struct Unk0203647c *a0) {
    struct Unk0203647cZ *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk0203647cZ b0;
    u8 b48[12];
    struct Unk0203647cY b60;

    VEC_Subtract((Vec3 *) a0->mUnk_3b4, (Vec3 *) a0->mUnk_2a0, (Vec3 *) b48);
    func_020271d8((s32) a0, &b0, 0xc);
    v1 = &b0;
    func_01ff810c(v1, a0->mUnk_1e0, v1);
    v2 = b0.mUnk_04;
    v3 = b0.mUnk_08;
    b60.mUnk_00 = b0.mUnk_00;
    b60.mUnk_04 = v2;
    b60.mUnk_08 = v3;
    a0->mUnk_96 = a0->mUnk_93 >= 0xa ? 0
                                     : func_02009dec((struct Unk0206ab00 *) b48, (struct Unk02009dec *) a0->mUnk_1a4,
                                                     (struct Unk02009decB *) a0->mUnk_18c);
    v4 = a0->mUnk_96;
    switch (v4) {
        default:
            return;
        case 0:
            v5 = a0->mUnk_95;
            switch (v5) {
                case 5:
                case 6:
                    break;
                case 1:
                    a0->mUnk_95 = 5;
                    return;
                case 2:
                    a0->mUnk_95 = 6;
                    return;
                case 4:
                    if (func_02009d24((struct Unk0206ab00 *) (&b60), (struct Unk02009d24 *) a0->mUnk_1a4,
                                      (struct Unk02009d24B *) a0->mUnk_18c) == 0) {
                        a0->mUnk_95 = 0;
                    }
                    return;
                case 0:
                case 3:
                default:
                    return;
            }
            if (VEC_DotProduct((Vec3 *) (&b60), (Vec3 *) a0->mUnk_1a4) > 0) {
                a0->mUnk_95 = 4;
            }
            return;
        case 1:
            v6 = a0->mUnk_95;
            switch (v6) {
                case 0:
                    a0->mUnk_95 = 4;
                    return;
                case 2:
                    a0->mUnk_95 = 6;
                    return;
                case 4:
                    if (VEC_DotProduct((Vec3 *) (&b60), (Vec3 *) a0->mUnk_18c) > 0) {
                        a0->mUnk_95 = 1;
                    }
                    return;
                case 5:
                    a0->mUnk_95 = 1;
                    return;
                case 6:
                    if (func_02009d24((struct Unk0206ab00 *) (&b60), (struct Unk02009d24 *) a0->mUnk_1a4,
                                      (struct Unk02009d24B *) a0->mUnk_18c) == 0) {
                        a0->mUnk_95 = 4;
                    }
                    return;
                case 1:
                case 3:
                default:
                    return;
            }
            break;
        case 2:
            v7 = a0->mUnk_95;
            switch (v7) {
                case 0:
                    a0->mUnk_95 = 4;
                    return;
                case 1:
                    a0->mUnk_95 = 5;
                    return;
                case 4:
                    if (VEC_DotProduct((Vec3 *) (&b60), (Vec3 *) a0->mUnk_18c) < 0) {
                        a0->mUnk_95 = 2;
                    }
                    return;
                case 5:
                    if (func_02009d24((struct Unk0206ab00 *) (&b60), (struct Unk02009d24 *) a0->mUnk_1a4,
                                      (struct Unk02009d24B *) a0->mUnk_18c) == 0) {
                        a0->mUnk_95 = 4;
                    }
                    return;
                case 6:
                    a0->mUnk_95 = 2;
                    return;
                case 2:
                case 3:
                default:
                    return;
            }
            break;
    }
}

// non-matching: size: 12 bytes larger (0x1e0 vs 0x1d4); 31 words differ (first +0x18)
s32 func_020362a8(void *a0, void *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    void *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s16 v9;
    s32 v10;
    s32 v11;

    v1 = *(s16 *) ((u8 *) a1 + 0x98);
    v2 = *(s16 *) ((u8 *) a1 + 0xa6);
    v3 = 0;
    v4 = (void *) ((v1 >= 0 && v1 < 3) ? *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + (v1 << 2) + 0x54) : 0);
    if (v4 != 0 && v4 != a0 && *(s16 *) ((u8 *) v4 + 0xea) == 0x3d5) {
        v5 = *(s8 *) ((u8 *) a0 + 0x8e);
        switch (v5) {
            case 0:
                v2 = 2;
            l45:;
                if (v2 == 0) {
                    return 0;
                }
                if (v2 == 1) {
                    return 1;
                }
                if (v2 == 2) {
                    return 2;
                }
                v6 = *(s8 *) ((u8 *) a0 + 0x8e);
                v7 = *(s8 *) ((u8 *) data_0213f5ec + v6 + (s16) * (s16 *) ((u8 *) a1 + 0x94) * (s16) 0xc);
                if (v7 != 0) {
                    v3 += v7 * 0x29 * *(s16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + ((s16) v6 << 1) + 0x50);
                }
                v8 = (s16) * (s16 *) ((u8 *) a1 + 0x94) * (s16) 0xc + (s32) data_0213f5ec;
                for (v9 = 5; v9 < 0xc; v9++) {
                    v10 = *(s8 *) ((u8 *) v8 + v9);
                    if (v10 != 0) {
                        v3 += v10 * 0x29 *
                              *(s16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + ((s16) ((s16) (v9 - 5) + 5) << 1) + 0x50);
                    }
                }
                if (v3 >= 0x7d0000) {
                    return 2;
                }
                v11 = v3 >= -0x7d0000;
                return (s16) v11;
            case 1:
                return 2;
            case 2:
                v2 = 0;
                goto l45;
            case 3:
                return 0;
            case 4:
                v2 = 1;
                goto l45;
            default:
                goto l45;
        }
    }
    goto l45;
}
