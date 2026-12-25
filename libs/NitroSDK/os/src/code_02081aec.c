#include "code_02081aec.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02067028.h"
#include "code_02067ef8.h"
#include "code_02077aa8.h"
#include "code_02080f80.h"
#include "code_02082690.h"
#include "code_020827fc.h"
#include "code_020828e8.h"
#include "code_02082e08.h"
#include "code_02083954.h"
#include "fixed_vector_operations.h"
#include "code_02084164.h"
#include "code_020852e0.h"
#include "code_020827fc.h"

void SPLManager_DrawParticles(struct SPLManager *mgr) {
    struct ParticleEmitter *v1;
    ParticleResourceHeader *v2;
    void (*v3)();
    ParticleInstance *v5;
    void (*v6)();

    v1 = mgr->mRenderStateEmitter;
    v2 = v1->mResource->mHeader;
    v3 = NULL;
    SPLUtil_SetTexture(&mgr->mTextures[v2->mTextureIndex]);
    switch (v2->mFlags.mDrawKind) {
        case 2:
            v3 = (void (*)()) SPLDraw_Polygon;
            break;
        case 0:
            v3 = SPLDraw_Billboard;
            break;
        case 1:
            v3 = SPLDraw_DirectionalBillboard;
            break;
    }
    v6 = v2->mFlags.mHasTextureAnim ? (void (*)()) SPLUtil_SetTexture : (void (*)()) SPLUtil_SetTextureNop;
    v5 = v1->mParticles.mFront;
    if (v5 == NULL) {
        return;
    }
    do {
        v6(&mgr->mTextures[v5->mTextureIndex]);
        v3(mgr, v5);
        v5 = v5->mNext;
    } while (v5 != NULL);
}

void SPLManager_DrawChildParticles(struct SPLManager *mgr) {
    struct ParticleEmitter *v1;
    struct ParticleResource *v3;
    s32 v4;
    ParticleInstance *v5;
    void (*v2)();

    v1 = mgr->mRenderStateEmitter;
    v2 = NULL;
    v3 = v1->mResource;
    if (!v3->mHeader->mFlags.mHasChildAnim) {
        return;
    }
    SPLUtil_SetTexture(&mgr->mTextures[v3->mChildAnim->mTextureIndex]);
    v4 = v3->mChildAnim->mDrawKind;
    switch (v4) {
        default:
            if (v4 == 2) {
                v2 = SPLDraw_Child_Polygon;
            }
            break;
        case 0:
            v2 = SPLDraw_Child_Billboard;
            break;
        case 1:
            v2 = SPLDraw_Child_DirectionalBillboard;
            break;
    }
    v5 = v1->mChildParticles.mFront;
    if (!v5) {
        return;
    }
    do {
        v2(mgr, v5);
        v5 = v5->mNext;
    } while (v5);
}

void SPLManager_DoDraw(struct SPLManager *mgr) {
    ParticleResourceHeader *v1;

    v1 = mgr->mRenderStateEmitter->mResource->mHeader;
    if (v1->mFlags.mChildrenFirst) {
        SPLManager_DrawChildParticles(mgr);
        if (!v1->mFlags.mHideParticles) {
            SPLManager_DrawParticles(mgr);
        }
    } else {
        if (!v1->mFlags.mHideParticles) {
            SPLManager_DrawParticles(mgr);
        }
        SPLManager_DrawChildParticles(mgr);
    }
}

void EmitParticlesWrapper(struct ParticleEmitter *emtr, struct ParticleList *list) {
    SPLEmitter_EmitParticles(emtr, list);
}

void SPLUtil_SetCylinderEmitterDir(struct ParticleEmitter *emtr, Vec3 *pointA, Vec3 *pointB) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    Vec3 *v5;
    Vec3 b0;

    if ((u32) (emtr->mResource->mHeader->mFlags.mEmitShape - 6) > 1) {
        return;
    }
    v1 = pointB->x + pointA->x;
    emtr->mPosition.x = v1 / 2;
    v2 = pointB->y + pointA->y;
    emtr->mPosition.y = v2 / 2;
    v3 = pointB->z + pointA->z;
    emtr->mPosition.z = v3 / 2;
    v4 = VEC_Distance(pointA, pointB);
    emtr->mHalfLength = v4 / 2;
    v5 = &b0;
    b0.x = pointB->x - pointA->x;
    b0.y = pointB->y - pointA->y;
    b0.z = pointB->z - pointA->z;
    VEC_Normalize(v5, v5);
    emtr->mDirection.x = b0.x;
    emtr->mDirection.y = b0.y;
    emtr->mDirection.z = b0.z;
}

s32 SPLUtil_AllocTextureVRAM(s32 size, s32 is4x4) {
    return (NNS_GfdDefaultFuncAllocTexVram(size, is4x4, 0) & 0xffff) << 3;
}

s32 SPLUtil_AllocPaletteVRAM(s32 size, s32 is4Pltt) {
    return (NNS_GfdDefaultFuncAllocPlttVram(size, is4Pltt, 0) & 0xffff) << 3;
}
