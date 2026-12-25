#pragma once

#include "code_020852e0.h"
#include "vector_by_matrix_multiply.h"

struct Unk020856a8 {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ s16 mUnk_0c;
};

struct ParticleBehaviorCollisionPlane {
    /* 0 */ s32 mPlaneY;
    /* 4 */ s16 mBounceFactor;
    /* 6 */ u16 mMode;
};

struct ParticleBehaviorSpin {
    /* 0 */ u16 mAngle;
    /* 2 */ u16 mAxis;
};

struct ParticleBehaviorPoint {
    /* 0 */ s32 mPointX;
    /* 4 */ s32 mPointY;
    /* 8 */ s32 mPointZ;
    /* c */ s16 mFactor;
};

struct ParticleBehaviorRandom {
    /* 0 */ s16 mRangeX;
    /* 2 */ s16 mRangeY;
    /* 4 */ s16 mRangeZ;
    /* 6 */ u16 mInterval;
};

void SPLBehavior_ApplyRandom(struct ParticleBehaviorRandom *a0, ParticleInstance *a1, Vec3 *a2);
void SPLBehavior_ApplyMagnet(struct ParticleBehaviorPoint *a0, ParticleInstance *a1, Vec3 *a2);
void SPLBehavior_ApplySpin(struct ParticleBehaviorSpin *a0, ParticleInstance *a1);
void SPLBehavior_ApplyCollisionPlane(struct ParticleBehaviorCollisionPlane *a0, ParticleInstance *a1);
void SPLBehavior_ApplyConvergence(struct Unk020856a8 *a0, ParticleInstance *a1);
void MTX_RotX33_(MtxFx33 *a0, s32 a1, s32 a2);
void MTX_RotY33_(MtxFx33 *a0, s32 a1, s32 a2);
void MTX_RotZ33_(MtxFx33 *a0, s32 a1, s32 a2);
