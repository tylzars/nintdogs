#include "ov004/code_0216ae44.h"
#include "main/code_020208f4.h"
#include "main/code_021247cc.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "main/code_020dc7dc.h"
#include "code_020a60fc.h"

void EnterDogWalkItemCrawlA(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOHUK_A;
    dog->mLookMode = 0xa;
    dog->mSwingKind = 1;
    SetDogCrawlAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWalkItemCrawlB(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOHUK_B;
    dog->mLookMode = 0xa;
    dog->mSwingKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWalkItemSmell(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mSwingKind = 1;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogWalkItemEat(struct DogObject *dog) {
    s32 itemIndex;
    struct ItemObject *item;
    struct DogManager *dogManager;
    s32 seed;

    dog->mNextAnimIds[0] = DOG_ANIM_EAT_A;
    dog->mSwingKind = 1;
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
    SetMusicMode(5);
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
    dog->mSwingKind = 9;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogMeetCall(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_CALL_ST;
    dog->mLookMode = 5;
    WalkSetDogTurnMotion111Decay668(dog);
    func_020254dc(dog);
}

void EnterDogMeetWaitC(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_C;
    dog->mLookMode = 5;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogMeetStandToDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_ST_B_IN_DOWN_POSE_REVERSE;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    WalkSetDogTurnMotion111Decay668(dog);
    func_020254dc(dog);
}

void EnterDogMeetDown(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_DOWN_A_QUICK_BLEND;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    WalkSetDogTurnMotion111Decay668(dog);
    func_020254dc(dog);
}

void EnterDogMeetSmellDog(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
    dog->mLookMode = 7;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogMeetBumpedHop(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_HOP_B;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_HOP_G;
    dog->mWinkKind = 1;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogMeetBumpedRun(struct DogObject *dog) {
    dog->mNextAnimIds[0] = DOG_ANIM_RUN_C;
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_FUNG_A;
    dog->mWinkKind = 2;
    SetDogFixedSpeed180Motion(dog);
    SetDogWideCollisionPriority1(dog);
    dog->mNextSignal = 1;
}

void StartDogWalkStop(struct DogObject *dog, s32 stopKind) {

    switch (stopKind) {
        default:
            return;
        case WALK_STOP_OLD_MARK:
            SetDogAction(dog, 0x4d, 1);
            dog->mWalkStopKind = stopKind;
            return;
        case WALK_STOP_NEW_MARK:
            if (GetDogSex(dog) == 0) {
                SetDogAction(dog, 0x4e, PickRandomBelow_inline(2) + 1 & 0xff);
            } else {
                SetDogAction(dog, 0x4e, 3);
            }
            dog->mWalkStopKind = stopKind;
            return;
        case WALK_STOP_RANDOM:
            SetDogAction(dog, 0x4f, 1);
            dog->mWalkStopKind = stopKind;
            return;
    }
}

void EndDogWalkStop(struct DogObject *dog, s32 shouldMark) {
    s32 stopKind;

    stopKind = dog->mWalkStopKindS;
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
    dog->mWalkStopKindS = 0;
}
