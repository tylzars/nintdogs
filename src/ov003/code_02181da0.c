#include "ov003/code_02181da0.h"
#include "ov003/code_0218227c.h"
#include "main/code_020208f4.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_020a54c0.h"
#include "main/code_020dbb00.h"
#include "ov003/code_0217fa7c.h"
#include "ov003/code_021805a8.h"
#include "ov003/code_02182a64.h"
#include "ov003/code_02189794.h"

void UpdateDogMoveAsideState(struct DogObject *dog) {
    UpdateSideMoveDogTouch(dog);
    dog->mLookTargetPos = data_02159e94->mUnk_1c->mUnk_00.mPos;
    if (dog->mMoveState == 0) {
        func_02039128(dog);
        func_0203e5ac(dog, 0, 0);
        func_02025d60(dog);
    }
    func_02037130(dog, 0x300);
    if (func_020298c0(dog, 0, 0x1ff, 0) == 0 && dog->mTurnKind == 0) {
        func_0203e5e8(dog, 0xec);
    }
}

void UpdateDogState549(struct DogObject *dog) {
    UpdateDogMoveAsideState(dog);
}

void UpdateDogState550(struct DogObject *dog) {
    UpdateDogMoveAsideState(dog);
}

void UpdateDogSideMoveState(struct DogObject *dog, s32 faceKind, s32 nextState, s32 sideSpeed) {
    AddDogSideVelocity(dog, sideSpeed);
    UpdateSideMoveDogTouch(dog);
    TurnDogCameraRelative_inline(dog, faceKind);
    if (func_0203535c(dog) == 0) {
        return;
    }
    func_0203e5e8(dog, nextState);
}
