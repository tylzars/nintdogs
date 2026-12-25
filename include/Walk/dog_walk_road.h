#pragma once

#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Walk/walk_road_scenery.h"
#include "Menu/owner_info_fades.h"
#include "Walk/walk_map_route.h"
#include "Dog/Enter/dog_enter_walk_meet.h"
#include "System/clock_and_touch.h"

// Scrolls the road by the dog's walking speed (mEventValue) and moves the dog and its aim points with it
static inline void ScrollDogWalkRoad_inline(struct DogObject *dog) {
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
}

static inline void HoldDogWalkRoad_inline(struct DogObject *dog) {
    dog->mEventValue = 0;
    ScrollDogWalkRoad_inline(dog);
}

static inline void EndDogWalkPoop_inline(struct DogObject *dog) {
    SetMusicMode(MUSIC_MODE_WALK);
    switch (PickRandomBelow_inline(2)) {
        default:
            return;
        case 0:
            SetDogState(dog, DOG_STATE_WALK_POOP_END_WAIT_E);
            return;
        case 1:
            SetDogState(dog, DOG_STATE_WALK_POOP_END_POOP_C);
            return;
    }
}

// Lets the walk go on from the stop the dog was making
static inline void ResumeDogWalkStop_inline(struct DogObject *dog) {
    switch (dog->mWalkStopKindSigned) {
        case WALK_STOP_OLD_MARK:
            ResumeWalkFromOldMark();
            break;
        case WALK_STOP_NEW_MARK:
            EndWalkMarkStop(TRUE);
            break;
        case WALK_STOP_RANDOM:
            ResumeWalkFromRandomStop();
            break;
    }
    dog->mWalkStopKind = 0;
}

// Picks the head-down animation by how high the smelled spot is
static inline void SniffDogWalkSpot_inline(struct DogObject *dog) {
    s32 scale;

    if (dog->mLookTargetPos.y > MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x300c)) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x85);
    } else {
        if (dog->mLookTargetPos.y > MUL_FIXED12_ROUNDED(GetDogScale(dog), 0x2008)) {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x86);
        } else {
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x87);
        }
    }
    scale = GetDogScale(dog);
    if (GetDogFrontDistanceSquared(dog, &dog->mLookTargetPos) < MUL_FIXED12_ROUNDED(scale, 0x300c)) {
        dog->mLookMode = DOG_LOOK_NO_TWIST_FAST;
    } else {
        dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    }
}

static inline void ResumeDogWalkTrot_inline(struct DogObject *dog) {
    dog->mStep = 0;
    dog->mStateValue = 0;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x12);
    SetDogTrotMotion(dog);
}
