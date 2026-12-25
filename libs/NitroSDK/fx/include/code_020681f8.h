#pragma once

#include "fixed_divide_and_square_root.h"

void VEC_Add(const Vec3 *firstVec, const Vec3 *secondVec, Vec3 *sum);
void VEC_Subtract(const Vec3 *firstVec, const Vec3 *secondVec, Vec3 *difference);
fx32 VEC_DotProduct(const Vec3 *firstVec, const Vec3 *secondVec);
