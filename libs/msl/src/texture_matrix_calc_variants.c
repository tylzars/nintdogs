#include "texture_matrix_calc_variants.h"

void texmtxCalc_flagTR_(MtxFx44 *matrix, NNSG3dMatAnmResult *matAnmResult) {
    u32 c;
    matrix->mRows[0].x = matAnmResult->mScaleST[0];
    matrix->mRows[1].y = matAnmResult->mScaleST[1];
    matrix->mRows[0].y = 0;
    matrix->mRows[3].x = 0;
    c = -(matAnmResult->mScaleST[1] * 2);
    matrix->mRows[3].y = matAnmResult->mOrigHeight * (c + 0x2000) << 3;
    matrix->mRows[1].x = 0;
}
