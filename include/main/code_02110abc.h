#pragma once

#include "matrix_4x3_axis_inverse.h"
#include "code_020742bc.h"

extern const BOOL gTdogNodeSwings[];
extern const s32 gTdogNodeLengths[];

void SwingTdogNode(NNSG3dRS *render, MtxFx43 *nodeMtx);
