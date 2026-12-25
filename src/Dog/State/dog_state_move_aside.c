#include "Dog/State/dog_state_move_aside.h"
#include "Camera/field_camera_control.h"
#include "Dog/dog_face_and_focus.h"
#include "Dog/State/dog_state_piano_queue.h"

void UpdateDogMoveAsideState(struct DogObject *dog) {
    UpdateDogBodyTouch(dog);
    dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
    if (dog->mMoveState == 0) {
        SetDogMoveTargetToPos(dog);
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
        SetDogTurnMotionA0(dog);
    }
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    if (!TryStartDogTouchState(dog, DOG_POSE_STAND, DOG_TOUCH_MASK_ALL, 0) && dog->mTurnKind == DOG_TURN_NONE) {
        SetDogState(dog, DOG_STATE_UNTOUCHED_STAND);
    }
}

void UpdateDogMoveAsideRight(struct DogObject *dog) {
    UpdateDogMoveAsideState(dog);
}

void UpdateDogMoveAsideLeft(struct DogObject *dog) {
    UpdateDogMoveAsideState(dog);
}

void UpdateDogSideMoveState(struct DogObject *dog, s32 faceKind, s32 nextState, s32 sideSpeed) {
    AddDogSideVelocity(dog, sideSpeed);
    UpdateDogBodyTouch(dog);
    TurnDogCameraRelative_inline(dog, faceKind);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, nextState);
}
