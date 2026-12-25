#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "matrix_concat_and_fixed_division.h"
#include "code_020742bc.h"

void MTX_Copy44To43_(const MtxFx44 *a0, MtxFx43 *a1);
extern const u8 gPivotElementIndices[][4];
// Geometry commands sent after a joint callback, with the joint's matrix.
struct JointMtxPacket {
    /* 00 */ u32 mCommands;
    /* 04 */ u32 mFirstParam;
    /* 08 */ u32 mSecondParam;
    /* 0c */ MtxFx43 mMtx;
    /* 3c */ Vec3 mScale;
};

extern struct JointMtxPacket gJointMtxPacket[];

void ProcessNodeDescCommand(NNSG3dRS *renderState, u32 option);
