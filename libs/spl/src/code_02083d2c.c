#include "code_02083d2c.h"
#include "code_020852e0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02067c84.h"
#include "code_02080f80.h"
#include "code_02085a98.h"
#include "main/code_02081e6c.h"

u32 gSplRandomState;

static inline u32 AdvanceChildRandom(void) {
    gSplRandomState = gSplRandomState * 0x5eedf715 + 0x1b0cb173;
    return gSplRandomState >> 0x17;
}

static inline s32 ComputeChildVelocity(s32 velocity, const ParticleChildAnim *childAnim) {
    return velocity +
           ((s32) (childAnim->mVelocityRandom * AdvanceChildRandom() - (childAnim->mVelocityRandom << 8)) >> 8);
}

static inline s32 ComputeChildSize(s32 size, s32 sizeScale) {
    return size * (sizeScale + 1) >> 6;
}

void SPLEmitter_EmitChildren(ParticleInstance *ptcl, struct ParticleEmitter *emtr, struct ParticleList *list) {
    ParticleInstance *v12;
    ParticleChildAnim *v2;
    s32 v4;
    s32 v5;
    s32 v13;

    v2 = emtr->mResource->mChildAnim;
    v4 = 0;
    v5 = v2->mChildCount;
    if (v5 <= 0) {
        return;
    }
    do {
        v12 = SPLList_PopFront(list);
        if (!v12) {
            return;
        }
        SPLList_PushFront(&emtr->mChildParticles, v12);
        v12->mOffset = ptcl->mOffset;
        v13 = FX_Div(v2->mVelocityScale << 0xc, 0xff000);
        v12->mVelocity.x = ComputeChildVelocity(MUL_FIXED12_ROUNDED_S64(ptcl->mVelocity.x, v13), v2);
        v12->mVelocity.y = ComputeChildVelocity(MUL_FIXED12_ROUNDED_S64(ptcl->mVelocity.y, v13), v2);
        v12->mVelocity.z = ComputeChildVelocity(MUL_FIXED12_ROUNDED_S64(ptcl->mVelocity.z, v13), v2);
        v12->mEmitterPosition = ptcl->mEmitterPosition;
        v12->mSize = ComputeChildSize(ptcl->mSize * ptcl->mScale >> 0xc, v2->mSizeScale);
        v12->mScale = 0x1000;
        if (v2->mOwnColor) {
            v12->mColor = v2->mColor;
        } else {
            v12->mColor = ptcl->mColor;
        }
        v12->mBaseAlpha = ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1) >> 5;
        v12->mAnimAlpha = 31;
        switch (v2->mInheritAngle) {
            case 2:
                v12->mAngle = ptcl->mAngle;
                v12->mAngleSpeed = ptcl->mAngleSpeed;
                break;
            case 0:
                v12->mAngle = 0;
                v12->mAngleSpeed = 0;
                break;
            case 1:
                v12->mAngle = ptcl->mAngle;
                v12->mAngleSpeed = 0;
                break;
        }
        v12->mLife = v2->mLife;
        v12->mAge = 0;
        v12->mTextureIndex = v2->mTextureIndex;
        v12->mSecondTimeScale = 0xffff / ((s32) ((u32) ptcl->mLife >> 1));
        v12->mFirstTimeScale = 0xffff / ptcl->mLife;
        v4++;
        v12->mSecondTimeOffset = 0;
    } while (v4 < v2->mChildCount);
}

static inline void WritePlaneTexCoord(s32 texU, s32 texV) {
    *(volatile s32 *) 0x4000488 = (u16) (s16) (texU >> 8) | ((u16) (s16) (texV >> 8) << 0x10);
}

void SPLUtil_DrawXYPlane(u8 a0, u8 a1) {
    *(volatile s32 *) 0x4000500 = 1;
    WritePlaneTexCoord(0, 0);
    *(volatile s32 *) 0x4000490 = 0x103c0;
    WritePlaneTexCoord(0x1000 << a0, 0);
    *(volatile s32 *) 0x4000490 = 0x10040;
    WritePlaneTexCoord(0x1000 << a0, 0x1000 << a1);
    *(volatile s32 *) 0x4000490 = 0xf0040;
    WritePlaneTexCoord(0, 0x1000 << a1);
    *(volatile s32 *) 0x4000490 = 0xf03c0;
    *(volatile s32 *) 0x4000504 = 0;
}

void SPLUtil_DrawXZPlane(s32 a0, s32 a1) {
    *(volatile s32 *) 0x4000500 = 1;
    WritePlaneTexCoord(0, 0);
    *(volatile s32 *) 0x4000490 = 0x40003c0;
    WritePlaneTexCoord(0x1000 << a0, 0);
    *(volatile s32 *) 0x4000490 = 0x4000040;
    WritePlaneTexCoord(0x1000 << a0, 0x1000 << a1);
    *(volatile s32 *) 0x4000490 = 0x3c000040;
    WritePlaneTexCoord(0, 0x1000 << a1);
    *(volatile s32 *) 0x4000490 = 0x3c0003c0;
    *(volatile s32 *) 0x4000504 = 0;
}
