#pragma once

#include "registers.h"

#define SPL_UNSET_PLANE 0x80000000
#define SPL_COLOR_CHANNEL_MASK 0x1f
#define SPL_ALPHA_MAX 0x1f
#define SPL_TIME_SCALE_END 0xffff

// ParticleTextureParam.mFormat values the code tells apart: the four-color palette format loads its palette at half the
// address step, and the block-compressed format is allocated in the special texture memory.
enum {
    PARTICLE_TEXTURE_FORMAT_FOUR_COLOR = 2,
    PARTICLE_TEXTURE_FORMAT_COMPRESSED = 5
};

// The image parameter word of a particle texture: format, size, wrap, transparency and shared texture index.
typedef struct ParticleTextureParam {
    /* 00 */ u32 mFormat : 4;
    /* 00 */ u32 mSizeS : 4;
    /* 00 */ u32 mSizeT : 4;
    /* 00 */ u32 mWrapS : 2;
    /* 00 */ u32 mWrapT : 2;
    /* 00 */ u32 mColor0Transparent : 1;
    /* 00 */ u32 mSharesTexture : 1;
    /* 00 */ u32 mSharedTextureIndex : 8;
    /* 00 */ u32 mUnk_00_26 : 6;
} ParticleTextureParam;

// The header of a particle texture entry: the image parameter, texture and palette sizes and the block size.
typedef struct ParticleTextureHeader {
    /* 00 */ u8 mUnk_00[4];
    /* 04 */ ParticleTextureParam mImageParam;
    /* 08 */ s32 mTextureSize;
    /* 0c */ s32 mPaletteOffset;
    /* 10 */ s32 mPaletteSize;
    /* 14 */ u8 mUnk_14[8];
    /* 1c */ s32 mBlockSize;
    /* 20 */ u8 mTextureData[1];
} ParticleTextureHeader;

// A particle texture: mHeader, the VRAM addresses of texture and palette, mParam and the size.
typedef struct ParticleTexture {
    /* 00 */ ParticleTextureHeader *mHeader;
    /* 04 */ u32 mTextureVramAddr;
    /* 08 */ u32 mPaletteVramAddr;
    /* 0c */ ParticleTextureParam mParam;
    /* 10 */ u16 mWidth;
    /* 12 */ u16 mHeight;
} ParticleTexture;

typedef enum { TEX_IMAGE_PARAM_FIELD_0 } TexImageParamField;

static inline void SetTexImageParam(u32 addr, TexImageParamField format, TexImageParamField sizeS,
                                    TexImageParamField sizeT, TexImageParamField wrapS, TexImageParamField wrapT,
                                    TexImageParamField color0Transparent) {
    reg_G3_TEXIMAGE_PARAM = (addr >> 3) | (format << 26) | 0x40000000 | (sizeS << 20) | (sizeT << 23) | (wrapS << 16) |
                            (wrapT << 18) | (color0Transparent << 29);
}

#ifdef __cplusplus
extern "C" {
#endif

void SPLUtil_SetTexture(ParticleTexture *tex);

#ifdef __cplusplus
}
#endif
