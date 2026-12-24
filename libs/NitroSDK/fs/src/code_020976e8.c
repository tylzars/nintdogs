#include "code_020976e8.h"
#include "code_0200347c.h"
#include "code_020652a4.h"
#include "code_0207292c.h"
#include "code_02088ee4.h"
#include "code_020c608c.h"
#include "main/code_02097cdc.h"
#include "sound_archive_open_and_lookup.h"

const s8 data_0212bd0c[16] = {-1, -1, -1, -1, 2, 4, 6, 8, -1, -1, -1, -1, 2, 4, 6, 8};
const s16 data_0212bd1c[90] = {
    7,      8,      9,      0xa,    0xb,    0xc,    0xd,    0xe,    0x10,   0x11,   0x13,   0x15,   0x17,
    0x19,   0x1c,   0x1f,   0x22,   0x25,   0x29,   0x2d,   0x32,   0x37,   0x3c,   0x42,   0x49,   0x50,
    0x58,   0x61,   0x6b,   0x76,   0x82,   0x8f,   0x9d,   0xad,   0xbe,   0xd1,   0xe6,   0xfd,   0x117,
    0x133,  0x151,  0x173,  0x198,  0x1c1,  0x1ee,  0x220,  0x256,  0x292,  0x2d4,  0x31c,  0x36c,  0x3c3,
    0x424,  0x48e,  0x502,  0x583,  0x610,  0x6ab,  0x756,  0x812,  0x8e0,  0x9c3,  0xabd,  0xbd0,  0xcff,
    0xe4c,  0xfba,  0x114c, 0x1307, 0x14ee, 0x1706, 0x1954, 0x1bdc, 0x1ea5, 0x21b6, 0x2515, 0x28ca, 0x2cdf,
    0x315b, 0x364b, 0x3bb9, 0x41b2, 0x4844, 0x4f7e, 0x5771, 0x602f, 0x69ce, 0x7462, 0x7fff, 0};

void func_02097cac(struct Unk02071ae4 *a0, s32 a1, s32 a2, s32 a3, u32 a4, u8 a5) {
    func_02097cdc(a0, a1, a2, a3, a4, a5, 1);
}

void func_02097c7c(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, u8 a5) {
    func_02097cdc(a0, a1, a2, a3, a4, a5, 0);
}

void func_02097b58(s32 a0, struct Unk02154e2c *a1, u32 a2, u32 a3, s32 a4) {
    u32 v1;
    s8 *v2;
    u32 v3;
    struct Unk020992dc *v4;
    s32 v5;
    u32 v6;
    u32 v12;
    u32 v7;
    struct Unk02097b58Z *v11;
    struct Unk02154e50 *v9;
    s16 *v13;
    u8 *v14;
    struct Unk02154e50 b0;
    s16 b4[4];

    v1 = data_0213d1ac;
    v2 = (s8 *) a0 + 0xc;
    v3 = v1 / 0x28;
    v4 = &a1->mUnk_0c;
    v5 = a2 / v3;
    v6 = v5 * v3;
    if (a2 >= a3) {
        return;
    }
    if (a2 >= v1) {
        return;
    }
    if (a3 > v1) {
        return;
    }
    b0 = data_02154e50[v5];
    v9 = &b0;
    v2 += (v6 >> 1) + 4;
    v11 = (struct Unk02097b58Z *) ((u8 *) v4 + a4);
    v7 = a3 & ~1;
    if (v6 >= v7) {
        return;
    }
    v12 = a2 & ~1;
    v13 = b4;
    do {
        func_020977a0(v2, v13, 2, (struct Unk020978b8B *) v9);
        v2++;
        if (v6 >= v12) {
            v11->mUnk_00 = b4[0] >> 8;
            v14 = &v11->mUnk_01;
            v11++;
            *v14 = b4[1] >> 8;
        }
        v6 += 2;
    } while (v6 < v7);
}

s32 func_02097ac0(s32 a0, s32 a1, s32 a2, u32 a3) {
    NNSSndArcBankInfo *v1;
    void *v2;
    struct Unk02097ac0 b0;

    v1 = ArcGetBankInfo(a0);
    if (v1 == 0) {
        return 0;
    }
    v2 = ArcGetFileAddress(v1->mFileId);
    if (v2 == 0) {
        return 0;
    }
    func_020c629c(v2, a1, a2, &b0);
    b0.mUnk_00 = 4;
    b0.mUnk_04 = a3 >> 0x10;
    b0.mUnk_06 = a2;
    b0.mUnk_02 = a3;
    func_020c608c(v2, a1, a2, &b0);
    return 1;
}

void func_02097a2c(struct Unk02097a2c *a0, s32 a1, u8 a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;
    u32 v2;

    v1 = a4;
    v2 = a5;
    switch (a1) {
        default:
            if (a1 == 2) {
                v1 = (u16) (v1 >> 3);
                v2 = v2 >> 3;
            }
            break;
        case 0:
            v1 = (u16) (v1 >> 2);
            v2 = v2 >> 2;
            break;
        case 1:
            v1 = (u16) (v1 >> 1);
            v2 = v2 >> 1;
            break;
    }
    a0->mUnk_00 = a1;
    a0->mUnk_01 = a2;
    a0->mUnk_02 = a3;
    a0->mUnk_04 = 0xffb0ff / a3;
    a0->mUnk_06 = v1;
    a0->mUnk_08 = v2;
    func_0208022c(a0, (v2 << 2) + 0xc);
}

// non-matching: size, frame: 4 bytes larger (0x178 vs 0x174); beq around streq fp vs lslne, andeq, swpbne;
// 70 words differ (first +0x8)
s32 func_020978b8(s16 *a0, s8 *a1, u32 a2, struct Unk020978b8B *a3) {
    s32 v23;
    s32 v22;
    s32 v21;
    s32 v20;
    s32 v19;
    s32 v18;
    s32 v17;
    s32 v16;
    s32 v15;
    s32 v14;
    s32 v13;
    s32 v12;
    s32 v11;
    s32 v10;
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = a3->mUnk_02;
    v2 = a2 >> 1;
    v3 = a3->mUnk_00;
    v4 = data_0212bd1c[v1];
    v5 = 0;
    if (a2 != 0) {
        v6 = -0x8000;
        v7 = 8;
        v8 = 4;
        v9 = 0x58;
        v10 = 0;
        v11 = 0;
        v12 = 0;
        v13 = 0;
        v14 = 1;
        do {
            v15 = *a0;
            a0++;
            v16 = 0;
            v17 = v4 >> 1;
            v18 = v15 - v3;
            if (v18 < 0) {
                v19 = 8;
            }
            v20 = v4 >> 3;
            if (v18 >= 0) {
                v19 = 0;
            }
            if (v19 != 0) {
                v18 = -v18;
            }
            if (v18 >= v4) {
                v16 = 4;
                v18 -= v4;
                v20 += v4;
            }
            if (v18 >= v17) {
                v18 -= v17;
                v20 += v17;
                v16 |= 2;
            }
            v21 = v4 >> 2;
            if (v18 >= v21) {
                v20 += v21;
                v16 |= 1;
            }
            v3 = v19 != 0 ? v3 - v20 : v3 + v20;
            if (v3 > 0x7fff) {
                v3 = 0x7fff;
            } else if (v3 < -0x8000) {
                v3 = -0x8000;
            }
            v22 = v16 | v19;
            v1 += data_0212bd0c[v22];
            if (v1 < 0) {
                v1 = 0;
            }
            if (v1 > 0x58) {
                v1 = 0x58;
            }
            v4 = data_0212bd1c[v1];
            if (v5 != 0) {
                *a1 = (v22 << 4) & 0xf0 | v23;
                a1++;
                v5 = 0;
            } else {
                v23 = v22 & 0xf;
                v5 = 1;
            }
            a2--;
        } while (a2 != 0);
    }
    if (v5 != 0) {
        *a1 = v23;
    }
    a3->mUnk_00 = v3;
    a3->mUnk_02 = v1;
    return v2;
}

// non-matching: regs: sl, lr, r6 vs r6, sl, lr from +0x20; 19 words differ (first +0x20)
s32 func_020977a0(s8 *a0, s16 *a1, s32 a2, struct Unk020978b8B *a3) {
    s32 v2;
    s32 v3;
    s32 v13;
    s32 v11;
    s32 v4;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v12;
    s32 v14;
    s32 v1;
    s32 v5;
    s32 v15;
    s32 v16;

    v1 = a3->mUnk_02;
    v2 = a2 << 1;
    v3 = a3->mUnk_00;
    v4 = data_0212bd1c[v1];
    v5 = 0;
    if (a2 != 0) {
        v6 = -0x8000;
        v7 = 0;
        v8 = 0;
        v9 = 0x58;
        do {
            if (v5 == 0) {
                v10 = *a0;
                a0++;
                v11 = v10 & 0xf;
            } else {
                v11 = (v10 >> 4) & 0xf;
            }
            v12 = data_0212bd0c[v11];
            if (v5 == 0) {
                v5 = 1;
            } else {
                v5 = 0;
            }
            v13 = v11 & 8;
            v1 += v12;
            if (v1 < 0) {
                v1 = 0;
            }
            if (v1 > 0x58) {
                v1 = 0x58;
            }
            v14 = v4 >> 3;
            if ((v11 & 4) != 0) {
                v14 += v4;
            }
            v15 = v11 & 2;
            if (v15 != 0) {
                v14 += v4 >> 1;
            }
            if ((v11 & 1) != 0) {
                v14 += v4 >> 2;
            }
            v3 = v13 != 0 ? v3 - v14 : v3 + v14;
            v16 = v15;
            if (v3 > 0x7fff) {
                v3 = 0x7fff;
            } else if (v3 < -0x8000) {
                v3 = -0x8000;
            }
            v4 = data_0212bd1c[v1];
            a2--;
            *a1 = v3;
            a1++;
        } while (a2 != 0);
    }
    a3->mUnk_00 = v3;
    a3->mUnk_02 = v1;
    return v2;
}

void func_020976e8(struct Unk020978b8B *a0, s16 a1) {
    s32 v1;
    s32 v4;
    s32 v3;
    s32 v8;
    s8 b4[2];
    s16 b6[2];
    s16 b10[2];
    struct Unk020978b8B b14;

    v1 = 0;
    b6[0] = a1;
    b6[1] = 1;
    v4 = 0x10000;
    v3 = 0;
    do {
        b14.mUnk_02 = v3;
        b14.mUnk_00 = a1;
        func_020978b8(b6, b4, 2, &b14);
        b14.mUnk_02 = v3;
        func_020977a0(b4, b10, 2, &b14);
        v8 = b10[0] - a1;
        if (v8 < 0) {
            v8 = -v8;
        }
        if (v8 < v4) {
            v4 = v8;
            v1 = v3;
        }
        v3 = (s8) (v3 + 1);
    } while (v3 < 0x59);
    a0->mUnk_00 = 0;
    a0->mUnk_02 = v1;
}
