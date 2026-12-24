#include "code_020985d0.h"
#include "code_020652a4.h"
#include "code_02065508.h"
#include "code_02067c84.h"
#include "code_0207292c.h"
#include "code_02088ee4.h"
#include "code_020976e8.h"
#include "code_020c608c.h"
#include "main/code_02097cdc.h"
#include "sound_archive_open_and_lookup.h"

struct Unk020986c8 {
    /* 0 */ u8 pad_00[0xc];
    /* c */ s8 mUnk_0c[1];
};

void func_02098bac(u32 a0, s32 a1, s32 a2) {
    struct Unk02071ce4 *v1;
    struct Unk02071ae4 *v2;
    struct Unk02098bacZ *v3;
    struct Unk02098bacZ b8;

    func_02097a2c((struct Unk02097a2c *) a0, 2, 0, 0x1f40, 0, data_0213d1ac);
    v1 = (struct Unk02071ce4 *) ArcGetBankInfo(a1);
    if (!v1) {
        return;
    }
    v2 = ArcGetFileAddress(v1->mUnk_00);
    if (!v2) {
        return;
    }
    func_020c629c(v2, a2, 0x3c, &b8);
    v3 = &b8;
    v3->mUnk_00 = 4;
    b8.mUnk_02 = a0;
    b8.mUnk_04 = a0 >> 0x10;
    b8.mUnk_06 = 0x3c;
    func_020c608c(v2, a2, 0x3c, v3);
}

static inline void func_020986c8_inline(void *a0, s32 a1, s32 a2, s32 a3) {
    NNSSndArcBankInfo *v1;
    void *v2;
    struct Unk02098bacZ b0;

    v1 = ArcGetBankInfo(a1);
    if (v1 == 0) {
        return;
    }
    v2 = ArcGetFileAddress(v1->mFileId);
    if (v2 == 0) {
        return;
    }
    func_020c629c(v2, a2, a3, &b0);
    b0.mUnk_00 = 4;
    b0.mUnk_02 = (u32) a0 & 0xffff;
    b0.mUnk_04 = (u32) a0 >> 0x10;
    b0.mUnk_06 = a3;
    func_020c608c(v2, a2, a3, &b0);
}

// non-matching: frame, regs, order: a1 in r5 vs r4; the pointer at +0x38 r6 vs r9; three zeroed values from +0x44 r9,
// r8, r7 vs r8, r7, r6; stack slots #24, #28 vs #28, #24; 111 words differ
void func_020986c8(void *a0, s32 a1, s32 a2, s32 a3, u32 a4) {
    struct Unk020986c8 *v1;
    u32 v7;
    u8 v8;
    u32 v9;
    s32 v10;
    u32 v11;
    u32 v13;
    s8 *v12;
    s32 v22;
    s32 v23;
    s8 v24;
    s8 v25;
    s8 v26;
    s8 v27;
    s32 v28;
    s32 v29;
    u8 *v35;
    s32 v36;
    struct Unk020978b8B b60;
    s16 b64[2];
    s16 b68[2];

    v1 = a0;
    v7 = (data_0213d1ac / a4) & ~1;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = (s8 *) a1 + 0xc;
    MI_CpuCopy8(v12, &b60, sizeof(b60));
    v12 += 4;
    v13 = v7 >> 3;
    while (v9 < data_0213d1ac && data_0213d1ac - v9 >= v7) {
        func_020977a0(v12++, b64, 2, &b60);
        v1->mUnk_0c[v10] = b64[0] >> 8;
        v1->mUnk_0c[v10 + 1] = b64[1] >> 8;
        v9 += 2;
        v10 += 2;
        if ((u32) v10 >= v7 - v11) {
            v11 = 0;
            v22 = 0;
            v23 = 0;
            v24 = v1->mUnk_0c[v10 - 1];
            while (v11 < v13 && v23 == 0 && data_0213d1ac - v9 >= v7) {
                func_020977a0(v12++, b64, 2, &b60);
                v25 = b64[0] >> 8;
                v1->mUnk_0c[v10] = v25;
                v10++;
                if ((v24 >= 0 && v25 < 0) || (v24 < 0 && v25 >= 0)) {
                    v23 = 1;
                }
                v26 = b64[1] >> 8;
                if (v23 == 0) {
                    v1->mUnk_0c[v10] = v26;
                    v10++;
                    if ((v25 >= 0 && v26 < 0) || (v25 < 0 && v26 >= 0)) {
                        v23 = 1;
                    }
                } else {
                    v22++;
                }
                v24 = v26;
                v11 += 2;
                v9 += 2;
            }
            func_02097a2c((struct Unk02097a2c *) v1, 0, 1, 0x1f40, 0, v10);
            v27 = 0;
            for (v28 = 0; v28 < v10; v28++) {
                v29 = v1->mUnk_0c[v28];
                if (v27 < (v29 < 0 ? -v29 : v29)) {
                    v27 = v29 < 0 ? -v29 : v29;
                }
            }
            if (v27 <= 0x20) {
                MI_CpuFill8(v1->mUnk_0c, 0, v10);
            }
            func_020986c8_inline(v1, a2, a3, v8++);
            v35 = (u8 *) &v1->mUnk_0c[v10];
            v36 = 4 - ((u32) v35 & 3);
            if (v36 == 4) {
                v36 = 0;
            }
            v10 = 0;
            v1 = (struct Unk020986c8 *) (v36 + v35);
            if (v22 != 0) {
                v1->mUnk_0c[v10] = v26;
                v10++;
                v11--;
            }
            if (v8 >= 0x64) {
                v8 = 0;
                a3++;
            }
        }
    }
    while (v9 < data_0213d1ac) {
        func_020977a0(v12++, b68, 2, &b60);
        v1->mUnk_0c[v10] = b68[0] >> 8;
        v1->mUnk_0c[v10 + 1] = b68[1] >> 8;
        v9 += 2;
        v10 += 2;
    }
    if (v8 + a3 * 0x64 >= a4) {
        return;
    }
    do {
        func_02097a2c((struct Unk02097a2c *) v1, 0, 1, 0x1f40, 0, v10);
        func_020986c8_inline(v1, a2, a3, v8);
        v8 += 2;
    } while (v8 + a3 * 0x64 < a4);
}

// non-matching: frame, regs, order: push without fp and no sub sp vs both; a4 loaded as a word vs a halfword; 52 words
// differ
void func_020985d0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    s32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    u32 v6;
    s8 *v7;
    s32 v8;
    s64 v9;
    s32 v10;
    s64 v11;

    if (a5 == 1) {
        v1 = 0x7fff;
    }
    v2 = a2 - a1;
    v3 = a4 - a3;
    if (a5 != 1) {
        v1 = 0xff;
    }
    v4 = func_02067ca0(func_02067ca0(v3 << 0xc, v2 << 0xc), v1 << 0xc);
    v5 = (s32) a3 / v1 << 0xc;
    v6 = 0;
    if (v2 <= 0) {
        return;
    }
    v7 = (s8 *) a0 + a1;
    do {
        if (a5 == 1) {
            v8 = ((s16 *) a0)[v6 + a1] << 0xc;
            v9 = (s64) v8 * v5;
            ((s16 *) a0)[v6 + a1] = ((u32) ((s32) v9 + 0x800) >> 0xc | (s32) ((v9 + 0x800) >> 32) << 0x14) >> 0xc;
        } else {
            v10 = *v7 << 0xc;
            v11 = (s64) v10 * v5;
            *v7 = ((u32) ((s32) v11 + 0x800) >> 0xc | (s32) ((v11 + 0x800) >> 32) << 0x14) >> 0xc;
        }
        v6++;
        v5 += v4;
        v7++;
    } while (v6 < v2);
}
