#include "code_020856a8.h"
#include "code_02083d2c.h"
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
    randomX = gSplRandomState * 0x5eedf715 + 0x1b0cb173;
    gSplRandomState = randomX;
    rangeX = random->mRangeX;
    acc->x += ((s32) (rangeX * (randomX >> 0x17) - (rangeX << 8)) >> 8);
    randomY = gSplRandomState * 0x5eedf715 + 0x1b0cb173;
    gSplRandomState = randomY;
    rangeY = random->mRangeY;
    acc->y += ((s32) (rangeY * (randomY >> 0x17) - (rangeY << 8)) >> 8);
    randomZ = gSplRandomState * 0x5eedf715 + 0x1b0cb173;
    gSplRandomState = randomZ;
    rangeZ = random->mRangeZ;
    acc->z += ((s32) (rangeZ * (randomZ >> 0x17) - (rangeZ << 8)) >> 8);
}

void SPLBehavior_ApplyMagnet(struct ParticleBehaviorPoint *magnet, ParticleInstance *ptcl, Vec3 *acc) {
    acc->x += (magnet->mFactor * (magnet->mPointX - ptcl->mOffset.x - ptcl->mVelocity.x) >> 0xc);
    acc->y += (magnet->mFactor * (magnet->mPointY - ptcl->mOffset.y - ptcl->mVelocity.y) >> 0xc);
    acc->z += (magnet->mFactor * (magnet->mPointZ - ptcl->mOffset.z - ptcl->mVelocity.z) >> 0xc);
}

void SPLBehavior_ApplySpin(struct ParticleBehaviorSpin *spin, ParticleInstance *ptcl) {
    s32 axis;
    const s16 *tableX;
    s32 indexX;
    const s16 *tableY;
    s32 indexY;
    const s16 *tableZ;
    s32 indexZ;
    Vec3 *position;
    MtxFx33 rotation;

    axis = spin->mAxis;
    switch (axis) {
        case 0:
            tableX = FX_SinCosTable_;
            indexX = spin->mAngle >> 4 << 1;
            MTX_RotX33_(&rotation, tableX[indexX], tableX[indexX + 1]);
            break;
        case 1:
            tableY = FX_SinCosTable_;
            indexY = spin->mAngle >> 4 << 1;
            MTX_RotY33_(&rotation, tableY[indexY], tableY[indexY + 1]);
            break;
        case 2:
            tableZ = FX_SinCosTable_;
            indexZ = spin->mAngle >> 4 << 1;
            MTX_RotZ33_(&rotation, tableZ[indexZ], tableZ[indexZ + 1]);
            break;
    }
    position = &ptcl->mOffset;
    MTX_MultVec33(position, &rotation, position);
}

void SPLBehavior_ApplyCollisionPlane(struct ParticleBehaviorCollisionPlane *plane, ParticleInstance *ptcl) {
    s32 fallingBounce;
    s32 fallingVelocityY;
    s32 risingBounce;
    s32 risingVelocityY;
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
                risingVelocityY = ptcl->mVelocity.y;
                risingBounce = plane->mBounceFactor;
                ptcl->mVelocity.y = -MUL_FIXED12_ROUNDED(risingVelocityY, risingBounce);
                return;
            }
            if (bounceOriginY >= bouncePlaneY && bounceOriginY + ptcl->mOffset.y < bouncePlaneY) {
                ptcl->mOffset.y = bouncePlaneY - bounceOriginY;
                fallingVelocityY = ptcl->mVelocity.y;
                fallingBounce = plane->mBounceFactor;
                ptcl->mVelocity.y = -MUL_FIXED12_ROUNDED(fallingVelocityY, fallingBounce);
            }
            return;
    }
}

void SPLBehavior_ApplyConvergence(struct ParticleBehaviorPoint *convergence, ParticleInstance *ptcl) {
    s32 positionX;
    s32 factorX;
    s32 deltaX;
    s32 positionY;
    s32 factorY;
    s32 deltaY;
    s32 positionZ;
    s32 factorZ;
    s32 deltaZ;

    positionX = ptcl->mOffset.x;
    factorX = convergence->mFactor;
    deltaX = convergence->mPointX - positionX;
    ptcl->mOffset.x = positionX + MUL_FIXED12_ROUNDED(factorX, deltaX);
    positionY = ptcl->mOffset.y;
    factorY = convergence->mFactor;
    deltaY = convergence->mPointY - positionY;
    ptcl->mOffset.y = positionY + MUL_FIXED12_ROUNDED(factorY, deltaY);
    positionZ = ptcl->mOffset.z;
    factorZ = convergence->mFactor;
    deltaZ = convergence->mPointZ - positionZ;
    ptcl->mOffset.z = positionZ + MUL_FIXED12_ROUNDED(factorZ, deltaZ);
}
