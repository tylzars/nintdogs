#pragma once

#include "vector_by_matrix_multiply.h"

struct RotPivotRow {
    /* 0 */ u8 mFirstElement;
    /* 1 */ u8 mOtherElements[0x3];
};

extern const struct RotPivotRow gRotPivotIndices[];

BOOL getRotDataByIdx_(MtxFx33 *a0, const s16 *a1, const s16 *a2, u32 a3);
