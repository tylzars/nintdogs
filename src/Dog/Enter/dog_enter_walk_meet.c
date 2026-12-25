#include "Dog/Enter/dog_enter_walk_meet.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Menu/best_records_cells.h"
#include "Walk/walk_map_route.h"
#include "Field/field_state_control.h"
#include "Item/item_object_manager.h"
#include "System/clock_and_touch.h"

void EnterDogWalkItemCrawlA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOHUK_A;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogCrawlAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWalkItemCrawlB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOHUK_B;
    dog->mLookMode = DOG_LOOK_TWIST;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWalkItemSmell(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mSwingKind = DOG_SWING_SLOW;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWalkItemEat(struct DogObject *dog) {
    s32 itemIndex;
    struct ItemObject *item;
    struct DogManager *dogManager;
    s32 seed;

    dog->mNextAnimIds[0] = DOG_ANIM_EAT_A;
    dog->mSwingKind = DOG_SWING_SLOW;
    StopDogMotionQuick(dog);
    SetDogCollisionRadius190(dog);
    itemIndex = gFieldControl->mItemIndex;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    if (item == NULL) {
        return;
    }
    dogManager = gDogManager;
    seed = dogManager->mRandomSeed * 0x10dcd + 1;
    dogManager->mRandomSeed = seed;
    SetDogSavePending(dog);
    dog->mSaveData->mLastItemId = (u16) ((u32) ((u16) seed * 0x14) >> 0x10) + 0x75;
    MarkWalkItemReached(item);
}

void EnterDogWalkItemFung(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_FUNG_A;
    StopDogMotionQuick(dog);
    SetDogWideCollisionPriority1(dog);
    SetMusicMode(MUSIC_MODE_WALK_ITEM);
}

void EnterDogWalkLeaveWaitA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_B_SLOW_BLEND_SILENT;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mEventValue = 0;
}

void EnterDogWalkLeaveWaitC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_C;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_BOW_A_SILENT;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mEventValue = 0;
}

void EnterDogWalkLeaveThreaten(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_IKAKU_A_SILENT;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mEventValue = 0;
}

void EnterDogWalkLeaveRun(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
    dog->mEventValue = 0;
}

void EnterDogMeetHopAtDog(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_B;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_HOP_G;
    dog->mSwingKind = DOG_SWING_BY_CONDITION;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogMeetCall(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_CALL_ST;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    WalkSetDogTurnMotion111Decay668(dog);
    PairSetDogWideCollisionPriority2(dog);
}

void EnterDogMeetWaitC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_C;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogMeetStandToDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_ST_B_IN_DOWN_POSE_REVERSE;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    WalkSetDogTurnMotion111Decay668(dog);
    PairSetDogWideCollisionPriority2(dog);
}

void EnterDogMeetDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A_QUICK_BLEND;
    dog->mLookMode = DOG_LOOK_AT_POINT;
    dog->mSwingKind = DOG_SWING_SLOW;
    WalkSetDogTurnMotion111Decay668(dog);
    PairSetDogWideCollisionPriority2(dog);
}

void EnterDogMeetSmellDog(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = DOG_LOOK_AT_POINT_FAST;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogMeetBumpedHop(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_B;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_HOP_G;
    dog->mWinkKind = DOG_WINK_B;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogMeetBumpedRun(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_C;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_FUNG_A;
    dog->mWinkKind = DOG_WINK_C;
    SetDogFixedSpeed180Motion(dog);
    SetDogWideCollisionPriority1(dog);
    dog->mNextSignal = DOG_SIGNAL_CAMERA_PULL_BACK;
}

void StartDogWalkStop(struct DogObject *dog, s32 stopKind) {
    switch (stopKind) {
        default:
            return;
        case WALK_STOP_OLD_MARK:
            SetDogAction(dog, DOG_ACTION_WALK_OLD_MARK, 1);
            dog->mWalkStopKind = stopKind;
            return;
        case WALK_STOP_NEW_MARK:
            if (GetDogSex(dog) == 0) {
                SetDogAction(dog, DOG_ACTION_WALK_MARK, PickRandomBelow_inline(2) + 1 & 0xff);
            } else {
                SetDogAction(dog, DOG_ACTION_WALK_MARK, 3);
            }
            dog->mWalkStopKind = stopKind;
            return;
        case WALK_STOP_RANDOM:
            SetDogAction(dog, DOG_ACTION_WALK_RANDOM_STOP, 1);
            dog->mWalkStopKind = stopKind;
            return;
    }
}

void EndDogWalkStop(struct DogObject *dog, BOOL shouldMark) {
    s32 stopKind;

    stopKind = dog->mWalkStopKindSigned;
    switch (stopKind) {
        case WALK_STOP_OLD_MARK:
            ResumeWalkFromOldMark();
            break;
        case WALK_STOP_NEW_MARK:
            EndWalkMarkStop(shouldMark);
            break;
        case WALK_STOP_RANDOM:
            ResumeWalkFromRandomStop();
            break;
    }
    dog->mWalkStopKindSigned = 0;
}
