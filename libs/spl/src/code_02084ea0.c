#include "code_02084ea0.h"
#include "code_020680a0.h"
#include "code_020681a8.h"
#include "code_02080f80.h"

void SPLAnim_ChildAlpha(ParticleInstance *ptcl, ParticleResource *res, s32 lifeRate) {
    s32 scaledAlpha;

    scaledAlpha = (0xff - lifeRate) * 0x1f;
    ptcl->mAnimAlpha = (u16) (scaledAlpha / 0xff);
}

static inline void ComputeAxisCrossProduct(const Vec3s16 *lhs, const Vec3s16 *rhs, Vec3s16 *out) {
    out->x = MUL_FIXED12_ROUNDED(lhs->y, rhs->z) - MUL_FIXED12_ROUNDED(lhs->z, rhs->y);
    out->y = MUL_FIXED12_ROUNDED(lhs->z, rhs->x) - MUL_FIXED12_ROUNDED(lhs->x, rhs->z);
    out->z = MUL_FIXED12_ROUNDED(lhs->x, rhs->y) - MUL_FIXED12_ROUNDED(lhs->y, rhs->x);
}

void SPLEmitter_ComputeOrthogonalAxes(struct ParticleEmitter *emtr) {
    s32 axisType;
    s32 dot;
    Vec3s16 upAxis = {0, 0x1000, 0};
    Vec3s16 axis;

    axisType = emtr->mResource->mHeader->mFlags.mAxis;
    switch (axisType) {
        case 2:
            axis.x = 0x1000;
            axis.y = 0;
            axis.z = 0;
            break;
        case 1:
            axis.x = 0;
            axis.y = 0x1000;
            axis.z = 0;
            break;
        case 0:
            axis.x = 0;
            axis.y = 0;
            axis.z = 0x1000;
            break;
        default:
            VEC_Fx16Normalize(&emtr->mDirection, &axis);
            break;
    }
    dot = VEC_Fx16DotProduct(&upAxis, &axis);
    if (dot == 0x1000 || dot == -0x1000) {
        upAxis.x = 0x1000;
        upAxis.y = 0;
        upAxis.z = 0;
    }
    ComputeAxisCrossProduct(&axis, &upAxis, &emtr->mAxisX);
    ComputeAxisCrossProduct(&axis, &emtr->mAxisX, &emtr->mAxisY);
    VEC_Fx16Normalize(&emtr->mAxisX, &emtr->mAxisX);
    VEC_Fx16Normalize(&emtr->mAxisY, &emtr->mAxisY);
}

void SPLUtil_TiltCoordinates(Vec3 *ptclPos, Vec3 *pos, struct ParticleEmitter *emtr) {
    Vec3s16 *crossPtr;
    s32 posZForX;
    s32 crossX;
    s32 posXForX;
    s32 firstAxisX;
    s32 posYForX;
    s32 secondAxisX;
    s32 posZForY;
    s32 crossY;
    s32 posXForY;
    s32 firstAxisY;
    s32 posYForY;
    s32 secondAxisY;
    s32 posZForZ;
    s32 crossZ;
    s32 posXForZ;
    s32 firstAxisZ;
    s32 posYForZ;
    s32 secondAxisZ;
    Vec3s16 cross;

    VEC_Fx16CrossProduct(&emtr->mAxisX, &emtr->mAxisY, &cross);
    crossPtr = &cross;
    VEC_Fx16Normalize(crossPtr, crossPtr);
    posZForX = pos->z;
    crossX = cross.x;
    posXForX = pos->x;
    firstAxisX = emtr->mAxisX.x;
    posYForX = pos->y;
    secondAxisX = emtr->mAxisY.x;
    ptclPos->x = MUL_FIXED12_ROUNDED(posZForX, crossX) + (MUL_FIXED12_ROUNDED(posXForX, firstAxisX) + MUL_FIXED12_ROUNDED(posYForX, secondAxisX));
    posZForY = pos->z;
    crossY = cross.y;
    posXForY = pos->x;
    firstAxisY = emtr->mAxisX.y;
    posYForY = pos->y;
    secondAxisY = emtr->mAxisY.y;
    ptclPos->y = MUL_FIXED12_ROUNDED(posZForY, crossY) + (MUL_FIXED12_ROUNDED(posXForY, firstAxisY) + MUL_FIXED12_ROUNDED(posYForY, secondAxisY));
    posZForZ = pos->z;
    crossZ = cross.z;
    posXForZ = pos->x;
    firstAxisZ = emtr->mAxisX.z;
    posYForZ = pos->y;
    secondAxisZ = emtr->mAxisY.z;
    ptclPos->z = MUL_FIXED12_ROUNDED(posZForZ, crossZ) + (MUL_FIXED12_ROUNDED(posXForZ, firstAxisZ) + MUL_FIXED12_ROUNDED(posYForZ, secondAxisZ));
}
