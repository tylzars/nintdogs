#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "code_020742bc.h"

struct ItemPhysicsParams;

struct TdogWork {
    /* 000 */ struct ItemPhysicsParams *mPhysicsParams;
    /* 004 */ s32 mNodeIds[7];
    /* 020 */ s32 mStarted[7];
    /* 03c */ MtxFx43 mNodeMtxs[7];
    /* 18c */ Vec3 mNodePositions[7];
    /* 1e0 */ Vec3 mTipOffsets[7];
};

extern const s32 gTdogNodeSwings[];
extern const s32 gTdogNodeLengths[];

void SwingTdogNode(NNSG3dRS *render, MtxFx43 *nodeMtx);
