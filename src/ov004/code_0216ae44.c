#include "ov004/code_0216ae44.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0208cc84.h"
#include "main/code_021247cc.h"
#include "main/code_02124a64.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "code_02099660.h"
#include "code_02099c68.h"

void EnterDogState1216(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x150;
    dog->mLookMode = 0xa;
    dog->mSwingKind = 1;
    SetDogHohukAMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1217(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x151;
    dog->mLookMode = 0xa;
    dog->mSwingKind = 1;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1219(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mSwingKind = 1;
    SetDogTrotMotion(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1220(struct DogObject *dog) {
    s32 itemIndex;
    struct ItemObject *item;
    struct DogManager *dogManager;
    s32 seed;

    dog->mNextAnimIds[0] = 0x152;
    dog->mSwingKind = 1;
    StopDogMotionQuick(dog);
    SetDogCollisionRadius190(dog);
    itemIndex = gFieldControl->mItemIndex;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    if (!item) {
        return;
    }
    dogManager = gDogManager;
    seed = dogManager->mRandomSeed * 0x10dcd + 1;
    dogManager->mRandomSeed = seed;
    SetDogSavePending(dog);
    dog->mSaveData->mLastItemId = (u16) ((u32) ((u16) seed * 0x14) >> 0x10) + 0x75;
    MarkWalkItemReached(item);
}

void EnterDogState1221(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11b;
    StopDogMotionQuick(dog);
    SetDogWideCollisionPriority1(dog);
    SetMusicMode(5);
}

void EnterDogState1223(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0;
    dog->mNextAnimIds[1] = 2;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mEventValue = 0;
}

void EnterDogState1224(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 8;
    dog->mNextAnimIds[1] = 8;
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mEventValue = 0;
}

void EnterDogState1225(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x112;
    dog->mNextAnimIds[3] = GetDogBreedEarAnimId(dog);
    SetDogTurnMotion(dog);
    SetDogWideCollisionPriority2(dog);
    dog->mEventValue = 0;
}

void EnterDogState1226(struct DogObject *dog) {
    dog->mNextAnimIds[0] = GetDogRunAnim(dog);
    SetDogSpeedClassMotion(dog);
    SetDogWideCollisionPriority1(dog);
    dog->mEventValue = 0;
}

void EnterDogState1227(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11e;
    dog->mNextAnimIds[1] = 0x3a;
    dog->mSwingKind = 9;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority1(dog);
}

void EnterDogState1228(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x17e;
    dog->mLookMode = 5;
    WalkSetDogTurnMotion111Decay668(dog);
    func_020254dc(dog);
}

void EnterDogState1229(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 8;
    dog->mLookMode = 5;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1230(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x20b;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    WalkSetDogTurnMotion111Decay668(dog);
    func_020254dc(dog);
}

void EnterDogState1231(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x4c;
    dog->mLookMode = 5;
    dog->mSwingKind = 1;
    WalkSetDogTurnMotion111Decay668(dog);
    func_020254dc(dog);
}

void EnterDogState1232(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x12;
    dog->mLookMode = 7;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogCollision180Priority1(dog);
}

void EnterDogState1233(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x11e;
    dog->mNextAnimIds[1] = 0x3a;
    dog->mWinkKind = 1;
    WalkSetDogTurnMotion111Decay668(dog);
    SetDogWideCollisionPriority2(dog);
}

void EnterDogState1234(struct DogObject *dog) {
    dog->mNextAnimIds[0] = 0x16;
    dog->mNextAnimIds[1] = 0xb;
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
