#include "code_02082690.h"
#include "code_020852e0.h"
#include "code_02080f80.h"

void func_020827f8(void) {}

void func_02082690(struct Unk02081174 *a0, struct ParticleResource *a1, Vec3 *a2) {
    ParticleResourceHeader *v1;

    a0->mUnk_18 = a1;
    a0->mUnk_1c = 0;
    a0->mUnk_20.x = a2->x + a0->mUnk_18->mHeader->mPositionOffset.x;
    a0->mUnk_20.y = a2->y + a0->mUnk_18->mHeader->mPositionOffset.y;
    a0->mUnk_20.z = a2->z + a0->mUnk_18->mHeader->mPositionOffset.z;
    a0->mUnk_2c.z = 0;
    a0->mUnk_2c.y = a0->mUnk_2c.z;
    a0->mUnk_2c.x = a0->mUnk_2c.y;
    a0->mUnk_38 = 0;
    a0->mUnk_3a = 0;
    v1 = a0->mUnk_18->mHeader;
    a0->mUnk_3c = v1->mDirection;
    a0->mUnk_42 = 0;
    a0->mUnk_44 = a0->mUnk_18->mHeader->mRadius;
    a0->mUnk_48 = a0->mUnk_18->mHeader->mHalfLength;
    a0->mUnk_4c = a0->mUnk_18->mHeader->mDirectionSpeed;
    a0->mUnk_50 = a0->mUnk_18->mHeader->mAxisSpeed;
    a0->mUnk_54 = a0->mUnk_18->mHeader->mSizeScale;
    a0->mUnk_58 = a0->mUnk_18->mHeader->mUnk_3a;
    a0->mUnk_5a = 0x7fff;
    a0->mUnk_5c = a0->mUnk_18->mHeader->mSizeRandom;
    a0->mUnk_5d = a0->mUnk_18->mHeader->mLifeRandom;
    a0->mUnk_5e = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_00 = a0->mUnk_04;
    a0->mUnk_10.mUnk_00 = 0;
    a0->mUnk_08.mUnk_00 = a0->mUnk_10.mUnk_00;
    a0->mUnk_10.mUnk_04 = 0;
    a0->mUnk_08.mUnk_04 = a0->mUnk_10.mUnk_04;
    a0->mUnk_6c = 0;
    a0->mUnk_70 = 0;
    a0->mUnk_74 = 0;
}
