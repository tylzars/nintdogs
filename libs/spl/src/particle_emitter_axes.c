#include "particle_emitter_axes.h"
#include "short_vector_cross_product.h"
#include "short_vector_dot_product.h"
#include "Wireless/scan_data_ggid.h"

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
    Vec3s16 cross;

    VEC_Fx16CrossProduct(&emtr->mAxisX, &emtr->mAxisY, &cross);
    VEC_Fx16Normalize(&cross, &cross);
    ptclPos->x = MUL_FIXED12_ROUNDED(pos->z, cross.x) +
                 (MUL_FIXED12_ROUNDED(pos->x, emtr->mAxisX.x) + MUL_FIXED12_ROUNDED(pos->y, emtr->mAxisY.x));
    ptclPos->y = MUL_FIXED12_ROUNDED(pos->z, cross.y) +
                 (MUL_FIXED12_ROUNDED(pos->x, emtr->mAxisX.y) + MUL_FIXED12_ROUNDED(pos->y, emtr->mAxisY.y));
    ptclPos->z = MUL_FIXED12_ROUNDED(pos->z, cross.z) +
                 (MUL_FIXED12_ROUNDED(pos->x, emtr->mAxisX.z) + MUL_FIXED12_ROUNDED(pos->y, emtr->mAxisY.z));
}
