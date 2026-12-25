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

// The fill routines start a division of the texture sizes for each shear term and read it back with FX_GetDivResult.
void FillTexMtxAfterResetScaleRotateTranslate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    s32 widthFixed;
    s32 heightFixed;
    s32 cosine;
    s32 scaleS;
    s32 sine;
    s32 scaleT;
    s32 scaleTCos;
    s32 scaleSSin;
    s64 transSCos;
    s64 cross;
    s64 dot;
    s32 y;

    widthFixed = TO_FIXED12(matAnmResult->mOrigWidth);
    heightFixed = TO_FIXED12(matAnmResult->mOrigHeight);
    FX_DivAsync(heightFixed, widthFixed);
    cosine = matAnmResult->mSinCosR[1];
    scaleS = matAnmResult->mScaleST[0];
    sine = matAnmResult->mSinCosR[0];
    scaleSSin = MUL_FIXED12_NO_ROUND(scaleS, sine);
    scaleT = matAnmResult->mScaleST[1];
    matrix->mRows[0].x = MUL_FIXED12_NO_ROUND(scaleS, cosine);
    scaleTCos = MUL_FIXED12_NO_ROUND(scaleT, cosine);
    matrix->mRows[1].y = scaleTCos;
    matrix->mRows[0].y = FROM_FIXED12(MUL_FIXED12_NO_ROUND(scaleT, sine) * FX_GetDivResult());
    FX_DivAsync(widthFixed, heightFixed);
    cross = CROSS2_FIXED12(matAnmResult->mTransST[0], matAnmResult->mSinCosR[0], matAnmResult->mTransST[1],
                           matAnmResult->mSinCosR[1]);
    transSCos = (s64) matAnmResult->mTransST[0] * matAnmResult->mSinCosR[1];
    dot = ((s64) matAnmResult->mTransST[1] * matAnmResult->mSinCosR[0] + transSCos) >> 12;
    y = scaleTCos + (s32) (GetTexMtxScaleT(matAnmResult) * cross >> 12);
    matrix->mRows[3].x = matAnmResult->mOrigWidth * (scaleSSin - (s32) (dot * matAnmResult->mScaleST[0] >> 12)) << 4;
    matrix->mRows[3].y = -matAnmResult->mOrigHeight * (y - FIXED12_UNIT) << 4;
    matrix->mRows[1].x = FROM_FIXED12(-scaleSSin * FX_GetDivResult());
}

void FillTexMtxAfterResetRotateTranslate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    s32 widthFixed;
    s32 heightFixed;
    s32 sine;
    s32 transT;
    s32 cosine;
    s32 transS;

    widthFixed = TO_FIXED12(matAnmResult->mOrigWidth);
    heightFixed = TO_FIXED12(matAnmResult->mOrigHeight);
    FX_DivAsync(heightFixed, widthFixed);
    matrix->mRows[0].x = matAnmResult->mSinCosR[1];
    matrix->mRows[1].y = matAnmResult->mSinCosR[1];
    matrix->mRows[0].y = FROM_FIXED12(matAnmResult->mSinCosR[0] * FX_GetDivResult());
    FX_DivAsync(widthFixed, heightFixed);
    sine = matAnmResult->mSinCosR[0];
    transT = matAnmResult->mTransST[1];
    cosine = matAnmResult->mSinCosR[1];
    transS = matAnmResult->mTransST[0];
    matrix->mRows[3].x = matAnmResult->mOrigWidth * (sine - (s32) DOT2_FIXED12(transS, cosine, transT, sine)) << 4;
    matrix->mRows[3].y =
        -matAnmResult->mOrigHeight *
            (matAnmResult->mSinCosR[1] + (s32) CROSS2_FIXED12(transS, sine, transT, cosine) - FIXED12_UNIT)
        << 4;
    matrix->mRows[1].x = FROM_FIXED12(-matAnmResult->mSinCosR[0] * FX_GetDivResult());
}

void FillTexMtxAfterResetScaleTranslate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    s32 transS;
    s32 scaleS;
    s32 scaleT;
    s32 negatedTransT;
    s64 scaledTransT;

    matrix->mRows[0].x = matAnmResult->mScaleST[0];
    matrix->mRows[1].y = matAnmResult->mScaleST[1];
    matrix->mRows[0].y = 0;
    transS = matAnmResult->mTransST[0];
    scaleS = matAnmResult->mScaleST[0];
    scaleT = matAnmResult->mScaleST[1];
    negatedTransT = -matAnmResult->mTransST[1];
    scaledTransT = (s64) negatedTransT * scaleT >> 12;
    matrix->mRows[3].x = matAnmResult->mOrigWidth * -MUL_FIXED12_NO_ROUND(transS, scaleS) << 4;
    matrix->mRows[3].y = -matAnmResult->mOrigHeight * (matAnmResult->mScaleST[1] + (s32) scaledTransT - FIXED12_UNIT)
                         << 4;
    matrix->mRows[1].x = 0;
}

void FillTexMtxAfterResetTranslate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    s32 transT;

    matrix->mRows[0].x = FIXED12_UNIT;
    matrix->mRows[1].y = FIXED12_UNIT;
    matrix->mRows[0].y = 0;
    transT = matAnmResult->mTransST[1];
    matrix->mRows[3].x = matAnmResult->mOrigWidth * -matAnmResult->mTransST[0] << 4;
    transT = -transT;
    matrix->mRows[3].y = -matAnmResult->mOrigHeight * transT << 4;
    matrix->mRows[1].x = 0;
}
