#include "code_0207a0dc.h"
#include "code_02077618.h"
#include "code_0207a498.h"

void GetTexSRTAnm_(const NNSG3dResTexSRTAnm *pTexAnm, u16 idx, u32 frame, NNSG3dMatAnmResult *pResult);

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
    const u8 *base;
    u32 lastStep;

    if (info & 0x20000000) {
        return info;
    }
    base = (const u8 *) pAnm;
    values = (const u16 *) (base + (info & 0xffff));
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
            return ((color & 0x7c1f) * 3 + ((u32) values[sampleNext] & 0x7c1f)) >> 2 & 0x7c1f |
                   ((color & 0x3e0) * 3 + ((u32) values[sampleNext] & 0x3e0)) >> 2 & 0x3e0;
        }
        sample = frame >> 2;
        goto half;
    }
    return values[frame >> 2];
half:
    color = values[sample];
    colorNext = (&values[sample])[1];
    return ((color & 0x7c1f) + (colorNext & 0x7c1f)) >> 1 & 0x7c1f |
           ((color & 0x3e0) + (colorNext & 0x3e0)) >> 1 & 0x3e0;
}
