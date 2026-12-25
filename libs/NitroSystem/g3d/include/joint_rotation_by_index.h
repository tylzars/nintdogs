#pragma once

#include "vector_by_matrix_multiply.h"

struct RotPivotRow {
    /* 0 */ u8 mFirstElement;
    /* 1 */ u8 mOtherElements[0x3];
};

extern const struct RotPivotRow gRotPivotIndices[];

BOOL getRotDataByIdx_(MtxFx33 *out, const s16 *rot3Table, const s16 *rot5Table, u32 rotIndex);

// Sets the third row of the matrix to the cross product of the first two.
static inline void ComputeMtxThirdRow_inline(MtxFx33 *rot) {
    s32 first0;
    s32 first1;
    s32 first2;
    s32 second0;
    s32 second1;
    s32 second2;

    second2 = rot->mRows[1].z;
    first0 = rot->mRows[0].x;
    second0 = rot->mRows[1].x;
    first2 = rot->mRows[0].z;
    first1 = rot->mRows[0].y;
    second1 = rot->mRows[1].y;
    rot->mRows[2].x = FROM_FIXED12(first1 * second2 - first2 * second1);
    rot->mRows[2].y = FROM_FIXED12(first2 * second0 - first0 * second2);
    rot->mRows[2].z = FROM_FIXED12(first0 * second1 - first1 * second0);
}
