#pragma once

#include "matrix_4x3_axis_inverse.h"
#include "code_020852e0.h"

struct SPLManager;

extern s32 (*gSplPlaneDrawFunctions[])();
extern void (*gSplRotateFunctions[])(s32, s32, MtxFx43 *);

s32 SPLDraw_Polygon(struct SPLManager *mgr, ParticleInstance *ptcl);
void SPLDraw_Child_Polygon(struct SPLManager *mgr, ParticleInstance *ptcl);
