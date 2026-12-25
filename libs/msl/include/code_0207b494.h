#pragma once

#include "types.h"
#include "code_020742bc.h"
#include "matrix_concat_and_fixed_division.h"

struct JntScale;

struct JntScale {
    /* 00 */ Vec3 mScale;
    /* 0c */ Vec3 mInvScale;
};

extern void (*gTexMatrixFillTableNoReset[])();

void NNSi_G3dGetJointScaleSi3d(NNSG3dJntAnmResult *a0, void *a1, u8 *a2, u32 a3);
void NNSi_G3dSendJointSRTSi3d(NNSG3dJntAnmResult *a0);
void NNSi_G3dSendTexSRT3dsMax(NNSG3dMatAnmResult *a0);
void FillTexMtxNoResetIdentity(MtxFx44 *a0);
