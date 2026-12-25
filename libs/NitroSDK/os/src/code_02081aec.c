#include "code_02081aec.h"
#include "code_02067ef8.h"
#include "code_02080f80.h"
#include "code_02082690.h"
#include "code_020827fc.h"
#include "code_020828e8.h"
#include "code_02082e08.h"
#include "code_02083954.h"
#include "fixed_vector_operations.h"
#include "code_02084164.h"
#include "code_0207c208.h"

void SPLManager_DrawParticles(struct SPLManager *mgr) {
    struct ParticleEmitter *emitter;
    ParticleResourceHeader *header;
    void (*drawFunc)();
    ParticleInstance *particle;
    void (*textureFunc)();

    emitter = mgr->mRenderStateEmitter;
    header = emitter->mResource->mHeader;
    drawFunc = NULL;
    SPLUtil_SetTexture(&mgr->mTextures[header->mTextureIndex]);
    switch (header->mFlags.mDrawKind) {
        case 2:
            drawFunc = (void (*)()) SPLDraw_Polygon;
            break;
        case 0:
            drawFunc = SPLDraw_Billboard;
            break;
        case 1:
            drawFunc = SPLDraw_DirectionalBillboard;
            break;
    }
    textureFunc = header->mFlags.mHasTextureAnim ? (void (*)()) SPLUtil_SetTexture : (void (*)()) SPLUtil_SetTextureNop;
    particle = emitter->mParticles.mFront;
    if (particle == NULL) {
        return;
    }
    do {
        textureFunc(&mgr->mTextures[particle->mTextureIndex]);
        drawFunc(mgr, particle);
        particle = particle->mNext;
    } while (particle != NULL);
}

void SPLManager_DrawChildParticles(struct SPLManager *mgr) {
    struct ParticleEmitter *emitter;
    struct ParticleResource *resource;
    s32 drawKind;
    ParticleInstance *particle;
    void (*drawFunc)();

    emitter = mgr->mRenderStateEmitter;
    drawFunc = NULL;
    resource = emitter->mResource;
    if (!resource->mHeader->mFlags.mHasChildAnim) {
        return;
    }
    SPLUtil_SetTexture(&mgr->mTextures[resource->mChildAnim->mTextureIndex]);
    drawKind = resource->mChildAnim->mDrawKind;
    switch (drawKind) {
        default:
            if (drawKind == 2) {
                drawFunc = SPLDraw_Child_Polygon;
            }
            break;
        case 0:
            drawFunc = SPLDraw_Child_Billboard;
            break;
        case 1:
            drawFunc = SPLDraw_Child_DirectionalBillboard;
            break;
    }
    particle = emitter->mChildParticles.mFront;
    if (!particle) {
        return;
    }
    do {
        drawFunc(mgr, particle);
        particle = particle->mNext;
    } while (particle);
}

void SPLManager_DoDraw(struct SPLManager *mgr) {
    ParticleResourceHeader *header;

    header = mgr->mRenderStateEmitter->mResource->mHeader;
    if (header->mFlags.mChildrenFirst) {
        SPLManager_DrawChildParticles(mgr);
        if (!header->mFlags.mHideParticles) {
            SPLManager_DrawParticles(mgr);
        }
    } else {
        if (!header->mFlags.mHideParticles) {
            SPLManager_DrawParticles(mgr);
        }
        SPLManager_DrawChildParticles(mgr);
    }
}

void EmitParticlesWrapper(struct ParticleEmitter *emtr, struct ParticleList *list) {
    SPLEmitter_EmitParticles(emtr, list);
}

void SPLUtil_SetCylinderEmitterDir(struct ParticleEmitter *emtr, Vec3 *pointA, Vec3 *pointB) {
    s32 sumX;
    s32 sumY;
    s32 sumZ;
    s32 distance;
    Vec3 *directionRef;
    Vec3 direction;

    if ((u32) (emtr->mResource->mHeader->mFlags.mEmitShape - 6) > 1) {
        return;
    }
    sumX = pointB->x + pointA->x;
    emtr->mPosition.x = sumX / 2;
    sumY = pointB->y + pointA->y;
    emtr->mPosition.y = sumY / 2;
    sumZ = pointB->z + pointA->z;
    emtr->mPosition.z = sumZ / 2;
    distance = VEC_Distance(pointA, pointB);
    emtr->mHalfLength = distance / 2;
    directionRef = &direction;
    direction.x = pointB->x - pointA->x;
    direction.y = pointB->y - pointA->y;
    direction.z = pointB->z - pointA->z;
    VEC_Normalize(directionRef, directionRef);
    emtr->mDirection.x = direction.x;
    emtr->mDirection.y = direction.y;
    emtr->mDirection.z = direction.z;
}

s32 SPLUtil_AllocTextureVRAM(s32 size, s32 is4x4) {
    return (NNS_GfdDefaultFuncAllocTexVram(size, is4x4, 0) & 0xffff) << 3;
}

s32 SPLUtil_AllocPaletteVRAM(s32 size, s32 is4Pltt) {
    return (NNS_GfdDefaultFuncAllocPlttVram(size, is4Pltt, 0) & 0xffff) << 3;
}
