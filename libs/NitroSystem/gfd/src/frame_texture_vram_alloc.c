#include "frame_texture_vram_alloc.h"

NNSGfdFrmTexRegionState vramRegions_[5] = {
    {0xffffffff, 0xffffffff, 0, 0, FRM_TEX_REGION_4X4_FIRST, 0xffff, 0},
    {0xffffffff, 0xffffffff, 0, 1, 1, 0xffff, 0x20000},
    {0xffffffff, 0xffffffff, 0, 1, 2, 0xffff, 0x30000},
    {0xffffffff, 0xffffffff, 0, 0, FRM_TEX_REGION_4X4_SECOND, 0xffff, 0x40000},
    {0xffffffff, 0xffffffff, 0, 0, 4, 0xffff, 0x60000},
};
NNSGfdFrmTexRegionState *texNrmSearchArray_[5] = {&vramRegions_[4], &vramRegions_[3], &vramRegions_[0],
                                                  &vramRegions_[2], &vramRegions_[1]};
NNSGfdFrmTexRegionState *tex4x4SearchArray_[2] = {&vramRegions_[FRM_TEX_REGION_4X4_FIRST],
                                                  &vramRegions_[FRM_TEX_REGION_4X4_SECOND]};

u16 frmExVramMan_;

void NNS_GfdResetFrmTexVramState(void) {
    u32 numBanks;
    s32 regionIndex;
    NNSGfdFrmTexRegionState *region;

    numBanks = frmExVramMan_;
    region = vramRegions_;
    if (numBanks > 1) {
        numBanks++;
    }
    for (regionIndex = 0; regionIndex < 5; regionIndex++) {
        if (regionIndex < (s32) numBanks) {
            region->mBActive = TRUE;
        } else {
            region->mBActive = FALSE;
        }
        if (region->mBHalfSize != 0) {
            region->mHead = 0;
            region->mTail = FRM_TEX_REGION_HALF_END;
        } else {
            region->mHead = 0;
            region->mTail = FRM_TEX_REGION_FULL_END;
        }
        region++;
    }
}

static inline BOOL AllocTex4x4_inline(u32 size, u32 *addr) {
    s32 regionIndex;
    volatile NNSGfdFrmTexRegionState *region;
    NNSGfdFrmTexRegionState *palRegion;
    u32 halfSize;

    halfSize = size >> 1;
    for (regionIndex = 0; regionIndex < 2; regionIndex++) {
        region = tex4x4SearchArray_[regionIndex];
        if (region->mBActive && region->mTail - region->mHead >= size) {
            switch (region->mIndex) {
                case FRM_TEX_REGION_4X4_FIRST:
                    palRegion = &vramRegions_[1];
                    break;
                case FRM_TEX_REGION_4X4_SECOND:
                    palRegion = &vramRegions_[2];
                    break;
                default:
                    palRegion = NULL;
                    break;
            }
            if (palRegion->mBActive && palRegion->mTail - palRegion->mHead >= halfSize) {
                *addr = region->mHead;
                region->mHead = *addr + size;
                palRegion->mHead += halfSize;
                *addr += region->mBaseAddress;
                return TRUE;
            }
        }
    }
    return FALSE;
}

static inline BOOL AllocTexNrm_inline(u32 size, u32 *addr) {
    s32 normRegionIndex;
    volatile NNSGfdFrmTexRegionState *normRegion;

    for (normRegionIndex = 0; normRegionIndex < 5; normRegionIndex++) {
        normRegion = texNrmSearchArray_[normRegionIndex];
        if (normRegion->mBActive && normRegion->mTail - normRegion->mHead >= size) {
            normRegion->mTail -= size;
            *addr = normRegion->mTail + normRegion->mBaseAddress;
            return TRUE;
        }
    }
    return FALSE;
}

u32 NNS_GfdAllocFrmTexVram(u32 szByte, u32 is4x4comp, u32 opt) {
    u32 addr;
    u32 size;
    BOOL found;

    if (szByte == 0) {
        size = 0x10;
    } else {
        size = (szByte + 0xf) & ~0xf;
    }
    if (size >= 0x7fff0) {
        return 0;
    }
    if (is4x4comp) {
        found = AllocTex4x4_inline(size, &addr);
    } else {
        found = AllocTexNrm_inline(size, &addr);
    }
    if (found) {
        return ((addr >> 3) & 0xffff) | ((size >> 4) << 16) | (is4x4comp << 31);
    }
    return 0;
}
