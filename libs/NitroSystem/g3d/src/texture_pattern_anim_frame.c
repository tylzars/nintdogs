#include "texture_pattern_anim_frame.h"

NNSG3dResTexPatAnmFV *NNSi_G3dGetTexPatAnmFV(const NNSG3dResTexPatAnm *pPatAnm, u32 idx, u32 frame) {
    NNSG3dResDictTexPatAnmData *patData;
    NNSG3dResTexPatAnmFV *frames;
    u32 fvIndex;

    // Starts from an estimate of the key and steps to the last one that starts at or before the frame.
    patData = NNSi_G3dGetTexPatAnmDataByIdx(pPatAnm, idx);
    fvIndex = patData->mRatioDataFrame;
    frames = OFFSET_PTR(NNSG3dResTexPatAnmFV, pPatAnm, patData->mOffset);
    fvIndex = (fvIndex * frame) >> 12;
    while (fvIndex != 0 && frames[fvIndex].mIdxFrame >= frame) {
        fvIndex--;
    }
    while (fvIndex + 1 < patData->mNumFV && (&frames[fvIndex])[1].mIdxFrame <= frame) {
        fvIndex++;
    }
    return &frames[fvIndex];
}
