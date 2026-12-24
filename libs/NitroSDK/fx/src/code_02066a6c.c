#include "code_02066a6c.h"
#include "code_020676f4.h"
#include "code_0206810c.h"
#include "fixed_divide_and_square_root.h"
#include "matrix_4x3_basic_2.h"

s32 func_02066a6c(const MtxFx33 *v1, MtxFx33 *v2) {
    MtxFx33 v3;
    MtxFx33 *v4;
    s64 v5;
    s64 v6;
    s64 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;

    v16 = v1->mRows[1].z;
    v17 = v1->mRows[2].y;
    if (v1 == v2) {
        v4 = &v3;
    } else {
        v4 = v2;
    }
    v18 = v1->mRows[1].y;
    v6 = (s32) CROSS2_Q12_ROUNDED(v1->mRows[1].x, v1->mRows[2].z, v16, v1->mRows[2].x);
    v5 = (s32) CROSS2_Q12_ROUNDED(v18, v1->mRows[2].z, v16, v17);
    v7 = CROSS2_Q12_ROUNDED_S64LAST(v1->mRows[1].x, v1->mRows[2].y, v18, v1->mRows[2].x);
    v8 =
        ((s64) v1->mRows[0].x * (s32) v5 - (s64) v1->mRows[0].y * (s32) v6 + (s64) v1->mRows[0].z * (s32) v7 + 0x800) >>
        12;
    if (v8 == 0) {
        return -1;
    }
    FX_InvAsync(v8);
    v10 = CROSS2_Q12(v1->mRows[0].y, v1->mRows[2].z, v1->mRows[2].y, v1->mRows[0].z);
    v11 = CROSS2_Q12(v1->mRows[0].y, v1->mRows[1].z, v1->mRows[1].y, v1->mRows[0].z);
    v12 = CROSS2_Q12(v1->mRows[0].x, v1->mRows[2].z, v1->mRows[2].x, v1->mRows[0].z);
    v13 = CROSS2_Q12(v1->mRows[0].x, v1->mRows[1].z, v1->mRows[1].x, v1->mRows[0].z);
    v9 = FX_GetDivResult();
    v4->mRows[0].x = MUL_Q12_TRUNC(v9, v5);
    v4->mRows[0].y = -MUL_Q12_TRUNC(v9, v10);
    v4->mRows[0].z = MUL_Q12_TRUNC(v9, v11);
    v4->mRows[1].x = -MUL_Q12_TRUNC(v9, v6);
    v4->mRows[1].y = MUL_Q12_TRUNC(v9, v12);
    v4->mRows[1].z = -MUL_Q12_TRUNC(v9, v13);
    v4->mRows[2].x = MUL_Q12_TRUNC(v9, v7);
    v14 = CROSS2_Q12(v1->mRows[0].x, v1->mRows[2].y, v1->mRows[2].x, v1->mRows[0].y);
    v4->mRows[2].y = -MUL_Q12_TRUNC(v9, v14);
    v15 = CROSS2_Q12(v1->mRows[0].x, v1->mRows[1].y, v1->mRows[1].x, v1->mRows[0].y);
    v4->mRows[2].z = MUL_Q12_TRUNC(v9, v15);
    if (v4 == &v3) {
        MI_Copy36B(&v3, v2);
    }
    return 0;
}
