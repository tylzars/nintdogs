#pragma once

#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "System/clock_and_touch.h"

void UpdateDogChaseWalk(struct DogObject *dog);
void UpdateDogChaseTrot(struct DogObject *dog);
void UpdateDogChaseRun(struct DogObject *dog);
void UpdateDogChaseRunForSize(struct DogObject *dog);
void UpdateDogFlee(struct DogObject *dog, BOOL picksOwnLook, BOOL canRunStraight);
void UpdateDogFleeWalk(struct DogObject *dog);
void UpdateDogFleeTrot(struct DogObject *dog);
void UpdateDogFleeRun(struct DogObject *dog);
void UpdateDogFleeRunForSize(struct DogObject *dog);
void UpdateDogSidestep(struct DogObject *dog);
void UpdateDogSidestepWalk(struct DogObject *dog);
void UpdateDogSidestepTrot(struct DogObject *dog);
void UpdateDogSidestepRun(struct DogObject *dog);
void UpdateDogSidestepRunForSize(struct DogObject *dog);
void UpdateDogSmellInvite(struct DogObject *dog, struct DogObject *other, BOOL usesSecondPoint);
void UpdateDogApproachDog(struct DogObject *dog);
void UpdateDogApproachDogSecondPoint(struct DogObject *dog);
void UpdateDogApproachDogHopBack(struct DogObject *dog);
void UpdateDogApproachDogRunAway(struct DogObject *dog);

// Faces the other dog; anim 0x167 backs off, then 0x17e and 0x17f play.
static inline void UpdateDogHopBackFrom_inline(struct DogObject *dog, struct DogObject *other) {
    if (other != NULL) {
        SetDogMoveTargetToPos(dog);
        GetDogHeadPos(other, &dog->mFaceTargetPos);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS);
    }
    switch (dog->mNextAnimIds[0]) {
        case DOG_ANIM_HOPB_A:
            AddDogFrontVelocityBetweenFrames(dog, 9, 0x11, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), -0x276));
            if (IsDogAnimAtEnd(dog)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x17e);
                SetDogTurnMotion(dog);
            }
            break;
        case DOG_ANIM_CALL_ST:
            if (IsDogAnimAtEnd(dog)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x17f);
                StopDogMotion(dog);
            }
            break;
    }
}
