#include "code_0207aa7c.h"
#include "code_0207782c.h"
#include "code_0207ac30.h"
#include "code_0207ade0.h"
#include "code_0207ae28.h"
#include "texture_matrix_calc_variants.h"

void (*calcTexMtx_[8])() = {
    texmtxCalc_flag_,  texmtxCalc_flagS_,  texmtxCalc_flagR_,  texmtxCalc_flagRS_,
    texmtxCalc_flagT_, texmtxCalc_flagTS_, texmtxCalc_flagTR_, texmtxCalc_flagTRS_,
};

void texmtxCalc_flagTRS_(MtxFx44 *matrix) {
    matrix->mRows[0].x = 0x1000;
    matrix->mRows[0].y = 0;
    matrix->mRows[1].x = 0;
    matrix->mRows[1].y = 0x1000;
    matrix->mRows[3].x = 0;
    matrix->mRows[3].y = 0;
}

void NNSi_G3dSendTexSRTMaya(NNSG3dMatAnmResult *matAnmResult) {
    struct TexMtxCommand command;

    if (matAnmResult->mFlag & 8) {
        command.mCommand = 0x101610;
    } else {
        command.mCommand = 0x101810;
    }
    command.mMtxModeTex = 3;
    command.mMtxModePosVec = 2;
    command.mMatrix.mRows[0].z = command.mMatrix.mRows[0].wComponent = command.mMatrix.mRows[1].z = command.mMatrix.mRows[1].wComponent =
        command.mMatrix.mRows[2].x = command.mMatrix.mRows[2].y = command.mMatrix.mRows[2].z = command.mMatrix.mRows[2].wComponent =
            command.mMatrix.mRows[3].z = 0;
    command.mMatrix.mRows[3].wComponent = 0x1000;
    calcTexMtx_[matAnmResult->mFlag & 7](&command.mMatrix, matAnmResult);
    if (matAnmResult->mMagW != 0x1000) {
        command.mMatrix.mRows[0].x = (s32) ((s64) matAnmResult->mMagW * command.mMatrix.mRows[0].x >> 12);
        command.mMatrix.mRows[0].y = (s32) ((s64) matAnmResult->mMagW * command.mMatrix.mRows[0].y >> 12);
        command.mMatrix.mRows[3].x = (s32) ((s64) matAnmResult->mMagW * command.mMatrix.mRows[3].x >> 12);
    }
    if (matAnmResult->mMagH != 0x1000) {
        command.mMatrix.mRows[1].x = (s32) ((s64) matAnmResult->mMagH * command.mMatrix.mRows[1].x >> 12);
        command.mMatrix.mRows[1].y = (s32) ((s64) matAnmResult->mMagH * command.mMatrix.mRows[1].y >> 12);
        command.mMatrix.mRows[3].y = (s32) ((s64) matAnmResult->mMagH * command.mMatrix.mRows[3].y >> 12);
    }
    NNS_G3dGeBufferOP_N(command.mCommand, (u32 *) &command + 1, 0x12);
}
