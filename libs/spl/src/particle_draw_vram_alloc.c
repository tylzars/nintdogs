#include "particle_draw_vram_alloc.h"
#include "vector_length_and_normalize.h"
#include "Wireless/scan_data_ggid.h"
#include "particle_emitter_init.h"
#include "particle_texture_bind.h"
#include "particle_polygon_draw.h"
#include "particle_directional_billboard_draw.h"
#include "particle_billboard_draw.h"
#include "vector_distance.h"
#include "particle_emission.h"
#include "reset_texture_matrix_translate.h"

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
    for (particle = emitter->mParticles.mFront; particle != NULL; particle = particle->mNext) {
        textureFunc(&mgr->mTextures[particle->mTextureIndex]);
        drawFunc(mgr, particle);
    }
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
    for (particle = emitter->mChildParticles.mFront; particle != NULL; particle = particle->mNext) {
        drawFunc(mgr, particle);
    }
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
    Vec3 direction;

    if ((u32) (emtr->mResource->mHeader->mFlags.mEmitShape - 6) > 1) {
        return;
    }
    emtr->mPosition.x = (pointB->x + pointA->x) / 2;
    emtr->mPosition.y = (pointB->y + pointA->y) / 2;
    emtr->mPosition.z = (pointB->z + pointA->z) / 2;
    emtr->mHalfLength = VEC_Distance(pointA, pointB) / 2;
    direction.x = pointB->x - pointA->x;
    direction.y = pointB->y - pointA->y;
    direction.z = pointB->z - pointA->z;
    VEC_Normalize(&direction, &direction);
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
