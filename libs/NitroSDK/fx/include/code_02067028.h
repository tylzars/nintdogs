#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"

void MTX_MultVec43(Vec3 *vec, const MtxFx43 *mtx, Vec3 *dst);
void MTX_Concat43(const MtxFx43 *lhs, const MtxFx43 *rhs, MtxFx43 *result);
