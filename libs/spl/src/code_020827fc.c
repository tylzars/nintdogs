#include "code_020827fc.h"
#include "code_02073dc4.h"

void SPLUtil_SetTexture(ParticleTexture *tex) {
    ParticleTextureParam texParam;
    u32 scaleX;
    u32 scaleY;

    texParam = tex->mParam;
    SetTexImageParam(tex->mTextureVramAddr, texParam.mFormat, texParam.mSizeS, texParam.mSizeT, texParam.mWrapS,
                     texParam.mWrapT, texParam.mColor0Transparent);
    reg_G3_TEXPLTT_BASE = tex->mPaletteVramAddr >> (4 - (texParam.mFormat == PARTICLE_TEXTURE_FORMAT_FOUR_COLOR ? 1 : 0));
    reg_G3_MTX_MODE = 3;
    reg_G3_MTX_IDENTITY = 0;
    scaleX = TO_FIXED12(tex->mWidth);
    scaleY = TO_FIXED12(tex->mHeight);
    reg_G3_MTX_SCALE = scaleX;
    reg_G3_MTX_SCALE = scaleY;
    reg_G3_MTX_SCALE = 0;
    reg_G3_MTX_MODE = 1;
}
