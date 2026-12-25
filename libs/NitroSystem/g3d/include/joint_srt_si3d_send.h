#pragma once

#include "texture_size_and_key.h"
#include "matrix_4x4_concat.h"

extern void (*gTexMatrixFillTableNoReset[])();

void FillTexMtxNoResetIdentity(MtxFx44 *matrix);
void NNSi_G3dSendTexSRT3dsMax(NNSG3dMatAnmResult *matAnmResult);
void NNSi_G3dSendJointSRTSi3d(NNSG3dJntAnmResult *jntAnmResult);
void NNSi_G3dGetJointScaleSi3d(NNSG3dJntAnmResult *jntAnmResult, void *scaleValues, u8 *command, u32 srtFlags);
