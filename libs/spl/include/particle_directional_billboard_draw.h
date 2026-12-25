#pragma once

#include "particle_child_scale_anim.h"

struct SPLManager;

void SPLDraw_Child_Billboard(struct SPLManager *mgr, ParticleInstance *ptcl);
void SPLDraw_DirectionalBillboard(struct SPLManager *mgr, ParticleInstance *ptcl);
void SPLDraw_Child_DirectionalBillboard(struct SPLManager *mgr, ParticleInstance *ptcl);
