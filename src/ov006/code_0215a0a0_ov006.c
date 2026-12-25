#include "ov006/code_0215a0a0_ov006.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "ov006/code_0215c4a4.h"
#include "code_020142a4.h"

void UpdateDogState1263(struct DogObject *dog) {
    func_ov006_0215dc14(dog, 3, 0x4ee, 1, 0, 1);
}

void UpdateAgilityDogWander(struct DogObject *dog) {
    struct Unkov006_0215e870 *spot;
    Vec3 *spotPos;

    spot = GetDogTargetSpot(dog);
    if (spot != NULL) {
        spotPos = &dog->mLookTargetPos;
        *spotPos = spot->mUnk_08;
        dog->mMoveTargetPos = *spotPos;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, 0x392);
    }
    gDogManager->mTouchPos = dog->mPos;
    if (dog->mAction == 9) {
        func_ov006_0215f3e4(dog);
        ClearDogAction(dog);
        return;
    }
    if (dog->mMoveState == 0) {
        switch (PickRandomBelow_inline(4)) {
            case 0:
                SetDogState(dog, 0x4d9);
                return;
            case 1:
                SetDogState(dog, 0x4da);
                return;
            case 2:
                SetDogState(dog, 0x4db);
                return;
            case 3:
                SetDogState(dog, 0x4dc);
                return;
        }
    } else {
        if (dog->mStateFrames <= 0x12c) {
            return;
        }
        FinishDogTarget(dog);
        SetDogTarget(dog, (s16) (PickRandomBelow_inline(gMapToolData->mEntryGroups[11].mCount) + 0xd));
        if (GetDogTargetSpot(dog) != NULL) {
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    SetDogState(dog, 0x4d5);
                    return;
                case 1:
                    SetDogState(dog, 0x4d6);
                    return;
                case 2:
                    SetDogState(dog, 0x4d7);
                    return;
                case 3:
                    SetDogState(dog, 0x4d8);
                    return;
            }
        }
        func_ov006_0215f3e4(dog);
    }
}

void UpdateDogState1237(struct DogObject *dog) {
    UpdateAgilityDogWander(dog);
}

void UpdateDogState1238(struct DogObject *dog) {
    UpdateAgilityDogWander(dog);
}

void UpdateDogState1239(struct DogObject *dog) {
    UpdateAgilityDogWander(dog);
}

void UpdateDogState1240(struct DogObject *dog) {
    UpdateAgilityDogWander(dog);
}

void UpdateAgilityDogWait(struct DogObject *dog, s32 mayChangeWait, s32 mayWander) {
    UpdateDogTarget(dog, 0);
    gDogManager->mTouchPos = dog->mPos;
    if (dog->mAction == 9) {
        func_ov006_0215f3e4(dog);
        ClearDogAction(dog);
        return;
    }
    if (mayChangeWait != 0 && dog->mStateFrames > 0x3c) {
        switch (PickRandomBelow_inline(4)) {
            case 0:
                SetDogState(dog, 0x4d9);
                return;
            case 1:
                SetDogState(dog, 0x4da);
                return;
            case 2:
                SetDogState(dog, 0x4db);
                return;
            case 3:
                SetDogState(dog, 0x4dc);
                return;
        }
    } else {
        if (mayWander == 0) {
            return;
        }
        if (dog->mStateFrames <= 0x3c) {
            return;
        }
        FinishDogTarget(dog);
        SetDogTarget(dog, (s16) (PickRandomBelow_inline(gMapToolData->mEntryGroups[11].mCount) + 0xd));
        if (GetDogTargetSpot(dog) != NULL) {
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    SetDogState(dog, 0x4d5);
                    return;
                case 1:
                    SetDogState(dog, 0x4d6);
                    return;
                case 2:
                    SetDogState(dog, 0x4d7);
                    return;
                case 3:
                    SetDogState(dog, 0x4d8);
                    return;
            }
        }
        func_ov006_0215f3e4(dog);
    }
}

void UpdateDogState1241(struct DogObject *dog) {
    UpdateAgilityDogWait(dog, PickRandomBelow_inline(0xc8) == 0, PickRandomBelow_inline(0xc8) == 0);
}

void UpdateDogState1242(struct DogObject *dog) {
    UpdateAgilityDogWait(dog, PickRandomBelow_inline(0xc8) == 0, PickRandomBelow_inline(0xc8) == 0);
}

void UpdateDogState1243(struct DogObject *dog) {
    s32 isPenNear;
    s32 dogSize;
    s32 mayWander;
    s32 isAway;
    s32 mayChangeWait;

    isPenNear = 0;
    dogSize = GetDogBodySize(dog);
    if (AddDogFrontVelocityBetweenFrames(dog, 0x4d, 0x60, MUL_FIXED12_ROUNDED(dogSize, 0x81)) != 0 ||
        AddDogFrontVelocityBetweenFrames(dog, 0x74, 0x87, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x81)) != 0) {
        isPenNear = 1;
    }
    mayWander = 0;
    isAway = isPenNear == 0;
    if (isAway != 0) {
        if (PickRandomBelow_inline(0xc8) == 0) {
            mayWander = 1;
        }
    }
    mayChangeWait = 0;
    if (isAway != 0) {
        if (PickRandomBelow_inline(0xc8) == 0) {
            mayChangeWait = 1;
        }
    }
    UpdateAgilityDogWait(dog, mayChangeWait, mayWander);
}

void UpdateDogState1244(struct DogObject *dog) {
    UpdateAgilityDogWait(dog, PickRandomBelow_inline(0xc8) == 0, PickRandomBelow_inline(0xc8) == 0);
}
