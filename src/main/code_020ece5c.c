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
#include "registers.h"

u8 data_021446ac[24] = {0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0,
                        0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0,    0, 0,    0};
u8 data_021446c4[24] = {0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0,
                        0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0,    0, 0,    0};
u8 data_021446dc[16] = {0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0, 0};
u8 data_021446ec[16] = {0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0, 0, 0, 0};
u8 data_021446fc[32] = {0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0,
                        0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0,    0};
u8 data_0214471c[12] = {0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0, 0, 0, 0};
u8 data_02144728[24] = {0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0,
                        0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0,    0, 0,    0};
u8 data_02144740[8] = {0x34, 0, 0x34, 0, 0x34, 0, 0, 0};
u8 data_02144748[8] = {0x34, 0, 0x34, 0, 0, 0, 0, 0};
u8 data_02144750[8] = {0x34, 0, 0x34, 0, 0, 0, 0, 0};
u8 data_02144758[24] = {0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0,
                        0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0,    0, 0,    0};
u8 data_02144770[20] = {0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0, 0, 0, 0};
u8 data_02144784[20] = {0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0, 0};
u8 data_02144798[12] = {0x34, 0, 0x34, 0, 0x3a, 0, 0x34, 0, 0x34, 0, 0, 0};
u8 data_021447a4[8] = {0x6d, 0, 0x6d, 0, 0, 0, 0, 0};
u8 data_021447ac[20] = {0x34, 0, 0x34, 0, 0x34, 0, 0x34, 0, 0x34, 0, 0x34, 0, 0x34, 0, 0x34, 0, 0x34, 0, 0, 0};
u8 data_021447c0[8] = {0x34, 0, 0x34, 0, 0, 0, 0, 0};
u8 data_021447c8[16] = {0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0x6d, 0, 0, 0, 0, 0};

s32 func_020ed7b8(void) {
    struct Unk0209f304_108 *v1;
    s32 v2;
    struct Unk0209f304_108 *v3;
    s32 v4;
    struct Unk0209f304_108 *v5;
    struct Unk0209f304_108 *v6;
    enum { func_020ed7b8_enum } v7;

    v1 = data_02159eb4;
    if (v1 == 0) {
        return (s32) &data_02159eb4;
    }
    v2 = v1->mUnk_b0;
    if (v2 != 0) {
        return v2;
    }
    func_02101df8((struct Unk02101df8Z *) &v1->mUnk_c840);
    v3 = data_02159eb4;
    v4 = v3->mUnk_b8;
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
    if (v3->mUnk_4874 != 0) {
        v3->mUnk_4874 = 0;
        v5 = data_02159eb4;
        v7 = v5->mUnk_4878;
        v5->mUnk_4870 |= v7;
    }
    v6 = data_02159eb4;
    return v6->mUnk_c0->mUnk_20(&v6->mUnk_c4);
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
    struct Unk0209f304_108 *v1;

    v1 = data_02159eb4;
    func_020cbaf0(v1->mUnk_1dec[a0].mUnk_288[a1], a2, a3, v1->mUnk_48c8, 0x200);
    return (struct Unk020ed624Y *) data_02159eb4->mUnk_48c8;
}

u16 *func_020ed5e4(s32 a0, s32 a1, s32 a2, u16 *a3) {
    return func_020cbbe8(data_02159eb4->mUnk_1dec[a0].mUnk_288[a1], a2, a3);
}

void func_020ed59c(s32 a0, s32 a1, s32 a2) {
    data_02159eb4->mUnk_1dec[a0].mUnk_288[a1] = data_02159e30->mUnk_04[a2];
}

void func_020ed584(struct Unk02006cb4 *a0) {
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1de4 = a0;
}

struct Unk02006cb4 *func_020ed56c(struct Unk02006cb4 *a0) {
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1de8 = a0;
    return a0;
}

static inline struct Unk02102c34X *func_020ed2fc_inline(s32 a0) {
    return &data_02159eb4->mUnk_1dec[a0];
}

s32 func_020ed458(s32 a0, u8 *a1, u8 *a2, u8 *a3, u8 *a4) {
    s32 v5;
    struct Unk020ed2fcZ *v1;
    NNSG2dBinaryFileHeader *v2;
    NNSG2dBinaryFileHeader *v3;
    struct Unk0214cf5cB *v4;
    s32 b0;
    NNSG2dBinaryFileHeader *b4[5];

    v1 = (struct Unk020ed2fcZ *) &func_020ed2fc_inline(2)->mUnk_24;
    v2 = func_020ff0dc(a0, a1);
    v3 = func_020ff0dc(a0, a2);
    b4[0] = 0;
    b4[1] = func_020ff0dc(a0, a3);
    b4[2] = func_020ff0dc(a0, a4);
    b4[3] = 0;
    v4 = func_02006b9c(v3);
    v1->mUnk_08 = v4->mUnk_14;
    v1->mUnk_04 = v4->mUnk_10;
    v1->mUnk_0c = func_02006b68(v2)->mUnk_0c;
    for (v5 = 0; v5 < 4; v5++) {
        if (b4[v5] != 0) {
            if (NNS_G2dGetUnpackedScreenData(b4[v5], (NNSG2dBinaryBlockHeader **) &b0) != 0) {
                v1->mUnk_10[v5] = b0 + 0xc;
            }
        } else {
            v1->mUnk_10[v5] = 0;
        }
    }
    v1->mUnk_00 = 1;
    return 1;
}

s32 func_020ed370(s32 a0, u8 *a1, u8 *a2, u8 *a3, u8 *a4) {
    NNSG2dBinaryFileHeader *v2;
    NNSG2dBinaryFileHeader *v3;
    struct Unk0214cf5cB *v4;
    s32 v5;
    struct Unk020ed370 *v1;
    NNSG2dBinaryFileHeader *v8;
    NNSG2dBinaryFileHeader *b0[2];
    s32 b8;

    v1 = &((struct Unk0215a028 *) data_02159eb4)->mUnk_1dec.mUnk_24;
    v2 = func_020ff0dc(a0, a1);
    v3 = func_020ff0dc(a0, a2);
    b0[0] = func_020ff0dc(a0, a3);
    b0[1] = func_020ff0dc(a0, a4);
    v4 = func_02006b9c(v3);
    v1->mUnk_08 = v4->mUnk_14;
    v1->mUnk_04 = v4->mUnk_10;
    v1->mUnk_0c = func_02006b68(v2)->mUnk_0c;
    v5 = 0;
    v1->mUnk_18 = v5;
    v1->mUnk_1c = v5;
    do {
        if (NNS_G2dGetUnpackedScreenData(b0[v5], (NNSG2dBinaryBlockHeader **) &b8) != 0) {
            b0[v5] = (NNSG2dBinaryFileHeader *) (b8 + 0xc);
        }
        v8 = b0[v5];
        v1->mUnk_10[v5] = v8;
        v5++;
    } while (v5 < 2);
    v1->mUnk_00 = 1;
    return 1;
}

s32 func_020ed2fc(s32 a0, u8 *a1, s32 a2) {
    struct Unk020ed2fcZ *v1;
    s32 b0;

    v1 = (struct Unk020ed2fcZ *) &func_020ed2fc_inline(2)->mUnk_24;
    if (NNS_G2dGetUnpackedScreenData(func_020ff0dc(a0, a1), (NNSG2dBinaryBlockHeader **) (&b0)) != 0) {
        v1->mUnk_10[a2] = b0 + 0xc;
    } else {
        v1->mUnk_10[a2] = 0;
    }
    v1->mUnk_00 = 1;
    return 1;
}

void func_020ed280(s32 a0, s32 a1, s32 a2) {
    switch (a0) {
        case 0:
        case 1:
            if (a2 != 0) {
                reg_GX_DISPCNT = reg_GX_DISPCNT | (a1 << 8);
                return;
            }
            reg_GX_DISPCNT = reg_GX_DISPCNT & ~(a1 << 8);
            break;
        case 2:
        case 3:
            if (a2 != 0) {
                reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT | (a1 << 8);
            } else {
                reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~(a1 << 8);
            }
            break;
    }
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
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_ac = 0x2;
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_880 = 1;
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_864 = 1;
}

void func_020ed204(void) {}

struct Unk020edc34 *func_020ed1e8(void) {
    struct Unk020edc34 *v1;

    v1 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000;
    v1->mUnk_868 = 1;
    return v1;
}

void *func_020ed0ac(s32 a0) {
    void *v1;

    v1 = data_021446ac;
    switch (a0) {
        default:
        case 0x30001:
        case 0x30007:
        case 0x3000a:
        case 0x3000c:
        case 0x30014:
            break;
        case 0x30000:
            v1 = data_021446c4;
            break;
        case 0x30002:
            v1 = data_021446dc;
            break;
        case 0x30003:
            v1 = data_021446ec;
            break;
        case 0x30004:
            v1 = data_021446fc;
            break;
        case 0x30005:
            v1 = data_0214471c;
            break;
        case 0x30006:
            v1 = data_02144728;
            break;
        case 0x30008:
            v1 = data_02144740;
            break;
        case 0x30009:
            v1 = data_02144748;
            break;
        case 0x3000b:
            v1 = data_02144750;
            break;
        case 0x3000d:
            v1 = data_02144758;
            break;
        case 0x3000e:
            v1 = data_02144770;
            break;
        case 0x3000f:
            v1 = data_02144784;
            break;
        case 0x30010:
            v1 = data_02144798;
            break;
        case 0x30011:
            v1 = data_021447a4;
            break;
        case 0x30012:
            v1 = data_021447ac;
            break;
        case 0x30013:
            v1 = data_021447c0;
            break;
        case 0x30015:
            v1 = data_021447c8;
            break;
    }
    return v1;
}

s32 func_020ecffc(u32 a0, struct Unk020ecffc *a1) {
    u32 v7;
    u32 v4;
    s32 v5;
    s32 v2;
    u16 *v6;
    s32 v1;
    s32 v3;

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
        do {
            v7 = a0 % 0xa;
            a0 /= 0xa;
            v6 = &a1->mUnk_00[v2];
            (v6 - v5)[-1] = (u16) v7 + 0x30;
            v5++;
        } while (v5 < v2);
    }
    a1->mUnk_00[v2] = 0;
    return v2;
}

s32 func_020ecf08(u32 a0, struct Unk020ecf08Z *a1, s32 a2) {
    s32 v1;
    s32 v6;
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
                a1->mUnk_00[v5] = 0x2e;
                v5--;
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

void func_020eced8(u16 *a0, s32 a1, s32 a2) {
    u16 v1;

    v1 = a2 << 0xc;
    if (a1 == 0) {
        return;
    }
    do {
        *a0 += v1;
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
