#pragma once

#include "types.h"
#include "code_020742bc.h"
#include "code_020788ec.h"

struct RotPivotRow;

struct RotPivotRow {
    /* 0 */ u8 mFirstElement;
    /* 1 */ u8 mOtherElements[0x3];
};

extern const struct RotPivotRow gRotPivotIndices[];

void getJntSRTAnmResult_(const NNSG3dResJntAnm *a0, u32 a1, s32 a2, NNSG3dJntAnmResult *a3, Vec3 *a4);
void getMdlRot_(NNSG3dJntAnmResult *out);
