#include "code_020976e8.h"
#include "code_0200347c.h"
#include "code_020652a4.h"
#include "code_0207292c.h"
#include "code_02088ee4.h"
#include "code_020c608c.h"
#include "main/code_02097cdc.h"
#include "sound_archive_open_and_lookup.h"

void func_02097cac(struct Unk02071ae4 *a0, s32 a1, s32 a2, s32 a3, u32 a4, u8 a5) {
    func_02097cdc(a0, a1, a2, a3, a4, a5, 1);
}

// non-matching: regs, order: 5 words differ (first +0x8)
void func_02097c7c(void *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    func_02097cdc(a0, a1, a2, a3, a4, a5, 0);
}

// non-matching: size: 4 bytes larger (0x128 vs 0x124); 29 words differ (first +0x18)
void func_02097b58(s32 a0, struct Unk02154e2c *a1, u32 a2, u32 a3, s32 a4) {
    u32 v1;
    s32 v2;
    u32 v3;
    struct Unk020992dc *v4;
    s32 v5;
    u32 v6;
    u32 v7;
    s32 v8;
    struct Unk02097b58Y *v9;
    s32 v10;
    struct Unk02097b58Z *v11;
    u32 v12;
    struct Unk02097b58X *v13;
    u8 *v14;
    struct Unk02097b58Y b0;
    struct Unk02097b58X b4;

    v1 = data_0213d1ac;
    v2 = a0 + 0xc;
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
    v7 = a3 & ~1;
    v8 = data_02154e50[v5].mUnk_02;
    b0.mUnk_00 = data_02154e50[v5].mUnk_00;
    b0.mUnk_02 = v8;
    v9 = &b0;
    v10 = v2 + ((v6 >> 1) + 4);
    v11 = (struct Unk02097b58Z *) ((u8 *) v4 + a4);
    if (v6 >= v7) {
        return;
    }
    v12 = a2 & ~1;
    v13 = &b4;
    do {
        func_020977a0((s8 *) v10, (u16 *) v13, 2, (struct Unk020977a0B *) v9);
        v10++;
        if (v6 >= v12) {
            v11->mUnk_00 = b4.mUnk_00 >> 8;
            v14 = &v11->mUnk_01;
            v11++;
            *v14 = b4.mUnk_02 >> 8;
        }
        v6 += 2;
    } while (v6 < v7);
}

// non-matching: regs, order: 12 words differ (first +0x34)
s32 func_02097ac0(s32 a0, s32 a1, s32 a2, u32 a3) {
    NNSSndArcBankInfo *v1;
    void *v2;
    void *v3;
    u8 b0[6];
    u8 b6[10];

    v1 = ArcGetBankInfo(a0);
    if (v1 == 0) {
        return 0;
    }
    v2 = ArcGetFileAddress(*(s32 *) ((u8 *) v1));
    if (v2 == 0) {
        return 0;
    }
    func_020c629c(v2, a1, a2, (void *) ((s32) b0));
    v3 = (void *) ((s32) b0);
    *(u16 *) ((u8 *) b0 + 4) = a3 >> 0x10;
    *(u8 *) ((u8 *) v3) = 4;
    *(u8 *) ((u8 *) b6) = a2;
    *(u16 *) ((u8 *) b0 + 2) = a3;
    func_020c608c(v2, a1, a2, v3);
    return 1;
}

void func_02097a2c(struct Unk02097a2c *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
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
    func_0208022c((const void *) a0, (u32) ((struct Unk02140fe8 *) ((v2 << 2) + 0xc)));
}

// non-matching: frame, regs, order: 82 words differ (first +0x8)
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
            }
            v21 = v4 >> 2;
            if (v18 >= v17) {
                v16 |= 2;
            }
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

// non-matching: size: 4 bytes smaller (0x114 vs 0x118); 53 words differ (first +0x8)
s32 func_020977a0(s8 *a0, u16 *a1, s32 a2, struct Unk020977a0B *a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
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
                v5 = 1;
            } else {
                v11 = (v10 >> 4) & 0xf;
            }
            v12 = data_0212bd0c[v11];
            if (v5 != 0) {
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

// non-matching: frame, regs, order: 36 words differ (first +0x14)
void func_020976e8(struct Unk020976e8 *a0, s32 a1) {
    s32 v1;
    struct Unk020976e8 *v2;
    s32 v3;
    s32 v4;
    void *v5;
    u16 *v6;
    u8 *v7;
    s32 v8;
    s32 v9;
    struct Unk020976e8 *v10;
    u8 b4[2];
    struct Unk020976e8Z b6;
    s16 b10;
    u16 b14;
    u8 b16;

    v1 = 0;
    v2 = a0;
    v3 = 0;
    b6.mUnk_00 = a1;
    b6.mUnk_02 = 1;
    v4 = 0x10000;
    v5 = b4;
    v6 = &b14;
    v7 = &b16;
    do {
        *v7 = v3;
        b14 = a1;
        func_020978b8((s16 *) (&b6), v5, 2, (struct Unk020978b8B *) v6);
        *v7 = v3;
        func_020977a0(v5, (u16 *) (&b10), 2, (struct Unk020977a0B *) v6);
        v8 = b10 - a1;
        if (v8 < 0) {
            v8 = -v8;
        }
        if (v8 < v4) {
            v4 = v8;
        }
        v9 = v3 + 1 << 0x18;
        if (v8 < v4) {
            v1 = v3;
        }
        v3 = v9 >> 0x18;
    } while (v3 < 0x59);
    v10 = v2;
    v10->mUnk_00 = 0;
    v10->mUnk_02 = v1;
}
