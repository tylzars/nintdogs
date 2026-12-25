#include "reset_texture_matrix_scale.h"

void FillTexMtxAfterResetScale(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    matrix->mRows[0].x = matAnmResult->mScaleST[0];
    matrix->mRows[1].y = matAnmResult->mScaleST[1];
    matrix->mRows[0].y = 0;
    matrix->mRows[3].x = 0;
    matrix->mRows[3].y = (-matAnmResult->mOrigHeight * (matAnmResult->mScaleST[1] - FIXED12_UNIT)) << 4;
    matrix->mRows[1].x = 0;
}
