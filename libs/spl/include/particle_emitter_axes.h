#pragma once

#include "particle_child_scale_anim.h"

struct ParticleEmitter;

void SPLAnim_ChildAlpha(ParticleInstance *ptcl, ParticleResource *res, s32 lifeRate);
void SPLEmitter_ComputeOrthogonalAxes(struct ParticleEmitter *emtr);
void SPLUtil_TiltCoordinates(Vec3 *ptclPos, Vec3 *pos, struct ParticleEmitter *emtr);
