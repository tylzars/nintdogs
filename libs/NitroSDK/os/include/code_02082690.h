#pragma once

#include "types.h"

struct ParticleEmitter;
struct ParticleResource;

void SPLEmitter_Init(struct ParticleEmitter *emtr, struct ParticleResource *res, Vec3 *pos);
void SPLUtil_SetTextureNop(void);
