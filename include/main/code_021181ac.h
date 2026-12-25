#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "code_020742bc.h"

struct ItemPhysicsParams;
struct DollWork {
    /* 000 */ struct ItemPhysicsParams *mPhysicsParams;
    /* 004 */ s32 mNodeIds[6];
    /* 01c */ s32 mStarted[6];
    /* 034 */ MtxFx43 mNodeMtxs[6];
    /* 154 */ Vec3 mNodePositions[6];
    /* 19c */ Vec3 mTipOffsets[6];
    /* 1e4 */ s16 *mNodeLengths;
};

extern const s32 gDollNodeSwings[];

void SwingDollNode(NNSG3dRS *render, MtxFx43 *nodeMtx);
