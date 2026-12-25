#pragma once

#include "vector_by_matrix_multiply.h"

struct RotPivotRow {
    /* 0 */ u8 mFirstElement;
    /* 1 */ u8 mOtherElements[0x3];
};

extern const struct RotPivotRow gRotPivotIndices[];

BOOL getRotDataByIdx_(MtxFx33 *out, const s16 *rot3Table, const s16 *rot5Table, u32 rotIndex);
