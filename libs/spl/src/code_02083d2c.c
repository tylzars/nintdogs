#include "code_02083d2c.h"
#include "code_020852e0.h"
#include "code_02067c84.h"
#include "code_02080f80.h"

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
    ParticleInstance *child;
    ParticleChildAnim *childAnim;
    s32 childIndex;
    s32 childCount;
    s32 velocityScale;

    childAnim = emtr->mResource->mChildAnim;
    childIndex = 0;
    childCount = childAnim->mChildCount;
    if (childCount <= 0) {
        return;
    }
    do {
        child = SPLList_PopFront(list);
        if (!child) {
            return;
        }
        SPLList_PushFront(&emtr->mChildParticles, child);
        child->mOffset = ptcl->mOffset;
        velocityScale = FX_Div(childAnim->mVelocityScale << 0xc, 0xff000);
        child->mVelocity.x = ComputeChildVelocity(MUL_FIXED12_ROUNDED_S64(ptcl->mVelocity.x, velocityScale), childAnim);
        child->mVelocity.y = ComputeChildVelocity(MUL_FIXED12_ROUNDED_S64(ptcl->mVelocity.y, velocityScale), childAnim);
        child->mVelocity.z = ComputeChildVelocity(MUL_FIXED12_ROUNDED_S64(ptcl->mVelocity.z, velocityScale), childAnim);
        child->mEmitterPosition = ptcl->mEmitterPosition;
        child->mSize = ComputeChildSize(ptcl->mSize * ptcl->mScale >> 0xc, childAnim->mSizeScale);
        child->mScale = 0x1000;
        if (childAnim->mOwnColor) {
            child->mColor = childAnim->mColor;
        } else {
            child->mColor = ptcl->mColor;
        }
        child->mBaseAlpha = ptcl->mBaseAlpha * (ptcl->mAnimAlpha + 1) >> 5;
        child->mAnimAlpha = 31;
        switch (childAnim->mInheritAngle) {
            case 2:
                child->mAngle = ptcl->mAngle;
                child->mAngleSpeed = ptcl->mAngleSpeed;
                break;
            case 0:
                child->mAngle = 0;
                child->mAngleSpeed = 0;
                break;
            case 1:
                child->mAngle = ptcl->mAngle;
                child->mAngleSpeed = 0;
                break;
        }
        child->mLife = childAnim->mLife;
        child->mAge = 0;
        child->mTextureIndex = childAnim->mTextureIndex;
        child->mSecondTimeScale = 0xffff / ((s32) ((u32) ptcl->mLife >> 1));
        child->mFirstTimeScale = 0xffff / ptcl->mLife;
        childIndex++;
        child->mSecondTimeOffset = 0;
    } while (childIndex < childAnim->mChildCount);
}

static inline void WritePlaneTexCoord(s32 texU, s32 texV) {
    *(volatile s32 *) 0x4000488 = (u16) (s16) (texU >> 8) | ((u16) (s16) (texV >> 8) << 0x10);
}

void SPLUtil_DrawXYPlane(u8 texCoordUShift, u8 texCoordVShift) {
    *(volatile s32 *) 0x4000500 = 1;
    WritePlaneTexCoord(0, 0);
    *(volatile s32 *) 0x4000490 = 0x103c0;
    WritePlaneTexCoord(0x1000 << texCoordUShift, 0);
    *(volatile s32 *) 0x4000490 = 0x10040;
    WritePlaneTexCoord(0x1000 << texCoordUShift, 0x1000 << texCoordVShift);
    *(volatile s32 *) 0x4000490 = 0xf0040;
    WritePlaneTexCoord(0, 0x1000 << texCoordVShift);
    *(volatile s32 *) 0x4000490 = 0xf03c0;
    *(volatile s32 *) 0x4000504 = 0;
}

void SPLUtil_DrawXZPlane(s32 texCoordUShift, s32 texCoordVShift) {
    *(volatile s32 *) 0x4000500 = 1;
    WritePlaneTexCoord(0, 0);
    *(volatile s32 *) 0x4000490 = 0x40003c0;
    WritePlaneTexCoord(0x1000 << texCoordUShift, 0);
    *(volatile s32 *) 0x4000490 = 0x4000040;
    WritePlaneTexCoord(0x1000 << texCoordUShift, 0x1000 << texCoordVShift);
    *(volatile s32 *) 0x4000490 = 0x3c000040;
    WritePlaneTexCoord(0, 0x1000 << texCoordVShift);
    *(volatile s32 *) 0x4000490 = 0x3c0003c0;
    *(volatile s32 *) 0x4000504 = 0;
}
