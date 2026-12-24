#include "code_0207aa7c.h"
#include "code_0207782c.h"
#include "code_0207ac30.h"
#include "code_0207ade0.h"
#include "code_0207ae28.h"
#include "texture_matrix_calc_variants.h"

s32 (*data_0213cd10[8])() = {
    (s32(*)()) func_0207af84, (s32(*)()) func_0207aea8, (s32(*)()) func_0207ae28,      (s32(*)()) texmtxCalc_flagRS_,
    (s32(*)()) func_0207acf4, (s32(*)()) func_0207ac30, (s32(*)()) texmtxCalc_flagTR_, (s32(*)()) func_0207abc8,
};

void func_0207abc8(struct Unk0207abc8 *a0) {
    a0->mUnk_00 = 0x1000;
    a0->mUnk_04 = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0x1000;
    a0->mUnk_30 = 0;
    a0->mUnk_34 = 0;
}

void func_0207aa7c(struct Unk0207aa7cZ *a0) {
    struct Unk0207aa7cY b0;

    if (a0->mUnk_00 & 8) {
        b0.mUnk_00 = 0x101610;
    } else {
        b0.mUnk_00 = 0x101810;
    }
    b0.mUnk_04 = 3;
    b0.mUnk_48 = 2;
    b0.mUnk_08[0][2] = b0.mUnk_08[0][3] = b0.mUnk_08[1][2] = b0.mUnk_08[1][3] = b0.mUnk_08[2][0] = b0.mUnk_08[2][1] =
        b0.mUnk_08[2][2] = b0.mUnk_08[2][3] = b0.mUnk_08[3][2] = 0;
    b0.mUnk_08[3][3] = 0x1000;
    data_0213cd10[a0->mUnk_00 & 7](&b0.mUnk_08, a0);
    if (a0->mUnk_30 != 0x1000) {
        b0.mUnk_08[0][0] = (s32) ((s64) a0->mUnk_30 * b0.mUnk_08[0][0] >> 12);
        b0.mUnk_08[0][1] = (s32) ((s64) a0->mUnk_30 * b0.mUnk_08[0][1] >> 12);
        b0.mUnk_08[3][0] = (s32) ((s64) a0->mUnk_30 * b0.mUnk_08[3][0] >> 12);
    }
    if (a0->mUnk_34 != 0x1000) {
        b0.mUnk_08[1][0] = (s32) ((s64) a0->mUnk_34 * b0.mUnk_08[1][0] >> 12);
        b0.mUnk_08[1][1] = (s32) ((s64) a0->mUnk_34 * b0.mUnk_08[1][1] >> 12);
        b0.mUnk_08[3][1] = (s32) ((s64) a0->mUnk_34 * b0.mUnk_08[3][1] >> 12);
    }
    func_0207782c(b0.mUnk_00, (u32 *) &b0 + 1, 0x12);
}
