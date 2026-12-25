#pragma once

#include "main/code_020208f4.h"
#include "code_020748c0.h"
#include "itcm/code_01ff8058.h"

struct DogObject;

void EnterDogIdleSubBow(struct DogObject *dog);
void EnterDogIdleSubTrot(struct DogObject *dog);
void EnterDogIdleHopOrDig(struct DogObject *dog);
void EnterDogIdleRun(struct DogObject *dog);
void EnterDogIdleCallStart(struct DogObject *dog);
void EnterDogIdleWaitSideways(struct DogObject *dog);
void EnterDogIdleWaitTouchSide(struct DogObject *dog);
void EnterDogIdleWalkPoop(struct DogObject *dog);
void EnterDogIdleCallFar(struct DogObject *dog);
void EnterDogTrickJumpH(struct DogObject *dog);
void EnterDogIdleDig(struct DogObject *dog);
void EnterDogTrickJumpG(struct DogObject *dog);
void EnterDogIdleThreaten(struct DogObject *dog);
void EnterDogIdleCallNear(struct DogObject *dog);

// The camera's right and back axes in the world.
static inline void GetCameraRightAndBack_inline(Vec3 *right, Vec3 *back) {
    right->x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    right->y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    right->z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    back->x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    back->y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    back->z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
}
