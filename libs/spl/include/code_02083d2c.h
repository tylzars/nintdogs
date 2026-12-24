#pragma once

#include "types.h"

struct Unk02081174;
struct ParticleInstance;
struct ParticleList;

extern u32 gSplRandomState;

void SPLUtil_DrawXZPlane(s32 a0, s32 a1);
void SPLUtil_DrawXYPlane(u8 a0, u8 a1);
void SPLEmitter_EmitChildren(struct ParticleInstance *ptcl, struct Unk02081174 *emtr, struct ParticleList *list);
