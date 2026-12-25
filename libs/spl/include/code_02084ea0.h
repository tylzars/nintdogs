#pragma once

#include "types.h"
#include "code_02080f80.h"

#include "code_020852e0.h"

void SPLUtil_TiltCoordinates(Vec3 *ptclPos, Vec3 *pos, struct ParticleEmitter *emtr);
void SPLEmitter_ComputeOrthogonalAxes(struct ParticleEmitter *emtr);
void SPLAnim_ChildAlpha(ParticleInstance *ptcl, ParticleResource *res, s32 lifeRate);
