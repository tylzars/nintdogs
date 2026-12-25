#include "code_0207c208.h"
#include "fixed_divide_and_square_root.h"
#include "frame_texture_vram_alloc.h"

s32 (*NNS_GfdDefaultFuncAllocPlttVram)() = AllocPlttVram_;

s32 (*NNS_GfdDefaultFuncFreeTexVram)() = FreeTexVram_;

s32 (*NNS_GfdDefaultFuncAllocTexVram)() = AllocTexVram_;

s32 (*NNS_GfdDefaultFuncFreePlttVram)() = FreePlttVram_;

s32 NNS_GfdFreeFrmTexVram(void) {
    return 0;
}

s32 *GetTexVramRegions(s32 *ranges) {
    s32 i;

    for (i = 0; i < 5; i++) {
        ranges[i * 2] = vramRegions_[i].mHead;
        ranges[i * 2 + 1] = vramRegions_[i].mTail;
    }
    return ranges;
}

s32 AllocPlttVram_(void) {
    return 0;
}

s32 FreePlttVram_(void) {
    return -1;
}

s32 AllocTexVram_(void) {
    return 0;
}

s32 FreeTexVram_(void) {
    return -1;
}

static inline s32 GetTexMtxScaleT(NNSG3dMatAnmResult *matAnm) {
    return matAnm->mScaleST[1];
}

void FillTexMtxAfterResetScaleRotateTranslate(MtxFx44 *a0, NNSG3dMatAnmResult *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s64 v9;
    s64 v10;
    s64 v11;
    s32 v12;

    v1 = a1->mOrigWidth << 0xc;
    v2 = a1->mOrigHeight << 0xc;
    FX_DivAsync(v2, v1);
    v3 = a1->mSinCosR[1];
    v4 = a1->mScaleST[0];
    v5 = a1->mSinCosR[0];
    v8 = (s32) ((s64) v4 * v5 >> 12);
    v6 = a1->mScaleST[1];
    a0->mRows[0].x = (s32) ((s64) v4 * v3 >> 12);
    v7 = (s32) ((s64) v6 * v3 >> 12);
    a0->mRows[1].y = v7;
    a0->mRows[0].y = (s32) ((s64) v6 * v5 >> 12) * FX_GetDivResult() >> 0xc;
    FX_DivAsync(v1, v2);
    v10 = CROSS2_FIXED12(a1->mTransST[0], a1->mSinCosR[0], a1->mTransST[1], a1->mSinCosR[1]);
    v9 = (s64) a1->mTransST[0] * a1->mSinCosR[1];
    v11 = ((s64) a1->mTransST[1] * a1->mSinCosR[0] + v9) >> 12;
    v12 = v7 + (s32) (GetTexMtxScaleT(a1) * v10 >> 12);
    a0->mRows[3].x = a1->mOrigWidth * (v8 - (s32) (v11 * a1->mScaleST[0] >> 12)) << 4;
    a0->mRows[3].y = -a1->mOrigHeight * (v12 - 0x1000) << 4;
    a0->mRows[1].x = -v8 * FX_GetDivResult() >> 0xc;
}

void FillTexMtxAfterResetRotateTranslate(MtxFx44 *a0, NNSG3dMatAnmResult *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a1->mOrigWidth << 0xc;
    v2 = a1->mOrigHeight << 0xc;
    FX_DivAsync(v2, v1);
    a0->mRows[0].x = a1->mSinCosR[1];
    a0->mRows[1].y = a1->mSinCosR[1];
    a0->mRows[0].y = a1->mSinCosR[0] * FX_GetDivResult() >> 0xc;
    FX_DivAsync(v1, v2);
    v3 = a1->mSinCosR[0];
    v4 = a1->mTransST[1];
    v5 = a1->mSinCosR[1];
    v6 = a1->mTransST[0];
    a0->mRows[3].x = a1->mOrigWidth * (v3 - (s32) DOT2_FIXED12(v6, v5, v4, v3)) << 4;
    a0->mRows[3].y = -a1->mOrigHeight * (a1->mSinCosR[1] + (s32) CROSS2_FIXED12(v6, v3, v4, v5) - 0x1000) << 4;
    a0->mRows[1].x = -a1->mSinCosR[0] * FX_GetDivResult() >> 0xc;
}

void FillTexMtxAfterResetScaleTranslate(MtxFx44 *a0, NNSG3dMatAnmResult *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s64 v5;

    a0->mRows[0].x = a1->mScaleST[0];
    a0->mRows[1].y = a1->mScaleST[1];
    a0->mRows[0].y = 0;
    v1 = a1->mTransST[0];
    v2 = a1->mScaleST[0];
    v3 = a1->mScaleST[1];
    v4 = -a1->mTransST[1];
    v5 = (s64) v4 * v3 >> 12;
    a0->mRows[3].x = a1->mOrigWidth * -(s32) ((s64) v1 * v2 >> 12) << 4;
    a0->mRows[3].y = -a1->mOrigHeight * (a1->mScaleST[1] + (s32) v5 - 0x1000) << 4;
    a0->mRows[1].x = 0;
}

void FillTexMtxAfterResetTranslate(MtxFx44 *a0, NNSG3dMatAnmResult *a1) {
    s32 v1;

    a0->mRows[0].x = 0x1000;
    a0->mRows[1].y = 0x1000;
    a0->mRows[0].y = 0;
    v1 = a1->mTransST[1];
    a0->mRows[3].x = a1->mOrigWidth * -a1->mTransST[0] << 4;
    v1 = -v1;
    a0->mRows[3].y = -a1->mOrigHeight * v1 << 4;
    a0->mRows[1].x = 0;
}
