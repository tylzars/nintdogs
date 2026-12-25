#include "texture_srt_send_maya.h"
#include "geometry_display_list_send.h"
#include "maya_matrix_rotate_scale.h"
#include "maya_matrix_translate.h"
#include "joint_srt_maya_send.h"
#include "maya_matrix_scale.h"

void (*calcTexMtx_[8])() = {
    texmtxCalc_flag_,  texmtxCalc_flagS_,  texmtxCalc_flagR_,  texmtxCalc_flagRS_,
    texmtxCalc_flagT_, texmtxCalc_flagTS_, texmtxCalc_flagTR_, texmtxCalc_flagTRS_,
};

// The routine for a result with no scale, rotation or translation: an identity 2x2 part and no translation.
void texmtxCalc_flagTRS_(MtxFx44 *matrix) {
    matrix->mRows[0].x = FIXED12_UNIT;
    matrix->mRows[0].y = 0;
    matrix->mRows[1].x = 0;
    matrix->mRows[1].y = FIXED12_UNIT;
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
    command.mMatrix.mRows[0].z = command.mMatrix.mRows[0].wComponent = command.mMatrix.mRows[1].z =
        command.mMatrix.mRows[1].wComponent = command.mMatrix.mRows[2].x = command.mMatrix.mRows[2].y =
            command.mMatrix.mRows[2].z = command.mMatrix.mRows[2].wComponent = command.mMatrix.mRows[3].z = 0;
    command.mMatrix.mRows[3].wComponent = FIXED12_UNIT;
    calcTexMtx_[matAnmResult->mFlag & 7](&command.mMatrix, matAnmResult);
    ApplyTexMtxMagnification_inline(&command.mMatrix, matAnmResult);
    NNS_G3dGeBufferOP_N(command.mCommand, (u32 *) &command + 1, sizeof(command) / sizeof(u32) - 1);
}
