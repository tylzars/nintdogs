#pragma once

#include "types.h"

struct Unk0215a070;
struct Unk02081174;
struct ParticleList;

s32 SPLUtil_AllocPaletteVRAM(s32 size, s32 is4Pltt);
s32 SPLUtil_AllocTextureVRAM(s32 size, s32 is4x4);
void SPLUtil_SetCylinderEmitterDir(struct Unk02081174 *emtr, Vec3 *pointA, Vec3 *pointB);
void func_02081c58(struct Unk02081174 *a0, struct ParticleList *a1);
void SPLManager_DoDraw(struct Unk0215a070 *mgr);
void SPLManager_DrawChildParticles(struct Unk0215a070 *mgr);
void SPLManager_DrawParticles(struct Unk0215a070 *mgr);
