#include "ov004/code_021643d4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "fixed_arctangent.h"
#include "code_0204e4c4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "main/code_020d6808.h"
#include "ov004/code_0216c0c4.h"
#include "code_020681f8.h"
#include "itcm/code_01ff8058.h"
#include "code_0204c904.h"
#include "code_02050fb8.h"
#include "main/code_0204dd00.h"
#include "code_020142a4.h"
#include "code_020aa218.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "main/code_0211e104.h"
#include "code_0208cc84.h"
#include "code_02080f80.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "ov003/code_0218c834.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "sin_cos_table.h"
#include "ov004/code_0216ae44.h"

u16 gRoadWaitOrSitOddsByDogKind[5] = {100, 5, 100, 10, 5};
u16 gRoadLookModeOddsByDogKind[5] = {0x50, 0x64, 0xa, 0xa, 0x3c};

static inline u16 GetDogRandomLow16_inline(s32 seed) {
    return (u16) seed;
}

void SetDogRoadTargetAndSpeed(struct DogObject *dog) {
    u16 *oddsTable;
    s32 odds1;
    s32 odds2;
    s32 odds3;
    s32 odds4;
    s32 dogKind;
    struct DogManager *manager;
    s32 seed;
    struct DogManager *manager2;
    s32 seed2;
    s16 roll;
    s32 gaitIndex;
    s32 bodySize;
    s32 bodySize2;
    s32 bodySize3;
    s32 bodySize4;
    s32 bodySize5;
    s32 bodySize6;
    struct DogManager **managerPtr;
    struct DogManager *manager3;
    s32 seed3;
    s16 rollY;
    struct DogManager *manager4;
    s32 seed4;
    s16 rollZ;
    struct DogManager **managerPtr2;
    struct DogManager *manager5;
    s32 seed5;
    s16 rollY2;
    struct DogManager *manager6;
    s32 seed6;
    s16 rollZ2;
    struct DogManager **managerPtr3;
    struct DogManager *manager7;
    s32 seed7;
    s16 rollY3;
    struct DogManager *manager8;
    s32 seed8;
    s16 rollZ3;
    struct DogManager **managerPtr4;
    struct DogManager *manager9;
    s32 seed9;
    s16 rollY4;
    struct DogManager *manager10;
    s32 seed10;
    s16 rollZ4;
    struct DogManager **managerPtr5;
    struct DogManager *manager11;
    s32 seed11;
    s16 rollY5;
    struct DogManager *manager12;
    s32 seed12;
    s16 rollZ5;
    s32 sizeScale;
    s32 targetX;
    s32 targetY;
    s32 targetZ;
    s32 z;
    s32 x;
    s32 dogScale;
    s32 maxRadius;
    s32 sinCosIndex;
    const s16 *sinCosTable;
    s32 sine;
    s32 cosine;
    s32 minHeight;
    u16 oddsByKind[5];

    oddsTable = gRoadLookModeOddsByDogKind;
    odds1 = oddsTable[1];
    odds2 = oddsTable[2];
    odds3 = oddsTable[3];
    odds4 = oddsTable[4];
    oddsByKind[0] = oddsTable[0];
    oddsByKind[1] = odds1;
    oddsByKind[2] = odds2;
    oddsByKind[3] = odds3;
    oddsByKind[4] = odds4;
    dogKind = dog->mKind;
    if (IsDogStat3Or4Full(dog) != 0) {
        switch (dogKind) {
            case 0:
            case 1:
            case 2:
                dogKind = 1;
                break;
            case 3:
            case 4:
                dogKind = 4;
                break;
        }
    }
    manager = gDogManager;
    seed = manager->mRandomSeed * 0x10dcd + 1;
    manager->mRandomSeed = seed;
    if ((u16) ((u32) (oddsByKind[dogKind] * GetDogRandomLow16_inline(seed)) >> 0x10) == 0) {
        dog->mLookMode = 3;
    }
    manager2 = gDogManager;
    seed2 = manager2->mRandomSeed * 0x10dcd + 1;
    roll = (u16) (seed2 & 0xfff);
    manager2->mRandomSeed = seed2;
    dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(roll, 0x5000) + 0x5000;
    gaitIndex = dog->mNextAnimIds[0] - 0x12;
    switch (gaitIndex) {
        default:
            bodySize = GetDogBodySize(dog);
            dog->mEventValue = MUL_FIXED12_ROUNDED(bodySize, 0x130);
            break;
        case 0:
            bodySize2 = GetDogBodySize(dog);
            dog->mEventValue = MUL_FIXED12_ROUNDED(bodySize2, 0x220);
            break;
        case 1:
            dog->mMoveTargetPos.x += 0xa000;
            bodySize3 = GetDogBodySize(dog);
            dog->mEventValue = MUL_FIXED12_ROUNDED(bodySize3, 0x320);
            break;
        case 2:
            dog->mLookMode = 0;
            dog->mMoveTargetPos.x += 0x14000;
            bodySize4 = GetDogBodySize(dog);
            dog->mEventValue = MUL_FIXED12_ROUNDED(bodySize4, 0x3cf);
            break;
        case 3:
            dog->mLookMode = 0;
            dog->mMoveTargetPos.x += 0x14000;
            bodySize5 = GetDogBodySize(dog);
            dog->mEventValue = MUL_FIXED12_ROUNDED(bodySize5, 0x579);
            break;
        case 4:
            dog->mLookMode = 0;
            dog->mMoveTargetPos.x += 0x14000;
            bodySize6 = GetDogBodySize(dog);
            dog->mEventValue = MUL_FIXED12_ROUNDED(bodySize6, 0x880);
            break;
    }
    switch (dogKind) {
        case 0:
            managerPtr = &gDogManager;
            manager3 = *managerPtr;
            seed3 = manager3->mRandomSeed * 0x10dcd + 1;
            rollY = (u16) (seed3 & 0xfff);
            manager3->mRandomSeed = seed3;
            dog->mMoveTargetPos.y = MUL_FIXED12_ROUNDED(rollY, 0x7000) - 0x2000;
            manager4 = *managerPtr;
            seed4 = manager4->mRandomSeed * 0x10dcd + 1;
            rollZ = (u16) (seed4 & 0xfff);
            manager4->mRandomSeed = seed4;
            dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(rollZ, 0x4000) - 0x3000;
            break;
        case 1:
            managerPtr2 = &gDogManager;
            manager5 = *managerPtr2;
            seed5 = manager5->mRandomSeed * 0x10dcd + 1;
            rollY2 = (u16) (seed5 & 0xfff);
            manager5->mRandomSeed = seed5;
            dog->mMoveTargetPos.y = MUL_FIXED12_ROUNDED(rollY2, 0x7000) - 0x2000;
            manager6 = *managerPtr2;
            seed6 = manager6->mRandomSeed * 0x10dcd + 1;
            rollZ2 = (u16) (seed6 & 0xfff);
            manager6->mRandomSeed = seed6;
            dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(rollZ2, 0x6000) - 0x5000;
            break;
        case 2:
            managerPtr3 = &gDogManager;
            manager7 = *managerPtr3;
            seed7 = manager7->mRandomSeed * 0x10dcd + 1;
            rollY3 = (u16) (seed7 & 0xfff);
            manager7->mRandomSeed = seed7;
            dog->mMoveTargetPos.y = MUL_FIXED12_ROUNDED(rollY3, 0x7000) - 0x2000;
            manager8 = *managerPtr3;
            seed8 = manager8->mRandomSeed * 0x10dcd + 1;
            rollZ3 = (u16) (seed8 & 0xfff);
            manager8->mRandomSeed = seed8;
            dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(rollZ3, 0x4000) - 0x3000;
            break;
        case 3:
            managerPtr4 = &gDogManager;
            manager9 = *managerPtr4;
            seed9 = manager9->mRandomSeed * 0x10dcd + 1;
            rollY4 = (u16) (seed9 & 0xfff);
            manager9->mRandomSeed = seed9;
            dog->mMoveTargetPos.y = MUL_FIXED12_ROUNDED(rollY4, 0x7000) - 0x2000;
            manager10 = *managerPtr4;
            seed10 = manager10->mRandomSeed * 0x10dcd + 1;
            rollZ4 = (u16) (seed10 & 0xfff);
            manager10->mRandomSeed = seed10;
            dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(rollZ4, 0x4000) - 0x3000;
            break;
        case 4:
            managerPtr5 = &gDogManager;
            manager11 = *managerPtr5;
            seed11 = manager11->mRandomSeed * 0x10dcd + 1;
            rollY5 = (u16) (seed11 & 0xfff);
            manager11->mRandomSeed = seed11;
            dog->mMoveTargetPos.y = MUL_FIXED12_ROUNDED(rollY5, 0x7000) - 0x2000;
            manager12 = *managerPtr5;
            seed12 = manager12->mRandomSeed * 0x10dcd + 1;
            rollZ5 = (u16) (seed12 & 0xfff);
            manager12->mRandomSeed = seed12;
            dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(rollZ5, 0x6000) - 0x5000;
            break;
    }
    sizeScale = GetDogBodySize(dog);
    targetX = dog->mMoveTargetPos.x;
    dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(targetX, sizeScale);
    targetY = dog->mMoveTargetPos.y;
    dog->mMoveTargetPos.y = MUL_FIXED12_ROUNDED(targetY, sizeScale);
    targetZ = dog->mMoveTargetPos.z;
    dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(targetZ, sizeScale);
    z = dog->mMoveTargetPos.z;
    x = dog->mMoveTargetPos.x;
    dogScale = GetDogScale(dog);
    maxRadius = gField->mUnk_0c - MUL_FIXED12_ROUNDED(dogScale, 0x14cc);
    if (MUL_FIXED12_ROUNDED(x, x) + MUL_FIXED12_ROUNDED(z, z) > MUL_FIXED12_ROUNDED(maxRadius, maxRadius)) {
        sinCosIndex = FX_Atan2Idx(dog->mMoveTargetPos.x, dog->mMoveTargetPos.z) >> 4 << 1;
        sinCosTable = FX_SinCosTable_;
        sine = sinCosTable[sinCosIndex];
        dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(maxRadius, sine);
        cosine = sinCosTable[sinCosIndex + 1];
        dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(maxRadius, cosine);
    }
    if (!GetDogHeldItem(dog)) {
        return;
    }
    minHeight = GetDogBodySize(dog) << 1;
    if (dog->mMoveTargetPos.y < minHeight) {
        dog->mMoveTargetPos.y = minHeight;
    }
}

BOOL SetDogRandomRoadWalkGait(struct DogObject *dog) {
    s32 newState;
    s32 dogKind;
    u16 roll;
    u16 roll2;
    u16 roll3;
    u16 roll4;
    u16 roll5;

    newState = dog->mState;
    if (dog->mUnk_488 < 0x64) {
        newState = 0x4b5;
    } else {
        dogKind = dog->mKind;
        if (IsDogStat3Or4Full(dog) != 0) {
            switch (dogKind) {
                case 0:
                case 1:
                case 2:
                    dogKind = 1;
                    break;
                case 3:
                case 4:
                    dogKind = 4;
                    break;
            }
        }
        switch (dogKind) {
            case 0:
                roll = PickRandomBelow_inline(0xa);
                switch (roll) {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                        newState = 0x4b7;
                        break;
                    default:
                        newState = 0x4b6;
                        break;
                }
                break;
            case 1:
                roll2 = PickRandomBelow_inline(0xa);
                switch (roll2) {
                    case 0:
                    case 1:
                        newState = 0x4b7;
                        break;
                    case 2:
                    case 3:
                        newState = 0x4b5;
                        break;
                    default:
                        newState = 0x4b6;
                        break;
                }
                break;
            case 2:
                roll3 = PickRandomBelow_inline(0xa);
                switch (roll3) {
                    case 0:
                        newState = 0x4b7;
                        break;
                    case 1:
                        newState = 0x4b5;
                        break;
                    default:
                        newState = 0x4b6;
                        break;
                }
                break;
            case 3:
                roll4 = PickRandomBelow_inline(0xa);
                switch (roll4) {
                    case 0:
                        newState = 0x4b7;
                        break;
                    case 1:
                    case 2:
                    case 3:
                        newState = 0x4b5;
                        break;
                    default:
                        newState = 0x4b6;
                        break;
                }
                break;
            case 4:
                roll5 = PickRandomBelow_inline(0xa);
                switch (roll5) {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                        newState = 0x4b5;
                        break;
                    default:
                        newState = 0x4b6;
                        break;
                }
                break;
        }
    }
    if (dog->mState == newState) {
        SetDogRoadTargetAndSpeed(dog);
        return FALSE;
    }
    SetDogRoadTargetAndSpeed(dog);
    SetDogState(dog, newState);
    return TRUE;
}

BOOL SetDogRandomRoadGait(struct DogObject *dog) {
    u16 oddsByKind[5];

    oddsByKind[0] = gRoadWaitOrSitOddsByDogKind[0];
    oddsByKind[1] = gRoadWaitOrSitOddsByDogKind[1];
    oddsByKind[2] = gRoadWaitOrSitOddsByDogKind[2];
    oddsByKind[3] = gRoadWaitOrSitOddsByDogKind[3];
    oddsByKind[4] = gRoadWaitOrSitOddsByDogKind[4];
    if (GetLeads() != NULL) {
        SetLeadTouchEnabled(TRUE);
    }
    SetWalkCameraDogView();
    if (PickRandomBelow_inline(oddsByKind[dog->mKind]) == 0) {
        switch (PickRandomBelow_inline(5)) {
            case 0:
                SetDogState(dog, 0x4ac);
                return TRUE;
            case 1:
                SetDogState(dog, 0x4ad);
                return TRUE;
            case 2:
                SetDogState(dog, 0x4ae);
                return TRUE;
            case 3:
                SetDogState(dog, 0x4af);
                return TRUE;
            case 4:
                SetDogState(dog, 0x4b0);
                return TRUE;
            default:
                return FALSE;
        }
    } else {
        return SetDogRandomRoadWalkGait(dog);
    }
}

static inline s32 IsDogState1230To1232_inline(s32 state) {
    return state == 0x4d0 ? 1 : state >= 0x4ce && state <= 0x4cf;
}

BOOL TryReactToDogCollision(struct DogObject *dog, struct DogObject *otherDog) {
    s32 count;

    if (otherDog && IsDogCollidingWithDog(dog, GetDogIndex(otherDog)) != 0) {
        if (IsDogState1230To1232_inline(dog->mState) || IsDogState1230To1232_inline(otherDog->mState)) {
            if (IsDogMeetResultOpen() != 0) {
                count = dog->mUnk_488;
                dog->mUnk_488 = count - 1;
            }
            SetDogState(dog, 0x4d0);
            return TRUE;
        }
        if (IsDogMeetResultOpen() != 0) {
            dog->mUnk_488++;
        }
        if (IsGuestDog(dog->mDogIndex) != 0) {
            if (dog->mUnk_488 >= 4) {
                dog->mCollisionMask &= ~2;
                SetDogStat(dog, 0, 0x2710);
                SetDogStat(dog, 6, 0);
                SetDogStat(dog, 2, 0);
                SetDogStat(dog, 5, 0x2710);
                SetDogStat(dog, 1, 0);
                SetDogReactionLevel(dog, GetDogIndex(otherDog), 0);
                SetDogStat(otherDog, 0, 0x2710);
                SetDogStat(otherDog, 6, 0);
                SetDogStat(otherDog, 2, 0);
                SetDogStat(otherDog, 5, 0x2710);
                SetDogStat(otherDog, 1, 0);
                SetDogReactionLevel(otherDog, dog->mDogIndex, 0);
                SetDogPairActionMask(0x120);
                SetDogMeetResultOnce(0);
                TryStartDogChase(dog, otherDog);
                return TRUE;
            }
            SetDogState(dog, 0x4d1);
            return TRUE;
        }
        SetDogState(dog, 0x4d2);
        return TRUE;
    }
    return FALSE;
}

void UpdateDogState1182(struct DogObject *dog) {
    s32 isAnimAtEnd;
    void *otherDog;

    isAnimAtEnd = IsDogAnimAtEnd(dog);
    otherDog = GetOtherDog(dog);
    if (otherDog != NULL) {
        GetDogHeadPos(otherDog, &dog->mMoveTargetPos);
        dog->mLookTargetPos = dog->mMoveTargetPos;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, 0x300);
    }
    if (TryReactToDogCollision(dog, otherDog) != 0) {
        return;
    }
    if (isAnimAtEnd == 0) {
        return;
    }
    SetDogState(dog, 0x49d);
}

void UpdateDogState1181(struct DogObject *dog) {
    u32 frames;
    s32 isTimeUp;
    void *otherDog;

    frames = dog->mStateFrames;
    if (frames > 0x3c) {
        isTimeUp = 1;
    } else {
        isTimeUp = 0;
    }
    otherDog = GetOtherDog(dog);
    if (otherDog != NULL) {
        GetDogHeadPos(otherDog, &dog->mMoveTargetPos);
        dog->mLookTargetPos = dog->mMoveTargetPos;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, 0x300);
    }
    if (TryReactToDogCollision(dog, otherDog) != 0) {
        return;
    }
    if (isTimeUp == 0) {
        return;
    }
    if (dog->mUnk_488 >= 2) {
        switch (PickRandomBelow_inline(3)) {
            default:
                return;
            case 0:
                SetDogState(dog, 0x4cc);
                return;
            case 1:
                SetDogState(dog, 0x4cd);
                return;
            case 2:
                SetDogState(dog, 0x4ce);
                return;
        }
    } else {
        switch (PickRandomBelow_inline(2)) {
            default:
                return;
            case 0:
                SetDogState(dog, 0x4cd);
                return;
            case 1:
                SetDogState(dog, 0x4ce);
                return;
        }
    }
}

void UpdateDogState1183(struct DogObject *dog) {
    s32 isFrameReached;
    void *otherDog;

    isFrameReached = IsDogAnimFrameAtLeast(dog, 0x2d);
    otherDog = GetOtherDog(dog);
    if (otherDog != NULL) {
        GetDogHeadPos(otherDog, &dog->mMoveTargetPos);
        dog->mLookTargetPos = dog->mMoveTargetPos;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, 0x300);
    }
    if (TryReactToDogCollision(dog, otherDog) != 0) {
        return;
    }
    if (isFrameReached == 0) {
        return;
    }
    SetDogState(dog, 0x4a3);
}

void UpdateDogState1184(struct DogObject *dog) {
    s32 isAnimAtEnd;
    void *otherDog;

    isAnimAtEnd = IsDogAnimAtEnd(dog);
    otherDog = GetOtherDog(dog);
    if (otherDog != NULL) {
        GetDogHeadPos(otherDog, &dog->mMoveTargetPos);
        dog->mLookTargetPos = dog->mMoveTargetPos;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, 0x300);
    }
    if (TryReactToDogCollision(dog, otherDog) != 0) {
        return;
    }
    if (isAnimAtEnd == 0) {
        return;
    }
    if (dog->mUnk_488 >= 2) {
        switch (PickRandomBelow_inline(3)) {
            default:
                return;
            case 0:
                SetDogState(dog, 0x4cc);
                return;
            case 1:
                SetDogState(dog, 0x4cd);
                return;
            case 2:
                SetDogState(dog, 0x4ce);
                return;
        }
    } else {
        switch (PickRandomBelow_inline(2)) {
            default:
                return;
            case 0:
                SetDogState(dog, 0x4cd);
                return;
            case 1:
                SetDogState(dog, 0x4ce);
                return;
        }
    }
}

void UpdateDogState1185(struct DogObject *dog) {
    s32 isAnimAtEnd;
    void *otherDog;

    isAnimAtEnd = IsDogAnimAtEnd(dog);
    otherDog = GetOtherDog(dog);
    if (otherDog != NULL) {
        GetDogHeadPos(otherDog, &dog->mMoveTargetPos);
        dog->mLookTargetPos = dog->mMoveTargetPos;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, 0x300);
    }
    if (TryReactToDogCollision(dog, otherDog) != 0) {
        return;
    }
    if (isAnimAtEnd == 0) {
        return;
    }
    SetDogState(dog, 0x4a2);
}

void UpdateDogState1186(struct DogObject *dog) {
    u32 frames;
    s32 isTimeUp;
    void *otherDog;

    frames = dog->mStateFrames;
    if (frames > 0x3c) {
        isTimeUp = 1;
    } else {
        isTimeUp = 0;
    }
    otherDog = GetOtherDog(dog);
    if (otherDog != NULL) {
        GetDogHeadPos(otherDog, &dog->mMoveTargetPos);
        dog->mLookTargetPos = dog->mMoveTargetPos;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, 0x300);
    }
    if (TryReactToDogCollision(dog, otherDog) != 0) {
        return;
    }
    if (isTimeUp == 0) {
        return;
    }
    SetDogState(dog, 0x4a4);
}

void UpdateDogState1188(struct DogObject *dog) {
    u32 frames;
    s32 isTimeUp;
    void *otherDog;
    Vec3 *moveTarget;

    frames = dog->mStateFrames;
    if (frames > 0xc8) {
        isTimeUp = 1;
    } else {
        isTimeUp = 0;
    }
    otherDog = GetOtherDog(dog);
    if (otherDog != NULL) {
        GetDogHeadPos(otherDog, &dog->mLookTargetPos);
        VEC_Subtract(&dog->mLookTargetPos, &dog->mPos, &dog->mMoveTargetPos);
        moveTarget = &dog->mMoveTargetPos;
        AddScaledVec3(0x64000, moveTarget, &dog->mPos, moveTarget);
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, 0x300);
    }
    if (TryReactToDogCollision(dog, otherDog) != 0) {
        return;
    }
    if (isTimeUp == 0) {
        return;
    }
    SetDogState(dog, 0x49f);
}

void UpdateDogState1187(struct DogObject *dog) {
    s32 shouldChange;
    struct DogObject *otherDog;
    void *moveTarget;

    shouldChange = 0;
    if (IsDogAnimFrame(dog, 0x1c) != 0) {
        if (PickRandomBelow_inline(2) != 0) {
            shouldChange = 1;
        }
    }
    otherDog = GetOtherDog(dog);
    if (otherDog) {
        GetDogHeadPos(otherDog, &dog->mLookTargetPos);
        VEC_Subtract(&dog->mLookTargetPos, &dog->mPos, &dog->mMoveTargetPos);
        moveTarget = &dog->mMoveTargetPos;
        AddScaledVec3(0x64000, moveTarget, &dog->mPos, moveTarget);
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, 0x300);
    }
    if (TryReactToDogCollision(dog, otherDog) != 0) {
        return;
    }
    if (shouldChange == 0) {
        return;
    }
    SetDogState(dog, 0x4a0);
}

void UpdateDogWalkToDog(struct DogObject *dog, struct DogObject *otherDog) {
    u16 roll;

    if (!otherDog) {
        return;
    }
    GetDogPos(otherDog, &dog->mMoveTargetPos);
    SetDogFaceTargetAhead(dog);
    UpdateDogWalkToTarget(dog, 0x300);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    roll = PickRandomBelow_inline(6);
    switch (roll) {
        case 0:
            SetDogNextAnim(dog, 1, 0x3a);
            return;
        case 1:
            SetDogNextAnim(dog, 1, 0x3b);
            return;
        case 2:
            SetDogNextAnim(dog, 1, 0x3c);
            return;
        case 3:
            SetDogNextAnim(dog, 1, 0x3d);
            return;
        case 4:
            SetDogNextAnim(dog, 1, 0x3e);
            return;
        case 5:
            SetDogNextAnim(dog, 1, 0x3f);
            return;
        default:
            return;
    }
}

void UpdateDogState1227(struct DogObject *dog) {
    struct DogObject *otherDog;

    otherDog = GetOtherDog(dog);
    UpdateDogWalkToDog(dog, otherDog);
    if (TryReactToDogCollision(dog, otherDog) != 0) {
        return;
    }
    if (PickRandomBelow_inline(0xc8) == 0) {
        if (dog->mUnk_488 >= 2) {
            switch (PickRandomBelow_inline(3)) {
                default:
                    return;
                case 0:
                    SetDogState(dog, 0x4cc);
                    return;
                case 1:
                    SetDogState(dog, 0x4cd);
                    return;
                case 2:
                    SetDogState(dog, 0x4ce);
                    return;
            }
        } else {
            switch (PickRandomBelow_inline(2)) {
                default:
                    return;
                case 0:
                    SetDogState(dog, 0x4cd);
                    return;
                case 1:
                    SetDogState(dog, 0x4ce);
                    return;
            }
        }
    } else {
        if ((dog->mCollisionMask & ~2) != 0) {
            return;
        }
        if (IsGuestDog(dog->mDogIndex) != 0) {
            return;
        }
        if (PickRandomBelow_inline(0xc8) != 0) {
            return;
        }
        SetDogState(dog, 0x4a2);
    }
}

void SetDogState1228RandomMotion(struct DogObject *dog) {
    u16 roll;
    roll = PickRandomBelow_inline(8);
    switch (roll) {
        case 0:
            SetDogNextAnim(dog, 0, 0x111);
            SetDogNextAnim(dog, 3, GetDogBreedEarAnimId(dog));
            func_02026468(dog);
            dog->mStateValue2 = 1;
            return;
        case 1:
            SetDogNextAnim(dog, 0, 0x180);
            SetDogNextAnim(dog, 3, 0);
            func_02026468(dog);
            dog->mStateValue2 = 2;
            return;
        case 5:
            SetDogNextAnim(dog, 0, 0x165);
            SetDogNextAnim(dog, 3, 0);
            func_02025e44(dog);
            dog->mStateValue2 = 6;
            return;
        case 6:
            SetDogNextAnim(dog, 0, 0x168);
            SetDogNextAnim(dog, 3, 0);
            func_02026468(dog);
            dog->mStateValue2 = 7;
            return;
        case 7:
            SetDogNextAnim(dog, 0, 0x169);
            SetDogNextAnim(dog, 3, 0);
            func_02026468(dog);
            dog->mStateValue2 = 8;
            return;
        case 2:
        case 3:
        case 4:
        default:
            return;
    }
}

BOOL UpdateDogState1228Motion(struct DogObject *dog, void *otherDog) {
    s32 motion;
    s32 bodySize;
    s32 bodySize2;

    if (otherDog != NULL) {
        motion = dog->mStateValue2;
        switch (motion) {
            default:
                SetDogMoveTargetToPos(dog);
                GetDogHeadPos(otherDog, &dog->mFaceTargetPos);
                dog->mLookTargetPos = dog->mFaceTargetPos;
                if (IsDogAnimFrameAtMost(dog, 0xd) != 0) {
                    UpdateDogWalkToTarget(dog, 0x300);
                }
                if (IsDogAnimAtEnd(dog) != 0) {
                    SetDogState1228RandomMotion(dog);
                }
                return FALSE;
            case 1:
            case 2:
                GetDogHeadPos(otherDog, &dog->mLookTargetPos);
                if (PickRandomBelow_inline(0x50) == 0) {
                    SetDogState1228RandomMotion(dog);
                }
                return TRUE;
            case 6:
                SetDogMoveTargetToPos(dog);
                GetDogHeadPos(otherDog, &dog->mFaceTargetPos);
                dog->mLookTargetPos = dog->mFaceTargetPos;
                if (IsDogAnimFrameAtLeast(dog, 3) != 0) {
                    UpdateDogWalkToTarget(dog, 0x300);
                }
                if (IsDogAnimAtEnd(dog) != 0) {
                    SetDogState1228RandomMotion(dog);
                }
                return FALSE;
            case 7:
            case 8:
                SetDogMoveTargetToPos(dog);
                GetDogHeadPos(otherDog, &dog->mFaceTargetPos);
                dog->mLookTargetPos = dog->mFaceTargetPos;
                if (IsDogAnimFrameAtLeast(dog, 3) != 0) {
                    UpdateDogWalkToTarget(dog, 0x300);
                }
                if (dog->mStateValue2 == 7) {
                    bodySize = GetDogBodySize(dog);
                    AddDogSideVelocityFromFrame(dog, 1, MUL_FIXED12_ROUNDED(bodySize, 0x1eb));
                } else {
                    bodySize2 = GetDogBodySize(dog);
                    AddDogSideVelocityFromFrame(dog, 1, -MUL_FIXED12_ROUNDED(bodySize2, 0x1eb));
                }
                if (IsDogAnimAtEnd(dog) != 0) {
                    SetDogState1228RandomMotion(dog);
                }
                return FALSE;
        }
    }
    return FALSE;
}

void UpdateDogState1228(struct DogObject *dog) {
    struct DogObject *otherDog;

    otherDog = GetOtherDog(dog);
    UpdateDogState1228Motion(dog, otherDog);
    if (TryReactToDogCollision(dog, otherDog) != 0) {
        return;
    }
    if (PickRandomBelow_inline(0xc8) == 0) {
        if (dog->mUnk_488 >= 2) {
            switch (PickRandomBelow_inline(3)) {
                default:
                    return;
                case 0:
                    SetDogState(dog, 0x4cc);
                    return;
                case 1:
                    SetDogState(dog, 0x4cd);
                    return;
                case 2:
                    SetDogState(dog, 0x4ce);
                    return;
            }
        } else {
            switch (PickRandomBelow_inline(2)) {
                default:
                    return;
                case 0:
                    SetDogState(dog, 0x4cd);
                    return;
                case 1:
                    SetDogState(dog, 0x4ce);
                    return;
            }
        }
    } else {
        if ((dog->mCollisionMask & ~2) != 0) {
            return;
        }
        if (IsGuestDog(dog->mDogIndex) != 0) {
            return;
        }
        if (PickRandomBelow_inline(0xc8) != 0) {
            return;
        }
        SetDogState(dog, 0x4a2);
    }
}

void UpdateDogState1229(struct DogObject *dog) {
    struct DogObject *otherDog;
    s32 layerAnimId;

    otherDog = GetOtherDog(dog);
    UpdateDogFacingGesture(dog, otherDog);
    layerAnimId = dog->mNextAnimIds[1];
    switch (layerAnimId) {
        case 0:
            if (PickRandomBelow_inline(0xa) != 0) {
                SetDogNextAnim(dog, 1, (s16) (PickRandomBelow_inline(3) + 0x2d));
            }
            break;
        case 0x2d:
        case 0x2e:
        case 0x2f:
            if (IsDogLayerAnimAtEnd(dog, 1) != 0) {
                SetDogNextAnim(dog, 1, 0);
            }
            break;
    }
    if (TryReactToDogCollision(dog, otherDog) != 0) {
        return;
    }
    if (PickRandomBelow_inline(0xc8) == 0) {
        if (dog->mUnk_488 >= 2) {
            switch (PickRandomBelow_inline(3)) {
                default:
                    return;
                case 0:
                    SetDogState(dog, 0x4cc);
                    return;
                case 1:
                    SetDogState(dog, 0x4cd);
                    return;
                case 2:
                    SetDogState(dog, 0x4ce);
                    return;
            }
        } else {
            switch (PickRandomBelow_inline(2)) {
                default:
                    return;
                case 0:
                    SetDogState(dog, 0x4cd);
                    return;
                case 1:
                    SetDogState(dog, 0x4ce);
                    return;
            }
        }
    } else {
        if (PickRandomBelow_inline(0xc8) != 0) {
            return;
        }
        SetDogState(dog, 0x4a3);
    }
}

void UpdateDogState1230(struct DogObject *dog) {
    struct DogObject *otherDog;

    otherDog = GetOtherDog(dog);
    if (otherDog) {
        SetDogMoveTargetToPos(dog);
        GetDogPos(otherDog, &dog->mFaceTargetPos);
        GetDogHeadPos(otherDog, &dog->mLookTargetPos);
        UpdateDogWalkToTarget(dog, 0x300);
    }
    if (TryReactToDogCollision(dog, otherDog) != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x4cf);
}

void UpdateDogState1231(struct DogObject *dog) {
    struct DogObject *otherDog;
    u16 roll;
    u16 roll2;

    otherDog = GetOtherDog(dog);
    if (otherDog) {
        SetDogMoveTargetToPos(dog);
        GetDogPos(otherDog, &dog->mFaceTargetPos);
        GetDogHeadPos(otherDog, &dog->mLookTargetPos);
        UpdateDogWalkToTarget(dog, 0x300);
    }
    if (TryReactToDogCollision(dog, otherDog) != 0) {
        return;
    }
    if (PickRandomBelow_inline(0xc8) != 0) {
        return;
    }
    if (dog->mUnk_488 >= 2) {
        roll = PickRandomBelow_inline(3);
        switch (roll) {
            default:
                return;
            case 0:
                SetDogState(dog, 0x4cc);
                return;
            case 1:
                SetDogState(dog, 0x4cd);
                return;
            case 2:
                SetDogState(dog, 0x4ce);
                return;
        }
    } else {
        roll2 = PickRandomBelow_inline(2);
        switch (roll2) {
            default:
                return;
            case 0:
                SetDogState(dog, 0x4cd);
                return;
            case 1:
                SetDogState(dog, 0x4ce);
                return;
        }
    }
}

void UpdateDogState1232(struct DogObject *dog) {
    struct DogObject *otherDog;
    s32 count;

    otherDog = GetOtherDog(dog);
    if (dog->mStateFrames < 0x78) {
        UpdateDogSmellAtDog(dog, otherDog, FALSE, DOG_OTE_WALK, FALSE);
        return;
    }
    if (dog->mStateFrames < 0x87) {
        SetDogNextAnim(dog, 0, 0x8e);
        SetDogBackWalkMotion(dog);
        return;
    }
    count = dog->mUnk_488;
    if (count <= 0) {
        dog->mCollisionMask &= ~2;
        SetDogStat(dog, 0, 0x2710);
        SetDogStat(dog, 6, 0);
        SetDogStat(dog, 2, 0);
        SetDogStat(dog, 5, 0);
        SetDogStat(dog, 1, 0x2710);
        SetDogReactionLevel(dog, GetDogIndex(otherDog), 0);
        SetDogStat(otherDog, 0, 0x2710);
        SetDogStat(otherDog, 6, 0);
        SetDogStat(otherDog, 2, 0);
        SetDogStat(otherDog, 5, 0);
        SetDogStat(otherDog, 1, 0x2710);
        SetDogReactionLevel(otherDog, dog->mDogIndex, 0);
        SetDogPairActionMask(0x10);
        SetDogMeetResultOnce(2);
        SetDogTarget(dog, (s16) (s32) otherDog->mDogIndex);
        SetDogEvent15State(dog);
        return;
    }
    if (count >= 2) {
        switch (PickRandomBelow_inline(3)) {
            default:
                return;
            case 0:
                SetDogState(dog, 0x4cc);
                return;
            case 1:
                SetDogState(dog, 0x4cd);
                return;
            case 2:
                SetDogState(dog, 0x4ce);
                return;
        }
    } else {
        switch (PickRandomBelow_inline(2)) {
            default:
                return;
            case 0:
                SetDogState(dog, 0x4cd);
                return;
            case 1:
                SetDogState(dog, 0x4ce);
                return;
        }
    }
}

static inline s32 TryRoadStopToStateTrick_inline(struct DogObject *dog, s32 pose) {
    if (dog->mCounters.mUnk_12 != 0) {
        return 0;
    }
    switch (dog->mAction) {
        case 0:
            break;
        case 0x6f:
            return 0;
    }
    if (IsDogDoingAnyTrick(dog) != 0) {
        return SetDogActionTransition(dog, 0, (s16) pose, GetDogActionTrickId(dog), dog->mActionVariant, 1);
    }
    ClearDogAction(dog);
    return 0;
}

void UpdateDogState1233(struct DogObject *dog) {
    u16 roll;
    u16 roll2;

    UpdateDogWalkToDog(dog, GetOtherDog(dog));
    if (dog->mStateFrames <= 0xc8) {
        return;
    }
    if (dog->mUnk_488 >= 2) {
        roll = PickRandomBelow_inline(3);
        switch (roll) {
            default:
                return;
            case 0:
                SetDogState(dog, 0x4cc);
                return;
            case 1:
                SetDogState(dog, 0x4cd);
                return;
            case 2:
                SetDogState(dog, 0x4ce);
                return;
        }
    } else {
        roll2 = PickRandomBelow_inline(2);
        switch (roll2) {
            default:
                return;
            case 0:
                SetDogState(dog, 0x4cd);
                return;
            case 1:
                SetDogState(dog, 0x4ce);
                return;
        }
    }
}

void UpdateDogState1234(struct DogObject *dog) {
    struct DogObject *otherDog;
    struct MapToolEntryPosView *mapPoint;
    u16 roll;
    u16 roll2;

    otherDog = GetOtherDog(dog);
    mapPoint = GetMapToolEntry(0, 0);
    if (dog->mNextAnimIds[1] == 0xb && IsDogLayerAnimAtEnd(dog, 1) != 0) {
        SetDogNextAnim(dog, 1, 0);
    }
    if (otherDog && mapPoint) {
        dog->mMoveTargetPos = mapPoint->mPos;
        GetDogHeadPos(otherDog, &dog->mFaceTargetPos);
        UpdateDogWalkToTarget(dog, 0x302);
    }
    if (dog->mStateFrames <= 0x46) {
        return;
    }
    if (dog->mUnk_488 >= 2) {
        roll = PickRandomBelow_inline(3);
        switch (roll) {
            default:
                return;
            case 0:
                SetDogState(dog, 0x4cc);
                return;
            case 1:
                SetDogState(dog, 0x4cd);
                return;
            case 2:
                SetDogState(dog, 0x4ce);
                return;
        }
    } else {
        roll2 = PickRandomBelow_inline(2);
        switch (roll2) {
            default:
                return;
            case 0:
                SetDogState(dog, 0x4cd);
                return;
            case 1:
                SetDogState(dog, 0x4ce);
                return;
        }
    }
}

void UpdateDogState1189(struct DogObject *dog) {
    s32 isStarted;

    if (dog->mAction == 0x52) {
        SetDogStat(dog, 1, 0x2710);
        SetDogStat(dog, 5, 0);
        dog->mPos.x = 0;
        dog->mPos.y = 0;
        dog->mPos.z = 0;
    }
    isStarted = TryRoadStopToStateTrick_inline(dog, 0);
    if (isStarted == 0) {
        return;
    }
    ClearDogAction(dog);
}

void UpdateDogState1190(struct DogObject *dog) {
    s32 isStarted;

    isStarted = TryRoadStopToStateTrick_inline(dog, 0);
    if (isStarted == 0) {
        return;
    }
    ClearDogAction(dog);
    SetDogStat(dog, 1, 0x2710);
    SetDogStat(dog, 5, 0);
    SetWalkCameraDogView();
}

void UpdateDogRoadLookAtCamera(struct DogObject *dog) {
    s32 subPose;
    struct CameraPosVec cameraPos;

    if (IsFirstLeadHeld() == 0 && (data_02159e94->mUnk_82.mFlags & 2) != 0) {
        dog->mUnk_488 = 0;
    }
    if (dog->mUnk_488 < 0x64) {
        cameraPos.mPos = data_02159e94->mUnk_1c->mCamera.mPos;
        subPose = GetDogAnimSubPose(dog);
        switch (subPose) {
            case 0:
            case 4:
            case 5:
            case 6:
                SetDogNextAnim(dog, 2, 9);
                dog->mLookMode = 5;
                dog->mLookTargetPos = cameraPos.mPos;
                break;
            case 1:
            case 2:
            case 3:
                SetDogNextAnim(dog, 2, 6);
                dog->mLookMode = 0xa;
                dog->mLookTargetPos = cameraPos.mPos;
                break;
        }
    }
    if (!GetDogHeldItem(dog)) {
        return;
    }
    SetDogNextAnim(dog, 2, 1);
}

static inline s32 TryRoadStopSetState1213_inline(struct DogObject *dog, struct ItemObject *item) {
    struct ItemPosVec itemPos;
    s32 itemX;

    if (item != 0 && IsItemUnavailable_inline(item) == 0 && item->mStatus.mCategory == 0x14) {
        itemPos.mPos = item->mMotion.mPos;
        itemX = itemPos.mPos.x;
        if (itemX > 0 && itemX < 0x1000) {
            SetDogState(dog, 0x4bd);
            return 1;
        }
    }
    return 0;
}

static inline void SetState1213RandomGait_inline(struct DogObject *dog) {
    u16 oddsByKind[5];

    oddsByKind[0] = gRoadWaitOrSitOddsByDogKind[0];
    oddsByKind[1] = gRoadWaitOrSitOddsByDogKind[1];
    oddsByKind[2] = gRoadWaitOrSitOddsByDogKind[2];
    oddsByKind[3] = gRoadWaitOrSitOddsByDogKind[3];
    oddsByKind[4] = gRoadWaitOrSitOddsByDogKind[4];
    if (GetLeads() != 0) {
        SetLeadTouchEnabled(TRUE);
    }
    SetWalkCameraDogView();
    if (PickRandomBelow_inline(oddsByKind[dog->mKind]) == 0) {
        switch (PickRandomBelow_inline(5)) {
            case 0:
                SetDogState(dog, 0x4ac);
                break;
            case 1:
                SetDogState(dog, 0x4ad);
                break;
            case 2:
                SetDogState(dog, 0x4ae);
                break;
            case 3:
                SetDogState(dog, 0x4af);
                break;
            case 4:
                SetDogState(dog, 0x4b0);
                break;
        }
    } else {
        SetDogRandomRoadWalkGait(dog);
    }
}

BOOL UpdateDogRoadStop(struct DogObject *dog, s32 pose, s32 leaveAtAnimEnd) {
    s32 isStarted;
    s32 itemIndex;
    struct ItemObject *item;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    UpdateDogRoadLookAtCamera(dog);
    isStarted = TryRoadStopToStateTrick_inline(dog, pose);
    if (isStarted != 0) {
        return TRUE;
    }
    itemIndex = data_02159e94->mUnk_7a;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    if (TryRoadStopSetState1213_inline(dog, item) != 0) {
        return TRUE;
    }
    if (leaveAtAnimEnd != 0 && IsDogAnimAtEnd(dog) != 0) {
        SetState1213RandomGait_inline(dog);
        return TRUE;
    }
    if (dog->mStateFrames > 0x3c && PickRandomBelow_inline(0x64) == 0) {
        SetState1213RandomGait_inline(dog);
        return TRUE;
    }
    return FALSE;
}

static inline s32 TryRoadStopToSetState1213_inline(struct DogObject *dog, struct ItemObject *item) {
    struct ItemPosVec itemPos;
    s32 itemX;

    if (item != 0 && IsItemUnavailable_inline(item) == 0 && item->mStatus.mCategory == 0x14) {
        itemPos.mPos = item->mMotion.mPos;
        itemX = itemPos.mPos.x;
        if (itemX > 0 && itemX < 0x1000) {
            SetDogState(dog, 0x4bd);
            return 1;
        }
    }
    return 0;
}

void UpdateDogState1191(struct DogObject *dog) {
    UpdateDogRoadStop(dog, 0, 0);
}

void UpdateDogState1192(struct DogObject *dog) {
    UpdateDogAnimParticle(dog, UpdateDogRoadStop(dog, 0, 1));
}

void UpdateDogState1193(struct DogObject *dog) {
    UpdateDogRoadStop(dog, 1, 0);
}

void UpdateDogState1203(struct DogObject *dog) {
    UpdateDogRoadStop(dog, 2, 1);
}

void UpdateDogState1204(struct DogObject *dog) {
    UpdateDogRoadStop(dog, 3, 1);
}

void UpdateDogRoadStopToState(struct DogObject *dog, s32 pose, s32 nextState, s32 leaveAtAnimEnd) {
    s32 isStarted;
    s32 itemIndex;
    struct ItemObject *item;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    isStarted = TryRoadStopToStateTrick_inline(dog, pose);
    if (isStarted != 0) {
        return;
    }
    itemIndex = data_02159e94->mUnk_7a;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    if (TryRoadStopToSetState1213_inline(dog, item) != 0) {
        SetDogState(dog, nextState);
        return;
    }
    if (leaveAtAnimEnd != 0 && IsDogAnimAtEnd(dog) != 0) {
        SetDogState(dog, nextState);
        return;
    }
    if (dog->mStateFrames <= 0x3c) {
        return;
    }
    if (PickRandomBelow_inline(0x64) != 0) {
        return;
    }
    SetDogState(dog, nextState);
}

void UpdateDogState1196(struct DogObject *dog) {
    UpdateDogRoadStopToState(dog, 0, 0x4a7, 1);
}

void UpdateDogState1197(struct DogObject *dog) {
    UpdateDogRoadStopToState(dog, 0, 0x4a8, 1);
}

void UpdateDogState1198(struct DogObject *dog) {
    UpdateDogRoadStopToState(dog, 1, 0x4a9, 1);
}

void UpdateDogState1199(struct DogObject *dog) {
    UpdateDogRoadStopToState(dog, 2, 0x4b1, 1);
}

void UpdateDogState1200(struct DogObject *dog) {
    UpdateDogRoadStopToState(dog, 3, 0x4b2, 1);
}

void UpdateDogState1201(struct DogObject *dog) {
    UpdateDogRoadStopToState(dog, 2, 0x4aa, 1);
}

void UpdateDogState1202(struct DogObject *dog) {
    UpdateDogRoadStopToState(dog, 3, 0x4ab, 1);
}

void UpdateDogState1194(struct DogObject *dog) {
    UpdateDogRandomParticle(dog);
    UpdateDogRoadStopToState(dog, 2, 0x4b3, 0);
}

void UpdateDogState1195(struct DogObject *dog) {
    UpdateDogRandomParticle(dog);
    UpdateDogRoadStopToState(dog, 3, 0x4b4, 0);
}

BOOL UpdateDogRoadWalk(struct DogObject *dog, s32 shouldCheckItem) {
    s32 distanceSquared;
    s32 isStarted;
    s32 itemIndex;
    struct ItemObject *item;

    dog->mPos.x -= dog->mEventValue;
    dog->mMoveTargetPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    SetDogFaceTargetAhead(dog);
    dog->mLookTargetPos = dog->mMoveTargetPos;
    distanceSquared = UpdateDogWalkToTarget(dog, 0x300);
    StartDogBaseAnim(dog);
    UpdateDogRoadLookAtCamera(dog);
    isStarted = TryRoadStopToStateTrick_inline(dog, 0);
    if (isStarted != 0) {
        return TRUE;
    }
    if (shouldCheckItem != 0) {
        itemIndex = data_02159e94->mUnk_7a;
        if (itemIndex < 0 || gItemManager->mItemCount <= itemIndex) {
            item = NULL;
        } else {
            item = gItemManager->mItems[itemIndex];
        }
        if (TryRoadStopToSetState1213_inline(dog, item) != 0) {
            return TRUE;
        }
    }
    if (distanceSquared < GetDogBodySize(dog) << 2 || dog->mMoveTargetPos.x < -(GetDogBodySize(dog) << 2)) {
        SetState1213RandomGait_inline(dog);
        return TRUE;
    }
    return FALSE;
}

static inline s32 TryStartState1221Trick_inline(struct DogObject *dog, s32 pose) {
    if (dog->mCounters.mUnk_12 != 0) {
        return 0;
    }
    switch (dog->mAction) {
        case 0:
            break;
        case 0x6f:
            return 0;
    }
    if (IsDogDoingAnyTrick(dog) != 0) {
        return SetDogActionTransition(dog, 0, pose, GetDogActionTrickId(dog), dog->mActionVariant, 1);
    }
    ClearDogAction(dog);
    return 0;
}

void UpdateDogState1222(struct DogObject *dog) {
    if (dog->mStateFrames < 0x190) {
        SetDogRoadTargetAndSpeed(dog);
    }
    UpdateDogRoadWalk(dog, 0);
    if (dog->mState == 0x4c6) {
        return;
    }
    SetMusicMode(1);
}

void UpdateDogState1205(struct DogObject *dog) {
    SetDogFaceForCondition0(dog);
    UpdateDogRoadWalk(dog, 1);
}

void UpdateDogState1206(struct DogObject *dog) {
    SetDogFaceForCondition0(dog);
    UpdateDogRoadWalk(dog, 1);
}

void UpdateDogState1207(struct DogObject *dog) {
    SetDogFaceForCondition1(dog);
    UpdateDogRoadWalk(dog, 1);
}

void UpdateDogState1208(struct DogObject *dog) {
    s32 bodySize;

    SetDogFaceForCondition1(dog);
    if (IsFirstLeadHeld() == 0) {
        dog->mStep = 1;
    }
    if (dog->mStep == 0) {
        SetDogRoadTargetAndSpeed(dog);
    } else {
        bodySize = GetDogBodySize(dog);
        dog->mEventValue = MUL_FIXED12_ROUNDED(bodySize, 0x1c0);
    }
    UpdateDogRoadWalk(dog, 1);
}

void UpdateDogState1209(struct DogObject *dog) {
    s32 bodySize;

    if (IsDogAnimFrame(dog, 0xa) != 0) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x40);
        dog->mVelocity.y = -(dog->mGravity << 4);
    }
    dog->mPos.x -= dog->mEventValue;
    dog->mMoveTargetPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    dog->mMoveTargetPos = dog->mPos;
    dog->mMoveTargetPos.x += 0x64000;
    SetDogFaceTargetAhead(dog);
    UpdateDogWalkToTarget(dog, 0x300);
    StartDogBaseAnim(dog);
    UpdateDogRoadLookAtCamera(dog);
    if (IsDogAnimFrameAtLeast(dog, 0x2f) == 0) {
        return;
    }
    SetDogRoadTargetAndSpeed(dog);
    SetDogState(dog, 0x4b8);
}

void UpdateDogState1210(struct DogObject *dog) {
    s32 bodySize;

    if (IsDogAnimFrame(dog, 0xa) != 0) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x30);
        dog->mVelocity.y = dog->mGravity * -0xe;
    }
    dog->mPos.x -= dog->mEventValue;
    dog->mMoveTargetPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    dog->mMoveTargetPos = dog->mPos;
    dog->mMoveTargetPos.x += 0x64000;
    SetDogFaceTargetAhead(dog);
    UpdateDogWalkToTarget(dog, 0x300);
    StartDogBaseAnim(dog);
    UpdateDogRoadLookAtCamera(dog);
    if (IsDogAnimFrameAtLeast(dog, 0x2f) == 0) {
        return;
    }
    SetDogRoadTargetAndSpeed(dog);
    SetDogState(dog, 0x4b8);
}

void UpdateDogState1211(struct DogObject *dog) {
    s32 bodySize;

    if (IsDogAnimFrame(dog, 0xa) != 0) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x41);
        dog->mVelocity.y = dog->mGravity * -0x11;
    }
    dog->mPos.x -= dog->mEventValue;
    dog->mMoveTargetPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    dog->mMoveTargetPos = dog->mPos;
    dog->mMoveTargetPos.x += 0x64000;
    SetDogFaceTargetAhead(dog);
    UpdateDogWalkToTarget(dog, 0x300);
    StartDogBaseAnim(dog);
    UpdateDogRoadLookAtCamera(dog);
    if (IsDogAnimFrameAtLeast(dog, 0x3c) == 0) {
        return;
    }
    SetDogRoadTargetAndSpeed(dog);
    SetDogState(dog, 0x4b8);
}

void UpdateDogState1212(struct DogObject *dog) {
    s32 bodySize;

    if (IsDogAnimFrame(dog, 0xa) != 0) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x40);
        dog->mVelocity.y = -(dog->mGravity << 4);
    }
    dog->mPos.x -= dog->mEventValue;
    dog->mMoveTargetPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    dog->mMoveTargetPos = dog->mPos;
    dog->mMoveTargetPos.x += 0x64000;
    SetDogFaceTargetAhead(dog);
    UpdateDogWalkToTarget(dog, 0x300);
    StartDogBaseAnim(dog);
    UpdateDogRoadLookAtCamera(dog);
    if (IsDogAnimFrameAtLeast(dog, 0x3e) == 0) {
        return;
    }
    SetDogRoadTargetAndSpeed(dog);
    SetDogState(dog, 0x4b8);
}

BOOL SetDogStateByItemDistance(void *dog, struct ItemObject *item, s32 distanceSquared, s32 itemRadius) {
    s32 reach;
    s32 bodySize;
    s32 scaledReach;

    if (!item) {
        return FALSE;
    }
    if (item->mStatus.mCategory == 0x14) {
        if (distanceSquared >= GetDogBodySize(dog) << 2) {
            return FALSE;
        }
        SetDogState(dog, 0x4c3);
        return TRUE;
    }
    reach = itemRadius + 0x1000;
    bodySize = GetDogBodySize(dog);
    scaledReach = MUL_FIXED12_ROUNDED(reach, bodySize);
    if (distanceSquared > MUL_FIXED12_ROUNDED(scaledReach, scaledReach)) {
        SetDogState(dog, 0x4c2);
        return TRUE;
    }
    SetDogState(dog, 0x4c0);
    return TRUE;
}

void UpdateDogState1213(struct DogObject *dog) {
    s32 itemIndex;
    s32 itemRadius;
    s32 distanceSquared;
    s32 isOutOfReach;
    struct ItemObject *item;
    Vec3 *moveTarget;
    s32 category;
    s32 targetX;
    s32 dogScale;
    s32 itemX;
    s32 isStarted;
    s32 reach;
    s32 bodySize;
    s16 moveKind;

    itemIndex = data_02159e94->mUnk_7a;
    if (itemIndex < 0 || gItemManager->mItemCount <= itemIndex) {
        item = NULL;
    } else {
        item = gItemManager->mItems[itemIndex];
    }
    itemRadius = 0;
    dog->mEventValue = itemRadius;
    distanceSquared = 0;
    dog->mPos.x -= dog->mEventValue;
    isOutOfReach = 1;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    if (item) {
        itemRadius = item->mRadius;
        moveTarget = &dog->mMoveTargetPos;
        *moveTarget = item->mMotion.mPos;
        dog->mLookTargetPos = *moveTarget;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, 0x300);
        distanceSquared = PredictDogItemPos(dog, item, &dog->mMoveTargetPos, &dog->mMoveTargetPos, &moveKind);
        category = item->mStatus.mCategory;
        if (category != 0x13) {
            if (category == 0x14) {
                targetX = dog->mMoveTargetPos.x;
                isOutOfReach = 1;
                if (targetX - dog->mPos.x >= -(GetDogBodySize(dog) << 2) && targetX >= -0x5000) {
                    isOutOfReach = 0;
                }
            }
        } else {
            isOutOfReach = 1;
            dogScale = GetDogScale(dog);
            itemX = dog->mMoveTargetPos.x;
            if (itemX >= -(gField->mUnk_0c - MUL_FIXED12_ROUNDED(dogScale, 0x14cc)) && itemX <= 0x8000) {
                isOutOfReach = 0;
            }
        }
    }
    SetDogFaceForCondition1(dog);
    isStarted = TryStartState1221Trick_inline(dog, 0);
    if (isStarted != 0) {
        return;
    }
    if (!item) {
        SetState1213RandomGait_inline(dog);
    } else if (isOutOfReach != 0) {
        SetState1213RandomGait_inline(dog);
    } else {
        if (IsDogAtMoveTarget(dog) != 0) {
            SetDogState(dog, 0x4bf);
            return;
        }
        reach = itemRadius + 0x1e000;
        bodySize = GetDogBodySize(dog);
        if (distanceSquared >= MUL_FIXED12_ROUNDED(reach, bodySize)) {
            return;
        }
        SetDogStateByItemDistance(dog, item, distanceSquared, itemRadius);
        return;
    }
}

void UpdateDogState1214(struct DogObject *dog) {
    s32 itemIndex;
    struct ItemObject *item;
    Vec3 *moveTarget;
    s32 isStarted;
    u16 oddsByKind[5];

    itemIndex = data_02159e94->mUnk_7a;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    if (item) {
        moveTarget = &dog->mMoveTargetPos;
        *moveTarget = item->mMotion.mPos;
        dog->mLookTargetPos = *moveTarget;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, 0x300);
    }
    isStarted = TryStartState1221Trick_inline(dog, 0);
    if (isStarted != 0) {
        return;
    }
    if (!item) {
        oddsByKind[0] = gRoadWaitOrSitOddsByDogKind[0];
        oddsByKind[1] = gRoadWaitOrSitOddsByDogKind[1];
        oddsByKind[2] = gRoadWaitOrSitOddsByDogKind[2];
        oddsByKind[3] = gRoadWaitOrSitOddsByDogKind[3];
        oddsByKind[4] = gRoadWaitOrSitOddsByDogKind[4];
        if (GetLeads() != NULL) {
            SetLeadTouchEnabled(TRUE);
        }
        SetWalkCameraDogView();
        if (PickRandomBelow_inline(oddsByKind[dog->mKind]) == 0) {
            switch (PickRandomBelow_inline(5)) {
                case 0:
                    SetDogState(dog, 0x4ac);
                    return;
                case 1:
                    SetDogState(dog, 0x4ad);
                    return;
                case 2:
                    SetDogState(dog, 0x4ae);
                    return;
                case 3:
                    SetDogState(dog, 0x4af);
                    return;
                case 4:
                    SetDogState(dog, 0x4b0);
                    return;
            }
        } else {
            SetDogRandomRoadWalkGait(dog);
        }
    } else {
        if (IsDogLayerAnimAtEnd(dog, 1) == 0) {
            return;
        }
        SetDogState(dog, 0x4bd);
    }
}

void UpdateDogState1215(struct DogObject *dog) {
    s32 itemIndex;
    struct ItemObject *item;
    Vec3 *moveTarget;
    s32 isStarted;
    u16 oddsByKind[5];

    itemIndex = data_02159e94->mUnk_7a;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    if (item) {
        moveTarget = &dog->mMoveTargetPos;
        *moveTarget = item->mMotion.mPos;
        dog->mFaceTargetPos = *moveTarget;
        UpdateDogWalkToTarget(dog, 0x300);
    }
    isStarted = TryStartState1221Trick_inline(dog, 0);
    if (isStarted != 0) {
        return;
    }
    if (!item) {
        oddsByKind[0] = gRoadWaitOrSitOddsByDogKind[0];
        oddsByKind[1] = gRoadWaitOrSitOddsByDogKind[1];
        oddsByKind[2] = gRoadWaitOrSitOddsByDogKind[2];
        oddsByKind[3] = gRoadWaitOrSitOddsByDogKind[3];
        oddsByKind[4] = gRoadWaitOrSitOddsByDogKind[4];
        if (GetLeads() != NULL) {
            SetLeadTouchEnabled(TRUE);
        }
        SetWalkCameraDogView();
        if (PickRandomBelow_inline(oddsByKind[dog->mKind]) == 0) {
            switch (PickRandomBelow_inline(5)) {
                case 0:
                    SetDogState(dog, 0x4ac);
                    return;
                case 1:
                    SetDogState(dog, 0x4ad);
                    return;
                case 2:
                    SetDogState(dog, 0x4ae);
                    return;
                case 3:
                    SetDogState(dog, 0x4af);
                    return;
                case 4:
                    SetDogState(dog, 0x4b0);
                    return;
            }
        } else {
            SetDogRandomRoadWalkGait(dog);
        }
    } else {
        if (IsDogNearMoveTarget(dog) != 0) {
            return;
        }
        SetDogState(dog, 0x4bd);
    }
}

void UpdateDogState1217And1218(struct DogObject *dog, s32 walkFlags) {
    s32 itemIndex;
    struct ItemObject *item;
    Vec3 *moveTarget;
    s32 isStarted;
    s32 isItemTaken;
    u16 oddsByKind[5];

    itemIndex = data_02159e94->mUnk_7a;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    if (item) {
        moveTarget = &dog->mMoveTargetPos;
        *moveTarget = item->mMotion.mPos;
        dog->mFaceTargetPos = *moveTarget;
        dog->mLookTargetPos = *moveTarget;
        UpdateDogWalkToTarget(dog, walkFlags);
    }
    isStarted = TryStartState1221Trick_inline(dog, 0);
    if (isStarted != 0) {
        return;
    }
    if (!item) {
        oddsByKind[0] = gRoadWaitOrSitOddsByDogKind[0];
        oddsByKind[1] = gRoadWaitOrSitOddsByDogKind[1];
        oddsByKind[2] = gRoadWaitOrSitOddsByDogKind[2];
        oddsByKind[3] = gRoadWaitOrSitOddsByDogKind[3];
        oddsByKind[4] = gRoadWaitOrSitOddsByDogKind[4];
        if (GetLeads() != NULL) {
            SetLeadTouchEnabled(TRUE);
        }
        SetWalkCameraDogView();
        if (PickRandomBelow_inline(oddsByKind[dog->mKind]) == 0) {
            switch (PickRandomBelow_inline(5)) {
                case 0:
                    SetDogState(dog, 0x4ac);
                    return;
                case 1:
                    SetDogState(dog, 0x4ad);
                    return;
                case 2:
                    SetDogState(dog, 0x4ae);
                    return;
                case 3:
                    SetDogState(dog, 0x4af);
                    return;
                case 4:
                    SetDogState(dog, 0x4b0);
                    return;
            }
        } else {
            SetDogRandomRoadWalkGait(dog);
        }
    } else {
        if (!GetDogHeldItem(dog)) {
            isItemTaken = 0;
        } else {
            SetLoadedDogReadyIfNone(dog->mDogIndex);
            SetDogActionIfFree(dog, 0x53, 1);
            SetDogState(dog, 0x47b);
            isItemTaken = 1;
        }
        if (isItemTaken != 0) {
            return;
        }
        if (IsDogAnimAtEnd(dog) == 0) {
            return;
        }
        SetDogState(dog, 0x4bd);
    }
}

void UpdateDogState1218(struct DogObject *dog) {
    s32 walkFlags;
    s32 bodySize;
    s32 bodySize2;

    walkFlags = dog->mMoveState == 0 ? 0x100 : IsDogAnimFrameAtMost(dog, 0xa) != 0 ? 0x112 : 0x100;
    bodySize = GetDogBodySize(dog);
    if (AddDogFrontVelocityUpToFrame(dog, 0x12, MUL_FIXED12_ROUNDED(bodySize, 0x500)) == 0) {
        bodySize2 = GetDogBodySize(dog);
        AddDogFrontVelocityUpToFrame(dog, 0x22, MUL_FIXED12_ROUNDED(bodySize2, 0x140));
    }
    UpdateDogState1217And1218(dog, walkFlags);
}

void UpdateDogState1216(struct DogObject *dog) {
    s32 itemIndex;
    s32 itemRadius;
    s32 distanceSquared;
    struct ItemObject *item;
    s32 isStarted;
    s32 isItemTaken;
    s32 reach;
    s32 bodySize;
    s32 nearReach;
    s32 bodySize2;
    u16 oddsByKind[5];

    itemIndex = data_02159e94->mUnk_7a;
    if (itemIndex < 0 || gItemManager->mItemCount <= itemIndex) {
        item = NULL;
    } else {
        item = gItemManager->mItems[itemIndex];
    }
    itemRadius = 0;
    dog->mEventValue = itemRadius;
    distanceSquared = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    if (item) {
        dog->mMoveTargetPos = item->mMotion.mPos;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, 0x392);
        distanceSquared = GetDogFrontDistanceSquared(dog, &dog->mMoveTargetPos);
        dog->mLookTargetPos = dog->mMoveTargetPos;
        itemRadius = item->mRadius;
    }
    isStarted = TryStartState1221Trick_inline(dog, 0);
    if (isStarted != 0) {
        return;
    }
    if (!item) {
        oddsByKind[0] = gRoadWaitOrSitOddsByDogKind[0];
        oddsByKind[1] = gRoadWaitOrSitOddsByDogKind[1];
        oddsByKind[2] = gRoadWaitOrSitOddsByDogKind[2];
        oddsByKind[3] = gRoadWaitOrSitOddsByDogKind[3];
        oddsByKind[4] = gRoadWaitOrSitOddsByDogKind[4];
        if (GetLeads() != NULL) {
            SetLeadTouchEnabled(TRUE);
        }
        SetWalkCameraDogView();
        if (PickRandomBelow_inline(oddsByKind[dog->mKind]) == 0) {
            switch (PickRandomBelow_inline(5)) {
                case 0:
                    SetDogState(dog, 0x4ac);
                    return;
                case 1:
                    SetDogState(dog, 0x4ad);
                    return;
                case 2:
                    SetDogState(dog, 0x4ae);
                    return;
                case 3:
                    SetDogState(dog, 0x4af);
                    return;
                case 4:
                    SetDogState(dog, 0x4b0);
                    return;
            }
        } else {
            SetDogRandomRoadWalkGait(dog);
        }
    } else {
        if (!GetDogHeldItem(dog)) {
            isItemTaken = 0;
        } else {
            SetLoadedDogReadyIfNone(dog->mDogIndex);
            SetDogActionIfFree(dog, 0x53, 1);
            SetDogState(dog, 0x47b);
            isItemTaken = 1;
        }
        if (isItemTaken != 0) {
            return;
        }
        reach = itemRadius + 0x10000;
        bodySize = GetDogBodySize(dog);
        if (distanceSquared > MUL_FIXED12_ROUNDED(reach, bodySize)) {
            SetDogState(dog, 0x4bd);
            return;
        }
        nearReach = itemRadius + 0x2000;
        bodySize2 = GetDogBodySize(dog);
        if (distanceSquared >= MUL_FIXED12_ROUNDED(nearReach, bodySize2)) {
            return;
        }
        SetDogState(dog, 0x4c1);
    }
}

void UpdateDogState1217(struct DogObject *dog) {
    UpdateDogState1217And1218(dog, 0x100);
}

void UpdateDogState1219(struct DogObject *dog) {
    s32 itemIndex;
    struct ItemObject *item;
    Vec3 *moveTarget;
    s32 step;
    s32 distanceSquared;
    s32 dogScale;
    s32 dogScale2;
    s32 dogScale3;
    s32 bodySize;
    s32 bodySize2;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    itemIndex = data_02159e94->mUnk_7a;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    if (item) {
        moveTarget = &dog->mMoveTargetPos;
        *moveTarget = item->mMotion.mPos;
        dog->mLookTargetPos = *moveTarget;
    }
    step = dog->mStep;
    switch (step) {
        case 0:
            SetDogFaceTargetAhead(dog);
            distanceSquared = UpdateDogWalkToTarget(dog, 0x314);
            if (GetDogFrontDistanceSquared(dog, &dog->mLookTargetPos) < 0x3000) {
                dog->mStep = 1;
                dog->mStateValue = 0;
                SetDogNextAnim(dog, 0, 0);
                SetDogTurnMotion(dog);
            } else if (distanceSquared < GetDogBodySize(dog) * 3) {
                dog->mStep = 3;
                dog->mStateValue = 0;
                dog->mLookMode = 5;
                SetDogNextAnim(dog, 0, 0x8e);
                SetDogBackWalkMotion(dog);
            }
            break;
        case 1:
            dogScale = GetDogScale(dog);
            if (dog->mLookTargetPos.y > MUL_FIXED12_ROUNDED(dogScale, 0x300c)) {
                SetDogNextAnim(dog, 0, 0x85);
            } else {
                dogScale2 = GetDogScale(dog);
                if (dog->mLookTargetPos.y > MUL_FIXED12_ROUNDED(dogScale2, 0x2008)) {
                    SetDogNextAnim(dog, 0, 0x86);
                } else {
                    SetDogNextAnim(dog, 0, 0x87);
                }
            }
            dogScale3 = GetDogScale(dog);
            if (GetDogFrontDistanceSquared(dog, &dog->mLookTargetPos) < MUL_FIXED12_ROUNDED(dogScale3, 0x300c)) {
                dog->mLookMode = 0x10;
            } else {
                dog->mLookMode = 7;
            }
            dog->mStateValue++;
            if (dog->mStateValue > 0x3c) {
                dog->mStep = 2;
                dog->mStateValue = 0;
                if (PickRandomBelow_inline(2) != 0) {
                    bodySize = GetDogBodySize(dog);
                    dog->mStateValue2 = MUL_FIXED12_ROUNDED(bodySize, 0x120);
                } else {
                    bodySize2 = GetDogBodySize(dog);
                    dog->mStateValue2 = -MUL_FIXED12_ROUNDED(bodySize2, 0x120);
                }
                dog->mLookMode = 5;
                SetDogNextAnim(dog, 0, 0x8e);
                func_02025dc4(dog);
            }
            break;
        case 2:
            AddDogSideVelocity(dog, dog->mStateValue2);
            dog->mFaceTargetPos = dog->mMoveTargetPos;
            SetDogMoveTargetToPos(dog);
            UpdateDogWalkToTarget(dog, 0x310);
            dog->mMoveTargetPos = dog->mFaceTargetPos;
            dog->mStateValue++;
            if (dog->mStateValue > 0xf) {
                dog->mStep = 0;
                dog->mStateValue = 0;
                dog->mLookMode = 5;
                SetDogNextAnim(dog, 0, 0x12);
                SetDogTrotMotion(dog);
            }
            break;
        case 3:
            dog->mStateValue++;
            if (dog->mStateValue > 0x1e) {
                dog->mStep = 0;
                dog->mStateValue = 0;
                dog->mLookMode = 5;
                SetDogNextAnim(dog, 0, 0x12);
                SetDogTrotMotion(dog);
            }
            break;
    }
    if (dog->mStateFrames != 0x64) {
        return;
    }
    SetDogState(dog, 0x4c4);
}

void UpdateDogState1220(struct DogObject *dog) {
    s32 itemIndex;
    struct ItemObject *item;
    struct Unk0215a070 *splManager;
    s32 isStarted;
    u16 oddsByKind[5];

    itemIndex = data_02159e94->mUnk_7a;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    if (item) {
        dog->mVelocity.x = 0;
        dog->mVelocity.z = 0;
        if (IsDogAnimFrame(dog, gDogEffectFrames11[dog->mStateValue]) != 0) {
            dog->mStateValue++;
            if (gDogEffectFrames11[dog->mStateValue] == -1) {
                dog->mStateValue = 0;
            }
            splManager = gEffects ? gEffects->mUnk_00 : NULL;
            CreateEmitterAtOrigin(splManager, 0x65, gDogFloorEmitterCallbacks[dog->mDogIndex]);
            PlayDogEventSound(&dog->mSound, -2, 0);
        }
    }
    isStarted = TryStartState1221Trick_inline(dog, 0);
    if (isStarted != 0) {
        return;
    }
    if (!item) {
        oddsByKind[0] = gRoadWaitOrSitOddsByDogKind[0];
        oddsByKind[1] = gRoadWaitOrSitOddsByDogKind[1];
        oddsByKind[2] = gRoadWaitOrSitOddsByDogKind[2];
        oddsByKind[3] = gRoadWaitOrSitOddsByDogKind[3];
        oddsByKind[4] = gRoadWaitOrSitOddsByDogKind[4];
        if (GetLeads() != NULL) {
            SetLeadTouchEnabled(TRUE);
        }
        SetWalkCameraDogView();
        if (PickRandomBelow_inline(oddsByKind[dog->mKind]) == 0) {
            switch (PickRandomBelow_inline(5)) {
                case 0:
                    SetDogState(dog, 0x4ac);
                    return;
                case 1:
                    SetDogState(dog, 0x4ad);
                    return;
                case 2:
                    SetDogState(dog, 0x4ae);
                    return;
                case 3:
                    SetDogState(dog, 0x4af);
                    return;
                case 4:
                    SetDogState(dog, 0x4b0);
                    return;
            }
        } else {
            SetDogRandomRoadWalkGait(dog);
        }
    } else {
        if (dog->mStateFrames <= 0x96) {
            return;
        }
        SetDogState(dog, 0x4c5);
    }
}

void UpdateDogState1221(struct DogObject *dog) {
    s32 isStarted;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    isStarted = TryStartState1221Trick_inline(dog, 0);
    if (isStarted != 0) {
        return;
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x4c6);
}

void UpdateDogState1223To1225(struct DogObject *dog) {
    s32 isStarted;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    dog->mMoveTargetPos.x = 0x64000;
    dog->mMoveTargetPos.y = 0;
    dog->mMoveTargetPos.z = 0;
    SetDogFaceTargetAhead(dog);
    dog->mLookTargetPos = dog->mMoveTargetPos;
    UpdateDogWalkToTarget(dog, 0x300);
    if (IsDogDoingTrick(dog, 0x47) == 0 && IsDogDoingTrick(dog, 0x48) == 0) {
        isStarted = TryStartState1221Trick_inline(dog, 0);
        if (isStarted != 0) {
            return;
        }
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    if (GetLeads() != NULL) {
        SetLeadTouchEnabled(FALSE);
    }
    HoldWalkCamera();
    SetDogState(dog, 0x4ca);
}

void UpdateDogState1223(struct DogObject *dog) {
    if (dog->mStateFrames == 0x13) {
        PlayDogSound(GetDogSoundEmitter(dog), 0);
    }
    UpdateDogState1223To1225(dog);
}

void UpdateDogState1224(struct DogObject *dog) {
    s32 frames;

    frames = dog->mStateFrames;
    if (frames == 0x14) {
        PlayDogSound(GetDogSoundEmitter(dog), 1);
    } else if (frames == 0x20) {
        PlayDogSound(GetDogSoundEmitter(dog), 0);
    }
    UpdateDogState1223To1225(dog);
}

void UpdateDogState1225(struct DogObject *dog) {
    s32 frames;

    frames = dog->mStateFrames;
    if (frames == 0x14) {
        PlayDogSound(GetDogSoundEmitter(dog), 1);
    } else if (frames == 0x23) {
        PlayDogSound(GetDogSoundEmitter(dog), 0);
    }
    UpdateDogState1223To1225(dog);
}

void UpdateDogState1226(struct DogObject *dog) {
    s32 isStarted;
    s32 action;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    dog->mMoveTargetPos.x = 0x64000;
    dog->mMoveTargetPos.y = 0;
    dog->mMoveTargetPos.z = 0;
    SetDogFaceTargetAhead(dog);
    dog->mLookTargetPos = dog->mMoveTargetPos;
    UpdateDogWalkToTarget(dog, 0x100);
    if (IsDogDoingTrick(dog, 0x47) == 0 && IsDogDoingTrick(dog, 0x48) == 0) {
        isStarted = TryStartState1221Trick_inline(dog, 0);
        if (isStarted != 0) {
            return;
        }
    }
    if (IsDogAtBoundary(dog) == 0) {
        return;
    }
    action = dog->mAction;
    switch (action) {
        default:
            return;
        case 0x53:
            SetLoadedDogReadyIfNone(dog->mDogIndex);
            SetDogState(dog, 0x47b);
            return;
        case 0x54:
            SetWalkEventReady();
            ClearDogAction(dog);
            dog->mCollisionMask &= ~0x10;
            return;
    }
}

void UpdateDogState1155To1157(struct DogObject *dog, s32 placeIndex) {
    s32 dogScale;
    s16 emitterScale;
    s16 i;
    struct Unk02081174 *emitter;
    s32 stopKind;

    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    (dog->mUnk_488)++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    UpdateDogRoadLookAtCamera(dog);
    if (dog->mStateFrames == 0x1e) {
        struct DogEmitterOffsets emitterOffsets = {{{0x548, -0x63d, 0xc00}, {0x548, -0x63d, -0xc00}, {0x1000, 0, 0}}};

        dogScale = GetDogScale(dog);
        emitterScale = MUL_FIXED12_ROUNDED_S64(dogScale, 0x133);
        dog->mStep = CreateDogEmitter(dog, 0x2e, 2, 1, 4, 0, &emitterOffsets.mOffsets[placeIndex], NULL, 0);
        dog->mStateValue = CreateDogEmitter(dog, 0x2f, 2, 1, 4, 0, &emitterOffsets.mOffsets[placeIndex], NULL, 0);
        for (i = 0; i < 2; i++) {
            emitter = dog->mEmitters[(&dog->mStep)[i]];
            emitter->mUnk_50 = emitterScale;
        }
    }
    if (dog->mStateFrames == 0x3c && IsTakeWalkActive() != 0 && dog->mAction == 0x4e) {
        ClearDogAction(dog);
        stopKind = (s8) dog->mUnk_b7;
        switch (stopKind) {
            case WALK_STOP_OLD_MARK:
                ResumeWalkFromOldMark();
                break;
            case WALK_STOP_NEW_MARK:
                EndWalkMarkStop(1);
                break;
            case WALK_STOP_RANDOM:
                ResumeWalkFromRandomStop();
                break;
        }
        dog->mUnk_b7 = 0;
    }
    if (dog->mStateFrames == dog->mStateValue2 - 0x32) {
        DeleteDogEmitterByResource(dog, 0x2e, 4);
        DeleteDogEmitterByResource(dog, 0x2f, 4);
    }
    if (dog->mStateFrames != dog->mStateValue2) {
        return;
    }
    SetDogState(dog, (s16) (placeIndex + 0x486));
}

void UpdateDogState1152(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 0xe, 0x28, MUL_FIXED12_ROUNDED(bodySize, 0x9d));
    bodySize2 = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x11, 0x23, MUL_FIXED12_ROUNDED(bodySize2, -0x44));
    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    UpdateDogRoadLookAtCamera(dog);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x483);
}

void UpdateDogState1153(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 0xe, 0x28, MUL_FIXED12_ROUNDED(bodySize, 0x9d));
    bodySize2 = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x11, 0x23, -MUL_FIXED12_ROUNDED(bodySize2, -0x44));
    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    UpdateDogRoadLookAtCamera(dog);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x484);
}

void UpdateDogState1154(struct DogObject *dog) {
    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    UpdateDogRoadLookAtCamera(dog);
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetDogState(dog, 0x485);
}

void UpdateDogState1155(struct DogObject *dog) {
    UpdateDogState1155To1157(dog, 0);
}

void UpdateDogState1156(struct DogObject *dog) {
    UpdateDogState1155To1157(dog, 1);
}

void UpdateDogState1157(struct DogObject *dog) {
    UpdateDogState1155To1157(dog, 2);
}

void UpdateDogState1158(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;
    u16 roll;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 1, 0x17, MUL_FIXED12_ROUNDED(bodySize, 0xba));
    bodySize2 = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 3, 0x18, MUL_FIXED12_ROUNDED(bodySize2, 0x3a));
    dog->mEventValue = 0;
    dog->mPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mUnk_488++;
    if (IsRoadLoaded() != 0) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    if (IsDogAnimAtEnd(dog) == 0) {
        return;
    }
    SetMusicMode(1);
    roll = PickRandomBelow_inline(2);
    switch (roll) {
        default:
            return;
        case 0:
            SetDogState(dog, 0x48d);
            return;
        case 1:
            SetDogState(dog, 0x48e);
            return;
    }
}
