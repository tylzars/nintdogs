#pragma once

#include "code_020852e0.h"

struct SPLManager;

void SPLDraw_Child_Billboard(struct SPLManager *mgr, ParticleInstance *ptcl);
void SPLDraw_DirectionalBillboard(struct SPLManager *mgr, ParticleInstance *ptcl);
void SPLDraw_Child_DirectionalBillboard(struct SPLManager *mgr, ParticleInstance *ptcl);
