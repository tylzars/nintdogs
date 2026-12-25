#include "particle_rotate_xyz.h"

// Rotation about the (1, 1, 1) axis: 0x555 is 1/3 and 0x93d is the square root of 1/3.
void SPLUtil_RotateXYZ(s32 sinValue, s32 cosValue, MtxFx43 *mtx) {
    s32 cosTerm;
    s32 sinTerm;
    s32 diagonal;
    s32 sumTerm;
    s32 diffTerm;

    cosTerm = MUL_FIXED12_ROUNDED(0x1000 - cosValue, 0x555);
    sinTerm = MUL_FIXED12_ROUNDED(sinValue, 0x93d);
    sumTerm = cosTerm + sinTerm;
    diffTerm = cosTerm - sinTerm;
    diagonal = cosTerm + cosValue;
    mtx->mRows[0].x = diagonal;
    mtx->mRows[1].x = sumTerm;
    mtx->mRows[2].x = diffTerm;
    mtx->mRows[3].x = 0;
    mtx->mRows[0].y = diffTerm;
    mtx->mRows[1].y = diagonal;
    mtx->mRows[2].y = sumTerm;
    mtx->mRows[3].y = 0;
    mtx->mRows[0].z = sumTerm;
    mtx->mRows[1].z = diffTerm;
    mtx->mRows[2].z = diagonal;
    mtx->mRows[3].z = 0;
}
