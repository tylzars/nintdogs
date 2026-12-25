#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "code_020852e0.h"

struct SPLManager;

extern s32 (*data_0213ce38[])();
extern void (*data_0213ce40[])(s32, s32, MtxFx43 *);

void SPLDraw_Child_Polygon(struct SPLManager *mgr, ParticleInstance *ptcl);
s32 SPLDraw_Polygon(struct SPLManager *mgr, ParticleInstance *ptcl);
