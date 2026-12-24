#include "code_0207aa7c.h"
#include "code_0207782c.h"
#include "code_0207ac30.h"
#include "code_0207ade0.h"
#include "code_0207ae28.h"
#include "texture_matrix_calc_variants.h"

void (*data_0213cd10[8])() = {
    func_0207af84, func_0207aea8, func_0207ae28,      texmtxCalc_flagRS_,
    func_0207acf4, func_0207ac30, texmtxCalc_flagTR_, func_0207abc8,
};

void func_0207abc8(MtxFx44 *a0) {
    a0->mRows[0].x = 0x1000;
    a0->mRows[0].y = 0;
    a0->mRows[1].x = 0;
    a0->mRows[1].y = 0x1000;
    a0->mRows[3].x = 0;
    a0->mRows[3].y = 0;
}

void func_0207aa7c(NNSG3dMatAnmResult *a0) {
    struct Unk0207aa7cY b0;

    if (a0->mFlag & 8) {
        b0.mUnk_00 = 0x101610;
    } else {
        b0.mUnk_00 = 0x101810;
    }
    b0.mUnk_04 = 3;
    b0.mUnk_48 = 2;
    b0.mUnk_08.mRows[0].z = b0.mUnk_08.mRows[0].wComponent = b0.mUnk_08.mRows[1].z = b0.mUnk_08.mRows[1].wComponent =
        b0.mUnk_08.mRows[2].x = b0.mUnk_08.mRows[2].y = b0.mUnk_08.mRows[2].z = b0.mUnk_08.mRows[2].wComponent =
            b0.mUnk_08.mRows[3].z = 0;
    b0.mUnk_08.mRows[3].wComponent = 0x1000;
    data_0213cd10[a0->mFlag & 7](&b0.mUnk_08, a0);
    if (a0->mMagW != 0x1000) {
        b0.mUnk_08.mRows[0].x = (s32) ((s64) a0->mMagW * b0.mUnk_08.mRows[0].x >> 12);
        b0.mUnk_08.mRows[0].y = (s32) ((s64) a0->mMagW * b0.mUnk_08.mRows[0].y >> 12);
        b0.mUnk_08.mRows[3].x = (s32) ((s64) a0->mMagW * b0.mUnk_08.mRows[3].x >> 12);
    }
    if (a0->mMagH != 0x1000) {
        b0.mUnk_08.mRows[1].x = (s32) ((s64) a0->mMagH * b0.mUnk_08.mRows[1].x >> 12);
        b0.mUnk_08.mRows[1].y = (s32) ((s64) a0->mMagH * b0.mUnk_08.mRows[1].y >> 12);
        b0.mUnk_08.mRows[3].y = (s32) ((s64) a0->mMagH * b0.mUnk_08.mRows[3].y >> 12);
    }
    func_0207782c(b0.mUnk_00, (u32 *) &b0 + 1, 0x12);
}
