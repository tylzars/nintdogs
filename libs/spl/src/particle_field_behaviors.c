#include "particle_field_behaviors.h"
#include "particle_child_emission.h"
#include "sin_cos_table.h"

void SPLBehavior_ApplyRandom(struct ParticleBehaviorRandom *random, ParticleInstance *ptcl, Vec3 *acc) {
    u32 randomX;
    s32 rangeX;
    u32 randomY;
    s32 rangeY;
    u32 randomZ;
    s32 rangeZ;

    if (ptcl->mAge % random->mInterval != 0) {
        return;
    }
    randomX = ADVANCE_PARTICLE_RANDOM();
    rangeX = random->mRangeX;
    acc->x += ((s32) (rangeX * (randomX >> 0x17) - (rangeX << 8)) >> 8);
    randomY = ADVANCE_PARTICLE_RANDOM();
    rangeY = random->mRangeY;
    acc->y += ((s32) (rangeY * (randomY >> 0x17) - (rangeY << 8)) >> 8);
    randomZ = ADVANCE_PARTICLE_RANDOM();
    rangeZ = random->mRangeZ;
    acc->z += ((s32) (rangeZ * (randomZ >> 0x17) - (rangeZ << 8)) >> 8);
}

void SPLBehavior_ApplyMagnet(struct ParticleBehaviorPoint *magnet, ParticleInstance *ptcl, Vec3 *acc) {
    acc->x += (magnet->mFactor * (magnet->mPointX - ptcl->mOffset.x - ptcl->mVelocity.x) >> 0xc);
    acc->y += (magnet->mFactor * (magnet->mPointY - ptcl->mOffset.y - ptcl->mVelocity.y) >> 0xc);
    acc->z += (magnet->mFactor * (magnet->mPointZ - ptcl->mOffset.z - ptcl->mVelocity.z) >> 0xc);
}

void SPLBehavior_ApplySpin(struct ParticleBehaviorSpin *spin, ParticleInstance *ptcl) {
    Vec3 *position;
    MtxFx33 rotation;

    switch (spin->mAxis) {
        case 0:
            MTX_RotX33_(&rotation, SIN_OF_ANGLE(spin->mAngle), COS_OF_ANGLE(spin->mAngle));
            break;
        case 1:
            MTX_RotY33_(&rotation, SIN_OF_ANGLE(spin->mAngle), COS_OF_ANGLE(spin->mAngle));
            break;
        case 2:
            MTX_RotZ33_(&rotation, SIN_OF_ANGLE(spin->mAngle), COS_OF_ANGLE(spin->mAngle));
            break;
    }
    position = &ptcl->mOffset;
    MTX_MultVec33(position, &rotation, position);
}

void SPLBehavior_ApplyCollisionPlane(struct ParticleBehaviorCollisionPlane *plane, ParticleInstance *ptcl) {
    s32 bounceOriginY;
    s32 bouncePlaneY;
    s32 originY;
    s32 planeY;
    s32 mode;

    mode = (u32) (plane->mMode << 0x1e) >> 0x1e;
    switch (mode) {
        default:
            return;
        case 0:
            planeY = plane->mPlaneY;
            originY = ptcl->mEmitterPosition.y;
            if (originY < planeY && originY + ptcl->mOffset.y > planeY) {
                ptcl->mAge = ptcl->mLife;
                return;
            }
            if (originY >= planeY && originY + ptcl->mOffset.y < planeY) {
                ptcl->mAge = ptcl->mLife;
            }
            return;
        case 1:
            bouncePlaneY = plane->mPlaneY;
            bounceOriginY = ptcl->mEmitterPosition.y;
            if (bounceOriginY < bouncePlaneY && bounceOriginY + ptcl->mOffset.y > bouncePlaneY) {
                ptcl->mOffset.y = bouncePlaneY - bounceOriginY;
                ptcl->mVelocity.y = -MUL_FIXED12_ROUNDED(ptcl->mVelocity.y, plane->mBounceFactor);
                return;
            }
            if (bounceOriginY >= bouncePlaneY && bounceOriginY + ptcl->mOffset.y < bouncePlaneY) {
                ptcl->mOffset.y = bouncePlaneY - bounceOriginY;
                ptcl->mVelocity.y = -MUL_FIXED12_ROUNDED(ptcl->mVelocity.y, plane->mBounceFactor);
            }
            return;
    }
}

void SPLBehavior_ApplyConvergence(struct ParticleBehaviorPoint *convergence, ParticleInstance *ptcl) {
    ptcl->mOffset.x += MUL_FIXED12_ROUNDED(convergence->mFactor, convergence->mPointX - ptcl->mOffset.x);
    ptcl->mOffset.y += MUL_FIXED12_ROUNDED(convergence->mFactor, convergence->mPointY - ptcl->mOffset.y);
    ptcl->mOffset.z += MUL_FIXED12_ROUNDED(convergence->mFactor, convergence->mPointZ - ptcl->mOffset.z);
}
