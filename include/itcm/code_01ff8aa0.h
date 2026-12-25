#pragma once

#include "types.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "matrix_4x3_basic_2.h"

struct DogObject;
struct NNSG3dRS;

void PoseDogTail2Joint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx);
void PoseDogTail1Joint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx);
void SwingDogTailJoint(struct DogObject *dog, MtxFx43 *jointMtx, s32 chainIndex);
void StoreDogRightFootPos(struct NNSG3dRS *renderState, MtxFx43 *jointMtx);
void StoreDogLeftFootPos(struct NNSG3dRS *renderState, MtxFx43 *jointMtx);
void PoseDogWaistJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx);
void StoreDogMouthJointMtx(struct NNSG3dRS *renderState, MtxFx43 *jointMtx);
void PoseDogRightEarEndJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx);
void PoseDogLeftEarEndJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx);
void PoseDogRightEarJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx);
void PoseDogLeftEarJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx);
void PoseDogEarEndJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx, s32 side);

#include "vector_by_matrix_multiply.h"

void PoseDogEarJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx, s32 side);
void PoseDogHeadJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx);

void PoseDogNeckJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx);

void PoseDogChestJoint(struct NNSG3dRS *renderState, MtxFx43 *jointMtx);
