#include "texture_matrix_scale_only.h"

void FillTexMtxNoResetScale(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    matrix->mRows[0].x = matAnmResult->mScaleST[0];
    matrix->mRows[1].y = matAnmResult->mScaleST[1];
    matrix->mRows[0].y = 0;
    matrix->mRows[3].x = ((FIXED12_UNIT - matAnmResult->mScaleST[0]) * matAnmResult->mOrigWidth) << 3;
    matrix->mRows[3].y = ((FIXED12_UNIT - matAnmResult->mScaleST[1]) * matAnmResult->mOrigHeight) << 3;
    matrix->mRows[1].x = 0;
}
