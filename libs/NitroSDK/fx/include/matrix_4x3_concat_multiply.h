#pragma once

#include "matrix_4x3_axis_inverse.h"

void MTX_Concat43(const MtxFx43 *lhs, const MtxFx43 *rhs, MtxFx43 *result);
void MTX_MultVec43(Vec3 *vec, const MtxFx43 *mtx, Vec3 *dst);
