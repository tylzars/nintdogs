#pragma once

#include "matrix_4x3_axis_inverse.h"

struct SPLManager;
struct ParticleEmitter;

struct SPLManager *SPLManager_Create(void *(*alloc)(u32), s32 maxEmitters, s32 maxParticles, s32 fixPolyId,
                                     u16 minPolyId, u16 maxPolyId);
void SPLManager_LoadResources(struct SPLManager *mgr, void *data);
s32 SPLManager_UploadTexturesEx(struct SPLManager *mgr, s32 (*vramAlloc)());
s32 SPLManager_UploadPalettesEx(struct SPLManager *mgr, s32 (*vramAlloc)());
void SPLManager_UploadTextures(struct SPLManager *mgr);
s32 SPLManager_UploadPalettes(struct SPLManager *mgr);
void SPLManager_Update(struct SPLManager *mgr);
void SPLManager_Draw(struct SPLManager *mgr, MtxFx43 *viewMatrix);
struct ParticleEmitter *SPLManager_CreateEmitter(struct SPLManager *mgr, s32 resourceId, Vec3 *pos);
struct ParticleEmitter *CreateEmitterAtOrigin(struct SPLManager *mgr, s32 resourceId,
                                              void (*initCallback)(struct ParticleEmitter *));
void SPLManager_DeleteEmitter(struct SPLManager *mgr, struct ParticleEmitter *emtr);
void DeleteAllEmitters(struct SPLManager *mgr);
void EmitParticlesFromFreeList(struct SPLManager *mgr, struct ParticleEmitter *emtr);
