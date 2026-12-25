#pragma once

#include "types.h"

struct ParticleEmitter;
struct ParticleInstance;
struct ParticleList;

extern u32 gSplRandomState;

void SPLEmitter_EmitChildren(struct ParticleInstance *ptcl, struct ParticleEmitter *emtr, struct ParticleList *list);
void SPLUtil_DrawXYPlane(u8 texCoordUShift, u8 texCoordVShift);
void SPLUtil_DrawXZPlane(s32 texCoordUShift, s32 texCoordVShift);
