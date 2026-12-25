#include "texture_matrix_translate_only.h"

void FillTexMtxNoResetTranslate(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    matrix->mRows[0].x = FIXED12_UNIT;
    matrix->mRows[1].y = FIXED12_UNIT;
    matrix->mRows[0].y = 0;
    matrix->mRows[3].x = (-matAnmResult->mTransST[0] * matAnmResult->mOrigWidth) << 4;
    matrix->mRows[3].y = (matAnmResult->mTransST[1] * matAnmResult->mOrigHeight) << 4;
    matrix->mRows[1].x = 0;
}
