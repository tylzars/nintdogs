#include "particle_emitter_init.h"
#include "particle_child_scale_anim.h"
#include "Wireless/scan_data_ggid.h"

void SPLUtil_SetTextureNop(void) {}

void SPLEmitter_Init(struct ParticleEmitter *emtr, struct ParticleResource *res, Vec3 *pos) {
    ParticleResourceHeader *header;

    emtr->mResource = res;
    emtr->mFlags = 0;
    emtr->mPosition.x = pos->x + emtr->mResource->mHeader->mPositionOffset.x;
    emtr->mPosition.y = pos->y + emtr->mResource->mHeader->mPositionOffset.y;
    emtr->mPosition.z = pos->z + emtr->mResource->mHeader->mPositionOffset.z;
    emtr->mParticleShift.z = 0;
    emtr->mParticleShift.y = emtr->mParticleShift.z;
    emtr->mParticleShift.x = emtr->mParticleShift.y;
    emtr->mAge = 0;
    emtr->mEmitFraction = 0;
    header = emtr->mResource->mHeader;
    emtr->mDirection = header->mDirection;
    emtr->mUnk_42 = 0;
    emtr->mRadius = emtr->mResource->mHeader->mRadius;
    emtr->mHalfLength = emtr->mResource->mHeader->mHalfLength;
    emtr->mDirectionSpeed = emtr->mResource->mHeader->mDirectionSpeed;
    emtr->mAxisSpeed = emtr->mResource->mHeader->mAxisSpeed;
    emtr->mSizeScale = emtr->mResource->mHeader->mSizeScale;
    emtr->mLife = emtr->mResource->mHeader->mLife;
    emtr->mColor = 0x7fff;
    emtr->mEmitInterval = emtr->mResource->mHeader->mEmitInterval;
    emtr->mAlpha = emtr->mResource->mHeader->mAlpha;
    emtr->mUnk_5e = 0;
    emtr->mPrev = NULL;
    emtr->mNext = emtr->mPrev;
    emtr->mChildParticles.mFront = NULL;
    emtr->mParticles.mFront = emtr->mChildParticles.mFront;
    emtr->mChildParticles.mCount = 0;
    emtr->mParticles.mCount = emtr->mChildParticles.mCount;
    emtr->mUpdateCallback = NULL;
    emtr->mUnk_70 = 0;
    emtr->mUnk_74 = 0;
}
