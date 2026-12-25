#pragma once

#include "types.h"

struct SPLManager;
struct ParticleEmitter;
struct ParticleList;

void SPLManager_DrawParticles(struct SPLManager *mgr);
void SPLManager_DrawChildParticles(struct SPLManager *mgr);
void SPLManager_DoDraw(struct SPLManager *mgr);
void EmitParticlesWrapper(struct ParticleEmitter *emtr, struct ParticleList *list);
void SPLUtil_SetCylinderEmitterDir(struct ParticleEmitter *emtr, Vec3 *pointA, Vec3 *pointB);
s32 SPLUtil_AllocTextureVRAM(s32 size, s32 is4x4);
s32 SPLUtil_AllocPaletteVRAM(s32 size, s32 is4Pltt);
