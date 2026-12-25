#pragma once

#include "ov003/code_02189794.h"

#include "types.h"

struct DogObject;

void UpdateDogNecomaneLeftSit(struct DogObject *dog);
void UpdateDogNecomaneRightSit(struct DogObject *dog);
void UpdateDogNecomaneLeftDown(struct DogObject *dog);
void UpdateDogNecomaneRightDown(struct DogObject *dog);
void UpdateDogNecomaneLeftStandAEnd(struct DogObject *dog);
void UpdateDogNecomaneRightStandAEnd(struct DogObject *dog);
void UpdateDogNecomaneLeftSitEnd(struct DogObject *dog);
void UpdateDogNecomaneRightSitEnd(struct DogObject *dog);
void UpdateDogNecomaneLeftDownEnd(struct DogObject *dog);
void UpdateDogNecomaneRightDownEnd(struct DogObject *dog);
void UpdateDogLeftPawTappedStand(struct DogObject *dog);
void UpdateDogLeftPawTappedStandA(struct DogObject *dog);
void UpdateDogLeftPawTappedStandBToStand(struct DogObject *dog);
void UpdateDogLeftPawTappedSit(struct DogObject *dog);
void UpdateDogLeftPawTappedDown(struct DogObject *dog);
void UpdateDogLeftPawTappedLieLeft(struct DogObject *dog);
void UpdateDogLeftPawTappedLieRight(struct DogObject *dog);
void UpdateDogLeftPawTappedBellyUpLeft(struct DogObject *dog);
void UpdateDogLeftPawTappedBellyUpRight(struct DogObject *dog);
void UpdateDogRightPawTappedStand(struct DogObject *dog);
void UpdateDogRightPawTappedStandA(struct DogObject *dog);
void UpdateDogRightPawTappedStandBToStand(struct DogObject *dog);
void UpdateDogRightPawTappedSit(struct DogObject *dog);
void UpdateDogRightPawTappedDown(struct DogObject *dog);
void UpdateDogRightPawTappedLieLeft(struct DogObject *dog);
void UpdateDogRightPawTappedLieRight(struct DogObject *dog);
void UpdateDogRightPawTappedBellyUpLeft(struct DogObject *dog);
void UpdateDogRightPawTappedBellyUpRight(struct DogObject *dog);
void UpdateDogTrickState(struct DogObject *dog, s32 pose, s32 trickId, s32 variant, s32 pressMask, s32 holdMask,
                         s32 side, s16 startFrame, s16 startAnimId, s16 endAnimId);

static inline void UpdateDogNecomaneHold_inline(struct DogObject *dog, s32 pose, s32 nextState) {
    BOOL isPicked;
    BOOL isTouchState;

    isPicked = FALSE;
    if (dog->mStateFrames > 0x3c) {
        if (PickRandomBelow_inline(0x1e) == 0) {
            isPicked = TRUE;
        }
    }
    IncrementDogTrickHeldFrames(dog);
    UpdateDogTouchCursor_inline(dog);
    isTouchState = SetDogTouchActionState(dog, pose) ? TRUE : TryStartDogTouchState(dog, pose, 0x1f, 0) != 0;
    if (isTouchState) {
        return;
    }
    if (!isPicked) {
        return;
    }
    SetDogState(dog, nextState);
}
