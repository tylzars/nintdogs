#pragma once

#include "matrix_4x3_axis_inverse.h"
#include "texture_size_and_key.h"

extern const BOOL gTdogNodeSwings[];
extern const s32 gTdogNodeLengths[];

void SwingTdogNode(NNSG3dRS *render, MtxFx43 *nodeMtx);
