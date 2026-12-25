#pragma once

#include "particle_child_scale_anim.h"
#include "vector_by_matrix_multiply.h"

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

void SPLBehavior_ApplyRandom(struct ParticleBehaviorRandom *random, ParticleInstance *ptcl, Vec3 *acc);
void SPLBehavior_ApplyMagnet(struct ParticleBehaviorPoint *magnet, ParticleInstance *ptcl, Vec3 *acc);
void SPLBehavior_ApplySpin(struct ParticleBehaviorSpin *spin, ParticleInstance *ptcl);
void SPLBehavior_ApplyCollisionPlane(struct ParticleBehaviorCollisionPlane *plane, ParticleInstance *ptcl);
void SPLBehavior_ApplyConvergence(struct ParticleBehaviorPoint *convergence, ParticleInstance *ptcl);
void MTX_RotX33_(MtxFx33 *dst, s32 sinVal, s32 cosVal);
void MTX_RotY33_(MtxFx33 *dst, s32 sinVal, s32 cosVal);
void MTX_RotZ33_(MtxFx33 *dst, s32 sinVal, s32 cosVal);
