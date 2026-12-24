#include "code_02082690.h"
#include "code_020852e0.h"
#include "code_02080f80.h"

void SPLUtil_SetTextureNop(void) {}

void SPLEmitter_Init(struct Unk02081174 *emtr, struct ParticleResource *res, Vec3 *pos) {
    ParticleResourceHeader *v1;

    emtr->mUnk_18 = res;
    emtr->mUnk_1c = 0;
    emtr->mUnk_20.x = pos->x + emtr->mUnk_18->mHeader->mPositionOffset.x;
    emtr->mUnk_20.y = pos->y + emtr->mUnk_18->mHeader->mPositionOffset.y;
    emtr->mUnk_20.z = pos->z + emtr->mUnk_18->mHeader->mPositionOffset.z;
    emtr->mUnk_2c.z = 0;
    emtr->mUnk_2c.y = emtr->mUnk_2c.z;
    emtr->mUnk_2c.x = emtr->mUnk_2c.y;
    emtr->mUnk_38 = 0;
    emtr->mUnk_3a = 0;
    v1 = emtr->mUnk_18->mHeader;
    emtr->mUnk_3c = v1->mDirection;
    emtr->mUnk_42 = 0;
    emtr->mUnk_44 = emtr->mUnk_18->mHeader->mRadius;
    emtr->mUnk_48 = emtr->mUnk_18->mHeader->mHalfLength;
    emtr->mUnk_4c = emtr->mUnk_18->mHeader->mDirectionSpeed;
    emtr->mUnk_50 = emtr->mUnk_18->mHeader->mAxisSpeed;
    emtr->mUnk_54 = emtr->mUnk_18->mHeader->mSizeScale;
    emtr->mUnk_58 = emtr->mUnk_18->mHeader->mLife;
    emtr->mUnk_5a = 0x7fff;
    emtr->mUnk_5c = emtr->mUnk_18->mHeader->mEmitInterval;
    emtr->mUnk_5d = emtr->mUnk_18->mHeader->mAlpha;
    emtr->mUnk_5e = 0;
    emtr->mUnk_04 = 0;
    emtr->mUnk_00 = emtr->mUnk_04;
    emtr->mUnk_10.mFront = 0;
    emtr->mUnk_08.mFront = emtr->mUnk_10.mFront;
    emtr->mUnk_10.mCount = 0;
    emtr->mUnk_08.mCount = emtr->mUnk_10.mCount;
    emtr->mUnk_6c = 0;
    emtr->mUnk_70 = 0;
    emtr->mUnk_74 = 0;
}
