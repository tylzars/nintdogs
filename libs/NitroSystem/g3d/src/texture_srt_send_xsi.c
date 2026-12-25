#include "texture_srt_send_xsi.h"
#include "model_draw_single_shape.h"
#include "geometry_display_list_send.h"
#include "fixed_divide_and_square_root.h"
#include "reset_texture_matrix_scale.h"
#include "reset_texture_matrix_rotate.h"
#include "reset_texture_matrix_translate.h"
#include "texture_srt_send_maya.h"

void (*gTexMatrixFillTableAfterReset[8])() = {
    FillTexMtxAfterResetScaleRotateTranslate,
    FillTexMtxAfterResetRotateTranslate,
    FillTexMtxAfterResetScaleTranslate,
    FillTexMtxAfterResetTranslate,
    FillTexMtxAfterResetScaleRotate,
    FillTexMtxAfterResetRotate,
    FillTexMtxAfterResetScale,
    FillTexMtxAfterResetIdentity,
};

void FillTexMtxAfterResetIdentity(MtxFx44 *matrix) {
    matrix->mRows[0].x = FIXED12_UNIT;
    matrix->mRows[0].y = 0;
    matrix->mRows[1].x = 0;
    matrix->mRows[1].y = FIXED12_UNIT;
    matrix->mRows[3].x = 0;
    matrix->mRows[3].y = 0;
}

void NNSi_G3dSendTexSRTXsi(NNSG3dMatAnmResult *matAnmResult) {
    struct TexMtxCommand command;

    if (matAnmResult->mFlag & MAT_RESULT_TEX_MATRIX_SET) {
        command.mCommand = 0x101610;
    } else {
        command.mCommand = 0x101810;
    }
    command.mMtxModeTex = 3;
    command.mMtxModePosVec = 2;
    command.mMatrix.mRows[3].wComponent = 0x1000;
    command.mMatrix.mRows[0].z = command.mMatrix.mRows[0].wComponent = command.mMatrix.mRows[1].z =
        command.mMatrix.mRows[1].wComponent = command.mMatrix.mRows[2].x = command.mMatrix.mRows[2].y =
            command.mMatrix.mRows[2].z = command.mMatrix.mRows[2].wComponent = command.mMatrix.mRows[3].z = 0;
    if (matAnmResult->mFlag & MAT_RESULT_TEX_UNIT_SCALE) {
        matAnmResult->mScaleST[1] = FIXED12_UNIT;
        matAnmResult->mScaleST[0] = matAnmResult->mScaleST[1];
    }
    if (matAnmResult->mFlag & MAT_RESULT_TEX_NO_ROTATION) {
        matAnmResult->mSinCosR[1] = FIXED12_UNIT;
        matAnmResult->mSinCosR[0] = 0;
    }
    if (matAnmResult->mFlag & MAT_RESULT_TEX_NO_TRANSLATION) {
        matAnmResult->mTransST[1] = 0;
        matAnmResult->mTransST[0] = matAnmResult->mTransST[1];
    }
    gTexMatrixFillTableAfterReset[matAnmResult->mFlag & 7](&command.mMatrix, matAnmResult);
    ApplyTexMtxMagnification_inline(&command.mMatrix, matAnmResult);
    NNS_G3dGeBufferOP_N(command.mCommand, (u32 *) &command + 1, 0x12);
}

void FillTexMtxNoResetScaleRotateTranslate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    s32 widthFixed;
    s32 heightFixed;
    s32 cosine;
    s32 scaleS;
    s32 sine;
    s32 scaleT;
    s32 scaleSCos;
    s32 scaleSSin;
    s32 scaleTCos;
    s32 scaleTSin;
    s32 width;
    s32 height;
    s32 y;
    s32 x;

    widthFixed = TO_FIXED12(matAnmResult->mOrigWidth);
    heightFixed = TO_FIXED12(matAnmResult->mOrigHeight);
    FX_DivAsync(heightFixed, widthFixed);
    cosine = matAnmResult->mSinCosR[1];
    scaleS = matAnmResult->mScaleST[0];
    sine = matAnmResult->mSinCosR[0];
    scaleT = matAnmResult->mScaleST[1];
    scaleSCos = MUL_FIXED12_NO_ROUND(scaleS, cosine);
    scaleSSin = MUL_FIXED12_NO_ROUND(scaleS, sine);
    scaleTCos = MUL_FIXED12_NO_ROUND(scaleT, cosine);
    scaleTSin = MUL_FIXED12_NO_ROUND(scaleT, sine);
    matrix->mRows[0].x = scaleSCos;
    matrix->mRows[1].y = scaleTCos;
    matrix->mRows[0].y = FROM_FIXED12(scaleTSin * FX_GetDivResult());
    FX_DivAsync(widthFixed, heightFixed);
    width = matAnmResult->mOrigWidth;
    height = matAnmResult->mOrigHeight;
    y = matAnmResult->mTransST[1] * height + (-height << 0xb);
    x = (-width << 0xb) - matAnmResult->mTransST[0] * width;
    matrix->mRows[3].x = (s32) (((s64) scaleSCos * x - (s64) scaleSSin * y) >> 8) + (width << 0xf);
    matrix->mRows[3].y = (s32) (((s64) scaleTSin * x + (s64) scaleTCos * y) >> 8) + (matAnmResult->mOrigHeight << 0xf);
    matrix->mRows[1].x = FROM_FIXED12(-scaleSSin * FX_GetDivResult());
}

void FillTexMtxNoResetRotateTranslate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    s32 widthFixed;
    s32 heightFixed;
    s32 width;
    s32 height;
    s32 y;
    s32 x;
    s32 sineX;
    s32 cosineX;
    s32 cosineY;
    s32 sineY;

    widthFixed = TO_FIXED12(matAnmResult->mOrigWidth);
    heightFixed = TO_FIXED12(matAnmResult->mOrigHeight);
    FX_DivAsync(heightFixed, widthFixed);
    matrix->mRows[0].x = matAnmResult->mSinCosR[1];
    matrix->mRows[1].y = matAnmResult->mSinCosR[1];
    matrix->mRows[0].y = FROM_FIXED12(matAnmResult->mSinCosR[0] * FX_GetDivResult());
    FX_DivAsync(widthFixed, heightFixed);
    width = matAnmResult->mOrigWidth;
    height = matAnmResult->mOrigHeight;
    y = matAnmResult->mTransST[1] * height + (-height << 0xb);
    x = (-width << 0xb) - matAnmResult->mTransST[0] * width;
    sineX = matAnmResult->mSinCosR[0];
    cosineX = matAnmResult->mSinCosR[1];
    matrix->mRows[3].x = (s32) (((s64) cosineX * x - (s64) sineX * y) >> 8) + (width << 0xf);
    cosineY = matAnmResult->mSinCosR[1];
    sineY = matAnmResult->mSinCosR[0];
    matrix->mRows[3].y = (s32) (((s64) sineY * x + (s64) cosineY * y) >> 8) + (matAnmResult->mOrigHeight << 0xf);
    matrix->mRows[1].x = FROM_FIXED12(-matAnmResult->mSinCosR[0] * FX_GetDivResult());
}

void FillTexMtxNoResetScaleTranslate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    s32 height;
    s32 scaleS;
    s32 x;
    s32 y;

    matrix->mRows[0].x = matAnmResult->mScaleST[0];
    matrix->mRows[1].y = matAnmResult->mScaleST[1];
    matrix->mRows[0].y = 0;
    height = matAnmResult->mOrigHeight;
    scaleS = matAnmResult->mScaleST[0];
    x = (-matAnmResult->mOrigWidth << 0xb) - matAnmResult->mTransST[0] * matAnmResult->mOrigWidth;
    y = matAnmResult->mTransST[1] * height + (-height << 0xb);
    matrix->mRows[3].x = (s32) ((s64) scaleS * x >> 8) + (matAnmResult->mOrigWidth << 0xf);
    matrix->mRows[3].y = (s32) ((s64) matAnmResult->mScaleST[1] * y >> 8) + (matAnmResult->mOrigHeight << 0xf);
    matrix->mRows[1].x = 0;
}
