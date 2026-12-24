#pragma once

#include "types.h"
#include "fixed_vector_math_4.h"

#define PARTICLE_UPDATE_CYCLE_BIT_FIRST 0x80
#define PARTICLE_UPDATE_CYCLE_BIT_SECOND 0x40
#define PARTICLE_UPDATE_CYCLE_ALL 0
#define PARTICLE_UPDATE_CYCLE_FIRST 1
#define PARTICLE_UPDATE_CYCLE_SECOND 2

// A particle, linked through mNext and mPrev, with its offset, velocity, angle, life and age.
typedef struct ParticleInstance {
    /* 00 */ struct ParticleInstance *mNext;
    /* 04 */ struct ParticleInstance *mPrev;
    /* 08 */ Vec3 mOffset;
    /* 14 */ Vec3 mEmitterPosition;
    /* 20 */ Vec3 mVelocity;
    /* 2c */ u16 mLife;
    /* 2e */ u16 mAge;
    /* 30 */ s32 mSize;
    /* 34 */ s16 mScale;
    /* 36 */ u16 mAngle;
    /* 38 */ s16 mAngleSpeed;
    /* 3a */ u16 mColor;
    /* 3c */ u16 mSecondTimeScale;
    /* 3e */ u16 mFirstTimeScale;
    /* 40 */ u16 mBaseAlpha : 5;
    /* 40 */ u16 mAnimAlpha : 5;
    /* 40 */ u16 mPolygonId : 6;
    /* 42 */ u8 mTextureIndex;
    /* 43 */ u8 mSecondTimeOffset;
} ParticleInstance;

typedef struct ParticleResourceFlags {
    /* 00 */ u32 mEmitShape : 4;
    /* 00 */ u32 mDrawKind : 2;
    /* 00 */ u32 mAxis : 2;
    /* 00 */ u32 mHasScaleAnim : 1;
    /* 00 */ u32 mHasColorAnim : 1;
    /* 00 */ u32 mHasAlphaAnim : 1;
    /* 00 */ u32 mHasTextureAnim : 1;
    /* 00 */ u32 mRandomAngleSpeed : 1;
    /* 00 */ u32 mRandomAngle : 1;
    /* 00 */ u32 mEndAfterEmit : 1;
    /* 00 */ u32 mFollowEmitter : 1;
    /* 00 */ u32 mHasChildAnim : 1;
    /* 00 */ u32 mRotateKind : 2;
    /* 00 */ u32 mPlaneKind : 1;
    /* 00 */ u32 mRandomSecondTimeOffset : 1;
    /* 00 */ u32 mChildrenFirst : 1;
    /* 00 */ u32 mHideParticles : 1;
    /* 00 */ u32 mTranslateByOffset : 1;
    /* 00 */ u32 mHasGravity : 1;
    /* 00 */ u32 mHasRandom : 1;
    /* 00 */ u32 mHasMagnet : 1;
    /* 00 */ u32 mHasSpin : 1;
    /* 00 */ u32 mHasCollisionPlane : 1;
    /* 00 */ u32 mHasConvergence : 1;
    /* 00 */ u32 mFixedPolygonId : 1;
    /* 00 */ u32 mFixedChildPolygonId : 1;
} ParticleResourceFlags;

typedef struct ParticleResourceDrawParams {
    /* 00 */ u32 mSecondTimeLength : 8;
    /* 00 */ u32 mStretchFactor : 16;
    /* 00 */ u32 mTexCoordUShift : 2;
    /* 00 */ u32 mTexCoordVShift : 2;
    /* 00 */ u32 mScaleMode : 3;
    /* 00 */ u32 mForwardFromOffset : 1;
} ParticleResourceDrawParams;

typedef struct ParticleResourceHeader {
    /* 00 */ ParticleResourceFlags mFlags;
    /* 04 */ Vec3 mPositionOffset;
    /* 10 */ s32 mEmitRate;
    /* 14 */ s32 mRadius;
    /* 18 */ s32 mHalfLength;
    /* 1c */ Vec3s16 mDirection;
    /* 22 */ u16 mColor;
    /* 24 */ s32 mDirectionSpeed;
    /* 28 */ s32 mAxisSpeed;
    /* 2c */ s32 mSizeScale;
    /* 30 */ s16 mBaseScale;
    /* 32 */ u16 mDelayFrameCount;
    /* 34 */ s16 mAngleSpeedMin;
    /* 36 */ s16 mAngleSpeedMax;
    /* 38 */ u16 mAngle;
    /* 3a */ u16 mUnk_3a;
    union {
        /* 3c */ u16 mEmitFrameCount;
        struct {
            /* 3c */ u8 mUnk_3c;
            /* 3d */ u8 mUnk_3d;
        };
    };
    union {
        /* 3e */ u16 mLife;
        /* 3e */ u8 mUnk_3e;
    };
    /* 40 */ u8 mSizeRandom;
    /* 41 */ u8 mLifeRandom;
    /* 42 */ u8 mSpeedRandom;
    /* 43 */ u8 mUnk_43;
    union {
        struct {
            /* 44 */ u8 mEmitInterval;
            /* 45 */ u8 mAlpha;
            /* 46 */ u8 mDragFactor;
            /* 47 */ u8 mTextureIndex;
        };
        /* 44 */ ParticleResourceDrawParams mUnk_44;
    };
    /* 48 */ ParticleResourceDrawParams mDrawParams;
    /* 4c */ u32 mFlipU : 1;
    /* 4c */ u32 mFlipV : 1;
    /* 4c */ u32 mUnk_4c_2 : 30;
    /* 50 */ s16 mPlaneCenterX;
    /* 52 */ s16 mPlaneCenterY;
    /* 54 */ u8 mUpdateCycleBits;
} ParticleResourceHeader;

typedef struct ParticleScaleAnim {
    /* 00 */ s16 mStartScale;
    /* 02 */ s16 mMidScale;
    /* 04 */ s16 mEndScale;
    /* 06 */ u8 mMidStart;
    /* 07 */ u8 mMidEnd;
    /* 08 */ u16 mTimeIndex : 1;
    /* 08 */ u16 mUnk_08_1 : 15;
} ParticleScaleAnim;

typedef struct ParticleColorAnim {
    /* 00 */ u16 mStartColor;
    /* 02 */ u16 mEndColor;
    /* 04 */ u8 mFirstBlendStart;
    /* 05 */ u8 mFirstBlendEnd;
    /* 06 */ u8 mSecondBlendEnd;
    /* 07 */ u8 mUnk_07;
    /* 08 */ u16 mRandomColor : 1;
    /* 08 */ u16 mTimeIndex : 1;
    /* 08 */ u16 mBlend : 1;
    /* 08 */ u16 mUnk_08_3 : 13;
} ParticleColorAnim;

typedef struct ParticleAlphaAnim {
    /* 00 */ u16 mStartAlpha : 5;
    /* 00 */ u16 mMidAlpha : 5;
    /* 00 */ u16 mEndAlpha : 5;
    /* 00 */ u16 mUnk_00_15 : 1;
    /* 02 */ u16 mAlphaRandom : 8;
    /* 02 */ u16 mTimeIndex : 1;
    /* 02 */ u16 mUnk_02_9 : 7;
    /* 04 */ u8 mMidStartRate;
    /* 05 */ u8 mMidEndRate;
    /* 06 */ u8 mUnk_06[2];
} ParticleAlphaAnim;

typedef struct ParticleTextureAnim {
    /* 00 */ u8 mTextureIndices[8];
    /* 08 */ u32 mFrameCount : 8;
    /* 08 */ u32 mFrameLength : 8;
    /* 08 */ u32 mRandomTexture : 1;
    /* 08 */ u32 mTimeIndex : 1;
    /* 08 */ u32 mUnk_08_18 : 14;
} ParticleTextureAnim;

typedef struct ParticleChildTexParams {
    /* 00 */ u32 mTexCoordUShift : 2;
    /* 00 */ u32 mTexCoordVShift : 2;
    /* 00 */ u32 mFlipU : 1;
    /* 00 */ u32 mFlipV : 1;
    /* 00 */ u32 mForwardFromOffset : 1;
    /* 00 */ u32 mUnk_00_7 : 25;
} ParticleChildTexParams;

typedef struct ParticleChildAnim {
    /* 00 */ u16 mUseBehaviors : 1;
    /* 00 */ u16 mHasScaleAnim : 1;
    /* 00 */ u16 mHasAlphaAnim : 1;
    /* 00 */ u16 mInheritAngle : 2;
    /* 00 */ u16 mFollowEmitter : 1;
    /* 00 */ u16 mOwnColor : 1;
    /* 00 */ u16 mDrawKind : 2;
    /* 00 */ u16 mRotateKind : 2;
    /* 00 */ u16 mPlaneKind : 1;
    /* 00 */ u16 mUnk_00_12 : 4;
    /* 02 */ s16 mVelocityRandom;
    /* 04 */ s16 mEndScale;
    /* 06 */ u16 mLife;
    /* 08 */ u8 mVelocityScale;
    /* 09 */ u8 mSizeScale;
    /* 0a */ u16 mColor;
    /* 0c */ u8 mChildCount;
    /* 0d */ u8 mStartLifeRate;
    /* 0e */ u8 mInterval;
    /* 0f */ u8 mTextureIndex;
    /* 10 */ ParticleChildTexParams mTexParams;
} ParticleChildAnim;

typedef struct ParticleResource ParticleResource;

// One behavior of a particle: the mApply function and its mData.
typedef struct ParticleBehaviorEntry {
    /* 00 */ void (*mApply)(); // called with four arguments; the type of the first differs per entry
    /* 04 */ void *mData;
} ParticleBehaviorEntry;

struct ParticleResource {
    /* 00 */ ParticleResourceHeader *mHeader;
    /* 04 */ ParticleScaleAnim *mScaleAnim;
    /* 08 */ ParticleColorAnim *mColorAnim;
    /* 0c */ ParticleAlphaAnim *mAlphaAnim;
    /* 10 */ ParticleTextureAnim *mTextureAnim;
    /* 14 */ ParticleChildAnim *mChildAnim;
    /* 18 */ ParticleBehaviorEntry *mBehaviors;
    /* 1c */ u16 mBehaviorCount;
};

void SPLAnim_ChildScale(ParticleInstance *ptcl, ParticleResource *res, s32 lifeRate);
