#pragma once

#include "matrix_4x3_axis_inverse.h"
#include "matrix_4x4_concat.h"
#include "texture_size_and_key.h"

// Geometry commands sent after a joint callback, with the joint's matrix.
struct JointMtxPacket {
    /* 00 */ u32 mCommands;
    /* 04 */ u32 mFirstParam;
    /* 08 */ u32 mSecondParam;
    /* 0c */ MtxFx43 mMtx;
    /* 3c */ Vec3 mScale;
};

extern const u8 gPivotElementIndices[][4];

extern struct JointMtxPacket gJointMtxPacket[];
extern struct ModelObject *gCurrentModelObject;

void ProcessNodeDescCommand(NNSG3dRS *renderState, u32 option);
void MTX_Copy44To43_(const MtxFx44 *src, MtxFx43 *dst);
