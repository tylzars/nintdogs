#include "code_02084ea0.h"
#include "code_020852e0.h"
#include "code_020680a0.h"
#include "code_020681a8.h"
#include "fixed_vector_math_4.h"
#include "main/code_02081e6c.h"

void SPLAnim_ChildAlpha(ParticleInstance *ptcl, ParticleResource *res, s32 lifeRate) {
    s32 v1;

    v1 = (0xff - lifeRate) * 0x1f;
    ptcl->mAnimAlpha = (u16) (v1 / 0xff);
}

static inline void ComputeAxisCrossProduct(const Vec3s16 *lhs, const Vec3s16 *rhs, Vec3s16 *out) {
    out->x = MUL_FIXED12_ROUNDED(lhs->y, rhs->z) - MUL_FIXED12_ROUNDED(lhs->z, rhs->y);
    out->y = MUL_FIXED12_ROUNDED(lhs->z, rhs->x) - MUL_FIXED12_ROUNDED(lhs->x, rhs->z);
    out->z = MUL_FIXED12_ROUNDED(lhs->x, rhs->y) - MUL_FIXED12_ROUNDED(lhs->y, rhs->x);
}

void SPLEmitter_ComputeOrthogonalAxes(struct Unk02081174 *emtr) {
    s32 v1;
    s32 v2;
    Vec3s16 b0 = {0, 0x1000, 0};
    Vec3s16 b6;

    v1 = emtr->mUnk_18->mHeader->mFlags.mAxis;
    switch (v1) {
        case 2:
            b6.x = 0x1000;
            b6.y = 0;
            b6.z = 0;
            break;
        case 1:
            b6.x = 0;
            b6.y = 0x1000;
            b6.z = 0;
            break;
        case 0:
            b6.x = 0;
            b6.y = 0;
            b6.z = 0x1000;
            break;
        default:
            VEC_Fx16Normalize(&emtr->mUnk_3c, &b6);
            break;
    }
    v2 = VEC_Fx16DotProduct(&b0, &b6);
    if (v2 == 0x1000 || v2 == -0x1000) {
        b0.x = 0x1000;
        b0.y = 0;
        b0.z = 0;
    }
    ComputeAxisCrossProduct(&b6, &b0, &emtr->mUnk_60);
    ComputeAxisCrossProduct(&b6, &emtr->mUnk_60, &emtr->mUnk_66);
    VEC_Fx16Normalize(&emtr->mUnk_60, &emtr->mUnk_60);
    VEC_Fx16Normalize(&emtr->mUnk_66, &emtr->mUnk_66);
}

void SPLUtil_TiltCoordinates(Vec3 *ptclPos, Vec3 *pos, struct Unk02081174 *emtr) {
    Vec3s16 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    Vec3s16 b0;

    VEC_Fx16CrossProduct(&emtr->mUnk_60, &emtr->mUnk_66, &b0);
    v1 = &b0;
    VEC_Fx16Normalize(v1, v1);
    v2 = pos->z;
    v3 = b0.x;
    v4 = pos->x;
    v5 = emtr->mUnk_60.x;
    v6 = pos->y;
    v7 = emtr->mUnk_66.x;
    ptclPos->x = MUL_FIXED12_ROUNDED(v2, v3) + (MUL_FIXED12_ROUNDED(v4, v5) + MUL_FIXED12_ROUNDED(v6, v7));
    v8 = pos->z;
    v9 = b0.y;
    v10 = pos->x;
    v11 = emtr->mUnk_60.y;
    v12 = pos->y;
    v13 = emtr->mUnk_66.y;
    ptclPos->y = MUL_FIXED12_ROUNDED(v8, v9) + (MUL_FIXED12_ROUNDED(v10, v11) + MUL_FIXED12_ROUNDED(v12, v13));
    v14 = pos->z;
    v15 = b0.z;
    v16 = pos->x;
    v17 = emtr->mUnk_60.z;
    v18 = pos->y;
    v19 = emtr->mUnk_66.z;
    ptclPos->z = MUL_FIXED12_ROUNDED(v14, v15) + (MUL_FIXED12_ROUNDED(v16, v17) + MUL_FIXED12_ROUNDED(v18, v19));
}
