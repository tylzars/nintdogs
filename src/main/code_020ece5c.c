#include "main/code_020ece5c.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_0201ca60.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "main/code_020cba04.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f18dc.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_021018d0.h"
#include "main/code_02102570.h"
#include "screen_data_unpack.h"

// non-matching: size: 16 bytes larger (0xf8 vs 0xe8); 20 words differ (first +0x8)
s32 func_020ed7b8(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = *(s32 *) ((u8 *) &data_02159eb4);
    if (v1 == 0) {
        return (s32) &data_02159eb4;
    }
    v2 = *(s32 *) ((u8 *) v1 + 0xb0);
    if (v2 != 0) {
        return v2;
    }
    func_02101df8((struct Unk02101df8Z *) (v1 + 0xc840));
    v3 = *(s32 *) ((u8 *) &data_02159eb4);
    v4 = *(s32 *) ((u8 *) v3 + 0xb8);
    if (v4 == 1) {
        return v4;
    }
    if (v4 == 0xa) {
        return v4;
    }
    if (v4 == 0x2a) {
        return v4;
    }
    if (v4 == 0x29) {
        return v4;
    }
    if (*(s32 *) ((u8 *) v3 + 0x4874) != 0) {
        *(s32 *) ((u8 *) v3 + 0x4874) = 0;
        v5 = *(s32 *) ((u8 *) &data_02159eb4);
        *(s32 *) ((u8 *) v5 + 0x4870) |= *(s32 *) ((u8 *) v5 + 0x4878);
    }
    v6 = *(s32 *) ((u8 *) &data_02159eb4);
    return ((s32(*)()) * (s32 *) ((u8 *) *(s32 *) ((u8 *) v6 + 0xc0) + 0x20))(v6 + 0xc4, v7);
}

struct Unk02159eb4 *func_020ed790(void) {
    func_020ff2b4();
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00 = 0;
    return (struct Unk02159eb4 *) (&data_02159eb4);
}

static inline s32 func_020ed688_inline(struct Unk020ed688Z *a0, struct Unk020ed688Z *a1) {
    return (a0->mUnk_00[0] != a1->mUnk_00[0]) | (a0->mUnk_00[1] != a1->mUnk_00[1]) |
           (a0->mUnk_00[2] != a1->mUnk_00[2]) | (a0->mUnk_00[3] != a1->mUnk_00[3]) | (a0->mUnk_00[4] != a1->mUnk_00[4]);
}

// non-matching: regs: r0 vs r1 for the load at +0x18; r1 vs r0 for the pool load at +0x1c; 6 words differ
void func_020ed688(void) {
    struct Unk0209f304_108 *v6;
    struct Unk0214d750B *v1;
    struct Unk020ed688Z *v5;
    struct Unk020ed688Y *v2;
    struct Unk020070b0 *v3;
    struct Unk020070b0B *v4;

    v6 = data_02159eb4;
    v1 = data_0214d750;
    v6->mUnk_53f4.mUnk_00.mUnk_00[0] = v1->mUnk_1c.mUnk_00 + 2000;
    v2 = &v6->mUnk_53f4;
    v3 = &v1->mUnk_1c;
    v4 = &v1->mUnk_2c;
    v5 = &v2->mUnk_14;
    v2->mUnk_00.mUnk_00[1] = v3->mUnk_04;
    v2->mUnk_00.mUnk_00[2] = v3->mUnk_08;
    v2->mUnk_00.mUnk_00[3] = v4->mUnk_00;
    v2->mUnk_00.mUnk_00[4] = v4->mUnk_04;
    if (func_020ed688_inline(&v2->mUnk_00, v5)) {
        v2->mUnk_28 = 1;
    } else {
        v2->mUnk_28 = 0;
    }
    *v5 = v2->mUnk_00;
}

struct Unk020ed624Y *func_020ed624(s32 a0, s32 a1, s32 a2, struct Unk020ed624Y *a3) {
    struct Unk020ed624X *v1;

    v1 = (struct Unk020ed624X *) data_02159eb4;
    func_020cbaf0(v1->mUnk_2074[a0].mUnk_00[a1], a2, a3, &v1->mUnk_48c8, 0x200);
    return &((struct Unk020ed624X *) data_02159eb4)->mUnk_48c8;
}

u16 *func_020ed5e4(s32 a0, s32 a1, s32 a2, u16 *a3) {
    return func_020cbbe8(((struct Unk020ed5e4Y *) data_02159eb4)->mUnk_2074[a0].mUnk_00[a1], a2, a3);
}

// non-matching: regs: 5 words differ (first +0x1c)
s32 func_020ed59c(s32 a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = a0 * 0x294 + *(s32 *) ((u8 *) &data_02159eb4) + (a1 << 2) + 0x2000;
    *(s32 *) ((u8 *) v1 + 0x74) = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e30) + (a2 << 2) + 4);
    return v1;
}

void func_020ed584(struct Unk02006cb4 *a0) {
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1de4 = a0;
}

struct Unk02006cb4 *func_020ed56c(struct Unk02006cb4 *a0) {
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1de8 = a0;
    return a0;
}

// non-matching: size: 16 bytes smaller (0x104 vs 0x114); 41 words differ (first +0x8)
s32 func_020ed458(struct Unk020ff1b4Y *a0, u8 *a1, u8 *a2, u8 *a3, u8 *a4) {
    struct Unk020ed2fcZ *v1;
    NNSG2dBinaryFileHeader *v2;
    NNSG2dBinaryFileHeader *v3;
    struct Unk0214cf5cB *v4;
    s32 v5;
    s32 *v6;
    struct Unk020ed458X *v7;
    s32 v8;
    NNSG2dBinaryFileHeader *v9;
    s32 b0;
    struct Unk020ed458X b4;

    v1 = &data_02159eb4->mUnk_2338;
    v2 = func_020ff0dc(a0, a1);
    v3 = func_020ff0dc(a0, a2);
    b4.mUnk_00[0] = 0;
    b4.mUnk_04 = func_020ff0dc(a0, a3);
    b4.mUnk_08 = func_020ff0dc(a0, a4);
    b4.mUnk_0c = 0;
    v4 = func_02006b9c(v3);
    v1->mUnk_08 = v4->mUnk_14;
    v1->mUnk_04 = v4->mUnk_10;
    v5 = 0;
    v1->mUnk_0c = func_02006b68(v2)->mUnk_0c;
    v6 = &b0;
    v7 = &b4;
    v8 = 0;
    do {
        v9 = v7->mUnk_00[v5];
        if (v9 != 0) {
            if (NNS_G2dGetUnpackedScreenData(v9, (NNSG2dBinaryBlockHeader **) v6) != 0) {
                v1->mUnk_10[v5] = b0 + 0xc;
            }
        } else {
            v1->mUnk_10[v5] = v8;
        }
        v5++;
    } while (v5 < 4);
    v1->mUnk_00 = 1;
    return 1;
}

// non-matching: size: 8 bytes larger (0xf0 vs 0xe8); 32 words differ (first +0x8)
s32 func_020ed370(struct Unk020ff1b4Y *a0, u8 *a1, u8 *a2, u8 *a3, u8 *a4) {
    struct Unk020ed370Z *v1;
    NNSG2dBinaryFileHeader *v2;
    NNSG2dBinaryFileHeader *v3;
    struct Unk0214cf5cB *v4;
    s32 v5;
    struct Unk020ed370X *v6;
    s32 *v7;
    NNSG2dBinaryFileHeader *v8;
    s32 *v9;
    struct Unk020ed370X b0;
    s32 b8;

    v1 = &((struct Unk020ed370W *) data_02159eb4)->mUnk_1e10;
    v2 = func_020ff0dc(a0, a1);
    v3 = func_020ff0dc(a0, a2);
    b0.mUnk_00[0] = func_020ff0dc(a0, a3);
    b0.mUnk_04 = func_020ff0dc(a0, a4);
    v4 = func_02006b9c(v3);
    v1->mUnk_08 = v4->mUnk_14;
    v1->mUnk_04 = v4->mUnk_10;
    v5 = 0;
    v1->mUnk_0c = func_02006b68(v2)->mUnk_0c;
    v1->mUnk_18 = v5;
    v1->mUnk_1c = v5;
    v6 = &b0;
    v7 = &b8;
    do {
        if (NNS_G2dGetUnpackedScreenData(v6->mUnk_00[v5], (NNSG2dBinaryBlockHeader **) v7) != 0) {
            v6->mUnk_00[v5] = (NNSG2dBinaryFileHeader *) (b8 + 0xc);
        }
        v8 = v6->mUnk_00[v5];
        v9 = &v1->mUnk_00[v5];
        v5++;
        *(s32 *) ((u8 *) v9 + 0x10) = (s32) v8;
    } while (v5 < 2);
    v1->mUnk_00[0] = 1;
    return 1;
}

// non-matching: size: 16 bytes smaller (0x64 vs 0x74); 11 words differ (first +0x8)
s32 func_020ed2fc(struct Unk020ff1b4Y *a0, u8 *a1, s32 a2) {
    struct Unk020ed2fcZ *v1;
    s32 b0;

    v1 = &data_02159eb4->mUnk_2338;
    if (NNS_G2dGetUnpackedScreenData(func_020ff0dc(a0, a1), (NNSG2dBinaryBlockHeader **) (&b0)) != 0) {
        v1->mUnk_10[a2] = b0 + 0xc;
    } else {
        v1->mUnk_10[a2] = 0;
    }
    v1->mUnk_00 = 1;
    return 1;
}

// non-matching: regs, order: 24 words differ (first +0x8)
void func_020ed280(s32 a0, s32 a1, s32 a2) {
    switch (a0) {
        case 0:
        case 1:
            break;
        default:
            return;
        case 2:
        case 3:
            if (a2 != 0) {
                *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 | (a1 << 8);
            } else {
                *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~(a1 << 8);
            }
            return;
    }
    if (a2 != 0) {
        *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 | (a1 << 8);
        return;
    }
    *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 & ~(a1 << 8);
}

void func_020ed274(void) {
    func_020f20b4();
}

void func_020ed270(void) {}

void func_020ed254(void) {
    data_02159eb4->mUnk_5034 = 0;
}

void func_020ed250(void) {}

void func_020ed24c(void) {}

void func_020ed248(void) {}

void func_020ed244(void) {}

void func_020ed240(void) {}

void func_020ed23c(void) {}

void func_020ed208(void) {
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_ac = (struct Unk02159eb4 *) 0x2;
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_880 = 1;
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_864 = 1;
}

void func_020ed204(void) {}

struct Unk020edc34 *func_020ed1e8(void) {
    struct Unk020edc34 *v1;

    v1 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000;
    v1->mUnk_868 = (struct Unk02159eb4 *) 0x1;
    return v1;
}

// non-matching: size: 44 bytes larger (0x168 vs 0x13c); 30 words differ (first +0x0)
void *func_020ed0ac(s32 a0) {
    s32 v1;

    v1 = a0 - 0x30000;
    switch (v1) {
        default:
            return data_021446ac;
        case 1:
            return data_021446ac;
        case 7:
            return data_021446ac;
        case 0xa:
            return data_021446ac;
        case 0xc:
            return data_021446ac;
        case 0x14:
            return data_021446ac;
        case 0:
            return data_021446c4;
        case 2:
            return data_021446dc;
        case 3:
            return data_021446ec;
        case 4:
            return data_021446fc;
        case 5:
            return data_0214471c;
        case 6:
            return data_02144728;
        case 8:
            return data_02144740;
        case 9:
            return data_02144748;
        case 0xb:
            return data_02144750;
        case 0xd:
            return data_02144758;
        case 0xe:
            return data_02144770;
        case 0xf:
            return data_02144784;
        case 0x10:
            return data_02144798;
        case 0x11:
            return data_021447a4;
        case 0x12:
            return data_021447ac;
        case 0x13:
            return data_021447c0;
        case 0x15:
            return data_021447c8;
    }
}

// non-matching: regs, sched: 15 words differ (first +0x4)
s32 func_020ecffc(u32 a0, struct Unk020ecffc *a1) {
    u32 v7;
    u16 *v6;
    s32 v5;
    u32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = a0;
    v2 = 1;
    v3 = 0;
    do {
        v4 = v1;
        v1 = v4 / 0xa;
        if (v1 == 0) {
            break;
        }
        v3++;
        v2++;
    } while (v3 < 0xa);
    v5 = 0;
    if (v2 > 0) {
        v6 = &a1->mUnk_00[v2];
        do {
            v7 = a0;
            v5++;
            *(u16 *) ((u8 *) ((s32) v6 - v5 * 2) - 2) = (u16) (a0 % 0xa) + 0x30;
            a0 = v7 / 0xa;
        } while (v5 < v2);
    }
    a1->mUnk_00[v2] = 0;
    return v2;
}

s32 func_020ecf08(u32 a0, struct Unk020ecf08Z *a1, s32 a2) {
    s32 v1;
    s32 v6;
    s32 v8;
    s32 v3;
    s32 v2;
    u32 v7;
    s32 v5;
    u32 v4;

    v1 = a0;
    v2 = 1;
    v3 = 0;
    do {
        v4 = v1;
        v1 = v4 / 0xa;
        if (v1 == 0) {
            break;
        }
        v3++;
        v2++;
    } while (v3 < 0xa);
    if (a0 == 0) {
        v2 = a2 + 1;
    } else if (v2 <= a2) {
        v2 += a2 - v2 + 1;
    }
    v5 = v2;
    v6 = 0;
    if (v2 > 0) {
        do {
            v7 = a0;
            a1->mUnk_00[v5] = (u16) (a0 % 0xa) + 0x30;
            a0 = v7 / 0xa;
            v5--;
            a2--;
            if (a2 == 0) {
                v8 = v5 << 1;
                v5--;
                *(u16 *) ((u8 *) a1 + v8) = 0x2e;
                if (a0 == 0) {
                    v6 = v2;
                    a1->mUnk_00[v5] = 0x30;
                }
            }
            v6++;
        } while (v6 < v2);
    }
    a1->mUnk_02[v2] = 0;
    return v2 + 1;
}

// non-matching: size: 4 bytes smaller (0x2c vs 0x30); 2 words differ (first +0x0)
void func_020eced8(u16 *a0, s32 a1, s32 a2) {
    if (a1 == 0) {
        return;
    }
    do {
        *a0 += a2 << 0xc;
        a0++;
        a1 = (u16) (a1 - 1);
    } while (a1 != 0);
}

void func_020ece5c(s32 a0, struct Unk020ecc60 *a1, s32 a2, s32 a3) {
    s32 v3;
    s32 v2;
    struct Unk020ecc60 *v1;

    v1 = a1;
    v2 = v1->mUnk_04;
    if (v2 == 0xffff) {
        return;
    }
    v3 = a3 - a2;
    do {
        func_02102ecc(a0, v2, v1->mUnk_08 * v3 / a3, v1->mUnk_0c * v3 / a3);
        v1++;
        v2 = v1->mUnk_04;
    } while (v2 != 0xffff);
}
