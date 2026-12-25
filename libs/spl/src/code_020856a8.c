#include "code_020856a8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02080f80.h"
#include "code_02083d2c.h"
#include "vector_by_matrix_multiply.h"
#include "sin_cos_table.h"

void SPLBehavior_ApplyRandom(struct ParticleBehaviorRandom *a0, ParticleInstance *a1, Vec3 *a2) {
    u32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    u32 v5;
    s32 v6;

    if (a1->mAge % a0->mInterval != 0) {
        return;
    }
    v1 = gSplRandomState * 0x5eedf715 + 0x1b0cb173;
    gSplRandomState = v1;
    v2 = a0->mRangeX;
    a2->x += ((s32) (v2 * (v1 >> 0x17) - (v2 << 8)) >> 8);
    v3 = gSplRandomState * 0x5eedf715 + 0x1b0cb173;
    gSplRandomState = v3;
    v4 = a0->mRangeY;
    a2->y += ((s32) (v4 * (v3 >> 0x17) - (v4 << 8)) >> 8);
    v5 = gSplRandomState * 0x5eedf715 + 0x1b0cb173;
    gSplRandomState = v5;
    v6 = a0->mRangeZ;
    a2->z += ((s32) (v6 * (v5 >> 0x17) - (v6 << 8)) >> 8);
}

void SPLBehavior_ApplyMagnet(struct ParticleBehaviorPoint *a0, ParticleInstance *a1, Vec3 *a2) {
    a2->x += (a0->mFactor * (a0->mPointX - a1->mEmitterPosition.x - a1->mVelocity.x) >> 0xc);
    a2->y += (a0->mFactor * (a0->mPointY - a1->mEmitterPosition.y - a1->mVelocity.y) >> 0xc);
    a2->z += (a0->mFactor * (a0->mPointZ - a1->mEmitterPosition.z - a1->mVelocity.z) >> 0xc);
}

void SPLBehavior_ApplySpin(struct ParticleBehaviorSpin *a0, ParticleInstance *a1) {
    s32 v1;
    const s16 *v2;
    s32 v3;
    const s16 *v4;
    s32 v5;
    const s16 *v6;
    s32 v7;
    Vec3 *v8;
    MtxFx33 b0;

    v1 = a0->mAxis;
    switch (v1) {
        case 0:
            v2 = FX_SinCosTable_;
            v3 = a0->mAngle >> 4 << 1;
            MTX_RotX33_(&b0, v2[v3], v2[v3 + 1]);
            break;
        case 1:
            v4 = FX_SinCosTable_;
            v5 = a0->mAngle >> 4 << 1;
            MTX_RotY33_(&b0, v4[v5], v4[v5 + 1]);
            break;
        case 2:
            v6 = FX_SinCosTable_;
            v7 = a0->mAngle >> 4 << 1;
            MTX_RotZ33_(&b0, v6[v7], v6[v7 + 1]);
            break;
    }
    v8 = &a1->mEmitterPosition;
    MTX_MultVec33(v8, &b0, v8);
}

void SPLBehavior_ApplyCollisionPlane(struct ParticleBehaviorCollisionPlane *a0, ParticleInstance *a1) {
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = (u32) (a0->mMode << 0x1e) >> 0x1e;
    switch (v1) {
        default:
            return;
        case 0:
            v2 = a0->mPlaneY;
            v3 = a1->mOffset.y;
            if (v3 < v2 && v3 + a1->mEmitterPosition.y > v2) {
                a1->mAge = a1->mLife;
                return;
            }
            if (v3 >= v2 && v3 + a1->mEmitterPosition.y < v2) {
                a1->mAge = a1->mLife;
            }
            return;
        case 1:
            v4 = a0->mPlaneY;
            v5 = a1->mOffset.y;
            if (v5 < v4 && v5 + a1->mEmitterPosition.y > v4) {
                a1->mEmitterPosition.y = v4 - v5;
                v6 = a1->mVelocity.y;
                v7 = a0->mBounceFactor;
                a1->mVelocity.y = -MUL_FIXED12_ROUNDED(v6, v7);
                return;
            }
            if (v5 >= v4 && v5 + a1->mEmitterPosition.y < v4) {
                a1->mEmitterPosition.y = v4 - v5;
                v8 = a1->mVelocity.y;
                v9 = a0->mBounceFactor;
                a1->mVelocity.y = -MUL_FIXED12_ROUNDED(v8, v9);
            }
            return;
    }
}

void SPLBehavior_ApplyConvergence(struct Unk020856a8 *a0, ParticleInstance *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = a1->mEmitterPosition.x;
    v2 = a0->mUnk_0c;
    v3 = a0->mUnk_00 - v1;
    a1->mEmitterPosition.x = v1 + MUL_FIXED12_ROUNDED(v2, v3);
    v4 = a1->mEmitterPosition.y;
    v5 = a0->mUnk_0c;
    v6 = a0->mUnk_04 - v4;
    a1->mEmitterPosition.y = v4 + MUL_FIXED12_ROUNDED(v5, v6);
    v7 = a1->mEmitterPosition.z;
    v8 = a0->mUnk_0c;
    v9 = a0->mUnk_08 - v7;
    a1->mEmitterPosition.z = v7 + MUL_FIXED12_ROUNDED(v8, v9);
}
