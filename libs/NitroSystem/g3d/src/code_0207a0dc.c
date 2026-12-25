#include "code_0207a0dc.h"
#include "code_02077618.h"
#include "sound_archive_open_and_lookup.h"
#include "code_0207a398.h"

void NNSi_G3dAnmCalcNsBta(NNSG3dMatAnmResult *pResult, const NNSG3dAnmObj *pAnmObj, u32 dataIdx) {
    GetTexSRTAnm_(pAnmObj->mResAnm, dataIdx, FROM_FIXED12(pAnmObj->mFrame), pResult);
    pResult->mPrmTexImage &= ~TEXCOORD_SOURCE_MASK;
    pResult->mPrmTexImage |= TEXCOORD_SOURCE_MODEL;
    pResult->mFlag |= MAT_RESULT_TEX_MATRIX_SET;
}

// Blends the two stored colors when the frame falls between them.
u16 GetMatColAnmValue_(const NNSG3dResMatCAnm *pAnm, u32 info, u32 frame) {
    u32 color;
    u32 sampleNext;
    u32 sample;
    u32 colorNext;
    const u16 *values;
    u32 lastStep;

    if (info & 0x20000000) {
        return info;
    }
    values = PTR_AT(const u16, pAnm, info & 0xffff);
    if (!(info & 0xc0000000)) {
        return values[frame];
    }
    lastStep = (info & 0x1fff0000) >> 16;
    if (info & 0x40000000) {
        if (frame & 1) {
            if (frame > lastStep) {
                return (&values[lastStep >> 1])[1];
            }
            sample = frame >> 1;
            goto half;
        }
        return values[frame >> 1];
    }
    if (frame & 3) {
        if (frame > lastStep) {
            return (&values[lastStep >> 2])[frame & 3];
        }
        if (frame & 1) {
            if (frame & 2) {
                sampleNext = frame >> 2;
                frame = sampleNext + 1;
            } else {
                frame >>= 2;
                sampleNext = frame + 1;
            }
            color = values[frame];
            return ((color & COLOR15_RED_BLUE_MASK) * 3 + ((u32) values[sampleNext] & COLOR15_RED_BLUE_MASK)) >> 2 &
                       COLOR15_RED_BLUE_MASK |
                   ((color & COLOR15_GREEN_MASK) * 3 + ((u32) values[sampleNext] & COLOR15_GREEN_MASK)) >> 2 &
                       COLOR15_GREEN_MASK;
        }
        sample = frame >> 2;
        goto half;
    }
    return values[frame >> 2];
half:
    color = values[sample];
    colorNext = (&values[sample])[1];
    return ((color & COLOR15_RED_BLUE_MASK) + (colorNext & COLOR15_RED_BLUE_MASK)) >> 1 & COLOR15_RED_BLUE_MASK |
           ((color & COLOR15_GREEN_MASK) + (colorNext & COLOR15_GREEN_MASK)) >> 1 & COLOR15_GREEN_MASK;
}
