#pragma once

#include "types.h"

struct ParticleEmitter;
struct ParticleResource;

void SPLUtil_SetTextureNop(void);
void SPLEmitter_Init(struct ParticleEmitter *emtr, struct ParticleResource *res, Vec3 *pos);
