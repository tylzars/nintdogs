#pragma once

#include "types.h"

struct DogObject;

struct CameraAxisVec {
    /* 0 */ Vec3 mAxis;
    /* c */ s32 pad_0c[1];
};

void UpdateDogBathShower(struct DogObject *dog, Vec3 *point, s32 radiusScale);
void UpdateDogBathShowerChest(struct DogObject *dog);
void UpdateDogBathShowerWaist(struct DogObject *dog);
void UpdateDogBathShowerTail(struct DogObject *dog);
BOOL UpdateDogBathReaction(struct DogObject *dog, BOOL isDone);
void UpdateDogBathWaitAHeadShake(struct DogObject *dog);
void UpdateDogBathShowerYawnA(struct DogObject *dog);
void UpdateDogBathWaitLeftPaw(struct DogObject *dog);
void UpdateDogBathWaitRightPaw(struct DogObject *dog);
void UpdateDogBathWaitLeftFoot(struct DogObject *dog);
void UpdateDogBathWaitRightFoot(struct DogObject *dog);
void UpdateDogBathWaitAra(struct DogObject *dog);
void UpdateDogEarDragState(struct DogObject *dog, s16 earIndex);
void UpdateDogBathEarDragLeft(struct DogObject *dog);
void UpdateDogBathEarDragRight(struct DogObject *dog);
void UpdateDogBathTouchTail(struct DogObject *dog);
