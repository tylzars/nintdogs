#pragma once

#include "types.h"

struct ParticleEmitter;
struct ParticleInstance;
struct ParticleList;

extern u32 gSplRandomState;

// Steps the particle random state and gives the new value.
#define ADVANCE_PARTICLE_RANDOM() (gSplRandomState = gSplRandomState * 0x5eedf715 + 0x1b0cb173)

void SPLEmitter_EmitChildren(struct ParticleInstance *ptcl, struct ParticleEmitter *emtr, struct ParticleList *list);
void SPLUtil_DrawXYPlane(u8 texCoordUShift, u8 texCoordVShift);
void SPLUtil_DrawXZPlane(s32 texCoordUShift, s32 texCoordVShift);
