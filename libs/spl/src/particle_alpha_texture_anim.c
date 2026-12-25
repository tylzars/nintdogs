#include "particle_alpha_texture_anim.h"
#include "particle_child_emission.h"

void SPLAnim_Alpha(ParticleInstance *ptcl, ParticleResource *res, s32 lifeRate) {
    ParticleAlphaAnim *alphaAnim;
    s32 alpha;
    s32 midStart;
    s32 midEnd;

    alphaAnim = res->mAlphaAnim;
    midStart = alphaAnim->mMidStartRate;
    midEnd = alphaAnim->mMidEndRate;
    if (lifeRate < midStart) {
        alpha = alphaAnim->mStartAlpha + (lifeRate * (alphaAnim->mMidAlpha - alphaAnim->mStartAlpha)) / midStart;
    } else if (lifeRate < midEnd) {
        alpha = alphaAnim->mMidAlpha;
    } else {
        alpha = alphaAnim->mEndAlpha +
                ((lifeRate - 0xff) * (alphaAnim->mEndAlpha - alphaAnim->mMidAlpha)) / (0xff - midEnd);
    }
    ptcl->mAnimAlpha =
        (alpha * (0xff - ((alphaAnim->mAlphaRandom * (s32) ((u32) ADVANCE_PARTICLE_RANDOM() >> 24)) >> 8))) >> 8;
}

void SPLAnim_Texture(ParticleInstance *ptcl, ParticleResource *res, s32 lifeRate) {
    ParticleTextureAnim *texAnim;
    s32 frameIndex;
    s32 frameStart;
    s32 frameLength;
    s32 frameCount;

    texAnim = res->mTextureAnim;
    frameIndex = 0;
    frameCount = texAnim->mFrameCount;
    if (frameCount <= 0) {
        return;
    }
    frameLength = texAnim->mFrameLength;
    frameStart = 0;
    do {
        if (lifeRate < frameStart + frameLength) {
            ptcl->mTextureIndex = texAnim->mTextureIndices[frameIndex];
            return;
        }
        frameStart += texAnim->mFrameLength;
        frameIndex++;
    } while (frameIndex < frameCount);
}
