#include "code_020852e0.h"
#include "code_020a5ee4.h"
#include "code_0206cbc4.h"
#include "itcm/code_01ff8058.h"
#include "data_02134fa8.h"
#include "code_020033f8.h"
#include "registers.h"
#include "main/code_020c6858.h"
#include "main/code_020c7e18.h"
#include "tick_counter_and_alarm_init.h"
#include "main/code_020d4d94.h"
#include "main/code_020c78f4.h"
#include "main/code_020c9180.h"
#include "main/code_020d6808.h"
#include "ov004/code_0216c0c4.h"
#include "ov006/code_0215c4a4.h"
#include "code_02066fe4.h"
#include "code_02094d9c.h"
#include "fixed_arctangent.h"
#include "main/code_020ce1d4.h"
#include "main/code_020dbb00.h"
#include "main/code_02115084.h"
#include "code_0206810c.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020ce6d0.h"
#include "data_0213ef80.h"
#include "code_020aa218.h"
#include "code_02054b30.h"
#include "ov003/code_0218c834.h"
#include "code_0204e4c4.h"
#include "main/code_020554bc.h"
#include "ov003/code_0218c400.h"
#include "code_02050fb8.h"
#include "ov004/code_021643d4.h"
#include "ov003/code_0218a244.h"
#include "code_0204f784.h"
#include "code_0204f8b0.h"
#include "code_02050aa4.h"
#include "code_02051f4c.h"
#include "code_02052e30.h"
#include "code_02053508.h"
#include "code_0208cc84.h"
#include "main/code_0211c830.h"
#include "main/code_0211e104.h"
#include "ov004/code_0216ae44.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "data_02139014.h"
#include "code_020a6ff8.h"
#include "ov006/code_021612f0.h"
#include "code_02090d30.h"
#include "code_0205ece8.h"
#include "main/data_0212c9dc.h"
#include "sin_cos_table.h"
#include "itcm/code_01ffe698.h"
#include "main/code_02111ea4.h"
#include "ov004/code_0216d79c.h"
#include "ov003/code_02172200.h"

#define DOG_EFFECT_NONE 0
#define DOG_EFFECT_LESSON 1
#define DOG_EFFECT_PET 2
#define DOG_EFFECT_TOUCH 3

#define TRICK_LISTEN_STATE_WAIT 1
#define TRICK_LISTEN_STATE_LESSON 2
#define TRICK_LISTEN_STATE_LESSON_END 3

#define DOG_COLLISION_NONE 0
#define DOG_COLLISION_SEESAW_SIDE 0x8000000
#define DOG_COLLISION_ON_SEESAW 0x10000000
#define DOG_COLLISION_OBSTACLE 0x20000000
#define DOG_COLLISION_FLOOR 0x40000000
#define DOG_COLLISION_BOUNDARY 0x80000000

#define DOG_MOUTH_NONE 0
#define DOG_MOUTH_BREATH_ST 1
#define DOG_MOUTH_BREATH 2
#define DOG_MOUTH_BREATH_END 3
#define DOG_MOUTH_TASTE_A 4
#define DOG_MOUTH_TASTE_B 5

#define DOG_ONCE_NONE 0
#define DOG_ONCE_ALL 0xff

#define DOG_PROMPT_NONE 0
#define DOG_PROMPT_SELF 1
#define DOG_PROMPT_PLAYER 2

#define DOG_TOUCH_HOLD_SPOT1 1
#define DOG_TOUCH_HOLD_SPOT2 2
#define DOG_TOUCH_HOLD_SPOT3 4

static inline struct DogObject *GetVoiceDog_inline(s32 i) {
    if (i < 0 || i >= 3) {
        return NULL;
    }
    return gDogManager->mDogs[i];
}

void UpdateDogBackOffFromDog(struct DogObject *dog) {
    struct DogObject *target;
    s32 heightScale;

    target = GetDogTargetDog(dog);
    if (target) {
        SetDogMoveTargetToPos(dog);
        GetDogHeadPos(target, &dog->mFaceTargetPos);
        dog->mLookTargetPos = dog->mFaceTargetPos;
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    }
    heightScale = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 5, 0x11, MUL_FIXED12_ROUNDED(heightScale, -0x276));
    if (!IsDogAnimFrameAtLeast(dog, 0x1a)) {
        return;
    }
    SetDogRoamState(dog);
}

void UpdateDogWalkAwayFromDog(struct DogObject *dog) {
    void *partner;
    u32 frames;
    Vec3 partnerPos;

    partner = GetDogOtherDog(dog);
    if (partner != NULL) {
        GetDogPos(partner, &partnerPos);
        VEC_Subtract(&dog->mPos, &partnerPos, &dog->mMoveTargetPos);
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS);
    }
    UpdateDogLookTarget(dog);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        dog->mOtherDogIndex = -1;
        return;
    }
    if (partner == NULL) {
        dog->mOtherDogIndex = -1;
        SetDogRoamState(dog);
        return;
    }
    frames = dog->mStateFrames;
    if (frames <= 0x78) {
        return;
    }
    dog->mOtherDogIndex = -1;
    SetDogRoamState(dog);
}

void UpdateDogWatchOtherDog(struct DogObject *dog) {
    void *partner;
    u32 frames;

    partner = GetDogOtherDog(dog);
    if (partner != NULL) {
        GetDogHeadPos(partner, &dog->mLookTargetPos);
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        dog->mOtherDogIndex = -1;
        return;
    }
    if (partner == NULL) {
        dog->mOtherDogIndex = -1;
        SetDogRoamState(dog);
        return;
    }
    frames = dog->mStateFrames;
    if (frames <= 0x78) {
        return;
    }
    dog->mOtherDogIndex = -1;
    SetDogRoamState(dog);
}

void UpdateDogSideHopAtOtherDog(struct DogObject *dog) {
    BOOL shouldReturn;
    void *partner;

    if (dog->mStateFrames > 0x14) {
        dog->mTurnSpeed = 0;
        SetDogCurrentSpeeds(dog);
    }
    shouldReturn = FALSE;
    if (dog->mStateFrames > 0x64) {
        if (PickRandomBelow_inline(3) == 0) {
            shouldReturn = TRUE;
        }
    }
    partner = GetDogOtherDog(dog);
    if (partner != NULL) {
        SetDogMoveTargetToPos(dog);
        GetDogPos(partner, &dog->mFaceTargetPos);
        GetDogHeadPos(partner, &dog->mLookTargetPos);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    }
    if (TryDogHeldItemEvent(dog)) {
        return;
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (!shouldReturn) {
        return;
    }
    SetDogStateToPrev(dog);
}

void UpdateDogPushAtOtherDog(struct DogObject *dog) {
    BOOL animDone;
    void *partner;

    animDone = IsDogAnimAtEnd(dog);
    partner = GetDogOtherDog(dog);
    if (partner != NULL) {
        SetDogMoveTargetToPos(dog);
        GetDogPos(partner, &dog->mFaceTargetPos);
        GetDogHeadPos(partner, &dog->mLookTargetPos);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    }
    if (TryDogHeldItemEvent(dog)) {
        return;
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (!animDone) {
        return;
    }
    SetDogStateToPrev(dog);
}

void UpdateDogFaceOtherDog(struct DogObject *dog) {
    BOOL shouldReturn;
    void *partner;

    shouldReturn = FALSE;
    if (dog->mStateFrames > 0x64) {
        if (PickRandomBelow_inline(3) == 0) {
            shouldReturn = TRUE;
        }
    }
    partner = GetDogOtherDog(dog);
    if (partner != NULL) {
        SetDogMoveTargetToPos(dog);
        GetDogPos(partner, &dog->mFaceTargetPos);
        GetDogHeadPos(partner, &dog->mLookTargetPos);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    }
    if (TryDogHeldItemEvent(dog)) {
        return;
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (!shouldReturn) {
        return;
    }
    SetDogStateToPrev(dog);
}

void UpdateDogFaceOtherDogBow(struct DogObject *dog) {
    BOOL shouldReturn;
    void *partner;

    shouldReturn = FALSE;
    if (dog->mStateFrames > 0x64) {
        if (PickRandomBelow_inline(3) == 0) {
            shouldReturn = TRUE;
        }
    }
    partner = GetDogOtherDog(dog);
    if (partner != NULL) {
        SetDogMoveTargetToPos(dog);
        GetDogPos(partner, &dog->mFaceTargetPos);
        GetDogHeadPos(partner, &dog->mLookTargetPos);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    }
    if (TryDogHeldItemEvent(dog)) {
        return;
    }
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (!shouldReturn) {
        return;
    }
    SetDogStateToPrev(dog);
}

static inline u16 PickDogPairRandom_inline(s32 *seed, u16 limit) {
    s32 next;

    next = *seed * 0x10dcd + 1;
    *seed = next;
    return (u32) ((u16) next * limit) >> 0x10;
}

void UpdateDogStartPairAction(struct DogObject *dog) {
    struct DogObject *target;
    struct DogCamera *part;
    s32 actionIndex;
    struct DogObject *target0;
    struct DogObject *target1;
    struct DogObject *target2;
    struct DogObject *target3;
    struct DogObject *target4;
    struct DogObject *target5;
    struct DogObject *target6;

    target = GetDogTargetDog(dog);
    if (!target) {
        target = GetOtherDog(dog);
    }
    if (target) {
        if (dog->mDogIndex == GetFocusDogIndex()) {
            if (IsSelectedOrFocusDog(dog)) {
                RequestCameraView(CAMERA_VIEW_ALL_DOGS, -1);
                part = &GetFieldCamera()->mDogCamera;
                part->mIsHeld = FALSE;
            }
            ReleaseFocusDog(dog->mDogIndex);
        }
        SetDogTarget(dog, (s16) GetDogIndex(target));
        actionIndex = dog->mAction - 0x42;
        switch (actionIndex) {
            case 0:
                target0 = GetDogTargetDog(dog);
                if ((GetDogPairActionMask() & 1) == 0) {
                    PickDogConditionState(dog);
                } else if (target0) {
                    switch (PickDogPairRandom_inline(&gDogManager->mRandomSeed, 2)) {
                        case 0:
                            SetDogState(dog, DOG_STATE_APPROACH_DOG);
                            break;
                        case 1:
                            SetDogState(dog, DOG_STATE_APPROACH_DOG_SECOND_POINT);
                            break;
                    }
                }
                break;
            case 1:
                target1 = GetDogTargetDog(dog);
                if ((GetDogPairActionMask() & 2) == 0) {
                    PickDogConditionState(dog);
                } else if (target1) {
                    SetDogState(dog, DOG_STATE_CIRCLE);
                }
                break;
            case 2:
                target2 = GetDogTargetDog(dog);
                if ((GetDogPairActionMask() & 4) == 0) {
                    PickDogConditionState(dog);
                } else if (target2) {
                    SetDogState(dog, DOG_STATE_CALL_DOG);
                }
                break;
            case 3:
                target3 = GetDogTargetDog(dog);
                if ((GetDogPairActionMask() & 8) == 0) {
                    PickDogConditionState(dog);
                } else if (target3) {
                    SetDogState(dog, DOG_STATE_FACING_HOP);
                }
                break;
            case 4:
                target4 = GetDogTargetDog(dog);
                if ((GetDogPairActionMask() & 0x10) == 0) {
                    PickDogConditionState(dog);
                } else if (target4) {
                    dog->mEventValue = PickDogReaction(dog, target4);
                    SetDogState(dog, DOG_STATE_BESIDE_APPROACH);
                }
                break;
            case 5:
                target5 = GetDogTargetDog(dog);
                if ((GetDogPairActionMask() & 0x20) == 0) {
                    PickDogConditionState(dog);
                } else if (target5) {
                    switch (PickDogPairRandom_inline(&gDogManager->mRandomSeed, 2)) {
                        case 0:
                            SetDogState(dog, DOG_STATE_STEP_CALL_START);
                            break;
                        case 1:
                            SetDogState(dog, DOG_STATE_STEP_HOP_INTO_DOG);
                            break;
                    }
                }
                break;
            case 6:
                target6 = GetDogTargetDog(dog);
                if ((GetDogPairActionMask() & 0x40) == 0) {
                    PickDogConditionState(dog);
                } else if (target6) {
                    SetDogState(dog, DOG_STATE_PAIR_PLAY_OFFER);
                }
                break;
            case 7:
                if ((GetDogPairActionMask() & 0x80) == 0) {
                    PickDogConditionState(dog);
                } else if ((u32) ((s8) (dog->mConditionKind - 4) & 0xff) > 1 &&
                           (u32) ((s8) (target->mConditionKind - 4) & 0xff) > 1) {
                    SetDogTarget(dog, (s16) (s32) target->mDogIndex);
                    SetDogState(dog, DOG_STATE_CHASE_RUN);
                    SetDogTarget(target, (s16) (s32) dog->mDogIndex);
                    RequestDogEvent(target, DOG_EVENT_FLEE);
                }
                break;
            case 8:
                if ((GetDogPairActionMask() & 0x100) == 0) {
                    PickDogConditionState(dog);
                } else if ((u32) ((s8) (dog->mConditionKind - 4) & 0xff) > 1 &&
                           (u32) ((s8) (target->mConditionKind - 4) & 0xff) > 1) {
                    SetDogTarget(dog, (s16) (s32) target->mDogIndex);
                    SetDogState(dog, DOG_STATE_CHASE_RUN_FOR_SIZE);
                    SetDogTarget(target, (s16) (s32) dog->mDogIndex);
                    RequestDogEvent(target, DOG_EVENT_FLEE_OWN_GAIT);
                }
                break;
            default:
                SetDogRoamState(dog);
                break;
        }
        ClearDogAction(dog);
        return;
    }
    SetDogRoamState(dog);
    ClearDogAction(dog);
}

BOOL IsGuestDog(s32 dogIndex) {
    return gDogManager->mIsGuestDog[dogIndex];
}

void *GetDogLoader(s32 dogIndex) {
    return gDogManager->mDogLoaders[dogIndex];
}

void ClearDogPointer(s32 dogIndex) {
    gDogManager->mDogs[dogIndex] = NULL;
}

struct FieldControl *GetFieldControl(void) {
    return gDogFieldControl;
}

s32 GetFocusDogIndex(void) {
    return gDogManager->mFocusDogIndex;
}

s32 GetReservedFocusDogIndex(void) {
    return gDogManager->mReservedFocusDogIndex;
}

void SetFocusDogIfNone(s32 dogIndex) {
    struct DogManager *manager;

    manager = gDogManager;
    if (manager->mFocusDogIndex == -1) {
        manager->mReservedFocusDogIndex = dogIndex;
        manager->mFocusDogIndex = manager->mReservedFocusDogIndex;
    }
}

void ReserveFocusDogIfNone(s32 dogIndex) {
    struct DogManager *manager;

    manager = gDogManager;
    if (manager->mFocusDogIndex == -1) {
        manager->mReservedFocusDogIndex = dogIndex;
    }
}

void ReleaseFocusDog(s32 dogIndex) {
    struct DogManager *manager;

    manager = gDogManager;
    if (dogIndex != manager->mFocusDogIndex) {
        return;
    }
    manager->mReservedFocusDogIndex = -1;
    manager->mFocusDogIndex = manager->mReservedFocusDogIndex;
}

void CancelFocusDogReservation(s32 dogIndex) {
    struct DogManager *manager;

    manager = gDogManager;
    if (dogIndex == manager->mReservedFocusDogIndex) {
        manager->mReservedFocusDogIndex = -1;
    }
}

s32 GetTrickDogIndex(void) {
    return gDogManager->mTrickDogIndex;
}

BOOL IsDogTrickTeachable(void) {
    return gDogManager->mTeachableTrickKind != 0;
}

void SetAllDogOnceFlags(s32 unused) {
    s8 i;
    struct DogObject *dog;

    for (i = 0; i < 3; i = i + 1) {
        dog = gDogManager->mDogs[i];
        if (dog != NULL) {
            dog->mOnceFlags = DOG_ONCE_ALL;
        }
    }
}

struct WanderPoint *GetDogWanderPoint(void) {
    return gDogManager->mWanderPoint;
}

void GetFlatViewDirection(void *out) {
    struct DogManager *manager;
    Vec3 *forward;
    Vec3 *dest;

    dest = out;
    manager = gDogManager;
    if (manager->mFieldControl == NULL) {
        manager->mFieldControl = gDogFieldControl;
        forward = &gDogManager->mFlatViewDirection;
        *forward = gFieldControl->mCamera->mCamera.mForward;
        FlattenDirection(forward);
    }
    *dest = gDogManager->mFlatViewDirection;
}

s32 GetBreedTailAngle(s32 breed, s32 row, s32 col) {
    return gDogBreedParams[(s16) breed].mTailAngles[(s16) row][col];
}

struct TuneNote *GetDogTrickPatternEntry(s32 dogIndex, s32 trickIndex) {
    struct DogManager *manager;

    manager = gDogManager;
    if (!manager->mHasSaveData[dogIndex]) {
        return NULL;
    }
    return manager->mTrickPatterns[dogIndex].mPatterns[trickIndex];
}

void SetDogSaveData(s16 dogIndex, struct DogSaveData *saveData) {
    MIi_CpuCopy16(saveData, &gDogManager->mDogSaveData[dogIndex], 0x85c);
}

s32 GetItemPlayState(void) {
    return gDogManager->mItemPlayState;
}

s32 GetOwnDogBodySize(void) {
    struct DogManager *manager;
    s32 dogIndex;
    struct DogSaveData *saveData;

    manager = gDogManager;
    dogIndex = manager->mOwnDogIndex;
    saveData = manager->mHasSaveData[dogIndex] ? &manager->mDogSaveData[dogIndex] : NULL;
    return saveData->mBodySize;
}

void SetDogPairActionMask(s32 mask) {
    gDogManager->mPairActionMask = mask;
}

s32 GetDogPairActionMask(void) {
    return gDogManager->mPairActionMask;
}

BOOL IsDogMeetResultOpen(void) {
    return gDogManager->mMeetResult == 3;
}

s32 CloseDogMeetResult(void) {
    struct DogManager *manager;

    manager = gDogManager;
    if (manager->mMeetResult == 3) {
        manager->mMeetResult = 1;
    }
    return gDogManager->mMeetResult;
}

void SetDogMeetResultOnce(s32 result) {
    struct DogManager *manager;

    manager = gDogManager;
    if (manager->mMeetResult == 3) {
        manager->mMeetResult = result;
    }
}

static inline u16 PickDogScaleRandom_inline(s32 *seed) {
    s32 next;

    next = *seed * 0x10dcd + 1;
    *seed = next;
    return next & 0xfff;
}

void PickDogScales(s32 *bodyScale, s32 *heightScale, s32 *seed, s32 breed) {
    s32 sizeClass;
    s16 roll;
    s32 height;
    struct DogBreedParams *breedData;

    breedData = &gDogBreedParams[breed];
    roll = PickDogScaleRandom_inline(seed);
    sizeClass = 0;
    *bodyScale = MUL_FIXED12_ROUNDED(breedData->mBodyScale, MUL_FIXED12_ROUNDED(roll, 0x19a) + 0xf33);
    *heightScale = MUL_FIXED12_ROUNDED(*bodyScale, breedData->mHeightRatio);
    height = *heightScale;
    if (height >= 0xccd) {
        sizeClass = height <= 0x119a ? 1 : 2;
    }
    switch (sizeClass) {
        default:
            return;
        case 0:
            if (height < 0xa66) {
                *heightScale = 0xa66;
            }
            if (*heightScale > 0xc00) {
                *heightScale = 0xc00;
            }
            return;
        case 1:
            if (height < 0xe66) {
                *heightScale = 0xe66;
            }
            return;
        case 2:
            if (height < 0x1400) {
                *heightScale = 0x1400;
            }
            return;
    }
}

static inline s32 GetZeroNewDogValue_inline(s32 index, s32 limit) {
    enum { NEW_DOG_VALUE_ZERO } zero;

    if (index >= limit) {
        zero = NEW_DOG_VALUE_ZERO;
        return zero;
    }
    return 0;
}

s32 PickDogTrait(s32 *seed, s32 breed, s32 trait) {
    if (trait >= 0 && trait < 4) {
        return (gDogTraitRanges[trait][0][breed] + PickNewDogRandom_inline(seed, gDogTraitRanges[trait][1][breed])) &
               0xff;
    }
    if (trait == 4) {
        switch (PickNewDogRandom_inline(seed, 0xa)) {
            case 0:
            case 1:
            case 2:
                return 0;
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
                return 1;
            case 8:
            case 9:
            default:
                return 2;
        }
    }
    return GetZeroNewDogValue_inline(trait, 5);
}

s32 GetDogStartStat(s32 *seed, s32 breed, s32 stat) {
    if (stat >= 0 && stat < 8) {
        return gDogStartStats[stat];
    }
    if (stat >= 8 && stat < 0xe) {
        return 0;
    }
    return GetZeroNewDogValue_inline(stat, 0xe);
}

void PickDogDriftStatsAndBedtime(s32 *seed, s32 breed, s32 randomBit, s16 *statBases, u8 *bedtime) {
    s16 topIndex;
    s32 topStat;
    s16 i;
    s32 j;

    topIndex = 0;
    topStat = 0;
    for (i = 0; i < 10; i++) {
        statBases[i] = 0;
    }
    for (j = 0; j < 5; j = (s16) (j + 1)) {
        statBases[j] =
            ((struct BreedStatRange(*)[5]) gDogBreedDriftStatRanges)[randomBit][j].mBreedBases[breed] +
            PickNewDogRandom_inline(
                seed, ((struct BreedStatRange(*)[5]) gDogBreedDriftStatRanges)[randomBit][j].mBreedSpreads[breed]);
        if (statBases[j] > topStat) {
            topStat = statBases[j];
            topIndex = j;
        }
    }
    for (i = 5; i < 9; i++) {
        statBases[i] =
            gDogTopDriftStatRanges[topIndex].mBases[i - 5] +
            PickNewDogRandom_inline(seed, ((struct TopStatRange *) gDogTopDriftStatRanges)[topIndex].mSpreads[i - 5]);
    }
    switch (topIndex) {
        case 0:
            bedtime[1] = 1;
            bedtime[0] = 0;
            return;
        case 1:
            bedtime[1] = 0;
            bedtime[0] = 0;
            return;
        case 2:
            bedtime[1] = 0x17;
            bedtime[0] = 0;
            return;
        case 3:
            bedtime[1] = 0x16;
            bedtime[0] = 0;
            return;
        case 4:
            bedtime[1] = 0x15;
            bedtime[0] = 0;
            return;
        default:
            bedtime[1] = 0;
            bedtime[0] = 0;
            return;
    }
}

void *GetDogManager(void) {
    return gDogManager;
}

void ResetDogManager(void) {
    s8 slot;
    s8 trick;
    s8 index;
    struct MapToolEntry *firstEntry;
    struct MapToolEntry *entry;
    s16 entryIndex;
    s32 entryCount;
    Vec3 *pos;
    Vec3 *vec;
    Vec3 *pos2;
    u16 zeroData[1];
    u16 zeroPattern[1];

    gDogFieldControl = NULL;
    gDogManager->mIsAnimLoading = FALSE;
    gDogManager->mAnimLoadDogIndex = -1;
    gDogManager->mAnimLoadSlot = -1;
    for (slot = 0; slot < 3; slot++) {
        gDogManager->mHasSaveData[slot] = FALSE;
        gDogManager->mIsGuestDog[slot] = FALSE;
        gDogManager->mDogLoaders[slot] = NULL;
        gDogManager->mDogs[slot] = NULL;
        gDogManager->mShadows[slot] = NULL;
        ResetDogRecord(&gDogManager->mDogSaveData[slot]);
        for (trick = 0; trick < 0x14; trick++) {
            *zeroData = 0;
            MIi_CpuClear16(*(u16 *) zeroData, &gDogManager->mTrickVoices[slot].mVoices[trick], 0x13c);
            *zeroPattern = 0;
            MIi_CpuClear16(*(u16 *) zeroPattern, gDogManager->mTrickPatterns[slot].mPatterns[trick], 0x40);
        }
    }
    gDogManager->mTanObject = NULL;
    gDogManager->mWanderPoint = NULL;
    for (index = 0; index < 0x40; index++) {
        gDogManager->mObstaclePulls[index] = 0;
    }
    pos = &gDogManager->mTouchPos;
    pos->x = 0;
    pos->y = 0;
    pos->z = 0;
    vec = &gDogManager->mTouchNearPos;
    vec->x = 0;
    vec->y = 0;
    vec->z = 0;
    pos2 = &gDogManager->mTouchFloorPos;
    pos2->x = 0;
    pos2->y = 0;
    pos2->z = 0;
    gDogManager->mTouchStrength = 0;
    gDogManager->mTouchNearEmitter = NULL;
    gDogManager->mTouchFloorEmitter = NULL;
    gDogManager->mOwnDogIndex = -1;
    for (index = 0; index < 3; index++) {
        (&gDogManager->mUpdateFrames3)[index] = 0;
    }
    for (index = 0; index < 3; index++) {
        gDogManager->mQueuePos[index] = -1;
    }
    gDogManager->mQueueCount = -1;
    gDogManager->mFieldControl = NULL;
    gDogManager->mFlatViewDirection.x = 0;
    gDogManager->mFlatViewDirection.y = 0;
    gDogManager->mFlatViewDirection.z = -0x1000;
    if (gIsElapsedTimePending) {
        gDogManager->mFirstActionTimer = 0xb4;
    } else {
        gDogManager->mFirstActionTimer = 0;
    }
    gDogManager->mItemPlayState = 0;
    gDogManager->mItemPlayTimer = 0;
    gDogManager->mFocusDogIndex = -1;
    gDogManager->mReservedFocusDogIndex = -1;
    gDogManager->mBringingDogIndex = -1;
    gDogManager->mBringTimer = 0;
    gDogManager->mIsBringingDogAway = FALSE;
    gDogManager->mClearStreak = 0;
    gDogManager->mObstacleResult = AGILITY_RESULT_NONE;
    gDogManager->mLastObstacleResult = 0;
    gDogManager->mObstacleCount = 0;
    gDogManager->mStartedOrder = 0;
    gDogManager->mStartedKind = 0;
    gDogManager->mIsTrickVoiceEnabled = TRUE;
    gDogManager->mEffectState = DOG_EFFECT_NONE;
    gDogManager->mTrickTimer = 0;
    gDogManager->mTrickDogIndex = -1;
    gDogManager->mTrickListenState = TRICK_LISTEN_STATE_WAIT;
    gDogManager->mTeachableTrickKind = 0;
    gDogManager->mTrickLessonResult = TRICK_LESSON_RESULT_NONE;
    gDogManager->mUnk_22 = 0;
    vec = &gDogManager->mLessonUpperOffset;
    vec->x = 0;
    vec->y = 0;
    vec->z = 0;
    vec = &gDogManager->mLessonLowerOffset;
    vec->x = 0;
    vec->y = 0;
    vec->z = 0;
    for (index = 0; index < 9; index++) {
        gDogManager->mEffectEmitters[index] = NULL;
    }
    gDogManager->mEffectTimer = 0;
    gDogManager->mEffectDogIndex = -1;
    gDogManager->mEffectTrickIndex = -1;
    gDogManager->mShadowModelRes = NULL;
    gDogManager->mShadowModel = NULL;
    gDogManager->mTanModelRes = NULL;
    gDogManager->mTanModel = NULL;
    gDogManager->mPairActionMask = -1;
    gDogManager->mMeetResult = 3;
    if (gFieldSetup->mMode != FIELD_MODE_AGILITY) {
        return;
    }
    firstEntry = GetMapToolEntry(MAP_GROUP_FOCUS_POINT, 0);
    if (firstEntry != NULL) {
        gDogManager->mTouchPos = firstEntry->mPos;
    }
    entryCount = gMapToolData->mEntryGroups[9].mCount;
    for (entryIndex = 0; entryIndex < entryCount; entryIndex++) {
        entry = GetMapToolEntry(MAP_GROUP_OBSTACLES, entryIndex);
        if (entry != NULL && entry->mThirdParam != 0) {
            gDogManager->mObstacleCount = entry->mParam + 1;
        }
    }
}

static inline struct FieldDogSlot *GetSetupDog_inline(u32 dogIndex) {
    return &gFieldSetup->mDogSlots[dogIndex];
}

static inline u8 *GetSetupDogTrickVoice_inline(u32 dogIndex, s32 trickIndex) {
    u8 *voice;
    struct FieldDogSlot *setup;

    voice = NULL;
    setup = GetSetupDog_inline(dogIndex);
    if (setup->mTrickVoices) {
        voice = setup->mTrickVoices[(s16) trickIndex];
    }
    return voice;
}

struct DogManager *CreateDogManager(NNSFndHeapHandle heap) {
    NNSFndHeapHandle loaderHeap;
    s8 i;
    s8 trick;
    u8 *voice;
    u8 *pattern;
    struct FieldDogSlot *setup;

    loaderHeap = heap;
    gDogManager = HeapAlloc(heap, 0x7424);
    gDogManager->mRandomSeed = OS_GetTick();
    ResetDogManager();
    for (i = 0; i < 3; i++) {
        if ((GetSetupDog_inline(i)->mFlags & FIELD_DOG_PRESENT) != 0) {
            gDogManager->mHasSaveData[i] = TRUE;
            gDogManager->mIsGuestDog[i] = (GetSetupDog_inline(i)->mFlags & FIELD_DOG_GUEST) != 0 ? TRUE : FALSE;
            if (gDogManager->mIsGuestDog[i]) {
                if (GetSetupDog_inline(i)->mSaveData) {
                    MIi_CpuCopy16(GetSetupDog_inline(i)->mSaveData, &gDogManager->mDogSaveData[i], 0x85c);
                }
                for (trick = 0; trick < 0x14; trick++) {
                    voice = GetSetupDogTrickVoice_inline(i, trick);
                    setup = GetSetupDog_inline(i);
                    pattern = NULL;
                    if (setup->mTrickPatterns) {
                        pattern = setup->mTrickPatterns[(u32) trick];
                    }
                    if (voice) {
                        MIi_CpuCopy16(voice, &gDogManager->mTrickVoices[i].mVoices[trick], 0x13c);
                    }
                    if (pattern) {
                        MIi_CpuCopy16(pattern, gDogManager->mTrickPatterns[i].mPatterns[trick], 0x40);
                    }
                }
            } else {
                if (gDogManager->mOwnDogIndex == -1) {
                    gDogManager->mOwnDogIndex = i;
                }
                CopyDog(&gDogManager->mDogSaveData[i], i);
                for (trick = 0; trick < 0x14; trick++) {
                    GetDogTrickVoice(&gDogManager->mTrickVoices[i].mVoices[trick], i, trick);
                    GetDogTrickPattern(gDogManager->mTrickPatterns[i].mPatterns[trick], i, trick);
                }
            }
            gDogManager->mDogLoaders[i] = CreateDogLoader(loaderHeap, NULL, 0x9ec, i);
            gDogManager->mDogLoaders[i]->mModelCallback = (s32(*)()) InitOrReleaseDog;
        }
    }
    LoadDogKeepArchive(heap);
    gDogManager->mShadowModel = LoadDogShadowModel(loaderHeap);
    gDogManager->mTanModel = LoadDogTanModel(loaderHeap);
    SetDebugMonitorCallback(5, NopDogManagerCallback);
    return gDogManager;
}

void AddDogModelRes(void *heap) {
    s16 i;
    struct DogLoader *loader;
    struct DogManager *manager;
    struct DogManager *manager2;

    for (i = 0; i < 3; i++) {
        loader = gDogManager->mDogLoaders[i];
        if (loader) {
            AddModelRes(&loader->mModelRes);
        }
    }
    manager = gDogManager;
    manager->mShadowModelRes = FindOrAddModelRes(heap, manager->mShadowModel);
    manager2 = gDogManager;
    manager2->mTanModelRes = FindOrAddModelRes(heap, manager2->mTanModel);
}

void AllocDogVram(void) {
    s16 i;
    struct DogLoader *loader;

    for (i = 0; i < 3; i++) {
        loader = gDogManager->mDogLoaders[i];
        if (loader) {
            AllocDogLoaderVram(loader);
        }
    }
}

void LoadDogModels(struct DogObject *node) {
    s16 i;
    struct DogLoader *loader;
    struct DogSaveData *saveData;
    struct DogLoader *dogLoader;
    s32 j;

    for (i = 0; i < 3; i++) {
        loader = gDogManager->mDogLoaders[i];
        if (loader) {
            AddDogLoaderToView(loader, node);
        }
    }
    for (j = 0; j < 3; j = (s16) (j + 1)) {
        saveData = gDogManager->mHasSaveData[j] ? &gDogManager->mDogSaveData[j] : NULL;
        if (saveData && (dogLoader = gDogManager->mDogLoaders[j]) != NULL) {
            LoadDogArcAndWait(dogLoader, saveData->mBreed, saveData->mVariant);
        }
    }
}

static inline BOOL IsDogUsingItem_inline(struct DogObject *dog) {
    if (GetItemOrNullShort_inline(dog->mTargetId - 3)) {
        return TRUE;
    }
    return dog->mHeldItem ? TRUE : FALSE;
}

static inline void SetItemPlayState_inline(s32 playState, s32 holdCount) {
    gDogManager->mItemPlayState = playState;
    gDogManager->mItemPlayTimer = holdCount;
}

void UpdateItemPlayState(void) {
    struct ItemObject *item;
    struct DogObject *dog;
    s8 i;

    gDogManager->mItemPlayState = 0;
    item = GetItemOrNullShort_inline(gFieldControl->mItemIndex);
    if (item) {
        if ((reg_GX_POWCNT & 0x8000) >> 15) {
            switch (item->mStatus.mState) {
                case ITEM_STATE_HIDDEN:
                case ITEM_STATE_FREE:
                case ITEM_STATE_AWAIT_TOUCH:
                case ITEM_STATE_DRAG:
                default:
                    SetItemPlayState_inline(0, 0);
                    return;
                case ITEM_STATE_DOG_CATCH:
                case ITEM_STATE_DOG_HOLD:
                case ITEM_STATE_DRAG_GRAB:
                case ITEM_STATE_DOGS_GRAB:
                case ITEM_STATE_PEN_GRAB:
                    SetItemPlayState_inline(2, 0);
                    return;
            }
        }
        switch (item->mStatus.mState) {
            case ITEM_STATE_HIDDEN:
                SetItemPlayState_inline(0, 0);
                return;
            case ITEM_STATE_AWAIT_TOUCH:
            case ITEM_STATE_DRAG:
                SetItemPlayState_inline(2, 0x1f4);
                return;
        }
        for (i = 0; i < 3; i++) {
            dog = GetVoiceDog_inline(i);
            if (dog && IsDogUsingItem_inline(dog)) {
                SetItemPlayState_inline(2, 0xc8);
                return;
            }
        }
        if (gDogManager->mItemPlayTimer == 0) {
            return;
        }
        gDogManager->mItemPlayTimer--;
        gDogManager->mItemPlayState = 2;
        return;
    }
    SetItemPlayState_inline(0, 0);
}

static inline BOOL IsDogInLesson_inline(struct DogObject *dog) {
    if (dog->mAction >= DOG_ACTION_LESSON_LISTEN && dog->mAction <= DOG_ACTION_LESSON_LEARNED) {
        return TRUE;
    }
    if (dog->mAction == DOG_ACTION_LEARNED) {
        return TRUE;
    }
    if (dog->mState >= DOG_STATE_WAIT_AFTER_LEARNING && dog->mState <= DOG_STATE_LESSON_OTHER_TRICK_BELLY_UP_RIGHT) {
        return TRUE;
    }
    if (dog->mState >= DOG_STATE_TURNING_LESSON_LEARNED_STAND &&
        dog->mState <= DOG_STATE_TURNING_LESSON_OTHER_TRICK_BELLY_UP_RIGHT) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsDogFreeForEvent_inline(struct DogObject *dog) {
    if (IsDogInLesson_inline(dog)) {
        return FALSE;
    }
    if (dog->mState >= DOG_STATE_BRING_RUN_OUT && dog->mState <= DOG_STATE_BRING_END) {
        return FALSE;
    }
    if (dog->mState >= DOG_STATE_WALK_LEAVE_WAIT_A && dog->mState <= DOG_STATE_WALK_LEAVE_RUN) {
        return FALSE;
    }
    if (dog->mAction == DOG_ACTION_FIND_ITEM) {
        return FALSE;
    }
    if (dog->mAction == DOG_ACTION_WALK_ARRIVE) {
        return FALSE;
    }
    return TRUE;
}

static inline BOOL IsEveryDogInterruptible_inline(void) {
    s8 i;
    struct DogObject *dog;

    for (i = 0; i < 3; i++) {
        dog = GetVoiceDog_inline(i);
        if (dog && !IsDogFreeForEvent_inline(dog)) {
            return FALSE;
        }
    }
    return TRUE;
}

static inline void SetExitDogStat(struct DogObject *dog, s32 stat, s16 value) {
    dog->mSaveDataPending = TRUE;
    if (value < 0) {
        value = 0;
    }
    if (value > 0x2710) {
        value = 0x2710;
    }
    dog->mSaveData->mStats[stat] = value;
}

void SetupDogsForSleep(void) {
    s8 i;
    struct DogObject *dog;

    if (gFieldSetup->mMode == FIELD_MODE_HOME) {
        if (IsEveryDogInterruptible_inline()) {
            for (i = 0; i < 3; i++) {
                dog = GetVoiceDog_inline(i);
                if (dog) {
                    dog->mPromptKind = DOG_PROMPT_SELF;
                    SetExitDogStat(dog, 6, 0x2710);
                    if (IsDogFreeForEvent_inline(dog)) {
                        dog->mActionPending = TRUE;
                        dog->mCounters.mActionDelayTimer = 0;
                        dog->mAction = DOG_ACTION_START_IDLE_TRICK;
                        dog->mActionVariant = 0;
                    }
                }
            }
        }
    }
    gDogManager->mFirstActionTimer = 0;
}

void SetupDogsAfterSleep(void) {
    s8 i;
    struct DogObject *dog;

    if (gFieldSetup->mMode != FIELD_MODE_HOME) {
        return;
    }
    if (GetSleepSeconds() <= 0x1e) {
        return;
    }
    if (!IsEveryDogInterruptible_inline()) {
        return;
    }
    for (i = 0; i < 3; i++) {
        dog = GetVoiceDog_inline(i);
        if (dog) {
            PlaceDogAfterSleep(dog);
        }
    }
    gDogManager->mFirstActionTimer = 0xb4;
}

void UpdateDogFirstActionTimer(void) {
    s8 i;
    struct DogObject *dog;
    s16 delay;
    struct DogManager *manager;

    manager = gDogManager;
    if (manager->mFirstActionTimer == 0) {
        return;
    }
    manager->mFirstActionTimer--;
    if (manager->mFirstActionTimer != 0) {
        return;
    }
    if (!IsEveryDogInterruptible_inline()) {
        return;
    }
    for (i = 0; i < 3; i++) {
        dog = GetVoiceDog_inline(i);
        if (dog && dog->mSaveData->mSettleProgress != DOG_SETTLE_STAGE_NONE &&
            dog->mSaveData->mStats[2] <= gDogStat2Limits[dog->mSaveData->mTraits[1] - 1] + 0x3e8 &&
            IsDogFreeForEvent_inline(dog)) {
            dog->mPromptKind = DOG_PROMPT_SELF;
            dog->mSaveDataPending = TRUE;
            dog->mSaveData->mStats[6] = DOG_STAT_MAX;
            switch (dog->mCurrentKind) {
                default:
                    delay = PickRandomBelow_inline(5);
                    break;
                case 3:
                    delay = PickRandomBelow_inline(5) + 0xa;
                    break;
                case 4:
                    delay = PickRandomBelow_inline(5) + 0x14;
                    break;
            }
            if (IsDogFreeForEvent_inline(dog)) {
                RequestDelayedDogAction(dog, 1, 0, delay);
            }
        }
    }
}

s32 GetBringingDogIndex(void) {
    return gDogManager->mBringingDogIndex;
}

BOOL IsBroughtItemReady(void) {
    struct DogManager *manager;
    BOOL ready;

    manager = gDogManager;
    ready = FALSE;
    if (manager->mBringingDogIndex == -1) {
        return ready;
    }
    if (manager->mBringTimer == 1) {
        ready = TRUE;
    }
    return ready;
}

BOOL IsBringingDogWaiting(void) {
    struct DogManager *manager;
    s32 dogIndex;
    struct DogObject *dog;

    manager = gDogManager;
    dogIndex = manager->mBringingDogIndex;
    dog = dogIndex < 0 || dogIndex >= 3 ? NULL : manager->mDogs[dogIndex];
    if (dog && dog->mState == DOG_STATE_BRING_WAIT) {
        return TRUE;
    }
    return FALSE;
}

BOOL TryStartDogBringing(s32 dogIndex) {
    BOOL canBring;
    struct FieldControl *control;
    struct DogObject *dog;

    if (gDogManager->mBringingDogIndex == -1) {
        canBring = FALSE;
        control = gFieldControl;
        if (control->mState == FIELD_STATE_HOME && control->mStep == FIELD_STEP_MAIN) {
            canBring = TRUE;
        }
        if (canBring) {
            dog = GetVoiceDog_inline(dogIndex);
            if (dog) {
                gDogManager->mBringingDogIndex = dogIndex;
                gDogManager->mBringTimer = 0;
                dog->mState = DOG_STATE_BRING_RUN_OUT;
                dog->mHasTrickCandidate = FALSE;
                dog->mCandidateTrickId = 0;
                dog->mCandidateVariant = 0;
                dog->mCounters.mCandidateTimer = 0;
                dog->mIsTrickCommanded = FALSE;
                dog->mCommandTrickIndex = -1;
                dog->mCounters.mCommandTimer = 0;
                return TRUE;
            }
        }
    }
    return FALSE;
}

BOOL StartBroughtItemTimer(s32 dogIndex) {
    struct DogManager *manager;
    struct DogObject *dog;

    manager = gDogManager;
    if (dogIndex == manager->mBringingDogIndex) {
        dog = GetVoiceDog_inline(dogIndex);
        if (dog) {
            manager->mBringTimer = dog->mSaveData->mCondition2Level * 0xa + 0x12c;
            return TRUE;
        }
    }
    return FALSE;
}

void SetBringingDogReadyIfNone(s32 dogIndex) {
    struct DogManager *manager;

    manager = gDogManager;
    if (manager->mBringingDogIndex == -1) {
        manager->mBringingDogIndex = dogIndex;
        gDogManager->mBringTimer = 1;
    }
}

void SetLoadedDogReadyIfNone(s32 dogIndex) {
    struct DogManager *manager;
    struct DogObject *dog;

    manager = gDogManager;
    if (manager->mBringingDogIndex != -1) {
        return;
    }
    dog = dogIndex < 0 || dogIndex >= 3 ? NULL : manager->mDogs[dogIndex];
    if (!dog) {
        return;
    }
    manager->mBringingDogIndex = dogIndex;
    gDogManager->mBringTimer = 1;
}

static inline BOOL IsBroughtItemReady_inline(void) {
    BOOL ready;

    ready = FALSE;
    if (gDogManager->mBringingDogIndex != -1 && gDogManager->mBringTimer == 1) {
        ready = TRUE;
    }
    return ready;
}

void EndBroughtItemWait(void) {
    struct DogObject *dog;

    if (!IsBroughtItemReady_inline()) {
        return;
    }
    dog = GetVoiceDog_inline(gDogManager->mBringingDogIndex);
    if (!dog) {
        return;
    }
    SetExitDogStat(dog, 0, 0x1388);
    SetExitDogStat(dog, 1, 0);
    SetExitDogStat(dog, 5, 0);
    dog->mActionPending = FALSE;
    dog->mCounters.mActionDelayTimer = 0;
    dog->mAction = DOG_ACTION_BRING_END;
    dog->mActionVariant = 2;
    gDogManager->mBringTimer = 0;
}

void ClearBringingDog(s32 dogIndex) {
    struct DogManager *manager;

    manager = gDogManager;
    if (dogIndex != manager->mBringingDogIndex) {
        return;
    }
    manager->mBringingDogIndex = -1;
    gDogManager->mBringTimer = 0;
}

void FinishDogBringing(void) {
    struct DogManager *manager;
    s32 dogIndex;
    struct DogObject *dog;

    manager = gDogManager;
    dogIndex = manager->mBringingDogIndex;
    if (dogIndex == -1) {
        return;
    }
    dog = dogIndex < 0 || dogIndex >= 3 ? NULL : manager->mDogs[dogIndex];
    if (!dog) {
        return;
    }
    dog->mActionPending = FALSE;
    dog->mCounters.mActionDelayTimer = 0;
    dog->mAction = DOG_ACTION_BRING_END;
    dog->mActionVariant = 3;
    gDogManager->mBringingDogIndex = -1;
    gDogManager->mBringTimer = 0;
}

BOOL IsBringingDogAway(void) {
    return gDogManager->mIsBringingDogAway;
}

char gTanTasteBNsbcaName[] = "Tan_taste_b.nsbca";
struct DogEmitterResIds gDogEmitterResIds = {{0x1f, 0x1c, 0x1d, 0x1e, 0x1b, 0x20, 0x21, 0x22, 0x23}};
u16 gDogStat5Limits[9] = {0x7d0, 0x7d0, 0x1770, 0x1770, 0x1770, 0x7d0, 0x7d0, 0x1770, 0x1770};
struct DogLayerAnim gDogMouthAnims[22] = {
    {615, 20, 1, 0}, {33, 20, 0, 0},  {33, 10, 1, 0}, {0, 10, 1, 0},  {34, 20, 1, 0}, {35, 20, 1, 0},
    {390, 5, 1, 0},  {394, 5, 1, 0},  {395, 5, 1, 0}, {387, 5, 1, 0}, {577, 5, 1, 0}, {37, 10, 1, 0},
    {37, 10, 1, 0},  {482, 5, 1, 0},  {443, 5, 1, 0}, {387, 5, 2, 0}, {376, 5, 1, 0}, {36, 10, 1, 0},
    {37, 10, 1, 0},  {36, 10, -1, 1}, {38, 10, 1, 0}, {39, 10, 1, 0},
};
char gWinkDNsbtpName[] = "wink_d.nsbtp";
u16 gDogStat5HighLimits[9] = {0xbb8, 0xbb8, 0x2328, 0x2328, 0x2328, 0xbb8, 0xbb8, 0x2328, 0x2328};
char gWinkFNsbtpName[] = "wink_f.nsbtp";
s16 gDogLayerAnimSlots[5] = {0, 1, 2, 3, 3};
s16 gDogRecentTargetFrameCounts[5] = {2400, 2000, 1600, 1200, 600};

void UpdateDogManager(void) {
    s16 i;
    s16 j;
    s32 index;
    s32 loadDogIndex;
    struct DogLoader *animLoader;
    struct DogObject *dog;
    struct ItemObject *item;
    struct DogLoader *loader;

    UpdateItemPlayState();
    {
        u16 limits[3] = {3, 0x3c, 0xe10};

        for (j = 0; j < 3; j++) {
            (&gDogManager->mUpdateFrames3)[j]++;
            if ((&gDogManager->mUpdateFrames3)[j] >= limits[j]) {
                (&gDogManager->mUpdateFrames3)[j] = 0;
            }
        }
    }
    UpdateDogFirstActionTimer();
    UpdateDogVoiceAndEffects();
    if (gDogManager->mBringTimer > 1) {
        gDogManager->mBringTimer--;
    }
    gDogManager->mIsBringingDogAway = FALSE;
    index = gDogManager->mBringingDogIndex;
    if (index != -1) {
        dog = GetVoiceDog_inline(index);
        if (dog && (dog->mAbsentFlags & DOG_FLAG_AWAY) != 0) {
            gDogManager->mIsBringingDogAway = TRUE;
        }
    }
    loadDogIndex = gDogManager->mAnimLoadDogIndex;
    if (loadDogIndex != -1) {
        animLoader = gDogManager->mDogLoaders[loadDogIndex];
        if (IsNextDogAnmLoaded(animLoader, gDogManager->mAnimLoadSlot)) {
            SwapDogAnimBuffer(animLoader, gDogManager->mAnimLoadSlot);
            ReleaseDogAnimBuffer(animLoader, gDogManager->mAnimLoadSlot);
            gDogManager->mIsAnimLoading = FALSE;
            gDogManager->mAnimLoadDogIndex = -1;
            gDogManager->mAnimLoadSlot = -1;
        }
    }
    if (gFieldSetup->mMode == FIELD_MODE_AGILITY) {
        UpdateAgilityTouch();
    }
    if (gFieldSetup->mMode == FIELD_MODE_WALK_MEET && IsFirstLeadHeld()) {
        dog = GetVoiceDog_inline(gDogManager->mOwnDogIndex);
        if (dog) {
            dog->mCollisionMask &= ~DOG_COLLIDE_AREAS;
        }
    }
    if (gFieldSetup->mMode == FIELD_MODE_COMPE_END) {
        index = gFieldControl->mItemIndex;
        item = GetItemOrNull_inline2(index);
        if (item) {
            dog = GetVoiceDog_inline(gDogManager->mOwnDogIndex);
            if (dog) {
                dog->mCollisionMask &= ~DOG_COLLIDE_AREAS;
            }
        }
    }
    for (i = 0; i < 3; i++) {
        loader = gDogManager->mDogLoaders[i];
        if (loader) {
            UpdateDogLoader(loader);
        }
    }
}

void UploadAllDogTextures(void) {
    s16 i;
    struct DogLoader *loader;

    for (i = 0; i < 3; i++) {
        loader = gDogManager->mDogLoaders[i];
        if (loader) {
            UploadDogModelTex(loader);
        }
    }
}

s32 GetDogQueuePos(s32 dogIndex) {
    return gDogManager->mQueuePos[dogIndex];
}

s32 AddDogToQueue(s32 dogIndex) {
    struct DogManager *manager;
    struct DogManager *manager2;

    manager = gDogManager;
    if (manager->mQueuePos[dogIndex] == -1) {
        manager->mQueueCount++;
        manager2 = gDogManager;
        manager2->mQueuePos[dogIndex] = manager2->mQueueCount;
    }
    return gDogManager->mQueuePos[dogIndex];
}

void RemoveDogFromQueue(s32 dogIndex) {
    s16 i;

    if (gDogManager->mQueuePos[dogIndex] == -1) {
        return;
    }
    for (i = 0; i < 3; i++) {
        if (gDogManager->mQueuePos[i] > gDogManager->mQueuePos[dogIndex]) {
            gDogManager->mQueuePos[i]--;
        }
    }
    gDogManager->mQueueCount--;
    gDogManager->mQueuePos[dogIndex] = -1;
}

void CreateFieldControlAndWanderPoint(NNSFndHeapHandle heap, struct GroupNode *node) {
    struct FieldControl *control;
    s32 mode;
    struct DogManager *manager;

    control = CreateFieldControl(heap, 0);
    gDogFieldControl = control;
    AddChildNode(node, &control->mNode);
    mode = gFieldSetup->mMode;
    if (mode != FIELD_MODE_HOME && mode != FIELD_MODE_EVENT_DOG && mode != FIELD_MODE_BATH &&
        mode != FIELD_MODE_BRUSHING) {
        return;
    }
    manager = gDogManager;
    manager->mWanderPoint = CreateWanderPoint(heap, node);
    AddChildNode(node, &gDogManager->mWanderPoint->mNode);
}

void CreateDogShadowsAndTan(NNSFndHeapHandle heap, struct GroupNode *node) {
    void *collisionNode;
    struct DogShadow *shadow;
    s16 i;
    struct DogManager *manager;

    collisionNode = CreateObjectNode(heap);
    SetNodeUpdateCallback(collisionNode, UpdateDogCollisions);
    AddChildNode(node, collisionNode);
    for (i = 0; i < 3; i++) {
        shadow = CreateModelObject(heap, 0x8c, gDogManager->mShadowModelRes);
        shadow->mModelObject.mModelFlags |= MODEL_FLAG_SINGLE_SHAPE;
        shadow->mModelObject.mMatId = 0;
        shadow->mModelObject.mShpId = 0;
        SetNodeUpdateCallback(&shadow->mModelObject.mNode, UpdateDogShadow);
        SetModelAlpha(&shadow->mModelObject, 8);
        SetModelPolygonId(&shadow->mModelObject, TakePolygonId(POLYGON_ID_RANGE_DOG_SHADOW));
        shadow->mDogIndex = i;
        gDogManager->mShadows[i] = shadow;
        AddChildNode(node, &gDogManager->mShadows[i]->mModelObject.mNode);
    }
    manager = gDogManager;
    manager->mTanObject = CreateDogTanObject(heap);
    AddChildNode(node, &gDogManager->mTanObject->mModelObject.mNode);
}

void WriteBackDog(s32 dogIndex) {
    struct DogObject *dog;
    s16 i;

    dog = GetVoiceDog_inline(dogIndex);
    if (gDogManager->mIsGuestDog[dogIndex]) {
        return;
    }
    if (!dog) {
        return;
    }
    ApplyFieldExitStats(dog);
    SaveDogReactionLevels(dog);
    if (dog->mSaveDataPending) {
        SetDog(&gDogManager->mDogSaveData[dogIndex], dogIndex);
        dog->mSaveDataPending = FALSE;
    }
    for (i = 0; i < 0x14; i++) {
        if (dog->mEntrySavePending[i]) {
            SetDogTrickVoice(&gDogManager->mTrickVoices[dogIndex].mVoices[i], dogIndex, i);
            SetDogTrickPattern(gDogManager->mTrickPatterns[dogIndex].mPatterns[i], dogIndex, i);
            dog->mEntrySavePending[i] = FALSE;
        }
    }
}

struct DogManager **ReleaseDogManager(void) {
    s8 i;
    struct DogObject *dog;

    for (i = 0; i < 3; i++) {
        dog = GetVoiceDog_inline(i);
        WriteBackDog(i);
        if (dog) {
            ReleaseDog(dog);
        }
    }
    ReleaseDogKeepArchive();
    ResetDogManager();
    if (gFieldSetup->mMode == FIELD_MODE_HOME) {
        gIsElapsedTimePending = FALSE;
    }
    gDogFieldControl = NULL;
    gDogManager = NULL;
    return &gDogManager;
}

struct DogTan *CreateDogTanObject(NNSFndHeapHandle heap) {
    struct DogTan *tan;
    struct DogTan *tanAlias;
    struct DogObject *dog;
    s8 i;
    s32 angle;
    MtxFx43 rotX;
    MtxFx43 rotY;
    MtxFx43 rotZ;

    tan = CreateModelObject(heap, 0x11c, gDogManager->mTanModelRes);
    tanAlias = tan;
    tan->mDogIndex = -1;
    tan->mMouthKind = 0;
    for (i = 0; i < 3; i++) {
        dog = GetVoiceDog_inline(i);
        if (dog) {
            angle = gDogBreedParams[dog->mSaveData->mBreed].mTanAngleX >> 4 << 1;
            MTX_RotX43_(&rotX, FX_SinCosTable_[angle], FX_SinCosTable_[angle + 1]);
            angle = gDogBreedParams[dog->mSaveData->mBreed].mTanAngleY >> 4 << 1;
            MTX_RotY43_(&rotY, FX_SinCosTable_[angle], FX_SinCosTable_[angle + 1]);
            angle = gDogBreedParams[dog->mSaveData->mBreed].mTanAngleZ >> 4 << 1;
            MTX_RotZ43_(&rotZ, FX_SinCosTable_[angle], FX_SinCosTable_[angle + 1]);
            ConcatMtx43(&rotY, &rotX, &tanAlias->mDogRotMtxs[i]);
            ConcatMtx43(&rotZ, &tan->mDogRotMtxs[i], &tanAlias->mDogRotMtxs[i]);
        }
    }
    SetModelDiffuse(&tan->mModelObject, 0x5294);
    SetModelAmbient(&tan->mModelObject, 0);
    SetModelSpecular(&tan->mModelObject, 0);
    SetModelEmission(&tan->mModelObject, 0x4210);
    SetModelLightFlags(&tan->mModelObject, 3);
    CreateModelNsbcaAnims(&tan->mModelObject, heap, 1);
    SetNodeUpdateCallback(&tan->mModelObject.mNode, UpdateDogTan);
    return tan;
}

s32 GetDogStat5HighLimit(struct DogObject *dog) {
    return gDogStat5HighLimits[dog->mCurrentKind];
}

s16 gDogSoundAnimLayers[3] = {2, 0, 0};
char gWinkBNsbtpName[] = "wink_b.nsbtp";
struct DogEventPriorities gDogEventPriorities = {{0, 2, 2, 2, 2, 2}, 2, {2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2, 2,
                                                                         2, 2, 2, 2, 2, 1, 1, 1, 1, 1, 1, 1, 1,
                                                                         1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1}};
u16 gDogRubFrameLimits[5] = {0x258, 0x384, 0x1e0, 0x12c, 0x384};

static inline s32 GetDogCondition2Limit_inline(s32 kind) {
    struct DogCondition2Limits limits = {{0x1388, 0x9c4, 0x1d4c, 0x1388, 0x2710}};

    return limits.mKindLimits[kind];
}

void RefreshDogConditionKind(struct DogObject *dog) {
    struct DogSaveData *saveData;

    if (dog->mCurrentKind >= 5) {
        dog->mSaveDataPending = TRUE;
        dog->mSaveData->mStats[2] = 0;
        if (gFieldSetup->mMode == FIELD_MODE_EVENT_DOG && dog->mSaveData->mSettleProgress == 4) {
            dog->mSaveDataPending = TRUE;
            dog->mSaveData->mStats[5] = 0;
        }
    }
    saveData = dog->mSaveData;
    if (saveData->mStats[2] > gDogStat2Limits[saveData->mTraits[1] - 1]) {
        dog->mConditionKind = DOG_CONDITION_SLEEPY;
        return;
    }
    if (saveData->mStats[0] < gDogStat0Limits[saveData->mTraits[0] - 1]) {
        dog->mConditionKind = DOG_CONDITION_RECOVERING;
        return;
    }
    if (saveData->mStats[6] > gDogStat6Limits[dog->mCurrentKind]) {
        dog->mConditionKind = 3;
        return;
    }
    if (saveData->mStats[5] > gDogStat5Limits[dog->mCurrentKind] ||
        saveData->mCondition2Level >= GetDogCondition2Limit_inline(dog->mKind)) {
        dog->mConditionKind = 2;
        return;
    }
    if (saveData->mStats[1] > gDogStat1Limits[dog->mCurrentKind]) {
        dog->mConditionKind = DOG_CONDITION_HAPPY;
    } else {
        dog->mConditionKind = DOG_CONDITION_NORMAL;
    }
}

s32 GetDogTopDriftStatIndex(struct DogSaveData *saveData) {
    s32 i;
    s32 topIndex;
    s32 topStat;

    topIndex = 0;
    topStat = 0;
    for (i = 0; i < 5; i = (s8) (i + 1)) {
        if (topStat <= saveData->mDriftStats[(s16) i]) {
            topStat = saveData->mDriftStats[(s16) i];
            topIndex = i;
        }
    }
    return topIndex;
}

static inline s32 ComputeMinuteDiff(struct RTCTime *time, struct DogSaveData *save) {
    s32 minutes;

    minutes = save->mBedtimeMinute;
    minutes = time->mMinute - minutes;
    return minutes;
}

BOOL IsDogSleepTime(struct DogObject *dog) {
    struct RTCTime *time;
    struct DogSaveData *saveData;
    s16 hours;
    s16 minutes;
    struct DogKindSleepMinutes spans;

    time = &gClockAndTouch->mTime;
    saveData = dog->mSaveData;
    hours = time->mHour - saveData->mBedtimeHour;
    minutes = ComputeMinuteDiff(time, saveData);
    spans = gDogSleepMinutes;
    if (minutes < 0) {
        minutes += 0x3c;
        hours--;
    }
    if (hours < 0) {
        hours += 0x18;
    }
    return (s16) (hours * 0x3c + minutes) < spans.mKindMinutes[dog->mKind];
}

static inline s16 ClampStatDelta_inline(s64 delta) {
    if (delta < -20000) {
        delta = -20000;
    }
    if (delta > 20000) {
        delta = 20000;
    }
    return delta;
}

static inline s16 ClampDogStat_inline(s16 value) {
    if (value < 0) {
        value = 0;
    }
    if (value > 0x2710) {
        value = 0x2710;
    }
    return value;
}

static inline void SetDogStatClamped_inline(struct DogObject *dog, s32 stat, s16 value) {
    dog->mSaveDataPending = TRUE;
    dog->mSaveData->mStats[(s16) stat] = ClampDogStat_inline(value);
}

static inline s16 GetDogStat_inline(struct DogObject *dog, u32 stat) {
    return dog->mSaveData->mStats[(s16) stat];
}

static inline struct Trick *GetDogTrick_inline(struct DogObject *dog, s32 trickIndex) {
    if (trickIndex < 0 || trickIndex >= 20) {
        return NULL;
    }
    return &dog->mSaveData->mTricks[(s16) trickIndex];
}

static inline void SetDogStatClampedWrapper_inline(struct DogObject *dog, s32 stat, s16 value) {
    SetDogStatClamped_inline(dog, stat, value);
}

static inline s32 AddDogStatAndGetHeadroom_inline(struct DogObject *dog, s32 stat, s64 amount) {
    s16 delta = ClampStatDelta_inline(amount);
    s16 value = GetDogStat_inline(dog, stat);
    s32 headroom = (0x2710 - value) / 8;

    SetDogStatClampedWrapper_inline(dog, stat, value + delta);
    return headroom;
}

static inline void SetDogCondition2LevelClamped_inline(struct DogSaveData *saveData, s16 level) {
    saveData->mCondition2Level = level;
    if (saveData->mCondition2Level < 0) {
        saveData->mCondition2Level = 0;
    } else if (saveData->mCondition2Level > 0x2710) {
        saveData->mCondition2Level = 0x2710;
    }
}

static inline s16 ReduceDogStatToFloor_inline(s16 value, s64 amount) {
    if (amount > 7500) {
        value = 2500;
    } else {
        value -= amount;
    }
    if (value < 2500) {
        value = 2500;
    }
    return value;
}

static inline void AddDogStatClamped_inline(struct DogObject *dog, s32 stat, s64 amount) {
    s16 delta = ClampStatDelta_inline(amount);

    SetDogStatClamped_inline(dog, stat, GetDogStat_inline(dog, stat) + delta);
}

void ApplyElapsedTimeToDog(struct DogObject *dog, s64 elapsedSeconds) {
    s64 elapsedMinutes = elapsedSeconds / 60;
    s64 elapsedHours = elapsedMinutes / 60;
    s32 stat4Headroom;
    s32 stat3Headroom;

    {
        struct RTCTime *time = &gClockAndTouch->mTime;
        struct DogSaveData *saveData = dog->mSaveData;
        s16 hours = time->mHour - saveData->mBedtimeHour;
        s16 minutes = ComputeMinuteDiff(time, saveData);
        struct DogKindSleepMinutes waitLimits = gDogSleepMinutes;

        if (minutes < 0) {
            minutes += 60;
            hours--;
        }
        if (hours < 0) {
            hours += 24;
        }
        if ((s16) (hours * 60 + minutes) < waitLimits.mKindMinutes[dog->mKind]) {
            dog->mSaveDataPending = TRUE;
            dog->mSaveData->mStats[2] = DOG_STAT_MAX;
        }
    }
    AddDogStatClamped_inline(dog, DOG_STAT_CLEANLINESS, -elapsedMinutes);
    stat3Headroom = AddDogStatAndGetHeadroom_inline(dog, DOG_STAT_HUNGER, elapsedMinutes * 8);
    stat4Headroom = AddDogStatAndGetHeadroom_inline(dog, DOG_STAT_THIRST, elapsedMinutes * 8);
    AddDogStatClamped_inline(dog, 6, elapsedSeconds * 4);
    if (stat3Headroom < elapsedMinutes || stat4Headroom < elapsedMinutes) {
        s64 increase;
        s16 newValue;

        if (stat3Headroom < stat4Headroom) {
            increase = (elapsedMinutes - stat3Headroom) * 3;
        } else {
            increase = (elapsedMinutes - stat4Headroom) * 3;
        }
        if (increase < 0) {
            increase = 0;
        }
        if (increase > 20000) {
            increase = 20000;
        }
        dog->mSaveDataPending = TRUE;
        newValue = dog->mSaveData->mCondition2Level + (s16) increase;
        if (newValue < 0) {
            SetDogCondition2LevelClamped_inline(dog->mSaveData, 0);
        } else if (newValue >= 0x2710) {
            SetDogCondition2LevelClamped_inline(dog->mSaveData, 0x2710);
        } else {
            SetDogCondition2LevelClamped_inline(dog->mSaveData, newValue);
        }
    }
    {
        s64 decay = elapsedHours * 6;
        s16 i;

        for (i = 0; i < 6; i++) {
            s16 statValue = GetDogStat_inline(dog, i + 8);

            if (statValue > 2500) {
                SetDogStatClamped_inline(dog, i + 8, ReduceDogStatToFloor_inline(statValue, decay));
            }
        }
        for (i = 0; i < 4; i++) {
            s16 statValue = GetDogStat_inline(dog, i + 14);

            if (statValue > 2500) {
                SetDogStatClamped_inline(dog, i + 14, ReduceDogStatToFloor_inline(statValue, decay));
            }
        }
        for (i = 0; i < 20; i++) {
            struct Trick *trick = GetDogTrick_inline(dog, i);

            if (trick != NULL) {
                s16 trickCount = trick->mCount;

                if (trickCount > 2500) {
                    if (decay > 7500) {
                        trickCount = 2500;
                    } else {
                        trickCount -= decay;
                    }
                    dog->mSaveDataPending = TRUE;
                    if (trickCount < 2500) {
                        trickCount = 2500;
                    }
                    trick->mCount = trickCount;
                }
            }
        }
    }
}

void ResetDogStats(struct DogObject *dog) {
    u8 *pending;

    pending = &dog->mSaveDataPending;
    *pending = 1;
    dog->mSaveData->mStats[0] = DOG_STAT_MAX;
    *pending = 1;
    dog->mSaveData->mStats[2] = 0;
    *pending = 1;
    dog->mSaveData->mStats[1] = DOG_STAT_MAX;
    *pending = 1;
    dog->mSaveData->mStats[5] = 0;
    *pending = 1;
    dog->mSaveData->mStats[6] = 0;
}

static inline void SetDogReactionNearBase_inline(struct DogObject *dog, s32 other, s32 level) {
    s32 base;
    s16 upper;
    s16 lower;

    base = dog->mBaseDogReactionLevels[other];
    upper = base + 0x1388;
    lower = base + 0xffffec78;
    if (level > upper) {
        level = upper;
    }
    if (level < lower) {
        level = lower;
    }
    if (level > 0x2710) {
        level = 0x2710;
    }
    if (level < 0) {
        level = 0;
    }
    dog->mDogReactionLevels[other] = level;
}

static inline s32 GetSetupDogReaction_inline(s32 dogIndex) {
    return gFieldSetup->mDogSlots[(s16) dogIndex].mReactionLevel;
}

s32 SetDogReactionsFromSetup(struct DogObject *dog) {
    s8 i;
    s32 result;

    result = 1;
    for (i = 0; i < 3; i++) {
        switch (GetSetupDogReaction_inline(i)) {
            case 0:
                SetDogReactionNearBase_inline(dog, i, 0);
                result = 0;
                break;
            case 1:
                SetDogReactionNearBase_inline(dog, i, 0x1388);
                break;
            case 2:
                SetDogReactionNearBase_inline(dog, i, 0x2710);
                result = 2;
                break;
        }
    }
    return result;
}

void InitDogMeetStats(struct DogObject *dog) {
    s32 result;
    u8 *pending;

    dog->mStateCounter = 0;
    result = SetDogReactionsFromSetup(dog);
    switch (result) {
        default:
            if (result == 2) {
                dog->mStateCounter++;
            }
            break;
        case 1:
            dog->mStateCounter += 2;
            break;
        case 0:
            dog->mStateCounter += 3;
            break;
    }
    pending = &dog->mSaveDataPending;
    *pending = 1;
    dog->mSaveData->mStats[0] = DOG_STAT_MAX;
    *pending = 1;
    dog->mSaveData->mStats[2] = 0;
    *pending = 1;
    dog->mSaveData->mStats[6] = 0;
    *pending = 1;
    dog->mSaveData->mStats[1] = 0;
    *pending = 1;
    dog->mSaveData->mStats[5] = 0;
}

void PlaceDogAfterSleep(struct DogObject *dog) {
    s64 seconds;
    struct DogManager *manager;
    s32 seed;
    s16 rollX;
    struct DogManager *manager2;
    s32 seed2;
    s16 rollZ;
    s32 condition;

    seconds = GetSleepSeconds();
    ApplyElapsedTimeToDog(dog, seconds);
    manager = gDogManager;
    seed = manager->mRandomSeed * 0x10dcd + 1;
    rollX = (u16) (seed & 0xfff);
    manager->mRandomSeed = seed;
    dog->mPos.x = MUL_FIXED12_ROUNDED(rollX, 0x14000) - 0xa000;
    dog->mPos.y = 0;
    manager2 = gDogManager;
    seed2 = manager2->mRandomSeed * 0x10dcd + 1;
    manager2->mRandomSeed = seed2;
    rollZ = (u16) (seed2 & 0xfff);
    dog->mPos.z = MUL_FIXED12_ROUNDED(rollZ, 0x14000) - 0xa000;
    RefreshDogConditionKind(dog);
    condition = dog->mConditionKind;
    switch (condition) {
        case DOG_CONDITION_NORMAL:
        case DOG_CONDITION_HAPPY:
        case 2:
        case 3:
            dog->mState = DOG_STATE_ROAM;
            return;
        case DOG_CONDITION_RECOVERING:
            dog->mState = dog->mDogIndex + 4;
            return;
        case DOG_CONDITION_SLEEPY:
            dog->mState = (dog->mDogIndex << 1) + 7 + PickRandomBelow_inline(2);
            return;
        default:
            return;
    }
}

void ResetDogBringDelay(struct DogObject *dog) {
    dog->mCounters.mBringDelayTimer = PickRandomBelow_inline(0x1e) + 0x3c;
}

static inline void SetRecordDateTime_inline(struct DogReactionRecord *record) {
    struct ClockAndTouch *clock = gClockAndTouch;
    struct RTCTime *time = &clock->mTime;
    struct RTCDate *date = &clock->mDate;

    record->mTimeStamp[5] = date->mYear;
    record->mTimeStamp[4] = date->mMonth;
    record->mTimeStamp[3] = date->mDay;
    record->mTimeStamp[2] = time->mHour;
    record->mTimeStamp[1] = time->mMinute;
    record->mTimeStamp[0] = time->mSecond;
    record->mTimeStamp[6] = 0;
    record->mTimeStamp[7] = 0;
}

static inline struct DogSaveData *GetDogSaveData_inline(s32 dogIndex) {
    return (s8) gDogManager->mHasSaveData[dogIndex] != FALSE ? &gDogManager->mDogSaveData[(u32) dogIndex] : NULL;
}

static inline s32 AdvanceDogRandomSeed_inline(void) {
    s32 next = gDogManager->mRandomSeed * 0x10dcd + 1;

    gDogManager->mRandomSeed = next;
    return next;
}

static inline u16 PickDogRandomBelow_inline(u32 limit) {
    return (u16) (((u16) AdvanceDogRandomSeed_inline() * limit) >> 16);
}

static inline s32 PickDogStartCoord_inline(void) {
    s16 roll = (u16) (AdvanceDogRandomSeed_inline() & 0xfff);

    return MulFixedRounded_inline(roll, 0x14000) - 0xa000;
}

static inline struct Trick *GetSavedDogTrick_inline(struct DogObject *dog, s32 trickIndex) {
    if (trickIndex < 0 || trickIndex >= 0x14) {
        return NULL;
    }
    return &dog->mSaveData->mTricks[(s16) trickIndex];
}

static inline void PlaceDogAtMapEntry_inline(struct DogObject *dog, s32 group, s32 index) {
    struct MapToolEntry *entry = GetMapToolEntry(group, index);

    if (entry != NULL) {
        dog->mPos = entry->mPos;
        dog->mFrontAxis.x = SIN_OF_ANGLE(entry->mRotY);
        dog->mFrontAxis.y = 0;
        dog->mFrontAxis.z = COS_OF_ANGLE(entry->mRotY);
    }
}

static inline void SetRandomDogPos(struct DogObject *dog) {
    dog->mPos.x = PickDogStartCoord_inline();
    dog->mPos.y = 0;
    dog->mPos.z = PickDogStartCoord_inline();
}

static inline void SetInitDogStat(struct DogObject *dog, s32 i, s32 value) {
    dog->mSaveDataPending = TRUE;
    dog->mSaveData->mStats[i] = value;
}

static inline void ClaimFocusDog(s8 dogIndex) {
    struct DogManager *manager = gDogManager;

    if (manager->mFocusDogIndex == -1) {
        manager->mReservedFocusDogIndex = dogIndex;
        manager->mFocusDogIndex = manager->mReservedFocusDogIndex;
    }
}

static inline void SetDogConditionState(struct DogObject *dog) {
    RefreshDogConditionKind(dog);
    switch (dog->mConditionKind) {
        case DOG_CONDITION_NORMAL:
        case DOG_CONDITION_HAPPY:
        case 2:
        case 3:
            dog->mState = DOG_STATE_ROAM;
            break;
        case DOG_CONDITION_RECOVERING:
            dog->mState = dog->mDogIndex + 4;
            break;
        case DOG_CONDITION_SLEEPY:
            dog->mState = dog->mDogIndex * 2 + 7 + PickDogRandomBelow_inline(2);
            break;
    }
}

static inline void ClaimBringingDog(s8 dogIndex) {
    if (gDogManager->mBringingDogIndex == -1) {
        gDogManager->mBringingDogIndex = dogIndex;
        gDogManager->mBringTimer = 0;
    }
}

static inline void AddDogCondition2LevelClamped_inline(struct DogSaveData *saveData, s32 delta) {
    s16 newValue = saveData->mCondition2Level + delta;

    if (newValue < 0) {
        saveData->mCondition2Level = 0;
        if (saveData->mCondition2Level < 0) {
            saveData->mCondition2Level = 0;
        } else if (saveData->mCondition2Level > 0x2710) {
            saveData->mCondition2Level = 0x2710;
        }
    } else if (newValue >= 0x2710) {
        saveData->mCondition2Level = 0x2710;
        if (saveData->mCondition2Level < 0) {
            saveData->mCondition2Level = 0;
        } else if (saveData->mCondition2Level > 0x2710) {
            saveData->mCondition2Level = 0x2710;
        }
    } else {
        saveData->mCondition2Level = newValue;
        if (saveData->mCondition2Level < 0) {
            saveData->mCondition2Level = 0;
        } else if (saveData->mCondition2Level > 0x2710) {
            saveData->mCondition2Level = 0x2710;
        }
    }
}

static inline s16 GetMinuteDriftStat(struct DogSaveData *save, s32 i) {
    return save->mDriftStats[(s16) i];
}

static inline s8 PickInitDogKind(struct DogSaveData *save) {
    s8 i;
    s8 bestKind = 0;
    s32 bestValue = 0;

    for (i = 0; i < 5; i++) {
        s16 value = GetMinuteDriftStat(save, i);

        if (bestValue <= value) {
            bestValue = value;
            bestKind = i;
        }
    }
    return bestKind;
}

static inline struct FieldDogSlot *GetInitFieldDogSlot(s32 i) {
    return &gFieldSetup->mDogSlots[(s16) i];
}

void InitOrReleaseDog(struct DogLoader *loader, s32 isRelease) {
    s16 trickIndex;
    s16 side;
    s16 i;
    struct DogObject *dog;
    struct NsbcaAnim *jointAnim;
    struct MatAnim *matAnim;
    s32 trickMask;
    s32 scale;
    struct DateTimeStamp oldestTime;

    if (isRelease == 0) {
        dog = loader->mModelObject;
        dog->mSaveData = GetDogSaveData_inline(loader->mDogIndex);
        SetNodeUpdateCallback(&dog->mModelObject.mNode, UpdateDog);
        SetModelNodeCallback(&dog->mModelObject, 2, PoseDogLeftFrontLegBaseJoint);
        SetModelNodeCallback(&dog->mModelObject, 3, PoseDogLeftFrontLegUpperJoint);
        SetModelNodeCallback(&dog->mModelObject, 4, PoseDogLeftFrontLegLowerJoint);
        SetModelNodeCallback(&dog->mModelObject, 5, StoreDogLeftHandPos);
        SetModelNodeCallback(&dog->mModelObject, 6, PoseDogRightFrontLegBaseJoint);
        SetModelNodeCallback(&dog->mModelObject, 7, PoseDogRightFrontLegUpperJoint);
        SetModelNodeCallback(&dog->mModelObject, 8, PoseDogRightFrontLegLowerJoint);
        SetModelNodeCallback(&dog->mModelObject, 9, StoreDogRightHandPos);
        SetModelNodeCallback(&dog->mModelObject, 0xa, PoseDogChestJoint);
        SetModelNodeCallback(&dog->mModelObject, 0xb, PoseDogNeckJoint);
        SetModelNodeCallback(&dog->mModelObject, 0xc, PoseDogHeadJoint);
        switch (gDogBreedParams[dog->mSaveData->mBreed].mEarType) {
            case 0:
                SetModelNodeCallback(&dog->mModelObject, 0xd, PoseDogLeftEarJoint);
                SetModelNodeCallback(&dog->mModelObject, 0xe, PoseDogLeftEarEndJoint);
                SetModelNodeCallback(&dog->mModelObject, 0xf, PoseDogRightEarJoint);
                SetModelNodeCallback(&dog->mModelObject, 0x10, PoseDogRightEarEndJoint);
                break;
            case 1:
            case 2:
            case 3:
                SetModelNodeCallback(&dog->mModelObject, 0xd, PoseDogLeftEarJoint);
                SetModelNodeCallback(&dog->mModelObject, 0xf, PoseDogRightEarJoint);
                break;
        }
        SetModelNodeCallback(&dog->mModelObject, 0x11, StoreDogMouthJointMtx);
        SetModelNodeCallback(&dog->mModelObject, 0x12, PoseDogWaistJoint);
        SetModelNodeCallback(&dog->mModelObject, 0x16, StoreDogLeftFootPos);
        SetModelNodeCallback(&dog->mModelObject, 0x1a, StoreDogRightFootPos);
        switch (gDogBreedParams[dog->mSaveData->mBreed].mTailKind) {
            case 0:
                SetModelNodeCallback(&dog->mModelObject, 0x1b, PoseDogTail1Joint);
                break;
            case 1:
                SetModelNodeCallback(&dog->mModelObject, 0x1b, PoseDogTail1Joint);
                SetModelNodeCallback(&dog->mModelObject, 0x1c, PoseDogTail2Joint);
                break;
            case 2:
                SetModelNodeCallback(&dog->mModelObject, 0x1b, PoseDogTail1Joint);
                SetModelNodeCallback(&dog->mModelObject, 0x1c, PoseDogTail2Joint);
                SetModelNodeCallback(&dog->mModelObject, 0x1d, PoseDogTail3Joint);
                break;
        }
        dog->mModelObject.mModelFlags |= MODEL_FLAG_NODE_DATA_TRANS;
        dog->mModelObject.mModelFlags |= MODEL_FLAG_CAMERA_WITH_BASE;
        SetModelDiffuse(&dog->mModelObject, 0x5294);
        SetModelAmbient(&dog->mModelObject, 0);
        SetModelSpecular(&dog->mModelObject, 0);
        SetModelEmission(&dog->mModelObject, 0x4210);
        SetModelLightFlags(&dog->mModelObject, 3);
        scale = dog->mSaveData->mScale;
        dog->mModelObject.mScale.x = scale;
        dog->mModelObject.mScale.y = scale;
        dog->mModelObject.mScale.z = scale;
        dog->mDogIndex = loader->mDogIndex;
        dog->mLoadedBreed = loader->mBreed & 0xff;
        dog->mItemGripFlags = DOG_GRIP_NONE;
        dog->mCursorKind = DOG_CURSOR_NONE;
        dog->mSleepEventCount = 0;
        dog->mStateLookMode = DOG_LOOK_AHEAD;
        for (i = 0; i < 4; i++) {
            dog->mNextAnimIds[i] = DOG_ANIM_ID_UNSET;
            dog->mLoadingAnimIds[i] = DOG_ANIM_ID_UNSET;
            dog->mAnimIds[i] = DOG_ANIM_ID_UNSET;
            dog->mLoadingAnimDataIds[i] = 0;
            dog->mAnimDataIds[i] = 0;
            dog->mLoadingVariantOffsets[i] = 0;
            dog->mAnimVariantOffsets[i] = 0;
            dog->mAnimLoopModes[i] = 0;
            dog->mAnimSpeeds[i] = 0;
            dog->mAnimLoadStates[i] = DOG_ANIM_LOAD_IDLE;
            dog->mAnimAcquired[i] = FALSE;
            dog->mAnimResources[i] = NULL;
        }
        dog->mAnimFrameIndex = 0;
        dog->mMouthAnimFrameIndex = 0;
        dog->mBaseAnimId = DOG_ANIM_WAIT_A;
        dog->mPendingMouthAnimId = DOG_MOUTH_ANIM_NONE;
        dog->mIsMouthAnimPending = FALSE;
        if (dog->mLookMode != DOG_LOOK_AHEAD && (u32) ((s8) (dog->mConditionKind - 4) & 0xff) <= 1) {
            dog->mLookMode = DOG_LOOK_AHEAD_SLOW;
        } else {
            dog->mLookMode = DOG_LOOK_AHEAD;
        }
        dog->mLookTurnState = DOG_LOOK_TURN_FRONT;
        dog->mLookSide = 0;
        dog->mSwingKind = DOG_SWING_NONE;
        dog->mTailMode = FALSE;
        dog->mTailPoseIndex = 0;
        dog->mPrevTailPoseIndex = 0;
        dog->mIsYawSet = FALSE;
        dog->mWinkKind = DOG_WINK_A;
        dog->mMouthKind = DOG_MOUTH_NONE;
        dog->mOrientMode = DOG_ORIENT_UPRIGHT;
        dog->mPrevOrientMode = DOG_ORIENT_UPRIGHT;
        dog->mWalkStopKind = 0;
        dog->mAction = DOG_ACTION_NONE;
        dog->mActionVariant = 0;
        dog->mIsTrickCommanded = FALSE;
        dog->mCommandTrickIndex = -1;
        dog->mHasTrickCandidate = FALSE;
        dog->mCandidateTrickId = 0;
        dog->mLessonTrickId = 0;
        dog->mCandidateVariant = 0;
        dog->mLessonVariant = 0;
        dog->mLessonTrickIndex = -1;
        dog->mPendingEventKind = DOG_EVENT_NONE;
        dog->mSignal = DOG_SIGNAL_NONE;
        dog->mNextSignal = DOG_SIGNAL_NONE;
        dog->mTapCount = 0;
        dog->mHeldItem = NULL;
        dog->mHeadTwistAngle = 0;
        dog->mStateFrames = 0;
        dog->mAgeFrames = 0;
        dog->mCounters.mMainAnimFrames = 0;
        dog->mCounters.mPointSeconds = 0;
        dog->mCounters.mAfterCondition5Timer = 0;
        dog->mCounters.mCondition5Frames = 0;
        dog->mCounters.mCondition4Frames = 0;
        dog->mCounters.mEmitter51Timer = 0;
        dog->mIsFirstAnimPending = TRUE;
        dog->mCounters.mBringDelayTimer = PickDogRandomBelow_inline(0x1e) + 0x3c;
        dog->mCounters.mNoWinkFrames = 0;
        dog->mCounters.mEmitter110Timer = 0;
        dog->mCounters.mActionDelayTimer = 0;
        dog->mCounters.mStatDecayMinutes = 0;
        dog->mCounters.mCandidateTimer = 0;
        dog->mCounters.mCommandTimer = 0;
        dog->mCounters.mNoTouchFrames = 0;
        dog->mCounters.mOffPointFrames = 0;
        dog->mCounters.mTouchMoveLevel = 0;
        dog->mUnk_120 = 0;
        dog->mTailBaseHeight = 0;
        dog->mSavedTailBaseHeight = 0;
        if (gDogBreedParams[dog->mSaveData->mBreed].mBodyType == 0) {
            dog->mHeightOffset = 0;
        } else {
            dog->mHeightOffset = -0x570;
        }
        dog->mHeightOutBlend = 0x1000;
        dog->mHeightInBlend = 0x1000;
        dog->mPrevMainAnimId = DOG_ANIM_ID_UNSET;
        dog->mHeightBlendPerFrame = 0;
        SetVec3_inline(&dog->mSideAxis, dog->mModelObject.mModelMtx.mRows[0].x, dog->mModelObject.mModelMtx.mRows[0].y,
                       dog->mModelObject.mModelMtx.mRows[0].z);
        SetVec3_inline(&dog->mUpAxis, dog->mModelObject.mModelMtx.mRows[1].x, dog->mModelObject.mModelMtx.mRows[1].y,
                       dog->mModelObject.mModelMtx.mRows[1].z);
        SetVec3_inline(&dog->mFrontAxis, dog->mModelObject.mModelMtx.mRows[2].x, dog->mModelObject.mModelMtx.mRows[2].y,
                       dog->mModelObject.mModelMtx.mRows[2].z);
        scale = dog->mSaveData->mScale;
        MTX_Scale43_(&dog->mScaleMtx, scale, scale, scale);
        ConcatMtx43(&dog->mModelObject.mModelMtx, &dog->mScaleMtx, &dog->mWorldMtx);
        SetVec3_inline(&dog->mWorldMtx.mRows[3], dog->mModelObject.mPos.x, dog->mModelObject.mPos.y,
                       dog->mModelObject.mPos.z);
        TransposeMtx43AndClearTrans(&dog->mModelObject.mModelMtx, &dog->mInverseModelMtx);
        SetVec3_inline(&dog->mInverseModelMtx.mRows[3], -dog->mModelObject.mPos.x, -dog->mModelObject.mPos.y,
                       -dog->mModelObject.mPos.z);
        dog->mMoveState = 1;
        dog->mTurnKind = DOG_TURN_NONE;
        dog->mSpeed = 0;
        dog->mTurnSpeed = 0;
        dog->mTurnFactor = 0;
        dog->mTurnAnimOffset = 0;
        dog->mIsDecayForced = FALSE;
        dog->mDecayFactor = 0;
        dog->mCurrentSpeed = 0;
        dog->mCurrentTurnSpeed = 0;
        dog->mCurrentDecayFactor = 0;
        dog->mGravity = -0x148;
        dog->mVelocity.x = 0;
        dog->mVelocity.y = 0;
        dog->mVelocity.z = 0;
        dog->mMoveTargetPos.x = 0;
        dog->mMoveTargetPos.y = 0;
        dog->mMoveTargetPos.z = 0;
        dog->mFaceTargetPos.x = 0;
        dog->mFaceTargetPos.y = 0;
        dog->mFaceTargetPos.z = 0;
        dog->mWaistTailOffsetPos[1].x = 0;
        dog->mWaistTailOffsetPos[1].y = 0;
        dog->mWaistTailOffsetPos[1].z = 0;
        dog->mPos.x = 0;
        dog->mPos.y = 0;
        dog->mPos.z = 0;
        dog->mPrevPos.x = 0;
        dog->mPrevPos.y = 0;
        dog->mPrevPos.z = 0;
        dog->mPosChange.x = 0;
        dog->mPosChange.y = 0;
        dog->mPosChange.z = 0;
        dog->mSoundPos.x = 0;
        dog->mSoundPos.y = 0;
        dog->mSoundPos.z = 0;
        dog->mCollisionPos.x = 0;
        dog->mCollisionPos.y = 0;
        dog->mCollisionPos.z = 0;
        dog->mChestPos.x = 0;
        dog->mChestPos.y = 0;
        dog->mChestPos.z = 0;
        dog->mNeckPos.x = 0;
        dog->mNeckPos.y = 0;
        dog->mNeckPos.z = 0;
        dog->mHeadPos.x = 0;
        dog->mHeadPos.y = 0;
        dog->mHeadPos.z = 0;
        dog->mMouthPos.x = 0;
        dog->mMouthPos.y = 0;
        dog->mMouthPos.z = 0;
        dog->mWaistPos.x = 0;
        dog->mWaistPos.y = 0;
        dog->mWaistPos.z = 0;
        dog->mWaistTailOffsetPos[0].x = 0;
        dog->mWaistTailOffsetPos[0].y = 0;
        dog->mWaistTailOffsetPos[0].z = 0;
        dog->mTailTipPos.x = 0;
        dog->mTailTipPos.y = 0;
        dog->mTailTipPos.z = 0;
        dog->mHeadFrontPos.x = 0;
        dog->mHeadFrontPos.y = 0;
        dog->mHeadFrontPos.z = 0;
        dog->mHeadTopPos.x = 0;
        dog->mHeadTopPos.y = 0;
        dog->mHeadTopPos.z = 0;
        dog->mChestOffsetPos.x = 0;
        dog->mChestOffsetPos.y = 0;
        dog->mChestOffsetPos.z = 0;
        dog->mEventVector.x = 0;
        dog->mEventVector.y = 0;
        dog->mEventVector.z = 0;
        dog->mOrientTarget.x = 0;
        dog->mOrientTarget.y = 0;
        dog->mOrientTarget.z = 0;
        dog->mChestLookPos.x = 0;
        dog->mChestLookPos.y = 0;
        dog->mChestLookPos.z = 0;
        dog->mNeckLookPos.x = 0;
        dog->mNeckLookPos.y = 0;
        dog->mNeckLookPos.z = 0;
        dog->mLookTargetPos.x = 0;
        dog->mLookTargetPos.y = 0;
        dog->mLookTargetPos.z = 0;
        dog->mLookLimitAxis.x = 0;
        dog->mLookLimitAxis.y = 0;
        dog->mLookLimitAxis.z = 0;
        dog->mLookRestLimitAxis.x = 0;
        dog->mLookRestLimitAxis.y = 0;
        dog->mLookRestLimitAxis.z = 0;
        dog->mLookTurnLimitAxis.x = 0;
        dog->mLookTurnLimitAxis.y = 0;
        dog->mLookTurnLimitAxis.z = 0;
        dog->mAimLimitAxis.x = 0;
        dog->mAimLimitAxis.y = 0;
        dog->mAimLimitAxis.z = 0;
        dog->mAimSideAxis.x = 0;
        dog->mAimSideAxis.y = 0;
        dog->mAimSideAxis.z = 0;
        dog->mLookBlend = 0;
        dog->mTwistBlend = 0;
        dog->mSwingBlend = 0x1000;
        dog->mTailBlend = 0x1000;
        dog->mOrientBlend = 0x1000;
        dog->mConditionKind = DOG_CONDITION_NORMAL;
        dog->mStateConditionKind = DOG_CONDITION_NORMAL;
        dog->mCurrentKind = 0;
        dog->mKind = 0;
        dog->mPartnerDogIndex = -1;
        dog->mOtherDogIndex = -1;
        dog->mSaveDataPending = FALSE;
        for (i = 0; i < 0x14; i++) {
            dog->mEntrySavePending[i] = FALSE;
        }
        dog->mReturnState = 0xf;
        dog->mTargetId = DOG_TARGET_NONE;
        for (i = 0; i < 2; i++) {
            dog->mRecentTargetIds[i] = -1;
            dog->mRecentTargetTimers[i] = 0;
        }
        dog->mDistanceBias = 0;
        dog->mOnceFlags = DOG_ONCE_NONE;
        dog->mIsSubAnim3Held = FALSE;
        dog->mSubAnim3Requested = FALSE;
        dog->mAbsentFlags = DOG_FLAG_NONE;
        MTX_Identity43_(&dog->mChestJointMtx);
        MTX_Identity43_(&dog->mNeckJointMtx);
        MTX_Identity43_(&dog->mHeadJointMtx);
        MTX_Identity43_(&dog->mMouthJointMtx);
        MTX_Identity43_(&dog->mWaistJointMtx);
        for (side = 0; side < 2; side++) {
            dog->mEarDragModes[side] = 0;
            dog->mAimModes[side] = DOG_AIM_NONE;
            dog->mEarDragBlends[side] = 0x1000;
            dog->mAimBlends[side] = 0x1000;
            dog->mAimFirstBlends[side] = 0x1000;
            dog->mTouchPoints[side].x = 0;
            dog->mTouchPoints[side].y = 0;
            dog->mTouchPoints[side].z = 0;
            dog->mHandPos[side].x = 0;
            dog->mHandPos[side].y = 0;
            dog->mHandPos[side].z = 0;
            dog->mFootPos[side].x = 0;
            dog->mFootPos[side].y = 0;
            dog->mFootPos[side].z = 0;
            dog->mEarDragPoints[side].x = 0;
            dog->mEarDragPoints[side].y = 0;
            dog->mEarDragPoints[side].z = 0;
            dog->mAimPoints[side].x = 0;
            dog->mAimPoints[side].y = 0;
            dog->mAimPoints[side].z = 0;
            dog->mEarDragBendPoints[side].x = 0;
            dog->mEarDragBendPoints[side].y = 0;
            dog->mEarDragBendPoints[side].z = 0;
            dog->mAimBendPoints[side].x = 0;
            dog->mAimBendPoints[side].y = 0;
            dog->mAimBendPoints[side].z = 0;
            MTX_Identity43_(&dog->mAimJointMtxs[side]);
            MTX_Identity43_(&dog->mEarJointMtxs[side]);
            MTX_Identity43_(&dog->mEarEndJointMtxs[side]);
            MTX_Identity43_(&dog->mAimMidJointMtxs[side]);
            MTX_Identity43_(&dog->mAimEndJointMtxs[side]);
        }
        dog->mSwingAngle = 0;
        for (i = 0; i < 3; i++) {
            dog->mTailAngles[i] = 0;
        }
        dog->mTailAimPoint.x = 0;
        dog->mTailAimPoint.y = 0;
        dog->mTailAimPoint.z = 0;
        dog->mTailBendPoint.x = 0;
        dog->mTailBendPoint.y = 0;
        dog->mTailBendPoint.z = 0;
        MTX_Identity43_(&dog->mTail1JointMtx);
        MTX_Identity43_(&dog->mTail2JointMtx);
        dog->mYawAngle = 0;
        dog->mPointsCopy = dog->mSaveData->mPoints;
        dog->mActionPending = FALSE;
        dog->mFloorHeight = 0;
        dog->mCollisionMask = DOG_COLLIDE_BOUNDARY;
        dog->mCollisionFlags = DOG_COLLISION_NONE;
        dog->mPushPriority = 1;
        dog->mPushOffset.x = 0;
        dog->mPushOffset.y = 0;
        dog->mPushOffset.z = 0;
        for (i = 0; i < 8; i++) {
            (&dog->mStep)[i] = 0;
        }
        dog->mEventValue = 0;
        dog->mStateCounter = 0;
        dog->mStateCounter2 = 0;
        dog->mTrickHeldFrames = 0;
        dog->mTouchMoveFrames = 0;
        dog->mTouchStillLongFrames = 0;
        dog->mTouchStillFrames = 0;
        dog->mPromptKind = DOG_PROMPT_NONE;
        ResetDogEmitterSlots(dog);
        RefreshTrickVoiceMasks(dog);
        for (i = 0; i < 3; i++) {
            dog->mDogReactionLevels[i] = 0x1388;
            dog->mBaseDogReactionLevels[i] = 0x1388;
            if (i != dog->mDogIndex) {
                s16 record;
                s16 oldestIndex;
                BOOL found;
                struct DogSaveData *otherSave;
                struct DogOwnerTag *otherTag;

                found = FALSE;
                otherSave = GetDogSaveData_inline(i);
                if (GetDogSaveData_inline(i) != NULL) {
                    otherTag = &otherSave->mOwnerTag;
                    ClearDateTime(&oldestTime);
                    for (record = 0; record < 0x10; record++) {
                        struct DogReactionRecord *entry = &dog->mSaveData->mReactionRecords[record];

                        if (entry != NULL) {
                            if (entry->mOwnerTag.mProfileId.mFirstWord == otherTag->mProfileId.mFirstWord &&
                                entry->mOwnerTag.mProfileId.mSecondWord == otherTag->mProfileId.mSecondWord &&
                                entry->mOwnerTag.mSerial == otherTag->mSerial &&
                                entry->mOwnerTag.mRandomTag == otherTag->mRandomTag) {
                                SetRecordDateTime_inline(entry);
                                dog->mDogReactionLevels[i] = entry->mReactionLevel;
                                dog->mBaseDogReactionLevels[i] = entry->mBaseReactionLevel;
                                found = TRUE;
                            }
                            if ((oldestTime.mLowWord == 0 && oldestTime.mHighWord == 0) ||
                                IsDateTimeBefore(&entry->mStampValue, &oldestTime)) {
                                oldestIndex = record;
                                oldestTime = entry->mStampValue;
                            }
                        }
                    }
                    if (!found) {
                        struct DogReactionRecord *oldEntry = &dog->mSaveData->mReactionRecords[oldestIndex];

                        if (oldEntry != NULL) {
                            vu16 z = 0;

                            MIi_CpuClear16(z, oldEntry, sizeof(*oldEntry));
                            oldEntry->mOwnerTag = *otherTag;
                            dog->mBaseDogReactionLevels[i] = PickDogRandomBelow_inline(0x2710);
                            dog->mDogReactionLevels[i] = dog->mBaseDogReactionLevels[i];
                            oldEntry->mBaseReactionLevel = dog->mDogReactionLevels[i];
                            oldEntry->mReactionLevel = oldEntry->mBaseReactionLevel;
                            SetRecordDateTime_inline(oldEntry);
                        }
                    }
                }
            }
        }
        switch (gFieldSetup->mMode) {
            default:
                SetRandomDogPos(dog);
                dog->mState = DOG_STATE_ROAM;
                break;
            case FIELD_MODE_EVENT_DOG:
                SetInitDogStat(dog, 0, 0x2710);
                SetInitDogStat(dog, 6, 0);
                SetInitDogStat(dog, 2, 0);
                SetInitDogStat(dog, 1, 0);
                SetInitDogStat(dog, 5, 0);
                switch (dog->mSaveData->mSettleProgress) {
                    case 2:
                        SetRandomDogPos(dog);
                        dog->mState = DOG_STATE_ROAM_WALK_ONLY;
                        break;
                    case 4: {
                        Vec3 cameraDir;
                        s32 angle;
                        s32 radius;

                        GetFieldCameraPos(&cameraDir);
                        angle = FX_Atan2Idx(cameraDir.x, cameraDir.z) >> 4;
                        radius = gField->mRadius - 0x2008;
                        dog->mPos.x = MulFixedRounded_inline(radius, FX_SinCosTable_[angle * 2]);
                        dog->mPos.y = 0;
                        dog->mPos.z = MulFixedRounded_inline(radius, FX_SinCosTable_[angle * 2 + 1]);
                        dog->mTargetId = DOG_TARGET_CAMERA;
                        AddFrontDog(gDogFieldControl, dog->mDogIndex);
                        ClaimFocusDog(dog->mDogIndex);
                        dog->mState = DOG_STATE_UNTOUCHED_STAND;
                        break;
                    }
                }
                break;
            case FIELD_MODE_HOME:
                if (dog->mSaveData->mSettleProgress == DOG_SETTLE_STAGE_NONE) {
                    dog->mState = DOG_STATE_ROAM_WALK_B;
                } else if (gIsElapsedTimePending) {
                    ApplyElapsedTimeToDog(dog, MeasureSecondsSinceOwnerStamp());
                    SetRandomDogPos(dog);
                    SetDogConditionState(dog);
                } else if (GetInitFieldDogSlot(dog->mDogIndex)->mFlags & FIELD_DOG_LAST_ACTIVITY) {
                    ClaimBringingDog(dog->mDogIndex);
                    dog->mState = DOG_STATE_BRING_RUN_IN;
                    if (gFieldSetup->mStat7 >= 0x2329) {
                        dog->mCounters.mEmitter110Timer = 0x13;
                    }
                } else {
                    SetRandomDogPos(dog);
                    SetDogConditionState(dog);
                }
                break;
            case FIELD_MODE_AGILITY:
                ResetDogStats(dog);
                PlaceDogAtMapEntry_inline(dog, 0, 0);
                dog->mState = DOG_STATE_AGILITY_READY;
                dog->mPartnerDogIndex = 0;
                dog->mCollisionMask |= DOG_COLLIDE_BOXES_SPHERES;
                ShowAgilityCameraCloseView(dog->mPartnerDogIndex);
                break;
            case FIELD_MODE_DISC_DOG_COMPE:
                ResetDogStats(dog);
                PlaceDogAtMapEntry_inline(dog, 0, 0);
                dog->mTargetId = DOG_TARGET_CAMERA;
                dog->mState = DOG_STATE_IDLE_SMELL_TOUCH;
                break;
            case FIELD_MODE_DOG_SHOW:
                ResetDogStats(dog);
                PlaceDogAtMapEntry_inline(dog, 0, 0);
                dog->mTargetId = DOG_TARGET_CAMERA;
                ClaimFocusDog(dog->mDogIndex);
                dog->mState = DOG_STATE_IDLE_SMELL_TOUCH;
                break;
            case FIELD_MODE_COMPE_END:
                ResetDogStats(dog);
                PlaceDogAtMapEntry_inline(dog, 0, 0);
                dog->mState = DOG_STATE_WAIT_A;
                dog->mCollisionMask |= DOG_COLLIDE_AREAS;
                break;
            case FIELD_MODE_BATH:
                PlaceDogAtMapEntry_inline(dog, 0, 0);
                dog->mTargetId = DOG_TARGET_CAMERA;
                dog->mState = DOG_STATE_BATH_WAIT_A;
                break;
            case FIELD_MODE_BRUSHING:
                PlaceDogAtMapEntry_inline(dog, 0, 0);
                dog->mTargetId = DOG_TARGET_CAMERA;
                dog->mState = DOG_STATE_BRUSH_SIT_A;
                break;
            case FIELD_MODE_WALK:
                dog->mPos.x = 0xa000;
                dog->mPos.y = 0;
                dog->mPos.z = 0xa000;
                dog->mState = DOG_STATE_WALK_START;
                dog->mMoveTargetPos.x = 0xa000;
                dog->mMoveTargetPos.y = 0x2000;
                dog->mMoveTargetPos.z = -0x1000;
                dog->mSaveDataPending = TRUE;
                AddDogCondition2LevelClamped_inline(dog->mSaveData, -0xbb8);
                dog->mStateCounter = 0;
                break;
            case FIELD_MODE_WALK_MEET:
                dog->mCollisionMask |= DOG_COLLIDE_BOXES_AREAS_SPHERES;
                if (gDogManager->mIsGuestDog[dog->mDogIndex]) {
                    PlaceDogAtMapEntry_inline(dog, 0, 1);
                } else {
                    PlaceDogAtMapEntry_inline(dog, 0, 0);
                }
                InitDogMeetStats(dog);
                dog->mState = DOG_STATE_MEET_CALL;
                break;
            case FIELD_MODE_WALK_PARK:
                ResetDogStats(dog);
                SetDogReactionsFromSetup(dog);
                SetRandomDogPos(dog);
                dog->mState = DOG_STATE_ROAM;
                break;
            case FIELD_MODE_NET_CONNECT:
                PlaceDogAtMapEntry_inline(dog, 0, 0);
                dog->mState = DOG_STATE_WALK_ROAD_RUN_B;
                dog->mMoveTargetPos.x = 0xa000;
                dog->mMoveTargetPos.y = 0x2000;
                dog->mMoveTargetPos.z = -0x1000;
                SetInitDogStat(dog, 2, 0);
                SetInitDogStat(dog, 6, 0);
                dog->mStateCounter = 0;
                break;
            case FIELD_MODE_NET_PLAY:
                if (gDogManager->mIsGuestDog[dog->mDogIndex]) {
                    dog->mState = DOG_STATE_BRING_RUN_IN;
                } else {
                    PlaceDogAtMapEntry_inline(dog, 0, 0);
                    dog->mState = DOG_STATE_ROAM;
                }
                break;
            case FIELD_MODE_DOG_HOTEL:
                dog->mPos.x = 0;
                dog->mPos.y = 0;
                dog->mPos.z = 0;
                dog->mState = DOG_STATE_HOTEL_SELECT;
                break;
            case 0x8004:
                SetRandomDogPos(dog);
                dog->mState = DOG_STATE_WAIT_A;
                break;
        }
        gDogStateEnterFuncs[dog->mState](dog);
        dog->mPrevState = dog->mState;
        dog->mEnteredState = dog->mPrevState;
        dog->mBaseAnimId = dog->mNextAnimIds[0];
        dog->mStateLookMode = dog->mLookMode;
        dog->mStateConditionKind = dog->mConditionKind;
        dog->mLookBlend = gDogLookModeBlends[dog->mLookMode].mLookBlendGoal;
        dog->mTwistBlend = gDogLookModeBlends[dog->mLookMode].mTwistBlendGoal;
        CreateModelNsbcaAnims(&dog->mModelObject, loader->mHeap, 5);
        EnableModelJointBlend(&dog->mModelObject, loader->mHeap);
        dog->mAnimResources[0] = GetNextDogAnm(loader, 0);
        jointAnim = dog->mModelObject.mNsbcaAnims;
        SetNsbcaAnim(jointAnim, dog->mAnimResources[0]);
        SwapDogAnimBuffer(loader, 0);
        dog->mAnimAcquired[0] = TRUE;
        jointAnim->mFrameState.mPlayMode = 0;
        for (i = 1; i < 5; i++) {
            struct NsbcaAnim *anim = &dog->mModelObject.mNsbcaAnims[i];

            SetModelNodeAnim(&dog->mModelObject, i, gDogAnimNodeIds[i]);
            SetNsbcaAnim(anim, dog->mAnimResources[0]);
            anim->mFrameState.mFrameIndex = 0;
            anim->mFrameState.mSpeed = 0x1000;
            anim->mFrameState.mPlayMode = 0;
        }
        CreateModelNsbtpAnims(&dog->mModelObject, loader->mHeap, 1);
        matAnim = dog->mModelObject.mNsbtpAnims;
        SetMatAnim(matAnim, FindDogKeepEntry(gDogWinkNsbtpNames[0]));
        matAnim->mPlayMode.mPlayMode = 2;
        matAnim->mPlayMode.mSpeed = 0x1000;
        RefreshDogConditionKind(dog);
        dog->mKind = PickInitDogKind(dog->mSaveData);
        dog->mCurrentKind = dog->mKind;
        switch (dog->mSaveData->mSettleProgress) {
            case DOG_SETTLE_STAGE_NONE:
            case 1:
            case 2:
                if (dog->mKind != 3 && dog->mKind != 4) {
                    dog->mCurrentKind = 5;
                } else {
                    dog->mCurrentKind = 7;
                }
                break;
            case 3:
            case 4:
                if (dog->mKind != 3 && dog->mKind != 4) {
                    dog->mCurrentKind = 6;
                } else {
                    dog->mCurrentKind = 8;
                }
                break;
        }
        InitDogSound(&dog->mSound, dog->mDogIndex, dog->mSaveData);
        for (i = 0; i < 3; i++) {
            SetDogSoundAnim(&dog->mSound, i, 0, 0);
        }
        gDogManager->mDogs[loader->mDogIndex] = dog;
        if (gFieldSetup->mMode != FIELD_MODE_BATH && gFieldSetup->mMode != FIELD_MODE_BRUSHING &&
            dog->mSaveData->mWornItemId != -1) {
            RequestWornAccessory(loader->mDogIndex, dog->mSaveData->mWornItemId);
        }
        trickMask = AttachVoicePatterns(loader->mDogIndex, gDogManager->mTrickVoices[dog->mDogIndex].mVoices);
        for (trickIndex = 0; trickIndex < 0x14; trickIndex++) {
            struct Trick *trick = GetSavedDogTrick_inline(dog, trickIndex);

            if (trick != NULL && trick->mId != DOG_TRICK_NONE && (trickMask & (1 << trickIndex)) != 0) {
                ClearDogTrickRecord(dog, trick);
            }
        }
    } else if (isRelease == 1) {
        if (loader->mModelObject != NULL) {
            ReleaseDog(loader->mModelObject);
        }
    }
}

void ApplyCompeExitStats(struct DogObject *dog) {
    SetExitDogStat(dog, 0, 0x1388);
    SetExitDogStat(dog, 2, 0x7d0);
    SetExitDogStat(dog, 3, dog->mSaveData->mStats[3] + 0xc8);
    SetExitDogStat(dog, 4, dog->mSaveData->mStats[4] + 0xc8);
    SetExitDogStat(dog, 1, 0x2710);
    SetExitDogStat(dog, 5, 0);
    SetExitDogStat(dog, 6, 0);
    SetExitDogStat(dog, 7, dog->mSaveData->mStats[7] - 0x1f4);
}

void ApplyFieldExitStats(struct DogObject *dog) {
    switch (gFieldSetup->mMode) {
        case FIELD_MODE_AGILITY:
            if (gFieldWork->mCompeClass == CONTEST_CLASS_NONE) {
                SetExitDogStat(dog, 1, 0);
                SetExitDogStat(dog, 5, 0);
            } else {
                ApplyCompeExitStats(dog);
            }
            break;
        case FIELD_MODE_DISC_DOG_COMPE:
            ApplyCompeExitStats(dog);
            break;
        case FIELD_MODE_DOG_SHOW:
            SetExitDogStat(dog, 0, 0x1388);
            SetExitDogStat(dog, 2, 0x7d0);
            SetExitDogStat(dog, 3, dog->mSaveData->mStats[3] + 0x64);
            SetExitDogStat(dog, 4, dog->mSaveData->mStats[4] + 0x64);
            SetExitDogStat(dog, 1, 0x2710);
            SetExitDogStat(dog, 5, 0);
            SetExitDogStat(dog, 6, 0);
            SetExitDogStat(dog, 7, dog->mSaveData->mStats[7] - 0xc8);
            break;
        case FIELD_MODE_BATH:
            SetExitDogStat(dog, 0, 0x2710);
            SetExitDogStat(dog, 1, 0);
            SetExitDogStat(dog, 5, 0);
            SetExitDogStat(dog, 6, 0);
            break;
        case FIELD_MODE_BRUSHING:
            SetExitDogStat(dog, 1, 0);
            SetExitDogStat(dog, 5, 0);
            break;
        case FIELD_MODE_WALK_MEET:
            SetExitDogStat(dog, 1, 0);
            SetExitDogStat(dog, 5, 0);
            break;
        case FIELD_MODE_WALK_PARK:
            SetExitDogStat(dog, 1, 0);
            SetExitDogStat(dog, 5, 0);
            break;
        case FIELD_MODE_NET_PLAY:
            SetExitDogStat(dog, 0, 0x1388);
            SetExitDogStat(dog, 2, 0x7d0);
            SetExitDogStat(dog, 1, 0);
            SetExitDogStat(dog, 5, 0);
            SetExitDogStat(dog, 6, 0);
            break;
    }
}

void SaveDogReactionLevels(struct DogObject *dog) {
    s32 mode;
    s16 otherIndex;
    struct DogObject *otherDog;
    s16 recordIndex;
    struct DogReactionRecord *record;
    struct DogOwnerTag *ownerTag;
    struct ClockAndTouch *clock;
    struct RTCDate *date;
    struct RTCTime *time;

    mode = gFieldSetup->mMode;
    if (mode == FIELD_MODE_WALK_PARK) {
        return;
    }
    if (mode == FIELD_MODE_WALK_MEET) {
        return;
    }
    for (otherIndex = 0; otherIndex < 3; otherIndex++) {
        otherDog = GetVoiceDog_inline(otherIndex);
        if (otherIndex != dog->mDogIndex && otherDog != NULL) {
            record = dog->mSaveData->mReactionRecords;
            for (recordIndex = 0; recordIndex < 0x10; recordIndex++) {
                if (record != NULL) {
                    ownerTag = &otherDog->mSaveData->mOwnerTag;
                    if (record->mOwnerTag.mProfileId.mFirstWord ==
                            otherDog->mSaveData->mOwnerTag.mProfileId.mFirstWord &&
                        record->mOwnerTag.mProfileId.mSecondWord == ownerTag->mProfileId.mSecondWord &&
                        record->mOwnerTag.mSerial == ownerTag->mSerial &&
                        record->mOwnerTag.mRandomTag == ownerTag->mRandomTag) {
                        clock = gClockAndTouch;
                        record->mTimeStamp[5] = clock->mDate.mYear;
                        date = &clock->mDate;
                        record->mTimeStamp[4] = date->mMonth;
                        record->mTimeStamp[3] = date->mDay;
                        time = &clock->mTime;
                        record->mTimeStamp[2] = clock->mTime.mHour;
                        record->mTimeStamp[1] = time->mMinute;
                        record->mTimeStamp[0] = time->mSecond;
                        record->mTimeStamp[6] = 0;
                        record->mTimeStamp[7] = 0;
                        record->mReactionLevel = dog->mDogReactionLevels[otherIndex];
                        dog->mSaveDataPending = TRUE;
                        break;
                    }
                }
                record++;
            }
        }
    }
}

void ReleaseDog(struct DogObject *dog) {
    s8 slot;
    struct DogLoader *loader;

    loader = gDogManager->mDogLoaders[dog->mDogIndex];
    for (slot = 0; slot < 4; slot++) {
        if (dog->mAnimAcquired[slot]) {
            ReleaseDogAnimBuffer(loader, slot);
            dog->mAnimAcquired[slot] = FALSE;
        }
        if (dog->mAnimLoadStates[slot] == DOG_ANIM_LOAD_REQUESTED) {
            gDogManager->mAnimLoadDogIndex = dog->mDogIndex;
            gDogManager->mAnimLoadSlot = slot;
        }
    }
    if (GetWornAccessories() != NULL) {
        UnloadWornAccessory(dog->mDogIndex);
    }
    AttachVoicePatterns(dog->mDogIndex, NULL);
    ReleaseDogSound(&dog->mSound);
}

void SetDogState(struct DogObject *dog, s32 state) {
    dog->mState = state;
}

void SetDogNextAnim(struct DogObject *dog, s32 slot, s32 animId) {
    dog->mNextAnimIds[slot] = animId;
    switch (slot) {
        default:
            return;
        case DOG_ANIM_SLOT_MAIN:
            dog->mBaseAnimIdU = animId;
            return;
        case DOG_ANIM_SLOT_MOUTH:
            if (animId >= DOG_MOUTH_ANIM_MOUTH_D) {
                dog->mPendingMouthAnimId = animId;
            }
            return;
    }
}

void UpdateDogShadow(struct DogShadow *shadow) {
    s32 dogIndex;
    struct DogObject *dog;
    s32 state;
    BOOL isLevel;
    s32 dogScale;
    s32 shadowScale;
    Vec3 *frontPtr;
    Vec3 *shadowPos;
    Vec3 *pushPtr;
    Vec3 push;
    Vec3 side;
    Vec3 upAxis;
    Vec3 front;

    dogIndex = shadow->mDogIndex;
    dog = GetVoiceDog_inline(dogIndex);
    if (dog != NULL && (state = dog->mState) != 0x47a && state != DOG_STATE_HOTEL_SELECT) {
        isLevel = FALSE;
        shadow->mModelObject.mModelFlags &= ~MODEL_FLAG_HIDDEN;
        dogScale = dog->mSaveData->mScale;
        shadowScale = MUL_FIXED12_ROUNDED(dogScale, 0xb54);
        shadow->mModelObject.mScale.x = shadowScale;
        shadow->mModelObject.mScale.y = shadowScale;
        shadow->mModelObject.mScale.z = shadowScale;
        if (dog->mOrientMode != DOG_ORIENT_UPRIGHT || dog->mOrientBlend < 0x1000) {
            isLevel = TRUE;
        }
        if (isLevel) {
            frontPtr = &front;
            upAxis.x = 0;
            upAxis.y = 0x1000;
            upAxis.z = 0;
            *frontPtr = dog->mFrontAxis;
            VEC_CrossProduct(&upAxis, frontPtr, &side);
            FlattenDirection(&side);
            VEC_CrossProduct(&side, &upAxis, &front);
            shadow->mModelObject.mModelMtx.mRows[0].x = side.x;
            shadow->mModelObject.mModelMtx.mRows[0].y = side.y;
            shadow->mModelObject.mModelMtx.mRows[0].z = side.z;
            shadow->mModelObject.mModelMtx.mRows[1].x = upAxis.x;
            shadow->mModelObject.mModelMtx.mRows[1].y = upAxis.y;
            shadow->mModelObject.mModelMtx.mRows[1].z = upAxis.z;
            shadow->mModelObject.mModelMtx.mRows[2].x = front.x;
            shadow->mModelObject.mModelMtx.mRows[2].y = front.y;
            shadow->mModelObject.mModelMtx.mRows[2].z = front.z;
        } else {
            shadow->mModelObject.mModelMtx = dog->mModelObject.mModelMtx;
        }
        shadowPos = &shadow->mModelObject.mPos;
        *shadowPos = dog->mWaistPos;
        pushPtr = &push;
        *pushPtr = dog->mPushOffset;
        VEC_Add(shadowPos, pushPtr, shadowPos);
        shadow->mModelObject.mPos.y = dog->mFloorHeight;
    } else {
        shadow->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
    }
    UpdateModelAnims(shadow);
}

static inline struct NsbcaAnim *GetDogTanAnims(struct DogTan *tan) {
    return tan->mModelObject.mNsbcaAnims;
}

void UpdateDogTan(struct DogTan *tan) {
    s32 dogIndex;
    struct DogObject *dog;
    s32 prevAnimKind;
    struct NsbcaAnim *anim;
    MtxFx43 *jointMtx;
    MtxFx43 *mtx;
    Vec3 *offsetPtr;
    Vec3 *pushPtr;
    Vec3 *pos;
    s32 animKind;
    Vec3 push;
    Vec3 offset;

    dogIndex = tan->mDogIndex;
    dog = GetVoiceDog_inline(dogIndex);
    if (dog != NULL) {
        prevAnimKind = tan->mMouthKind;
        tan->mMouthKind = dog->mMouthKind;
        if (tan->mMouthKind != 0) {
            anim = GetDogTanAnims(tan);
            tan->mModelObject.mModelFlags &= ~MODEL_FLAG_HIDDEN;
            tan->mModelObject.mScale = gDogBreedParams[dog->mSaveData->mBreed].mTanScale;
            GetDogJointMtx(dog, &tan->mModelObject.mModelMtx, 0x11);
            jointMtx = &tan->mModelObject.mModelMtx;
            ConcatMtx43(jointMtx, &dog->mWorldMtx, jointMtx);
            mtx = &tan->mModelObject.mModelMtx;
            ConcatMtx43(&tan->mDogRotMtxs[tan->mDogIndex], mtx, mtx);
            offsetPtr = &offset;
            *offsetPtr = gDogBreedParams[dog->mSaveData->mBreed].mTanOffset;
            TransformPoint(offsetPtr, &tan->mModelObject.mModelMtx, &tan->mModelObject.mPos);
            tan->mModelObject.mModelMtx.mRows[3].x = 0;
            tan->mModelObject.mModelMtx.mRows[3].y = 0;
            tan->mModelObject.mModelMtx.mRows[3].z = 0;
            pushPtr = &push;
            *pushPtr = dog->mPushOffset;
            pos = &tan->mModelObject.mPos;
            VEC_Add(pos, pushPtr, pos);
            animKind = tan->mMouthKind;
            if (animKind != prevAnimKind) {
                SetNsbcaAnim(anim, FindDogKeepEntry(gDogTanNsbcaNames[animKind]));
                anim->mFrameState.mSpeed = 0;
                anim->mFrameState.mPlayMode = 0;
                anim->mBlendFrames = 0;
                anim->mBlendFrameCount = 5;
            }
            anim->mFrameState.mFrameIndex = TO_FIXED12(dog->mMouthAnimFrameIndex);
        } else {
            tan->mDogIndex = -1;
            tan->mMouthKind = 0;
            tan->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
        }
    } else {
        tan->mDogIndex = -1;
        tan->mMouthKind = 0;
        tan->mModelObject.mModelFlags |= MODEL_FLAG_HIDDEN;
    }
    UpdateModelAnims(tan);
}

void ClaimDogTan(struct DogTan *tan, s32 dogIndex) {
    s8 i;
    BOOL canClaim;
    struct DogObject *dog;

    if (tan->mDogIndex != -1) {
        return;
    }
    canClaim = TRUE;
    for (i = 0; i < 3; i++) {
        dog = GetVoiceDog_inline(i);
        if (dog == NULL) {
            canClaim = TRUE;
            break;
        }
        if (dog->mSaveData->mWornItemId != -1) {
            canClaim = FALSE;
        }
    }
    if (canClaim) {
        tan->mDogIndex = dogIndex;
        tan->mMouthKind = 0;
    }
}

static inline u8 IncrementSettleCount(struct DogObject *dog, s16 index) {
    dog->mSaveData->mTraits[index]++;
    return dog->mSaveData->mTraits[index];
}

s16 gDogNsbcaSoundTracks[5][2] = {{2, 1}, {-1, -1}, {0, -1}, {-1, -1}, {-1, -1}};
s32 gDogNearDistanceSquaredLimits[7] = {0x10000, 0x10000, 0x10000, 0x10000, 0x20000, 0x20000, 0x1000};
void (*gDogLookTargetFuncs[25])(struct DogObject *) = {
    SetDogLookTargetAhead,
    SetDogLookTargetAhead,
    SetDogLookAtTarget,
    SetDogLookAtCamera,
    SetDogLookTargetPair,
    SetDogLookTargetPair,
    SetDogLookTargetPair,
    SetDogLookTargetPair,
    SetDogLookTargetPair,
    SetDogLookTargetPair,
    NULL,
    NULL,
    NULL,
    NULL,
    SetDogLookTargetPair,
    SetDogLookTargetPair,
    SetDogLookTargetPair,
    SetDogLookTargetPair,
    SetDogLookTargetPair,
    NULL,
    NULL,
    NULL,
    NULL,
    SetDogLookTargetAhead,
    SetDogLookTargetAhead,
};
s32 gDogMidDistanceSquaredLimits[7] = {0x24000, 0x24000, 0x24000, 0x24000, 0x48000, 0x48000, 0x4000};
struct DogFrontLegLengths gDogAimBoneLengths[2] = {{0x73b, 0x5b6}, {0x37b, 0x35a}};
s16 gDogStartStats[8] = {0x2710, 0, 0, 0x7d0, 0x3e8, 0, 0, 0x1f40};
struct DogLayerAnim gDogEarAnims[20] = {
    {615, 20, 1, 0}, {0, 10, 1, 0},  {53, 10, 1, 0}, {49, 10, 1, 0}, {40, 60, 1, 0}, {46, 60, 1, 0}, {45, 100, 1, 0},
    {44, 100, 1, 0}, {54, 10, 1, 0}, {50, 10, 1, 0}, {41, 10, 1, 0}, {47, 10, 1, 0}, {55, 10, 1, 0}, {51, 10, 1, 0},
    {42, 10, 1, 0},  {48, 10, 1, 0}, {0, 1, 1, 60},  {52, 1, 1, 0},  {43, 1, 1, 0},  {43, 1, 1, 0},
};
s16 gDogSubPoseToSubPoseStates[15][15] = {{-1, 172, 178, 179, 186, 192, 193, 202, 203, 220, 221, 224, 225, 228, 229},
                                          {160, -1, 180, 181, 187, 192, 193, 204, 205, 222, 223, 226, 227, 230, 231},
                                          {161, 173, -1, 181, 190, 194, 193, 206, 213, 220, 223, 224, 225, 230, 231},
                                          {162, 174, 180, -1, 191, 192, 195, 212, 207, 222, 221, 224, 225, 230, 231},
                                          {163, 175, 184, 185, -1, 196, 197, 208, 209, 222, 223, 226, 227, 230, 231},
                                          {164, 176, 182, 179, 188, -1, 197, 210, 213, 220, 223, 224, 227, 230, 231},
                                          {165, 177, 178, 183, 189, 196, -1, 212, 211, 222, 221, 226, 225, 230, 231},
                                          {166, 176, 184, 185, 190, 198, 199, -1, 213, 222, 223, 226, 227, 230, 231},
                                          {167, 177, 184, 185, 191, 198, 199, 212, -1, 222, 223, 226, 227, 230, 230},
                                          {168, 176, 184, 185, 190, 200, 199, 214, 213, -1, 223, 226, 227, 230, 231},
                                          {169, 177, 184, 185, 191, 198, 201, 212, 215, 222, -1, 226, 227, 230, 231},
                                          {166, 176, 184, 185, 190, 198, 199, 216, 213, 222, 223, -1, 227, 230, 231},
                                          {167, 177, 184, 185, 191, 198, 199, 212, 217, 222, 223, 226, -1, 230, 231},
                                          {170, 176, 184, 185, 190, 198, 199, 218, 213, 222, 223, 226, 227, -1, 231},
                                          {171, 177, 184, 185, 191, 198, 199, 212, 219, 222, 223, 226, 227, 230, -1}};
void (*gDogBaseAnimMotionFuncs[6])(struct DogObject *) = {SetDogWalkMotion, SetDogTrotMotion, SetDogRunAMotion,
                                                          SetDogRunDMotion, SetDogRunBMotion, SetDogRunCMotion};
u16 gDogStat1Limits[9] = {0x7d0, 0x7d0, 0x1770, 0x1770, 0x1770, 0x7d0, 0x7d0, 0x1770, 0x1770};
s32 gDogFarDistanceSquaredLimits[7] = {0x40000, 0x40000, 0x40000, 0x40000, 0x80000, 0x80000, 0x9000};
char gTanBreathANsbcaName[] = "Tan_breath_a.nsbca";

void CountDogSettleEvent(struct DogObject *dog, s32 stage) {
    s8 needed[2] = {1, 3};
    struct DogSaveData *save;
    s32 bestKind;
    s32 i;
    s32 bestValue;
    s8 *currentKind;

    if ((stage << 1) + 1 != dog->mSaveData->mSettleProgress) {
        return;
    }
    dog->mSaveDataPending = TRUE;
    if (IncrementSettleCount(dog, stage + 5) < needed[stage]) {
        return;
    }
    dog->mSaveDataPending = TRUE;
    bestKind = 0;
    dog->mSaveData->mSettleProgress = (stage << 1) + 2;
    bestValue = 0;
    save = dog->mSaveData;
    for (i = 0; i < 5; i = (s8) (i + 1)) {
        if (bestValue <= save->mDriftStats[(s16) i]) {
            bestValue = save->mDriftStats[(s16) i];
            bestKind = i;
        }
    }
    dog->mKind = bestKind;
    currentKind = &dog->mCurrentKind;
    *currentKind = dog->mKind;
    switch (dog->mSaveData->mSettleProgress) {
        case DOG_SETTLE_STAGE_NONE:
        case 1:
        case 2:
            if (dog->mKind != 3 && dog->mKind != 4) {
                *currentKind = 5;
                return;
            }
            dog->mCurrentKind = 7;
            return;
        case 3:
        case 4:
            if (dog->mKind != 3 && dog->mKind != 4) {
                *currentKind = 6;
                return;
            }
            dog->mCurrentKind = 8;
            return;
    }
}

void SetDogCommandedTrick(struct DogObject *dog, s32 trickIndex) {
    if (trickIndex < 0) {
        return;
    }
    if (trickIndex >= 0x14) {
        return;
    }
    dog->mIsTrickCommanded = TRUE;
    dog->mCommandTrickIndex = trickIndex;
    dog->mCounters.mCommandTimer = 0xb4;
    dog->mCounters.mTouchMoveLevel = 0;
}

static inline struct DogObject *GetStat6OtherDog(struct DogObject *dog) {
    s16 i;
    struct DogObject *otherDog;

    for (i = 0; i < 3; i++) {
        if (i != dog->mDogIndex) {
            otherDog = GetVoiceDog_inline(i);
            if (otherDog) {
                return otherDog;
            }
        }
    }
    return NULL;
}

static inline void SetDogStat6(struct DogObject *dog, s16 value) {
    dog->mSaveDataPending = TRUE;
    if (value < 0) {
        value = 0;
    }
    if (value > 0x2710) {
        value = 0x2710;
    }
    dog->mSaveData->mStats[6] = value;
}

void ResetDogStat6(struct DogObject *dog) {
    struct DogObject *self;

    self = dog;
    if (GetStat6OtherDog(self)) {
        SetDogStat6(self, 0);
    } else {
        SetDogStat6(self, gDogStat6Limits[self->mCurrentKind] >> 1);
    }
}

static inline s32 GetVoiceTrickState_inline(struct DogObject *dog, struct Trick *record) {
    struct ActionTrick *trickData;
    u16 trickId;

    if (record == NULL) {
        return 0;
    }
    trickId = record->mId;
    if (trickId == DOG_TRICK_NONE) {
        return 0;
    }
    if (record->mCount == 0) {
        return 0;
    }
    trickData = (trickId >= DOG_TRICK_TUNE_FIRST && trickId < DOG_TRICK_TUNE_END)
                    ? gDogTrickVariantTables.mSharedVariants
                    : gDogTrickVariantTables.mTrickVariants[trickId];
    return record->mCount < gTrickLearnCounts[trickData->mValue - 1][dog->mSaveData->mTraits[3] - 1] ? 1 : 2;
}

static inline BOOL HasRequestTrickAction(struct DogObject *dog, s16 trickId, u8 variant) {
    return dog->mAction == trickId + 0xc && dog->mActionVariant == variant;
}

static inline s16 FindRequestTrickIndex(struct DogObject *dog, u16 trickId, u8 variant) {
    struct Trick *trick;
    s16 i;

    for (i = 0; i < 0x14; i++) {
        trick = GetSavedDogTrick_inline(dog, i);
        if (trick != NULL && trick->mId == trickId && trick->mVariantVotes[0] == variant) {
            return i;
        }
    }
    return -1;
}

static inline void SetTrickDriftStat(struct DogObject *dog, s32 stat, s32 value) {
    struct DogSaveData *save;
    s32 min;
    s32 max;

    dog->mSaveDataPending = TRUE;
    save = dog->mSaveData;
    min = save->mDriftStatBases[stat] - 0x1388;
    max = save->mDriftStatBases[stat] + 0x1388;
    if (value < min) {
        value = min;
    }
    if (value > max) {
        value = max;
    }
    if (value < 0) {
        value = 0;
    }
    if (value > 0x2710) {
        value = 0x2710;
    }
    save->mDriftStats[stat] = value;
}

void RequestDogTrick(struct DogObject *dog, s16 trickIndex, s32 skipTraining) {
    struct Trick *trick;
    struct Trick *prevTrick;

    trick = GetSavedDogTrick_inline(dog, trickIndex);
    if (GetVoiceTrickState_inline(dog, trick) != 2) {
        return;
    }
    if (dog->mHasTrickCandidate && dog->mCandidateTrickIdU == trick->mId &&
        dog->mCandidateVariant == trick->mVariantVotes[0]) {
        return;
    }
    if (HasRequestTrickAction(dog, trick->mId, trick->mVariantVotes[0])) {
        return;
    }
    if (skipTraining == 0) {
        if (trickIndex >= 0 && trickIndex < 0x14) {
            dog->mIsTrickCommanded = TRUE;
            dog->mCommandTrickIndex = trickIndex;
            dog->mCounters.mCommandTimer = 0xb4;
            dog->mCounters.mTouchMoveLevel = 0;
        }
        if (dog->mConditionKind == 3) {
            dog->mSaveDataPending = TRUE;
            dog->mSaveData->mStats[1] = DOG_STAT_MAX;
        }
        ResetDogStat6(dog);
        dog->mTrickHeldFrames = 0;
        switch (trick->mId) {
            case DOG_TRICK_STAND:
                prevTrick =
                    GetSavedDogTrick_inline(dog, FindRequestTrickIndex(dog, dog->mAction - 0xc, dog->mActionVariant));
                if (prevTrick != NULL && prevTrick->mCount >= 0x7d0 && prevTrick->mId == DOG_TRICK_DOWN &&
                    prevTrick->mVariantVotes[0] == 1) {
                    SetOrRequestDogAction(dog, 0x28, 1);
                    return;
                }
                break;
            case DOG_TRICK_CIRCLE:
                prevTrick =
                    GetSavedDogTrick_inline(dog, FindRequestTrickIndex(dog, dog->mAction - 0xc, dog->mActionVariant));
                if (prevTrick != NULL && prevTrick->mCount >= 0x7d0) {
                    if (prevTrick->mId == DOG_TRICK_STAND && prevTrick->mVariantVotes[0] == 1) {
                        switch (trick->mVariantVotes[0]) {
                            case 1:
                            case 3:
                            case 5:
                            case 7:
                                SetOrRequestDogAction(dog, 0x29, 1);
                                return;
                            case 2:
                            case 4:
                            case 6:
                            case 8:
                                SetOrRequestDogAction(dog, 0x29, 2);
                                return;
                        }
                    }
                    if (prevTrick->mId == DOG_TRICK_AOM_L) {
                        SetOrRequestDogAction(dog, 0x2c, 1);
                        return;
                    }
                    if (prevTrick->mId == DOG_TRICK_AOM_R) {
                        SetOrRequestDogAction(dog, 0x2c, 2);
                        return;
                    }
                }
                break;
            case DOG_TRICK_JUMP_G_H:
                prevTrick =
                    GetSavedDogTrick_inline(dog, FindRequestTrickIndex(dog, dog->mAction - 0xc, dog->mActionVariant));
                if (prevTrick != NULL && prevTrick->mCount >= 0x7d0) {
                    if (prevTrick->mId == DOG_TRICK_STAND && prevTrick->mVariantVotes[0] == 2) {
                        SetOrRequestDogAction(dog, 0x2a, 1);
                        return;
                    }
                    if (prevTrick->mId == DOG_TRICK_AOM_L) {
                        SetOrRequestDogAction(dog, 0x2d, 1);
                        return;
                    }
                    if (prevTrick->mId == DOG_TRICK_AOM_R) {
                        SetOrRequestDogAction(dog, 0x2d, 2);
                        return;
                    }
                    if (prevTrick->mId == DOG_TRICK_SIT && prevTrick->mVariantVotes[0] == 1) {
                        SetOrRequestDogAction(dog, 0x2e, 1);
                        return;
                    }
                }
                break;
            case DOG_TRICK_AOM_R:
                prevTrick =
                    GetSavedDogTrick_inline(dog, FindRequestTrickIndex(dog, dog->mAction - 0xc, dog->mActionVariant));
                if (prevTrick != NULL && prevTrick->mCount >= 0x7d0 && prevTrick->mId == DOG_TRICK_AOM_L) {
                    SetOrRequestDogAction(dog, 0x2b, 1);
                    return;
                }
                break;
            case DOG_TRICK_AOM_L:
                prevTrick =
                    GetSavedDogTrick_inline(dog, FindRequestTrickIndex(dog, dog->mAction - 0xc, dog->mActionVariant));
                if (prevTrick != NULL && prevTrick->mCount >= 0x7d0 && prevTrick->mId == DOG_TRICK_AOM_R) {
                    SetOrRequestDogAction(dog, 0x2b, 2);
                    return;
                }
                break;
            case DOG_TRICK_AOM_I:
                prevTrick =
                    GetSavedDogTrick_inline(dog, FindRequestTrickIndex(dog, dog->mAction - 0xc, dog->mActionVariant));
                if (prevTrick != NULL && prevTrick->mCount >= 0x7d0 && prevTrick->mId == DOG_TRICK_AOM_I) {
                    if (trick->mVariantVotes[0] == 2 && prevTrick->mVariantVotes[0] == 1) {
                        SetOrRequestDogAction(dog, 0x2b, 1);
                        return;
                    }
                    if (trick->mVariantVotes[0] == 1 && prevTrick->mVariantVotes[0] == 2) {
                        SetOrRequestDogAction(dog, 0x2b, 2);
                        return;
                    }
                }
                break;
        }
    }
    SetOrRequestDogAction(dog, (s16) (trick->mId + 0xc), trick->mVariantVotes[0]);
    if (skipTraining != 0) {
        return;
    }
    dog->mSaveDataPending = TRUE;
    if (trickIndex == 0) {
        SetTrickDriftStat(dog, 1, dog->mSaveData->mDriftStats[1] - 0xa);
        SetTrickDriftStat(dog, 2, dog->mSaveData->mDriftStats[2] + 0xa);
    }
    trick->mCount += 0x32;
    if (trick->mCount > 0x2710) {
        trick->mCount = 0x2710;
    }
}

void RequestDogHeardReaction(struct DogObject *dog) {
    s16 delay;

    if (dog->mConditionKind == 3) {
        dog->mSaveDataPending = TRUE;
        dog->mSaveData->mStats[1] = DOG_STAT_MAX;
    }
    ResetDogStat6(dog);
    if (dog->mDogIndex == GetSelectedDogIndex()) {
        switch (dog->mCurrentKind) {
            default:
                delay = PickRandomBelow_inline(5);
                break;
            case 3:
                delay = PickRandomBelow_inline(5) + 0xa;
                break;
            case 4:
                delay = PickRandomBelow_inline(5) + 0x14;
                break;
        }
        if (IsDogFreeForEvent_inline(dog)) {
            RequestDelayedDogAction(dog, 1, 2, delay);
        }
        return;
    }
    switch (dog->mCurrentKind) {
        default:
            delay = PickRandomBelow_inline(5);
            break;
        case 3:
            delay = PickRandomBelow_inline(5) + 0xa;
            break;
        case 4:
            delay = PickRandomBelow_inline(5) + 0x14;
            break;
    }
    if (IsDogFreeForEvent_inline(dog)) {
        RequestDelayedDogAction(dog, 1, 1, delay);
    }
}

static inline BOOL IsVoiceTrick1Slot(struct DogObject *dog, s16 trickIndex) {
    if (trickIndex >= 0 && trickIndex < 20 && (dog->mMasteredTrick1Mask & (1 << trickIndex)) != 0) {
        return TRUE;
    }
    return FALSE;
}

static inline u8 *GetLearnCountEntry_inline(s32 row, s32 column) {
    return &gTrickLearnCounts[row][column];
}

static inline s32 GetMinuteTrickStage(struct DogObject *dog, struct Trick *trick) {
    struct ActionTrick *entry;
    u16 trickId;

    if (trick == NULL) {
        return 0;
    }
    trickId = trick->mId;
    if (trickId == DOG_TRICK_NONE) {
        return 0;
    }
    if (trick->mCount == 0) {
        return 0;
    }
    entry = (trickId >= DOG_TRICK_TUNE_FIRST && trickId < DOG_TRICK_TUNE_END)
                ? gDogTrickVariantTables.mSharedVariants
                : gDogTrickVariantTables.mTrickVariants[trickId];
    return trick->mCount < *GetLearnCountEntry_inline(entry->mValue - 1, dog->mSaveData->mTraits[3] - 1) ? 1 : 2;
}

static inline BOOL HasVoiceTrick(struct DogObject *dog, u16 trickId) {
    s16 i;

    for (i = 0; i < 20; i++) {
        struct Trick *trick = GetSavedDogTrick_inline(dog, i);

        if (GetMinuteTrickStage(dog, trick) == 2 && trick->mId == trickId) {
            return TRUE;
        }
    }
    return FALSE;
}

static inline BOOL IsPoseActionActive(const struct DogObject *dog) {
    if (dog->mAction >= DOG_ACTION_LESSON_LISTEN && dog->mAction <= DOG_ACTION_LESSON_LEARNED) {
        return TRUE;
    }
    if (dog->mAction == DOG_ACTION_LEARNED) {
        return TRUE;
    }
    if (dog->mState >= DOG_STATE_WAIT_AFTER_LEARNING && dog->mState <= DOG_STATE_LESSON_OTHER_TRICK_BELLY_UP_RIGHT) {
        return TRUE;
    }
    if (dog->mState >= DOG_STATE_TURNING_LESSON_LEARNED_STAND &&
        dog->mState <= DOG_STATE_TURNING_LESSON_OTHER_TRICK_BELLY_UP_RIGHT) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL CanSetVoiceAction(const struct DogObject *dog) {
    if (IsPoseActionActive(dog)) {
        return FALSE;
    }
    if (dog->mState >= DOG_STATE_BRING_RUN_OUT && dog->mState <= DOG_STATE_BRING_END) {
        return FALSE;
    }
    if (dog->mState >= DOG_STATE_WALK_LEAVE_WAIT_A && dog->mState <= DOG_STATE_WALK_LEAVE_RUN) {
        return FALSE;
    }
    if (dog->mAction == DOG_ACTION_FIND_ITEM) {
        return FALSE;
    }
    if (dog->mAction == DOG_ACTION_WALK_ARRIVE) {
        return FALSE;
    }
    return TRUE;
}

static inline void SetVoiceDogAction(struct DogObject *dog, s16 action, u8 variant, u8 isPending) {
    if (CanSetVoiceAction(dog)) {
        dog->mActionPending = isPending;
        dog->mCounters.mActionDelayTimer = 0;
        dog->mAction = action;
        dog->mActionVariant = variant;
    }
}

static inline void RequestDelayedVoiceAction(struct DogObject *dog, s32 action, s32 variant, s16 delay) {
    if (CanSetVoiceAction(dog)) {
        RequestDelayedDogAction(dog, action, variant, delay);
    }
}

static inline BOOL IsVoiceIgnoredState(struct DogObject *dog) {
    if (dog->mState >= DOG_STATE_AGILITY_RUN_WALK && dog->mState <= DOG_STATE_AGILITY_BAR_B_WEAVE) {
        return TRUE;
    }
    return FALSE;
}

static inline void ClearRecentTargets(struct DogObject *dog) {
    s16 i;

    for (i = 0; i < 2; i++) {
        dog->mRecentTargetIds[i] = -1;
    }
}

static inline s16 PickVoiceDelay(struct DogObject *dog) {
    switch (dog->mCurrentKind) {
        default:
            return PickRandomBelow_inline(5);
        case 3:
            return PickRandomBelow_inline(5) + 10;
        case 4:
            return PickRandomBelow_inline(5) + 20;
    }
}

static inline BOOL IsAction3LowBlockState(struct DogObject *dog) {
    return dog->mState >= DOG_STATE_BRING_ITEM_WALK && dog->mState <= DOG_STATE_BRING_ITEM_RUN_C;
}

static inline BOOL IsBusyForAction3Low(struct DogObject *dog) {
    return dog->mAction == DOG_ACTION_GO_TO_ITEM || dog->mState == DOG_STATE_TARGET_HELD_ITEM ||
           IsAction3LowBlockState(dog);
}

static inline BOOL IsAction3HighBlockState(struct DogObject *dog) {
    return dog->mState >= DOG_STATE_BRING_ITEM_FINAL_WALK && dog->mState <= DOG_STATE_TUG_ITEM_UP_WALK_RIGHT;
}

static inline BOOL IsBusyForAction3(struct DogObject *dog) {
    return IsBusyForAction3Low(dog) || IsAction3HighBlockState(dog);
}

static inline BOOL IsAction2BlockState(struct DogObject *dog) {
    return dog->mState >= DOG_STATE_CHASE_ITEM_WALK && dog->mState <= DOG_STATE_TRICK_SLIP_END;
}

static inline BOOL IsBusyForAction2(struct DogObject *dog) {
    return dog->mAction == DOG_ACTION_GO_TO_ITEM || dog->mState == DOG_STATE_TARGET_PLACED_ITEM ||
           IsAction2BlockState(dog);
}

static inline BOOL IsCondition5State(s16 state) {
    if (state >= 1 && state <= 12) {
        return TRUE;
    }
    return state == 0x261;
}

static inline BOOL IsDogShowingCondition5(struct DogObject *dog) {
    if (dog->mConditionKind != DOG_CONDITION_SLEEPY) {
        return FALSE;
    }
    if (IsCondition5State(dog->mState)) {
        return TRUE;
    }
    if (dog->mState >= DOG_STATE_ATTEND_STAND_CAMERA_FRONT && dog->mState <= DOG_STATE_ATTEND_LIE_RIGHT_TO_STAND &&
        IsCondition5State(dog->mPrevState)) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsCondition4State(s16 state) {
    if (state >= 1 && state <= 12) {
        return TRUE;
    }
    return state == 0x262;
}

static inline BOOL IsDogShowingCondition4(struct DogObject *dog) {
    if (dog->mConditionKind != DOG_CONDITION_RECOVERING) {
        return FALSE;
    }
    if (IsCondition4State(dog->mState)) {
        return TRUE;
    }
    if (dog->mState >= DOG_STATE_ATTEND_STAND_CAMERA_FRONT && dog->mState <= DOG_STATE_ATTEND_LIE_RIGHT_TO_STAND &&
        IsCondition4State(dog->mPrevState)) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsItemHeld(const struct ItemObject *item) {
    if (item->mStatus.mState == ITEM_STATE_DOG_CATCH || item->mStatus.mState == ITEM_STATE_DOG_HOLD) {
        return TRUE;
    }
    return FALSE;
}

static inline s32 GetHeardIndex(struct FieldControl *control) {
    return control->mHeardIndex;
}

static inline BOOL HasVoiceDogAction(const struct DogObject *dog, s16 action, u8 variant) {
    return dog->mAction == action && dog->mActionVariant == variant;
}

void UpdateDogVoiceReaction(struct DogObject *dog) {
    s8 selectedDog = GetSelectedDogIndex();
    struct FieldControl *control = gFieldControl;
    s32 heard = GetHeardIndex(control);
    s16 heardFlag = control->mHeardReaction;
    BOOL isHeardByDog = (control->mHeardDogMask & (1 << dog->mDogIndex)) ? TRUE : FALSE;

    if (gDogManager->mTrickListenState != TRICK_LISTEN_STATE_WAIT) {
        return;
    }
    switch (gFieldSetup->mMode) {
        case FIELD_MODE_DOG_SELECT:
        case FIELD_MODE_NET_ITEM:
        case FIELD_MODE_NET_CONNECT:
        case FIELD_MODE_BATH:
        case FIELD_MODE_KENNEL:
        case FIELD_MODE_DOG_HOTEL:
        case 15:
        case FIELD_MODE_BRUSHING:
        default:
            return;
        case FIELD_MODE_WALK:
            if (IsVoiceTrick1Slot(dog, heard)) {
                dog->mStateCounter = 0;
            }
        case FIELD_MODE_WALK_MEET:
            return;
        case FIELD_MODE_EVENT_DOG:
            if (!HasVoiceTrick(dog, 3)) {
                return;
            }
            if (dog->mAction == 0xf) {
                return;
            }
            if (heard < 0 || heard >= 20) {
                return;
            }
            dog->mPromptKind = DOG_PROMPT_PLAYER;
            RequestDogTrick(dog, heard, 0);
            break;
        case FIELD_MODE_AGILITY:
            if (heard != FIELD_HEARD_TAP && heard != FIELD_HEARD_SOUND) {
                return;
            }
            if (IsVoiceIgnoredState(dog)) {
                return;
            }
            dog->mPromptKind = DOG_PROMPT_PLAYER;
            SetVoiceDogAction(dog, 9, 0, FALSE);
            break;
        case FIELD_MODE_DISC_DOG_COMPE: {
            struct ItemObject *controlItem;
            BOOL isHolder;

            if (heard != FIELD_HEARD_TAP && heard != FIELD_HEARD_SOUND && !IsVoiceTrick1Slot(dog, heard)) {
                return;
            }
            isHolder = FALSE;
            controlItem = GetItemOrNullShort_inline(control->mItemIndex);
            if (controlItem != NULL && IsItemHeld(controlItem) && dog->mDogIndex == controlItem->mStatus.mHolderIndex) {
                isHolder = TRUE;
            }
            if (dog->mState >= DOG_STATE_FACE_CAMERA_WAIT &&
                dog->mState <= DOG_STATE_SCATTERED_VIEW_SPOT_RUN_FOR_SIZE) {
                dog->mPromptKind = DOG_PROMPT_PLAYER;
                SetVoiceDogAction(dog, 0x4b, 1, TRUE);
            } else if (isHolder) {
                s32 variant = 0;

                if (IsVoiceTrick1Slot(dog, heard)) {
                    variant = 1;
                }
                dog->mPromptKind = DOG_PROMPT_PLAYER;
                RequestDelayedVoiceAction(dog, 3, variant, 0);
            } else {
                ClearRecentTargets(dog);
            }
            break;
        }
        case FIELD_MODE_DOG_SHOW:
            if (heard == FIELD_HEARD_NONE) {
                return;
            }
            if (gDogFieldControl == NULL) {
                return;
            }
            if (selectedDog != -1 && selectedDog != dog->mDogIndex) {
                return;
            }
            if (!CanSetVoiceAction(dog)) {
                return;
            }
            if (heard < 0 || heard >= 20) {
                return;
            }
            if (IsVoiceTrick1Slot(dog, heard)) {
                return;
            }
            dog->mPromptKind = DOG_PROMPT_PLAYER;
            RequestDogTrick(dog, heard, 0);
            break;
        case FIELD_MODE_HOME:
        case 5:
        case FIELD_MODE_WALK_PARK:
        case FIELD_MODE_NET_PLAY:
        case FIELD_MODE_KENNEL_HOME:
            if (heard == FIELD_HEARD_NONE) {
                return;
            }
            if (gDogFieldControl == NULL) {
                return;
            }
            if (selectedDog != -1 && selectedDog != dog->mDogIndex) {
                return;
            }
            if (!CanSetVoiceAction(dog)) {
                return;
            }
            if (gDogManager->mItemPlayState == 2) {
                BOOL isItemHeld = FALSE;
                BOOL isOwnItem = FALSE;
                BOOL isItemDragged = FALSE;
                BOOL hasHeardBit = FALSE;
                struct ItemObject *item = GetItemOrNullShort_inline(control->mItemIndex);

                if (item != NULL) {
                    if (item->mStatus.mState == ITEM_STATE_DRAG) {
                        isItemDragged = TRUE;
                    }
                    if (IsItemHeld(item)) {
                        isItemHeld = TRUE;
                        if (dog->mDogIndex == item->mStatus.mHolderIndex) {
                            isOwnItem = TRUE;
                        }
                    }
                }
                if (IsVoiceTrick1Slot(dog, heard) && isHeardByDog) {
                    hasHeardBit = TRUE;
                }
                if (heard != FIELD_HEARD_TAP && heard != FIELD_HEARD_SOUND && !hasHeardBit) {
                    return;
                }
                if (isOwnItem) {
                    dog->mPromptKind = DOG_PROMPT_PLAYER;
                    if (IsBusyForAction3(dog)) {
                        return;
                    }
                    RequestDelayedVoiceAction(dog, 3, hasHeardBit, PickVoiceDelay(dog));
                } else if (isItemHeld) {
                    dog->mPromptKind = DOG_PROMPT_PLAYER;
                    RequestDelayedVoiceAction(dog, 0, 0, PickVoiceDelay(dog));
                } else if (isItemDragged || IsDogShowingCondition5(dog) || IsDogShowingCondition4(dog)) {
                    dog->mPromptKind = DOG_PROMPT_PLAYER;
                    if (IsBusyForAction2(dog)) {
                        return;
                    }
                    RequestDelayedVoiceAction(dog, 2, hasHeardBit, PickVoiceDelay(dog));
                } else {
                    ClearRecentTargets(dog);
                }
            } else if (heard == FIELD_HEARD_TAP || heard == FIELD_HEARD_SOUND) {
                if (dog->mDogIndex != gDogManager->mFocusDogIndex &&
                    (dog->mAction == DOG_ACTION_NONE || dog->mAction <= 0)) {
                    if (heardFlag > 0) {
                        dog->mPromptKind = DOG_PROMPT_PLAYER;
                        RequestDogHeardReaction(dog);
                    } else {
                        dog->mPromptKind = DOG_PROMPT_PLAYER;
                        RequestDelayedVoiceAction(dog, 0, 0, PickVoiceDelay(dog));
                    }
                } else if (HasVoiceDogAction(dog, 0xd, 1)) {
                    if (selectedDog == dog->mDogIndex) {
                        dog->mPromptKind = DOG_PROMPT_PLAYER;
                        SetVoiceDogAction(dog, 0xd, 3, FALSE);
                    } else {
                        dog->mPromptKind = DOG_PROMPT_PLAYER;
                        SetVoiceDogAction(dog, 0xd, 2, FALSE);
                    }
                }
            } else {
                if (!isHeardByDog) {
                    return;
                }
                if (heard < 0 || heard >= 20) {
                    return;
                }
                dog->mPromptKind = DOG_PROMPT_PLAYER;
                RequestDogTrick(dog, heard, 0);
            }
            break;
    }
}

s32 GetDogActionTrickId(struct DogObject *dog) {
    return (u16) (dog->mAction - 0xc);
}

struct ActionTrick *LookupActionTrick(u32 trickId, s32 variant) {
    if (trickId >= 0x4f && trickId < 0x63) {
        return gDogTrickVariantTables.mSharedVariants + variant;
    }
    return gDogTrickVariantTables.mTrickVariants[trickId] + variant;
}

static inline BOOL IsConditionKeptState(s32 state) {
    if (state >= 0 && state <= 0xe3) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL ShouldKeepStateCondition(struct DogObject *dog) {
    if (IsConditionKeptState(dog->mState)) {
        return TRUE;
    }
    if (dog->mState >= DOG_STATE_ATTEND_STAND_CAMERA_FRONT && dog->mState <= DOG_STATE_ATTEND_LIE_RIGHT_TO_STAND &&
        IsConditionKeptState(dog->mPrevState)) {
        return TRUE;
    }
    return FALSE;
}

static inline struct ActionTrick *LookupStateActionTrick(u16 trickId, u8 variant) {
    if (trickId >= 0x4f && trickId < 0x63) {
        return gDogTrickVariantTables.mSharedVariants + variant;
    }
    return gDogTrickVariantTables.mTrickVariants[trickId] + variant;
}

static inline BOOL IsStateStatFull(struct DogObject *dog) {
    if (dog->mSaveData->mStats[3] >= DOG_STAT_MAX) {
        return TRUE;
    }
    if (dog->mSaveData->mStats[4] >= DOG_STAT_MAX) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsStateTrickAction(struct DogObject *dog) {
    return dog->mAction > DOG_ACTION_TRICK_BASE && dog->mAction < DOG_ACTION_NONE;
}

static inline void AddStateDogStat(struct DogObject *dog, s32 stat, s32 delta) {
    s16 value;

    value = dog->mSaveData->mStats[stat] + delta;
    dog->mSaveDataPending = TRUE;
    if (value < 0) {
        value = 0;
    }
    if (value > 0x2710) {
        value = 0x2710;
    }
    dog->mSaveData->mStats[stat] = value;
}

void EnterChangedDogState(struct DogObject *dog) {
    s16 i;
    struct ActionTrick *entry;
    u8 variant;

    if (dog->mEnteredState == dog->mState) {
        return;
    }
    dog->mStateFrames = 0;
    for (i = 0; i < 8; i++) {
        (&dog->mStep)[i] = 0;
    }
    dog->mPrevState = dog->mEnteredState;
    dog->mEnteredState = dog->mState;
    if (IsStateTrickAction(dog)) {
        entry = LookupStateActionTrick(dog->mAction - 0xc, dog->mActionVariant);
        if (entry && dog->mPrevState == entry->mFinalState) {
            dog->mActionPending = FALSE;
            dog->mCounters.mActionDelayTimer = 0;
            dog->mAction = DOG_ACTION_NONE;
            dog->mActionVariant = 0;
            dog->mIsTrickCommanded = FALSE;
            if (dog->mDogIndex == gDogManager->mFocusDogIndex && !entry->mIsNinePose) {
                variant = (s16) gDogSubPosePoses[gDogMainAnims[dog->mNextAnimIds[0]].mSubPose];
                if (IsDogFreeForEvent_inline(dog)) {
                    dog->mActionPending = FALSE;
                    dog->mCounters.mActionDelayTimer = 0;
                    dog->mAction = DOG_ACTION_TO_POSE;
                    dog->mActionVariant = variant;
                }
                dog->mTargetId = DOG_TARGET_CAMERA;
            }
        }
    }
    dog->mNextAnimIds[1] = DOG_SUB_ANIM_NONE;
    dog->mNextAnimIds[2] = DOG_MOUTH_ANIM_NONE;
    dog->mNextAnimIds[3] = DOG_EAR_ANIM_NONE;
    dog->mEarDragModes[0] = 0;
    dog->mEarDragModes[1] = 0;
    dog->mAimModes[0] = DOG_AIM_NONE;
    dog->mAimModes[1] = DOG_AIM_NONE;
    dog->mLookMode = DOG_LOOK_AHEAD;
    dog->mWinkKind = DOG_WINK_A;
    dog->mSwingKind = DOG_SWING_NONE;
    dog->mTailMode = FALSE;
    dog->mOrientMode = DOG_ORIENT_UPRIGHT;
    dog->mHeadTwistAngle = 0;
    dog->mGravity = -0x148;
    dog->mIsDecayForced = FALSE;
    dog->mHasTrickCandidate = FALSE;
    dog->mItemGripFlags = DOG_GRIP_NONE;
    dog->mCursorKind = DOG_CURSOR_NONE;
    if (!ShouldKeepStateCondition(dog)) {
        dog->mStateConditionKind = dog->mConditionKind;
    }
    gDogStateEnterFuncs[dog->mState](dog);
    dog->mBaseAnimId = dog->mNextAnimIds[0];
    dog->mStateLookMode = dog->mLookMode;
    if (gDogStatDeltas[gDogStateStatRows[dog->mState]].mEnterStat0Change < 0 || !IsStateStatFull(dog)) {
        AddStateDogStat(dog, 0, gDogStatDeltas[gDogStateStatRows[dog->mState]].mEnterStat0Change);
    }
    AddStateDogStat(dog, 1, gDogStatDeltas[gDogStateStatRows[dog->mState]].mEnterStat1Change);
}

void SetDogCurrentSpeeds(struct DogObject *dog) {
    dog->mCurrentSpeed = dog->mSpeed;
    dog->mCurrentTurnSpeed = dog->mTurnSpeed;
    dog->mCurrentDecayFactor = dog->mDecayFactor;
}

void SetDogLookTargetAhead(struct DogObject *dog) {
    s32 x;
    s32 y;
    s32 z;

    x = dog->mHeadPos.x;
    dog->mLookTargetPos.x = x + (dog->mMouthPos.x - x << 4);
    y = dog->mHeadPos.y;
    dog->mLookTargetPos.y = y + (dog->mMouthPos.y - y << 4);
    z = dog->mHeadPos.z;
    dog->mLookTargetPos.z = z + (dog->mMouthPos.z - z << 4);
    dog->mHeadTwistAngle = 0;
}

void SetDogLookAtTarget(struct DogObject *dog) {
    if (dog->mMoveState == 1) {
        dog->mLookTargetPos = dog->mMoveTargetPos;
    } else {
        dog->mLookTargetPos = dog->mFaceTargetPos;
    }
    SetDogLookTargetPair(dog);
}

void SetDogLookAtCamera(struct DogObject *dog) {
    dog->mLookTargetPos = gFieldControl->mCamera->mCamera.mPos;
    SetDogLookTargetPair(dog);
}

static inline void *GetDogStatsEffects(void) {
    if (gEffects != NULL) {
        return gEffects->mManager;
    }
    return NULL;
}

Vec3 gDogLessonUpperOffset = {0, 0x1800, 0x1800};
struct DogLayerAnim gDogLayer1Anims[98] = {
    {615, 20, 1, 0},  {390, 20, 1, 0}, {391, 20, 1, 0}, {393, 20, 1, 0},  {392, 20, 1, 0},  {394, 20, 1, 0},
    {395, 20, 1, 0},  {387, 20, 1, 0}, {388, 20, 1, 0}, {389, 20, 1, 0},  {403, 10, 1, 0},  {443, 20, 1, 0},
    {105, 20, 1, 0},  {112, 20, 1, 0}, {111, 20, 1, 0}, {114, 10, 1, 0},  {113, 10, 1, 0},  {468, 20, 2, 0},
    {74, 20, 1, 0},   {468, 20, 1, 0}, {8, 20, 1, 0},   {468, 5, 1, 0},   {468, 5, 2, 0},   {431, 5, 1, 0},
    {375, 5, 1, 0},   {375, 5, 1, 0},  {380, 5, 1, 0},  {380, 5, 1, 0},   {379, 5, 1, 0},   {379, 5, 1, 0},
    {537, 20, 2, 0},  {474, 20, 1, 0}, {475, 20, 1, 0}, {476, 20, 1, 0},  {553, 40, 1, 0},  {551, 40, 1, 0},
    {387, 20, 1, 0},  {468, 20, 1, 0}, {531, 20, 1, 0}, {533, 20, 1, 0},  {112, 20, 1, 0},  {111, 20, 1, 0},
    {114, 5, 1, 0},   {113, 5, 1, 0},  {101, 20, 1, 0}, {119, 20, 1, 23}, {119, 20, 1, 61}, {119, 20, 1, 80},
    {387, 5, 1, 0},   {7, 5, 1, 0},    {113, 30, 1, 0}, {114, 30, 1, 0},  {363, 10, 1, 0},  {362, 10, 1, 0},
    {101, 10, 1, 0},  {101, 10, 1, 0}, {102, 10, 1, 0}, {102, 10, 1, 0},  {525, 10, 1, 0},  {527, 10, 1, 0},
    {529, 10, 1, 0},  {67, 10, 1, 0},  {69, 10, 1, 0},  {68, 10, 1, 0},   {439, 10, 1, 0},  {395, 10, 1, 0},
    {114, 100, 1, 0}, {390, 10, 1, 0}, {403, 10, 1, 0}, {406, 10, 1, 0},  {405, 10, 1, 0},  {408, 10, 1, 0},
    {407, 10, 1, 0},  {412, 10, 1, 0}, {411, 10, 1, 0}, {414, 10, 1, 0},  {413, 10, 1, 0},  {417, 10, 1, 0},
    {415, 10, 1, 0},  {421, 10, 1, 0}, {419, 10, 1, 0}, {424, 10, 1, 0},  {424, 10, 1, 0},  {426, 10, 1, 0},
    {426, 10, 1, 0},  {423, 10, 1, 0}, {423, 10, 1, 0}, {425, 10, 1, 0},  {425, 10, 1, 0},  {428, 10, 1, 0},
    {428, 10, 1, 0},  {430, 10, 1, 0}, {430, 10, 1, 0}, {427, 10, 1, 0},  {427, 10, 1, 0},  {429, 10, 1, 0},
    {429, 10, 1, 0},  {32, 10, 1, 0},
};
s32 gDogSubPosePoses[15] = {0, 3, 3, 3, 4, 4, 4, 5, 6, 5, 6, 5, 6, 7, 8};
BOOL gIsElapsedTimePending = TRUE;
struct DogLookBlendParams gDogLookModeBlends[25] = {
    {0x1000, 0x40, 0x1000, 0x40}, {0x1000, 0x10, 0x1000, 0x10}, {0x200, 0x80, 0x200, 0x80},
    {0x200, 0x80, 0x200, 0x80},   {0x80, 0x40, 0x80, 0x40},     {0x200, 0x80, 0x200, 0x80},
    {0x200, 0x80, 0x200, 0x80},   {0x400, 0x100, 0x400, 0x100}, {0x800, 0x200, 0x800, 0x200},
    {0x100, 0x40, 0x100, 0x40},   {0x1000, 0x80, 0x198, 0x198}, {0x1000, 0x80, 0x400, 0x100},
    {0x1000, 0x80, 0x800, 0x200}, {0x1000, 0x80, 0x100, 0x40},  {0x200, 0x80, 0x1000, 0x80},
    {0x400, 0x100, 0x1000, 0x80}, {0x800, 0x200, 0x1000, 0x80}, {0x100, 0x40, 0x1000, 0x80},
    {0x80, 0x40, 0x800, 0x200},   {0x1000, 0x80, 0x200, 0x80},  {0x1000, 0x80, 0x80, 0x40},
    {0x200, 0x80, 0x200, 0x80},   {0x100, 0x40, 0x100, 0x40},   {0x1000, 0x80, 0x1000, 0x80},
    {0x1000, 0x10, 0x1000, 0x10}};
u16 gDogStat6Limits[9] = {0x1770, 0x1770, 0xe10, 0xe10, 0xe10, 0x1770, 0x1770, 0xe10, 0xe10};

void UpdateDogStats(struct DogObject *dog) {
    s32 stat7Level;
    s32 dogIndex;
    s16 i;
    struct DogObject *self;
    struct DogSaveData *save;

    self = dog;
    save = self->mSaveData;
    stat7Level = save->mStats[7] >> 9;
    {
        struct DogKindStat5Changes kindDeltas = {{-2, -1, -2, -2, -2, -2, -2, -2, -2}};

        if (gDogStatDeltas[gDogStateStatRows[dog->mState]].mUpdateStat0Change < 0 ||
            !(save->mStats[3] >= DOG_STAT_MAX ? 1 : save->mStats[4] >= DOG_STAT_MAX)) {
            AddStateDogStat(self, 0, gDogStatDeltas[gDogStateStatRows[dog->mState]].mUpdateStat0Change);
        }
        AddStateDogStat(self, 1, gDogStatDeltas[gDogStateStatRows[dog->mState]].mUpdateStat1Change);
        AddStateDogStat(self, 5, kindDeltas.mKindChanges[dog->mCurrentKind]);
    }
    RefreshDogConditionKind(dog);
    if (dog->mCounters.mActionDelayTimer != 0) {
        dog->mCounters.mActionDelayTimer--;
    }
    for (i = 0; i < 2; i++) {
        if (dog->mRecentTargetTimers[i] > 0) {
            dog->mRecentTargetTimers[i]--;
        }
        if (dog->mRecentTargetTimers[i] == 0) {
            dog->mRecentTargetIds[i] = -1;
        }
    }
    if (stat7Level >= 5) {
        return;
    }
    if (dog->mCounters.mEmitter51Timer != 0) {
        dog->mCounters.mEmitter51Timer--;
        if (dog->mCounters.mEmitter51Timer != 0) {
            return;
        }
        dogIndex = dog->mDogIndex;
        CreateEmitterAtOrigin(GetDogStatsEffects(), 0x33, gDogEmitter51Callbacks[dogIndex]);
        return;
    }
    dog->mCounters.mEmitter51Timer = (stat7Level + 1) * 0x28 + PickRandomBelow_inline(0xd);
}

BOOL IsDogStat3Or4Full(struct DogObject *dog) {
    struct DogSaveData *save;

    save = dog->mSaveData;
    if (save->mStats[3] >= DOG_STAT_MAX) {
        return TRUE;
    }
    return save->mStats[4] >= DOG_STAT_MAX;
}

static inline BOOL CanSetPerSecondAction(struct DogObject *dog) {
    if (IsDogInLesson_inline(dog)) {
        return FALSE;
    }
    if (dog->mState >= DOG_STATE_BRING_RUN_OUT && dog->mState <= DOG_STATE_BRING_END) {
        return FALSE;
    }
    if (dog->mState >= DOG_STATE_WALK_LEAVE_WAIT_A && dog->mState <= DOG_STATE_WALK_LEAVE_RUN) {
        return FALSE;
    }
    if (dog->mAction == DOG_ACTION_FIND_ITEM) {
        return FALSE;
    }
    if (dog->mAction == DOG_ACTION_WALK_ARRIVE) {
        return FALSE;
    }
    return TRUE;
}

static inline s32 GetDogCurrentKind(const struct DogObject *dog) {
    return dog->mCurrentKind;
}

static inline BOOL IsPerSecondStatFull(struct DogSaveData *save) {
    if (save->mStats[3] >= DOG_STAT_MAX) {
        return TRUE;
    }
    return save->mStats[4] >= DOG_STAT_MAX ? TRUE : FALSE;
}

void UpdateDogStatsPerSecond(struct DogObject *dog) {
    s32 prevTimer;
    s32 timer;
    struct DogSaveData *save;
    u16 points;
    struct DogSaveData *timeSave;
    s16 stat6;
    struct DogSaveData *fullSave;
    s16 stat0;
    s32 statTimer;
    struct DogManager *manager;
    s32 seed;
    s16 randomBits;
    s32 odds;
    s32 limit;
    s32 statValue;
    s16 newStat;
    struct DogManager *drawManager;
    s32 drawSeed;
    struct ItemObject *item;

    prevTimer = dog->mCounters.mEmitter110Timer;
    if (prevTimer > 0) {
        dog->mCounters.mEmitter110Timer = prevTimer - 1;
        timer = dog->mCounters.mEmitter110Timer;
        if (timer == 0x12) {
            CreateDogSizedEmitter(dog, 0x6e, DOG_EMITTER_ANCHOR_CYLINDER, NULL, 0);
        } else if (timer == 0) {
            DeleteDogEmitterByResource(dog, 0x6e, DOG_EMITTER_ANCHOR_CYLINDER);
        }
    }
    if (dog->mTargetId == DOG_TARGET_CAMERA &&
        (dog->mCounters.mPointSeconds = dog->mCounters.mPointSeconds + 1) >= 0x3c) {
        dog->mCounters.mPointSeconds = 0;
        dog->mSaveDataPending = TRUE;
        save = dog->mSaveData;
        points = save->mPoints + 1;
        if (points < 0x2710) {
            save->mPoints = points;
        } else {
            save->mPoints = 0x2710;
        }
        if (!gDogManager->mIsGuestDog[dog->mDogIndex]) {
            AddTrainerPoints(1);
        }
        dog->mSaveDataPending = TRUE;
        timeSave = dog->mSaveData;
        timeSave->mCameraTargetSeconds++;
        if (timeSave->mCameraTargetSeconds > 0xea5f) {
            timeSave->mCameraTargetSeconds = 0xea5f;
        }
        CountDogSettleEvent(dog, 0);
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        ResetDogStat6(dog);
    } else {
        stat6 = dog->mSaveData->mStats[6] + 4;
        dog->mSaveDataPending = TRUE;
        if (stat6 < 0) {
            stat6 = 0;
        }
        if (stat6 > 0x2710) {
            stat6 = 0x2710;
        }
        dog->mSaveData->mStats[6] = stat6;
    }
    fullSave = dog->mSaveData;
    if (IsPerSecondStatFull(fullSave)) {
        stat0 = fullSave->mStats[0] - 0xa;
        dog->mSaveDataPending = TRUE;
        if (stat0 < 0) {
            stat0 = 0;
        }
        if (stat0 > 0x2710) {
            stat0 = 0x2710;
        }
        dog->mSaveData->mStats[0] = stat0;
    }
    statTimer = dog->mCounters.mAfterCondition5Timer;
    if (statTimer != 0 && (dog->mCounters.mAfterCondition5Timer = statTimer - 1) == 0) {
        dog->mSaveDataPending = TRUE;
        dog->mSaveData->mStats[2] = 0;
    }
    manager = gDogManager;
    seed = manager->mRandomSeed * 0x10dcd + 1;
    randomBits = (u16) (seed & 0xfff);
    manager->mRandomSeed = seed;
    dog->mDistanceBias = MUL_FIXED12_ROUNDED(randomBits, 0x10000);
    odds = 0;
    if (dog->mAction != DOG_ACTION_NONE) {
        return;
    }
    if (dog->mConditionKind != 3) {
        return;
    }
    if (gFieldSetup->mMode != FIELD_MODE_HOME) {
        return;
    }
    statValue = dog->mSaveData->mStats[6];
    limit = gDogStat6Limits[dog->mCurrentKind];
    if (statValue > limit + 0x1a4) {
        newStat = limit - 0x4b0;
        dog->mSaveDataPending = TRUE;
        if (newStat < 0) {
            newStat = 0;
        }
        if (newStat > 0x2710) {
            newStat = 0x2710;
        }
        dog->mSaveData->mStats[6] = newStat;
    } else if (statValue > limit + 0x168) {
        switch (GetDogCurrentKind(dog)) {
            case 1:
            case 2:
            case 3:
                odds = 0xf;
                break;
            case 0:
                odds = 0x1e;
                break;
            default:
                odds = 0x3c;
                break;
            case 4:
                odds = 0x2d;
                break;
        }
    } else if (statValue > limit + 0xf0) {
        switch (GetDogCurrentKind(dog)) {
            case 4:
                break;
            case 1:
            case 2:
            case 3:
                odds = 0x3c;
                break;
            case 0:
                odds = 0x78;
                break;
            default:
                odds = 0xf0;
                break;
        }
    }
    if (odds == 0) {
        return;
    }
    drawManager = gDogManager;
    drawSeed = drawManager->mRandomSeed * 0x10dcd + 1;
    drawManager->mRandomSeed = drawSeed;
    if ((u16) ((u32) (odds * (u16) drawSeed) >> 0x10) != 0) {
        return;
    }
    item = GetItemOrNull_inline(gFieldControl->mItemIndex);
    if (item && (u16) (s16) (item->mStatus.mState - 4) <= 1 && dog->mDogIndex == item->mStatus.mHolderIndex) {
        dog->mPromptKind = DOG_PROMPT_PLAYER;
        if (!CanSetPerSecondAction(dog)) {
            return;
        }
        dog->mActionPending = TRUE;
        dog->mCounters.mActionDelayTimer = 0;
        dog->mAction = 3;
        dog->mActionVariant = 0;
    } else {
        dog->mPromptKind = DOG_PROMPT_SELF;
        if (!CanSetPerSecondAction(dog)) {
            return;
        }
        dog->mActionPending = TRUE;
        dog->mCounters.mActionDelayTimer = 0;
        dog->mAction = DOG_ACTION_START_IDLE_TRICK;
        dog->mActionVariant = 0;
    }
}

static inline void SetMinuteDogStat(struct DogObject *dog, s32 i, s16 value) {
    dog->mSaveDataPending = TRUE;
    if (value < 0) {
        value = 0;
    }
    if (value > 0x2710) {
        value = 0x2710;
    }
    dog->mSaveData->mStats[(s16) i] = value;
}

static inline struct DogObject *GetMinuteDog(struct DogManager *manager, s16 i) {
    if (i < 0 || i >= 3) {
        return NULL;
    }
    return manager->mDogs[i];
}

static inline struct DogObject *GetMinuteOtherDog(struct DogManager *manager, const struct DogObject *dog) {
    s16 i;

    for (i = 0; i < 3; i++) {
        if (i != dog->mDogIndex) {
            struct DogObject *otherDog = GetMinuteDog(manager, i);

            if (otherDog != NULL) {
                return otherDog;
            }
        }
    }
    return NULL;
}

static inline struct ItemObject *GetMinuteTargetItem(struct DogObject *dog) {
    return GetItemOrNullShort_inline(dog->mTargetId - 3);
}

static inline s32 ComputeItemDriftStat(struct DogObject *dog, struct ItemObject *item, u32 i) {
    s32 value;
    s8 *bonuses;

    bonuses = gItemDriftStatBonuses[item->mStatus.mKind];
    value = bonuses[(s16) i];
    value += GetMinuteDriftStat(dog->mSaveData, i);
    return value;
}

static inline void SetMinuteDriftStat(struct DogObject *dog, s32 i, s32 value) {
    s32 min;
    s32 max;

    dog->mSaveDataPending = TRUE;
    min = dog->mSaveData->mDriftStatBases[(s16) i] - 5000;
    max = dog->mSaveData->mDriftStatBases[(s16) i] + 5000;
    if (value < min) {
        value = min;
    }
    if (value > max) {
        value = max;
    }
    if (value < 0) {
        value = 0;
    }
    if (value > 0x2710) {
        value = 0x2710;
    }
    dog->mSaveData->mDriftStats[(s16) i] = value;
}

static inline BOOL IsMinuteStatFull(struct DogSaveData *save) {
    return save->mStats[3] >= DOG_STAT_MAX ? TRUE : save->mStats[4] >= DOG_STAT_MAX;
}

static inline s16 GetMinuteTrickCount(struct Trick *trick) {
    return trick->mCount;
}

static inline s32 PickMinuteDogKind(struct DogSaveData *save) {
    s8 i;
    s32 bestKind = 0;
    s32 bestValue = 0;

    for (i = 0; i < 5; i++) {
        if (bestValue <= GetMinuteDriftStat(save, i)) {
            bestValue = GetMinuteDriftStat(save, i);
            bestKind = i;
        }
    }
    return bestKind;
}

static inline u16 GetSaveFriendTrick(struct DogSaveData *save, s16 i) {
    return save->mFriendTricks[i];
}

static inline u16 GetDogFriendTrick(struct DogObject *dog, s16 i) {
    return GetSaveFriendTrick(dog->mSaveData, i);
}

static inline u16 GetMinuteFriendTrick(struct DogObject *dog, s16 i) {
    return GetDogFriendTrick(dog, i);
}

void UpdateDogStatsPerMinute(struct DogObject *dog) {
    SetMinuteDogStat(dog, DOG_STAT_HUNGER, GetDogStat_inline(dog, 3) + 8);
    SetMinuteDogStat(dog, DOG_STAT_THIRST, GetDogStat_inline(dog, 4) + 8);
    switch (gFieldSetup->mMode) {
        case FIELD_MODE_AGILITY:
        case FIELD_MODE_WALK_PARK:
            SetMinuteDogStat(dog, DOG_STAT_CLEANLINESS, GetDogStat_inline(dog, 7) - 50);
            break;
        case FIELD_MODE_NET_CONNECT:
            SetMinuteDogStat(dog, DOG_STAT_CLEANLINESS, GetDogStat_inline(dog, 7) - 10);
            break;
        case FIELD_MODE_BATH:
        case FIELD_MODE_BRUSHING:
            break;
        default:
            SetMinuteDogStat(dog, DOG_STAT_CLEANLINESS, GetDogStat_inline(dog, 7) - 1);
            break;
    }
    {
        struct RTCTime *time = &gClockAndTouch->mTime;
        struct DogSaveData *save = dog->mSaveData;
        s16 hours = time->mHour - save->mBedtimeHour;
        s16 minutes = ComputeMinuteDiff(time, save);
        struct DogKindSleepMinutes waitLimits = gDogSleepMinutes;

        if (minutes < 0) {
            minutes += 60;
            hours--;
        }
        if (hours < 0) {
            hours += 24;
        }
        if ((s16) (hours * 60 + minutes) < waitLimits.mKindMinutes[dog->mKind]) {
            SetMinuteDogStat(dog, DOG_STAT_SLEEPINESS, save->mStats[2] + 1000);
        } else {
            SetMinuteDogStat(dog, DOG_STAT_SLEEPINESS, save->mStats[2] + 100);
        }
    }
    if (IsMinuteStatFull(dog->mSaveData)) {
        struct DogSaveData *fullSave;
        s16 newValue;

        dog->mSaveDataPending = TRUE;
        fullSave = dog->mSaveData;
        newValue = fullSave->mCondition2Level + 3;
        if (newValue < 0) {
            SetDogCondition2LevelClamped_inline(fullSave, 0);
        } else if (newValue >= 0x2710) {
            SetDogCondition2LevelClamped_inline(fullSave, 0x2710);
        } else {
            SetDogCondition2LevelClamped_inline(fullSave, newValue);
        }
    }
    dog->mCounters.mStatDecayMinutes++;
    if (dog->mCounters.mStatDecayMinutes >= 60) {
        s16 i;

        dog->mCounters.mStatDecayMinutes = 0;
        for (i = 0; i < 6; i++) {
            s16 stat = GetDogStat_inline(dog, i + 8);

            if (stat > 2500) {
                stat -= 6;
                if (stat < 2500) {
                    stat = 2500;
                }
                SetMinuteDogStat(dog, i + 8, stat);
            }
        }
        for (i = 0; i < 4; i++) {
            s16 stat = GetDogStat_inline(dog, i + 14);

            if (stat > 2500) {
                stat -= 6;
                if (stat < 2500) {
                    stat = 2500;
                }
                SetMinuteDogStat(dog, i + 14, stat);
            }
        }
        for (i = 0; i < 20; i++) {
            struct Trick *trick = GetSavedDogTrick_inline(dog, i);

            if (trick != NULL && GetMinuteTrickCount(trick) > 2500) {
                s16 count = GetMinuteTrickCount(trick) - 6;

                if (count < 2500) {
                    count = 2500;
                }
                dog->mSaveDataPending = TRUE;
                trick->mCount = count;
            }
        }
        if (dog->mSaveData->mCondition2Level >= 0x2710 && !gDogManager->mIsGuestDog[dog->mDogIndex]) {
            AddTrainerPoints(-2);
        }
        if (dog->mSaveData->mStats[7] <= 0 && !gDogManager->mIsGuestDog[dog->mDogIndex]) {
            AddTrainerPoints(-1);
        }
    }
    {
        struct ItemObject *targetItem = GetMinuteTargetItem(dog);

        if (targetItem != NULL) {
            s16 i;

            for (i = 0; i < 5; i++) {
                SetMinuteDriftStat(dog, i, ComputeItemDriftStat(dog, targetItem, i));
            }
            for (i = 0; i < 4; i++) {
                SetMinuteDriftStat(dog, i + 5, ComputeItemDriftStat(dog, targetItem, i + 5));
            }
            CountDogSettleEvent(dog, 0);
        }
    }
    {
        dog->mKind = PickMinuteDogKind(dog->mSaveData);
        dog->mCurrentKind = dog->mKind;
    }
    switch (dog->mSaveData->mSettleProgress) {
        case DOG_SETTLE_STAGE_NONE:
        case 1:
        case 2:
            if (dog->mKind != 3 && dog->mKind != 4) {
                dog->mCurrentKind = 5;
            } else {
                dog->mCurrentKind = 7;
            }
            break;
        case 3:
        case 4:
            if (dog->mKind != 3 && dog->mKind != 4) {
                dog->mCurrentKind = 6;
            } else {
                dog->mCurrentKind = 8;
            }
            break;
    }
    if (dog->mState >= DOG_STATE_FOLLOW_ITEM_THREATEN && dog->mState <= DOG_STATE_FOLLOW_ITEM_HOP_RIGHT) {
        SetMinuteDogStat(dog, 11, GetDogStat_inline(dog, 11) + 50);
    }
    if (dog->mCounters.mBringDelayTimer != 0) {
        dog->mCounters.mBringDelayTimer--;
    }
    if (gFieldSetup->mMode == FIELD_MODE_NET_PLAY) {
        struct DogObject *otherDog = GetMinuteOtherDog(gDogManager, dog);
        s16 i;
        s32 pickedId;

        if (!gDogManager->mIsGuestDog[dog->mDogIndex]) {
            return;
        }
        if (otherDog == NULL) {
            return;
        }
        pickedId = 0;
        for (i = 0; i < 8; i++) {
            u16 friendId = GetMinuteFriendTrick(dog, i);

            if (friendId != 0 && friendId < 99 && HasVoiceTrick(dog, friendId) && !HasVoiceTrick(otherDog, friendId)) {
                pickedId = friendId;
                if (PickRandomBelow_inline(2) != 0) {
                    break;
                }
            }
        }
        if (pickedId == 0) {
            return;
        }
        SetOrRequestDogAction(dog, (s16) (pickedId + 12), 1);
    } else if (gFieldSetup->mMode == FIELD_MODE_HOME) {
        s16 i;
        s32 pickedId;
        struct Trick probe;

        if (PickRandomBelow_inline(10) != 0) {
            return;
        }
        pickedId = 0;
        for (i = 0; i < 8; i++) {
            u16 friendId = GetMinuteFriendTrick(dog, i);

            if (friendId != 0 && friendId < 99 && !HasVoiceTrick(dog, friendId)) {
                pickedId = friendId;
                if (PickRandomBelow_inline(2) != 0) {
                    break;
                }
            }
        }
        if (pickedId != 0) {
            SetOrRequestDogAction(dog, (s16) (pickedId + 12), 1);
            return;
        }
        for (probe.mId = DOG_TRICK_TUNE_FIRST; probe.mId < DOG_TRICK_TUNE_END; probe.mId++) {
            if (HasVoiceTrick(dog, probe.mId) && PickRandomBelow_inline(2) != 0) {
                break;
            }
        }
        if (!HasVoiceTrick(dog, probe.mId)) {
            return;
        }
        SetOrRequestDogAction(dog, (s16) (probe.mId + 12), 3);
    }
}

BOOL IsSelectedOrFocusDog(struct DogObject *dog) {
    BOOL result;
    s32 dogIndex;

    dogIndex = dog->mDogIndex;
    result = TRUE;
    if (dogIndex != GetSelectedDogIndex() && dogIndex != gDogManager->mFocusDogIndex) {
        result = FALSE;
    }
    return result;
}

static inline void SetDogCameraHold_inline(struct DogCamera *camera, BOOL hold) {
    camera->mIsHeld = hold;
}

void SetDogCameraHoldByFocus(struct DogObject *dog) {
    if (dog->mDogIndex == gDogManager->mFocusDogIndex) {
        SetDogCameraHold_inline(&GetFieldCamera()->mDogCamera, TRUE);
        return;
    }
    SetDogCameraHold_inline(&GetFieldCamera()->mDogCamera, FALSE);
}

static inline void SetVariantDogNextAnim(struct DogObject *dog, s32 slot, s32 animId) {
    dog->mNextAnimIds[slot] = animId;
    switch (slot) {
        default:
            return;
        case 0:
            dog->mBaseAnimIdU = animId;
            return;
        case 2:
            if (animId >= DOG_MOUTH_ANIM_MOUTH_D) {
                dog->mPendingMouthAnimId = animId;
            }
            return;
    }
}

static inline BOOL IsVariantDogAnimAtEnd(struct DogObject *dog, s32 slot) {
    struct NsbcaAnim *anim;

    if (dog->mAnimIds[slot] == dog->mNextAnimIds[slot] &&
        (anim = &dog->mModelObject.mNsbcaAnims[gDogLayerNsbcaSlots[slot].mNsbcaIndex])) {
        if (dog->mAnimSpeeds[slot] > 0) {
            if (FROM_FIXED12(anim->mFrameState.mFrameIndex) >= anim->mFrameState.mFrameCount - 1) {
                return TRUE;
            }
        } else if (FROM_FIXED12(anim->mFrameState.mFrameIndex) <= 1) {
            return TRUE;
        }
    }
    return FALSE;
}

void PlayDogAnimWithVariants(struct DogObject *dog, s32 slot, s32 animId, s32 firstVariant, s16 secondVariant,
                             u16 odds) {
    s32 nextAnim;
    s32 roll;

    nextAnim = dog->mNextAnimIds[slot];
    if (animId == nextAnim) {
        roll = PickRandomBelow_inline(odds);
        switch (roll) {
            default:
                return;
            case 0:
                SetVariantDogNextAnim(dog, slot, firstVariant);
                return;
            case 1:
                SetVariantDogNextAnim(dog, slot, secondVariant);
                return;
        }
    } else if (nextAnim == DOG_MOUTH_ANIM_NONE) {
        SetVariantDogNextAnim(dog, slot, animId);
    } else {
        if (!IsVariantDogAnimAtEnd(dog, slot)) {
            return;
        }
        SetVariantDogNextAnim(dog, slot, animId);
    }
}

void SetDogFaceForCondition0(struct DogObject *dog) {
    dog->mWinkKind = DOG_WINK_A;
    PlayDogAnimWithVariants(dog, 2, DOG_MOUTH_ANIM_NONE, DOG_MOUTH_ANIM_MOUTH_D, DOG_MOUTH_ANIM_MOUTH_B, 0x64);
}

void SetDogFaceForCondition1(void *dogObject) {
    struct DogObject *dog;

    dog = dogObject;
    dog->mWinkKind = DOG_WINK_A;
    PlayDogAnimWithVariants(dogObject, 2, DOG_MOUTH_ANIM_MOUTH_C_OTHER_COPY, DOG_MOUTH_ANIM_MOUTH_E,
                            DOG_MOUTH_ANIM_BOW_C, 0x64);
}

void SetDogFaceForCondition2(struct DogObject *dog) {
    dog->mWinkKind = DOG_WINK_B;
    PlayDogAnimWithVariants(dog, 2, DOG_MOUTH_ANIM_WAIT_A, DOG_MOUTH_ANIM_RES_A, DOG_MOUTH_ANIM_MOUTH_C_OTHER_COPY,
                            0x64);
}

void SetDogFaceForCondition3(struct DogObject *dog) {
    dog->mWinkKind = DOG_WINK_C;
    PlayDogAnimWithVariants(dog, 2, DOG_MOUTH_ANIM_WAIT_A, DOG_MOUTH_ANIM_BOW_D, DOG_MOUTH_ANIM_MOUTH_B,
                            gDogCondition3Odds[dog->mCurrentKind]);
}

void SetDogFaceForCondition4(struct DogObject *dog) {
    dog->mWinkKind = DOG_WINK_C;
    PlayDogAnimWithVariants(dog, 2, DOG_MOUTH_ANIM_MOUTH_C, DOG_MOUTH_ANIM_MOUTH_D, DOG_MOUTH_ANIM_WAIT_A, 0xc8);
}

void SetDogFaceForCondition5(struct DogObject *dog) {
    dog->mWinkKind = DOG_WINK_D;
    PlayDogAnimWithVariants(dog, 2, DOG_MOUTH_ANIM_MOUTH_B_SILENT, DOG_MOUTH_ANIM_WAIT_A, DOG_MOUTH_ANIM_MOUTH_D,
                            0x12c);
}

void SetDogFaceByCondition(struct DogObject *dog) {
    s32 kind;

    kind = dog->mConditionKind;
    switch (kind) {
        case DOG_CONDITION_SLEEPY:
            SetDogFaceForCondition5(dog);
            return;
        case DOG_CONDITION_RECOVERING:
            SetDogFaceForCondition4(dog);
            return;
        case 3:
            SetDogFaceForCondition3(dog);
            return;
        case 2:
            SetDogFaceForCondition2(dog);
            return;
        case DOG_CONDITION_HAPPY:
            SetDogFaceForCondition1(dog);
            return;
        case DOG_CONDITION_NORMAL:
            SetDogFaceForCondition0(dog);
            return;
        default:
            return;
    }
}

BOOL SetDogStateToPrev(struct DogObject *dog) {
    dog->mState = dog->mPrevState;
    dog->mOtherDogIndex = -1;
    return TRUE;
}

static inline void AddGroundOffset(Vec3 *vec, s32 addX, s32 addZ) {
    vec->x += addX;
    vec->z += addZ;
}

void AddAvoidOffset(Vec3 *target, Vec3 *pos, Vec3 *obstaclePos, s32 dirX, s32 dirZ, s32 targetDistance,
                    s32 targetDistanceSq, s32 radius) {
    s32 push;
    s32 distance;
    s32 range;
    s32 deltaX;
    s32 deltaZ;
    long dirZWide;

    deltaX = obstaclePos->x - pos->x;
    deltaZ = obstaclePos->z - pos->z;
    dirZWide = dirZ;
    push = MulFixedRounded_inline(deltaX, dirX) + MulFixedRounded_inline(deltaZ, dirZWide);
    if (push <= 0) {
        return;
    }
    distance = MulFixedRounded_inline(deltaX, deltaX) + MulFixedRounded_inline(deltaZ, deltaZ);
    if (distance == 0) {
        return;
    }
    if (distance >= targetDistanceSq) {
        return;
    }
    range = TO_FIXED12(radius);
    if (distance >= radius * range) {
        return;
    }
    distance = FX_Sqrt(distance);
    push = MulFixedRounded_inline(range - distance, push);
    push = MulFixedRounded_inline(push, targetDistance);
    push = DivideUnlessZero(push * 5, distance);
    if (MulFixedRounded_inline(deltaX, dirZWide) + MulFixedRounded_inline(deltaZ, -dirX) > 0) {
        AddGroundOffset(target, MulFixedRounded_inline(-dirZ, push), MulFixedRounded_inline(dirX, push));
    } else {
        AddGroundOffset(target, MulFixedRounded_inline(dirZWide, push), MulFixedRounded_inline(-dirX, push));
    }
}

BOOL TryStopDogRun(struct DogObject *dog) {
    s32 animId;

    animId = dog->mNextAnimIds[0];
    if (animId >= DOG_ANIM_RUN_D && animId <= DOG_ANIM_RUN_C) {
        dog->mState = DOG_STATE_STOP_RUNNING;
        return TRUE;
    }
    return FALSE;
}

static inline u16 AdvanceDodgeRandom(s32 *seed, u16 limit) {
    s32 next;

    next = *seed * 0x10dcd + 1;
    *seed = next;
    return (u32) ((u16) next * limit) >> 16;
}

static inline u8 GetDodgeKindBias(struct DogObject *dog) {
    return gDogKindLevels[0][dog->mCurrentKind];
}

BOOL SetDogDodgeState(void *dogObject, void *otherVec, s32 otherDogIndex) {
    struct DogObject *dog;
    Vec3 *otherPos;
    s16 side;
    s32 roll;

    dog = dogObject;
    otherPos = otherVec;
    side = (MulFixedRounded_inline(otherPos->x - dog->mPos.x, dog->mSideAxis.x) +
                MulFixedRounded_inline(otherPos->z - dog->mPos.z, dog->mSideAxis.z) >=
            0)
               ? 1
               : 0;
    roll = AdvanceDodgeRandom(&gDogManager->mRandomSeed, 5) + 5 - GetDodgeKindBias(dog);
    switch (roll) {
        case 0:
            dog->mState = DOG_STATE_HOP_BACK_TO_PREV;
            dog->mOtherDogIndex = otherDogIndex;
            return TRUE;
        case 1:
            dog->mState = side + 0x25a;
            dog->mOtherDogIndex = otherDogIndex;
            return TRUE;
        default:
            dog->mState = side + 0x25c;
            dog->mOtherDogIndex = otherDogIndex;
            return TRUE;
    }
}

void SetDogMoveTargetToPos(struct DogObject *dog) {
    dog->mMoveTargetPos = dog->mPos;
}

void SetDogFaceTargetAhead(void *dogObject) {
    struct DogObject *dog;

    dog = dogObject;
    VEC_Add(&dog->mPos, &dog->mFrontAxis, &dog->mFaceTargetPos);
}

void TurnDogFrontAxis(struct DogObject *dogObject, s32 angle) {
    const s16 *sinCosTable;
    Vec3 *frontAxis;
    MtxFx43 rotation;

    sinCosTable = FX_SinCosTable_;
    MTX_RotY43_(&rotation, sinCosTable[angle >> 4 << 1], sinCosTable[(angle >> 4 << 1) + 1]);
    frontAxis = &dogObject->mFrontAxis;
    TransformPoint(frontAxis, &rotation, frontAxis);
}

void TurnDogTowardPos(struct DogObject *dog, Vec3 *pos, s32 *outTurnAngle, s32 *outAhead, s32 *outOnSideAxis) {
    s32 deltaX;
    s32 deltaZ;
    s32 frontX;
    s32 frontZ;
    s32 ahead;
    s32 sideX;
    s32 sideZ;
    Vec3 *negativeFront;
    s32 negativeSpeed;
    s32 negativeFactor;
    s32 positiveSpeed;
    s32 positiveFactor;
    s32 angleIndex;
    const s16 *sinCosTable;
    s32 dogSideX;
    s32 sinValue;
    s32 dogSideZ;
    s32 cosValue;
    s32 sideDot;
    Vec3 *aheadFront;
    s32 aheadSpeed;
    s32 aheadFactor;
    s32 turnSpeed;

    deltaX = pos->x - dog->mPos.x;
    deltaZ = pos->z - dog->mPos.z;
    frontX = dog->mFrontAxis.x;
    frontZ = dog->mFrontAxis.z;
    ahead = FALSE;
    if (MUL_FIXED12_ROUNDED(frontX, deltaX) + MUL_FIXED12_ROUNDED(frontZ, deltaZ) > 0) {
        ahead = TRUE;
    }
    *outAhead = ahead;
    if (*outAhead != 0) {
        angleIndex = FX_Atan2Idx(deltaX, deltaZ) >> 4 << 1;
        sinCosTable = FX_SinCosTable_;
        dogSideX = dog->mSideAxis.x;
        sinValue = sinCosTable[angleIndex];
        dogSideZ = dog->mSideAxis.z;
        cosValue = sinCosTable[angleIndex + 1];
        sideDot = MUL_FIXED12_ROUNDED(dogSideX, sinValue) + MUL_FIXED12_ROUNDED(dogSideZ, cosValue);
        if (sideDot > 0) {
            *outOnSideAxis = TRUE;
            dog->mTurnFactor += 0x400;
            if (dog->mTurnFactor > sideDot) {
                dog->mTurnFactor = sideDot;
            }
            if (sideDot > 0x80) {
                dog->mTurnAnimOffset = gDogMainAnims[dog->mNextAnimIds[0]].mTurnAnimPair << 1;
                dog->mTurnKind = DOG_TURN_PLUS_SIDE;
            } else {
                dog->mTurnAnimOffset = 0;
                dog->mTurnKind = DOG_TURN_NONE;
            }
        } else {
            *outOnSideAxis = FALSE;
            dog->mTurnFactor -= 0x400;
            if (dog->mTurnFactor < sideDot) {
                dog->mTurnFactor = sideDot;
            }
            if (sideDot < -0x80) {
                dog->mTurnAnimOffset = (gDogMainAnims[dog->mNextAnimIds[0]].mTurnAnimPair << 1) + 1;
                dog->mTurnKind = DOG_TURN_MINUS_SIDE;
            } else {
                dog->mTurnAnimOffset = 0;
                dog->mTurnKind = DOG_TURN_NONE;
            }
        }
        aheadFront = &dog->mFrontAxis;
        aheadSpeed = dog->mCurrentTurnSpeed;
        aheadFactor = dog->mTurnFactor;
        AddScaledVec3(MUL_FIXED12_ROUNDED(aheadSpeed, aheadFactor), &dog->mSideAxis, aheadFront, aheadFront);
        turnSpeed = dog->mCurrentTurnSpeed;
        *outTurnAngle = MUL_FIXED12_ROUNDED(sideDot, turnSpeed) * -0x24;
        return;
    }
    sideX = dog->mSideAxis.x;
    sideZ = dog->mSideAxis.z;
    if (MUL_FIXED12_ROUNDED(sideX, deltaX) + MUL_FIXED12_ROUNDED(sideZ, deltaZ) > 0) {
        *outOnSideAxis = TRUE;
        dog->mTurnFactor += 0x400;
        if (dog->mTurnFactor > 0x1000) {
            dog->mTurnFactor = 0x1000;
        }
        positiveSpeed = dog->mCurrentTurnSpeed;
        positiveFactor = dog->mTurnFactor;
        AddScaledVec3(MUL_FIXED12_ROUNDED(positiveSpeed, positiveFactor), &dog->mSideAxis, &dog->mFrontAxis,
                      &dog->mFrontAxis);
        *outTurnAngle = dog->mCurrentTurnSpeed * -0x24;
        dog->mTurnAnimOffset = gDogMainAnims[dog->mNextAnimIds[0]].mTurnAnimPair << 1;
        dog->mTurnKind = DOG_TURN_BACK_PLUS_SIDE;
        return;
    }
    *outOnSideAxis = FALSE;
    dog->mTurnFactor -= 0x400;
    if (dog->mTurnFactor < -0x1000) {
        dog->mTurnFactor = -0x1000;
    }
    negativeFront = &dog->mFrontAxis;
    negativeSpeed = dog->mCurrentTurnSpeed;
    negativeFactor = dog->mTurnFactor;
    AddScaledVec3(MUL_FIXED12_ROUNDED(negativeSpeed, negativeFactor), &dog->mSideAxis, negativeFront, negativeFront);
    *outTurnAngle = dog->mCurrentTurnSpeed * 0x24;
    dog->mTurnAnimOffset = (gDogMainAnims[dog->mNextAnimIds[0]].mTurnAnimPair << 1) + 1;
    dog->mTurnKind = DOG_TURN_BACK_MINUS_SIDE;
}

static inline s32 GetSizeClass(s32 size) {
    if (size < 0xccd) {
        return 0;
    }
    if (size <= 0x119a) {
        return 1;
    }
    return 2;
}

void SteerDogTowardTarget(struct DogObject *dog, s32 *outTurnAngle, s32 *outAhead, s32 *outOnSideAxis, s32 deltaX,
                          s32 deltaZ, s32 distanceSq, s32 flags) {
    Vec3 target;
    struct DogObject *other;
    struct MapToolEntry *entry;
    s32 distance;
    s32 dirX;
    s32 dirZ;
    s32 limit;
    u16 angle;
    s16 i;

    target = dog->mMoveTargetPos;
    if (flags & DOG_WALK_CENTER) {
        if (MUL_FIXED12_ROUNDED_S64(dog->mPos.x, dog->mPos.x) + MUL_FIXED12_ROUNDED_S64(dog->mPos.z, dog->mPos.z) >
            SquareFixed_inline(gField->mRadius - 0x3000)) {
            target.x = 0;
            target.y = 0;
            target.z = 0;
        }
    }
    if (flags & DOG_WALK_AVOID_ANY) {
        angle = FX_Atan2Idx(deltaX, deltaZ);
        distance = FX_Sqrt(distanceSq);
        dirX = SIN_OF_ANGLE(angle);
        dirZ = COS_OF_ANGLE(angle);
        if (flags & DOG_WALK_AVOID_DOGS) {
            for (i = 0; i < 3; i++) {
                if (i == dog->mDogIndex) {
                    continue;
                }
                other = GetVoiceDog_inline(i);
                if (other == NULL) {
                    continue;
                }
                AddAvoidOffset(&target, &dog->mPos, &other->mPos, dirX, dirZ, distance, distanceSq, 8);
            }
        } else if (flags & DOG_WALK_AVOID_DOGS_LIGHT) {
            for (i = 0; i < 3; i++) {
                if (i == dog->mDogIndex) {
                    continue;
                }
                other = GetVoiceDog_inline(i);
                if (other == NULL) {
                    continue;
                }
                AddAvoidOffset(&target, &dog->mPos, &other->mPos, dirX, dirZ, distance, distanceSq, 5);
            }
        }
        if (flags & DOG_WALK_AVOID_POINTS) {
            for (i = 0; i < gMapToolData->mEntryGroups[10].mCount; i++) {
                entry = GetMapToolEntry(MAP_GROUP_AVOID_POINTS, i);
                AddAvoidOffset(&target, &dog->mPos, &entry->mPos, dirX, dirZ, distance, distanceSq, 8);
            }
        } else if (flags & DOG_WALK_AVOID_POINTS_LIGHT) {
            for (i = 0; i < gMapToolData->mEntryGroups[10].mCount; i++) {
                entry = GetMapToolEntry(MAP_GROUP_AVOID_POINTS, i);
                AddAvoidOffset(&target, &dog->mPos, &entry->mPos, dirX, dirZ, distance, distanceSq, 3);
            }
        } else if (flags & DOG_WALK_AVOID_POINTS_LIGHTEST) {
            for (i = 0; i < gMapToolData->mEntryGroups[10].mCount; i++) {
                entry = GetMapToolEntry(MAP_GROUP_AVOID_POINTS, i);
                AddAvoidOffset(&target, &dog->mPos, &entry->mPos, dirX, dirZ, distance, distanceSq, 2);
            }
        }
    }
    if (flags & DOG_WALK_IN_FIELD) {
        limit = gField->mRadius - MUL_FIXED12_ROUNDED_S64(dog->mSaveData->mScale, 0x14cc);
        if (MUL_FIXED12_ROUNDED_S64(target.x, target.x) + MUL_FIXED12_ROUNDED_S64(target.z, target.z) >
            MUL_FIXED12_ROUNDED_S64(limit, limit)) {
            angle = FX_Atan2Idx(target.x, target.z);
            target.x = MUL_FIXED12_ROUNDED_S64(limit, SIN_OF_ANGLE(angle));
            target.z = MUL_FIXED12_ROUNDED_S64(limit, COS_OF_ANGLE(angle));
        }
    }
    TurnDogTowardPos(dog, &target, outTurnAngle, outAhead, outOnSideAxis);
}

static inline s8 *GetItemScoreWeights(const struct ItemObject *item) {
    return gItemScoreWeights[item->mStatus.mKind];
}

s32 ComputeDogItemScore(struct DogObject *dog, struct ItemObject *item) {
    s16 attribute;
    s32 score;
    s32 dogKind;
    s32 dogKindWeight;
    s8 *weights;
    s32 weight;
    s32 scaled;

    score = 0;
    if (item->mStatus.mCategory == ITEM_CLASS_FOOD &&
        (GetBowlServings(item) == 0 || dog->mSaveData->mStats[3] <= DOG_HUNGER_EAT_LIMIT)) {
        return 0;
    }
    if (item->mStatus.mCategory == ITEM_CLASS_DRINK &&
        (GetBowlServings(item) == 0 || dog->mSaveData->mStats[4] <= DOG_THIRST_DRINK_LIMIT)) {
        return 0;
    }
    dogKind = dog->mKind;
    dogKindWeight = gItemScoreWeights[item->mStatus.mKind][dogKind];
    if (dogKindWeight != 0) {
        score += dogKindWeight * 0x29 * dog->mSaveData->mDriftStats[(s16) dogKind];
    }
    weights = GetItemScoreWeights(item);
    for (attribute = 5; attribute < 0xc; attribute++) {
        weight = weights[attribute];
        if (weight != 0) {
            switch (attribute) {
                case 5:
                    scaled = weight * 0x29;
                    score += scaled * dog->mSaveData->mDriftStats[5];
                    break;
                case 6:
                    scaled = weight * 0x29;
                    score += scaled * dog->mSaveData->mDriftStats[6];
                    break;
                case 7:
                    scaled = weight * 0x29;
                    score += scaled * dog->mSaveData->mDriftStats[7];
                    break;
                case 8:
                    scaled = weight * 0x29;
                    score += scaled * dog->mSaveData->mDriftStats[8];
                    break;
                case 9:
                    scaled = weight * 0x29;
                    score += scaled * dog->mSaveData->mStats[3];
                    break;
                case 0xa:
                    scaled = weight * 0x29;
                    score += scaled * dog->mSaveData->mStats[4];
                    break;
                case 0xb:
                    scaled = weight * 0x29;
                    score += scaled * FROM_FIXED12(item->mStatus.mMoveLevel);
                    break;
            }
        }
    }
    return score;
}

s32 GetDogScoreLevel(struct DogObject *dog, s32 score) {
    s32 size;
    s32 row;
    s32 sizeClass;
    s16 level;
    s32 threshold;

    row = gFieldScoreRows[gField->mFieldIndex];
    size = dog->mSaveData->mBodySize;
    sizeClass = GetSizeClass(size);
    for (level = 5; level > 0; level--) {
        threshold = gDogScoreThresholds[row][(s16) sizeClass][level];
        if (threshold >= 0 && threshold <= score) {
            return level;
        }
    }
    return level;
}

s32 GetDogScoreLevelRow2(struct DogObject *dog, s32 score) {
    s32 size;
    s32 sizeClass;
    s16 level;
    s32 threshold;

    size = dog->mSaveData->mBodySize;
    sizeClass = GetSizeClass(size);
    for (level = 5; level > 0; level--) {
        threshold = gDogScoreThresholds[2][(s16) sizeClass][level];
        if (threshold >= 0 && threshold <= score) {
            return level;
        }
    }
    return level;
}

s32 GetDogScoreLevelRow3(struct DogObject *dog, s32 score) {
    s32 size;
    s32 sizeClass;
    s16 level;
    s32 threshold;

    size = dog->mSaveData->mBodySize;
    sizeClass = GetSizeClass(size);
    for (level = 5; level > 0; level--) {
        threshold = gDogScoreThresholds[3][(s16) sizeClass][level];
        if (threshold >= 0 && threshold <= score) {
            return level;
        }
    }
    return level;
}

s32 PickDogRandomLevelUpperRows(struct DogObject *dog) {
    s32 level;
    s16 roll;
    s32 field;
    s32 row;
    s32 kind;

    field = gField->mFieldIndex;
    row = gFieldScoreRows[field] + 2;
    roll = PickRandomBelow_inline(0x64);
    for (level = 0; level < 4; level = (s16) (level + 1)) {
        roll -= gDogLevelWeights[row].mKindWeights[dog->mCurrentKind].mWeights[level];
        if (roll < 0) {
            break;
        }
    }
    kind = dog->mConditionKind;
    switch (kind) {
        case DOG_CONDITION_RECOVERING:
        case DOG_CONDITION_SLEEPY:
            level = 0;
            break;
        case DOG_CONDITION_HAPPY:
            level++;
            if (level >= 4) {
                level--;
            }
            break;
    }
    return level;
}

s32 PickDogRandomLevel(struct DogObject *dog) {
    s32 row;
    s32 level;
    s32 kind;
    s16 roll;

    row = gFieldScoreRows[gField->mFieldIndex];
    roll = PickRandomBelow_inline(0x64);
    for (level = 0; level < 4; level = (s16) (level + 1)) {
        roll -= gDogLevelWeights[row].mKindWeights[dog->mCurrentKind].mWeights[level];
        if (roll < 0) {
            break;
        }
    }
    kind = dog->mConditionKind;
    switch (kind) {
        case DOG_CONDITION_RECOVERING:
        case DOG_CONDITION_SLEEPY:
            level = 0;
            break;
        case DOG_CONDITION_HAPPY:
            level++;
            if (level >= 4) {
                level--;
            }
            break;
    }
    return level;
}

s32 GetDogConditionLevel(struct DogObject *dog) {
    s32 conditionKind;
    s32 currentKind;

    conditionKind = dog->mConditionKind;
    switch (conditionKind) {
        case DOG_CONDITION_RECOVERING:
        case DOG_CONDITION_SLEEPY:
            return 1;
        case DOG_CONDITION_HAPPY:
            return gFieldScoreRows[gField->mFieldIndex] == 0 ? 2 : 3;
        default:
            currentKind = dog->mCurrentKind;
            switch (currentKind) {
                default:
                    return gFieldScoreRows[gField->mFieldIndex] == 0 ? 2 : 3;
                case 3:
                    return 2;
                case 4:
                case 7:
                case 8:
                    return 1;
            }
    }
}

static inline s32 AdvanceDogAnimRandom(void) {
    struct DogManager *manager;
    s32 next;

    manager = gDogManager;
    next = manager->mRandomSeed * 0x10dcd + 1;
    manager->mRandomSeed = next;
    return next;
}

static inline s32 GetRunAnimForSize(s32 size) {
    s32 sizeClass;

    sizeClass = GetSizeClass(size);
    switch (sizeClass) {
        case 0:
            return DOG_ANIM_RUN_C;
        case 1:
        default:
            return DOG_ANIM_RUN_B;
        case 2:
            return DOG_ANIM_RUN_D;
    }
}

static inline s16 *GetDogScoreThresholds(struct DogObject *dog, s32 row) {
    s32 sizeClass = GetSizeClass(dog->mSaveData->mBodySize);

    return gDogScoreThresholds[row][(s16) sizeClass];
}

s32 GetDogTargetItemLevel(struct DogObject *dog) {
    struct ItemObject *item;
    s32 score;
    s16 *thresholds;
    s16 tier;
    s32 threshold;
    s32 level;
    s32 kind;
    s32 raised;

    item = GetItemOrNullShort_inline(dog->mTargetId - 3);
    if (item) {
        score = ComputeDogItemScore(dog, item) << 4 >> 0x10;
        thresholds = GetDogScoreThresholds(dog, gFieldScoreRows[gField->mFieldIndex]);
        for (tier = 5; tier > 0; tier--) {
            threshold = thresholds[tier];
            if (threshold >= 0 && threshold <= score) {
                break;
            }
        }
        switch (tier) {
            case 0:
                level = 0;
                break;
            case 1:
                level = 1;
                break;
            case 2:
                level = 2;
                break;
            default:
                level = 3;
                break;
        }
        kind = dog->mConditionKind;
        switch (kind) {
            default:
                return level;
            case DOG_CONDITION_RECOVERING:
            case DOG_CONDITION_SLEEPY:
                return 0;
            case DOG_CONDITION_HAPPY:
                raised = level + 1;
                if (raised >= 4) {
                    raised--;
                }
                return raised;
        }
    }
    return 0;
}

s32 GetDogSizeClass(struct DogObject *dog) {
    s32 size;

    size = dog->mSaveData->mBodySize;
    return GetSizeClass(size);
}

s32 PickDogHopSideAnim(void) {
    return (s16) ((u16) ((u32) (AdvanceDogAnimRandom() << 0x10) >> 0x1f) + DOG_ANIM_HOPR_E);
}

s32 GetDogRunAnim(struct DogObject *dog) {
    return GetRunAnimForSize(dog->mSaveData->mBodySize);
}

s32 PickDogJumpBOrCAnim(void) {
    return (s16) ((u16) ((u32) (AdvanceDogAnimRandom() << 0x10) >> 0x1f) + DOG_ANIM_JUMP_B);
}

s32 PickDogJumpDOrEAnim(void) {
    return (s16) ((u16) ((u32) (AdvanceDogAnimRandom() << 0x10) >> 0x1f) + DOG_ANIM_JUMP_D);
}

void StartDogBaseAnim(struct DogObject *dog) {
    s32 animId;

    animId = dog->mBaseAnimId;
    if (animId < DOG_ANIM_WALK_A) {
        return;
    }
    if (animId > DOG_ANIM_RUN_C) {
        return;
    }
    dog->mNextAnimIds[0] = animId;
    gDogBaseAnimMotionFuncs[dog->mBaseAnimId - DOG_ANIM_WALK_A](dog);
}

void SetDogBaseAnimByLevel(struct DogObject *dog, s32 level) {

    switch (level) {
        case 0:
            dog->mBaseAnimId = DOG_ANIM_WALK_A;
            return;
        case 1:
            dog->mBaseAnimId = DOG_ANIM_TROT_A;
            return;
        case 2:
            dog->mBaseAnimId = DOG_ANIM_RUN_A;
            return;
        case 3:
            dog->mBaseAnimId = GetRunAnimForSize(dog->mSaveData->mBodySize);
            return;
    }
}

void SetDogBaseAnim(struct DogObject *dog, s32 gait) {
    dog->mBaseAnimId = gait + 0x11;
}

void SetDogBaseAnimByCondition(struct DogObject *dog) {
    s32 level;

    level = GetDogConditionLevel(dog);
    switch (level) {
        case 0:
            dog->mBaseAnimId = DOG_ANIM_WALK_A;
            return;
        case 1:
            dog->mBaseAnimId = DOG_ANIM_TROT_A;
            return;
        case 2:
            dog->mBaseAnimId = DOG_ANIM_RUN_A;
            return;
        case 3:
            dog->mBaseAnimId = GetRunAnimForSize(dog->mSaveData->mBodySize);
            return;
        default:
            return;
    }
}

static inline s16 *GetFieldScoreThresholds(s32 size) {
    s32 row;
    s32 sizeClass;

    row = gFieldScoreRows[gField->mFieldIndex];
    sizeClass = GetSizeClass(size);
    return gDogScoreThresholds[row][sizeClass];
}

void SetDogBaseAnimByScore(struct DogObject *dog, s32 score) {
    s32 size;
    s32 row;
    s32 sizeClass;
    s16 level;
    s32 threshold;

    row = gFieldScoreRows[gField->mFieldIndex];
    size = dog->mSaveData->mBodySize;
    sizeClass = GetSizeClass(size);
    for (level = 5; level > 0; level--) {
        threshold = gDogScoreThresholds[row][(s16) sizeClass][level];
        if (threshold >= 0 && threshold <= score) {
            break;
        }
    }
    dog->mBaseAnimId = level + 0x11;
}

void SetDogBaseAnimByScoreRow3(struct DogObject *dog, s32 score) {
    s32 threshold;
    s16 level;
    s32 sizeClass;
    s32 size;

    size = dog->mSaveData->mBodySize;
    sizeClass = GetSizeClass(size);
    for (level = 5; level > 0; level--) {
        threshold = gDogScoreThresholds[3][(s16) sizeClass][level];
        if (threshold >= 0 && threshold <= score) {
            break;
        }
    }
    dog->mBaseAnimId = level + 0x11;
}

void SetDogBaseAnimByItem(struct DogObject *dog) {
    s32 level;

    level = GetDogTargetItemLevel(dog);
    switch (level) {
        case 0:
            dog->mBaseAnimId = DOG_ANIM_WALK_A;
            return;
        case 1:
            dog->mBaseAnimId = DOG_ANIM_TROT_A;
            return;
        case 2:
            dog->mBaseAnimId = DOG_ANIM_RUN_A;
            return;
        case 3:
            dog->mBaseAnimId = GetRunAnimForSize(dog->mSaveData->mBodySize);
            return;
        default:
            return;
    }
}

void EaseDogTurnAngle(struct DogObject *dog, s32 turnAngle) {
    s32 turnSpeed;
    s32 back;
    s32 delta;

    turnSpeed = dog->mCurrentTurnSpeed;
    if (turnSpeed == 0) {
        back = -dog->mYawAngle;
        if (back < -0x111) {
            dog->mYawAngle -= 0x111;
        } else if (back > 0x111) {
            dog->mYawAngle += 0x111;
        } else {
            dog->mYawAngle = 0;
        }
    } else {
        delta = turnAngle - dog->mYawAngle;
        if (delta < -turnSpeed * 3) {
            dog->mYawAngle -= turnSpeed * 3;
        } else if (delta > turnSpeed * 3) {
            dog->mYawAngle += turnSpeed * 3;
        } else {
            dog->mYawAngle = turnAngle;
        }
    }
    dog->mIsYawSet = TRUE;
}

static inline BOOL IsDogMoveAnimAtEnd(struct DogObject *dog) {
    if (dog->mAnimIds[0] == dog->mNextAnimIds[0] && dog->mModelObject.mNsbcaAnims) {
        if (dog->mAnimSpeeds[0] > 0) {
            if (dog->mAnimFrameIndex >= dog->mModelObject.mNsbcaAnims->mFrameState.mFrameCount - 1) {
                return TRUE;
            }
        } else if (dog->mAnimFrameIndex <= 1) {
            return TRUE;
        }
    }
    return FALSE;
}

s32 UpdateDogWalkToTarget(struct DogObject *dog, s32 flags) {
    s32 distanceSq;
    BOOL isGait;
    s32 baseAnim;
    s32 deltaX;
    s32 deltaZ;
    s32 moveState;
    s32 startAnim;
    s32 turnOffset;
    s32 kind;
    s32 gaitAnim;
    s32 farAnim;
    s32 otherIndex;
    struct DogObject *other;
    Vec3 *otherVec;
    s32 otherDeltaX;
    s32 frontX;
    s32 otherDeltaZ;
    s32 frontZ;
    s32 managerMode;
    s32 turnAngle;
    BOOL isAhead;
    BOOL isOnSideAxis;
    Vec3 otherPos;

    isGait = FALSE;
    isAhead = isGait;
    isOnSideAxis = isGait;
    baseAnim = dog->mBaseAnimId;
    if (baseAnim >= DOG_ANIM_WALK_A && baseAnim <= DOG_ANIM_RUN_C) {
        isGait = TRUE;
    }
    deltaX = dog->mMoveTargetPos.x - dog->mPos.x;
    deltaZ = dog->mMoveTargetPos.z - dog->mPos.z;
    moveState = dog->mMoveState;
    distanceSq = MUL_FIXED12_ROUNDED(deltaX, deltaX) + MUL_FIXED12_ROUNDED(deltaZ, deltaZ);
    switch (moveState) {
        case 0:
            TurnDogTowardPos(dog, &dog->mFaceTargetPos, &turnAngle, &isAhead, &isOnSideAxis);
            if (isGait) {
                dog->mSpeed = 0;
                dog->mTurnSpeed = 0x111;
                dog->mDecayFactor = 0x99c;
            }
            if (distanceSq > dog->mSaveData->mBodySize << 1) {
                dog->mMoveState = 1;
                dog->mTurnKind = DOG_TURN_START_OR_STOP;
                startAnim = dog->mBaseAnimId;
                if (startAnim >= DOG_ANIM_WALK_A && startAnim <= DOG_ANIM_RUN_C) {
                    dog->mNextAnimIds[0] = startAnim;
                    gDogBaseAnimMotionFuncs[dog->mBaseAnimId - DOG_ANIM_WALK_A](dog);
                }
            } else {
                turnOffset = dog->mTurnAnimOffset;
                if (turnOffset <= 1) {
                    if (isGait) {
                        dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
                    } else {
                        dog->mNextAnimIds[0] = dog->mBaseAnimId;
                    }
                } else {
                    dog->mNextAnimIds[0] = turnOffset + 0x260;
                }
            }
            break;
        case 1:
            SteerDogTowardTarget(dog, &turnAngle, &isAhead, &isOnSideAxis, deltaX, deltaZ, distanceSq, flags);
            if (isGait) {
                kind = gFieldSetup->mMode == FIELD_MODE_AGILITY ? 6 : dog->mConditionKind;
                if (distanceSq <
                    MulFixedRounded_inline(gDogNearDistanceSquaredLimits[kind], dog->mSaveData->mBodySize)) {
                    if (IsDogMoveAnimAtEnd(dog)) {
                        dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
                    }
                    dog->mSpeed = MulFixedRounded_inline(dog->mSaveData->mBodySize, 0x56);
                    dog->mTurnSpeed = 0x111;
                    dog->mDecayFactor = 0xb36;
                    dog->mCurrentSpeed = dog->mSpeed;
                    dog->mCurrentTurnSpeed = dog->mTurnSpeed;
                    dog->mCurrentDecayFactor = dog->mDecayFactor;
                } else {
                    if (distanceSq <
                        MulFixedRounded_inline(gDogMidDistanceSquaredLimits[kind], dog->mSaveData->mBodySize)) {
                        if (dog->mBaseAnimId == DOG_ANIM_WALK_A) {
                            if (IsDogMoveAnimAtEnd(dog)) {
                                dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
                            }
                            dog->mSpeed = MulFixedRounded_inline(dog->mSaveData->mBodySize, 0x56);
                            dog->mTurnSpeed = 0x111;
                            dog->mDecayFactor = 0xb36;
                            dog->mCurrentSpeed = dog->mSpeed;
                            dog->mCurrentTurnSpeed = dog->mTurnSpeed;
                            dog->mCurrentDecayFactor = dog->mDecayFactor;
                        } else {
                            if (IsDogMoveAnimAtEnd(dog)) {
                                dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
                            }
                            dog->mSpeed = MulFixedRounded_inline(dog->mSaveData->mBodySize, 0x6d);
                            dog->mTurnSpeed = 0x1c0;
                            dog->mDecayFactor = 0xcd0;
                            dog->mCurrentSpeed = dog->mSpeed;
                            dog->mCurrentTurnSpeed = dog->mTurnSpeed;
                            dog->mCurrentDecayFactor = dog->mDecayFactor;
                        }
                    } else {
                        if (distanceSq <
                            MulFixedRounded_inline(gDogFarDistanceSquaredLimits[kind], dog->mSaveData->mBodySize)) {
                            gaitAnim = dog->mBaseAnimId;
                            switch (gaitAnim) {
                                case DOG_ANIM_WALK_A:
                                    if (IsDogMoveAnimAtEnd(dog)) {
                                        dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
                                    }
                                    dog->mSpeed = MulFixedRounded_inline(dog->mSaveData->mBodySize, 0x56);
                                    dog->mTurnSpeed = 0x111;
                                    dog->mDecayFactor = 0xb36;
                                    dog->mCurrentSpeed = dog->mSpeed;
                                    dog->mCurrentTurnSpeed = dog->mTurnSpeed;
                                    dog->mCurrentDecayFactor = dog->mDecayFactor;
                                    break;
                                case DOG_ANIM_TROT_A:
                                    if (IsDogMoveAnimAtEnd(dog)) {
                                        dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
                                    }
                                    dog->mSpeed = MulFixedRounded_inline(dog->mSaveData->mBodySize, 0x6d);
                                    dog->mTurnSpeed = 0x1c0;
                                    dog->mDecayFactor = 0xcd0;
                                    dog->mCurrentSpeed = dog->mSpeed;
                                    dog->mCurrentTurnSpeed = dog->mTurnSpeed;
                                    dog->mCurrentDecayFactor = dog->mDecayFactor;
                                    break;
                                default:
                                    if (IsDogMoveAnimAtEnd(dog)) {
                                        dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
                                    }
                                    dog->mSpeed = MulFixedRounded_inline(dog->mSaveData->mBodySize, 0xba);
                                    dog->mTurnSpeed = 0x180;
                                    dog->mDecayFactor = 0xcd0;
                                    dog->mCurrentSpeed = dog->mSpeed;
                                    dog->mCurrentTurnSpeed = dog->mTurnSpeed;
                                    dog->mCurrentDecayFactor = dog->mDecayFactor;
                                    break;
                            }
                        } else {
                            farAnim = dog->mBaseAnimId;
                            if (farAnim >= DOG_ANIM_WALK_A && farAnim <= DOG_ANIM_RUN_C) {
                                dog->mNextAnimIds[0] = farAnim;
                                gDogBaseAnimMotionFuncs[dog->mBaseAnimId - DOG_ANIM_WALK_A](dog);
                            }
                        }
                    }
                }
            }
            if (distanceSq < dog->mSaveData->mBodySize) {
                dog->mMoveState = 0;
                dog->mTurnKind = DOG_TURN_START_OR_STOP;
                if (isGait) {
                    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
                    dog->mSpeed = 0;
                    dog->mTurnSpeed = 0x111;
                    dog->mDecayFactor = 0x99c;
                    dog->mCurrentSpeed = dog->mSpeed;
                    dog->mCurrentTurnSpeed = dog->mTurnSpeed;
                    dog->mCurrentDecayFactor = dog->mDecayFactor;
                }
            } else if ((flags & DOG_WALK_DODGE_DOGS) != 0 && isGait) {
                otherIndex = FindCollidingDogAhead(dog);
                other = GetVoiceDog_inline(otherIndex);
                if (other) {
                    otherVec = &otherPos;
                    (*otherVec) = other->mPos;
                    otherDeltaX = otherPos.x - dog->mPos.x;
                    frontX = dog->mFrontAxis.x;
                    otherDeltaZ = otherPos.z - dog->mPos.z;
                    frontZ = dog->mFrontAxis.z;
                    if (MUL_FIXED12_ROUNDED(otherDeltaX, frontX) + MUL_FIXED12_ROUNDED(otherDeltaZ, frontZ) >= 0) {
                        if (PickRandomBelow_inline(4) != 0) {
                            SetDogDodgeState(dog, otherVec, otherIndex);
                        } else {
                            managerMode = gDogManager->mItemPlayState;
                            switch (managerMode) {
                                case 0:
                                    PickDogOtherDogStateByCondition(dog, other, 0);
                                    break;
                                case 2:
                                    PickDogOtherDogStateByCondition(dog, other, 0xa);
                                    break;
                            }
                        }
                    }
                }
            }
            break;
    }
    if ((flags & DOG_WALK_EASE_TURN) != 0) {
        EaseDogTurnAngle(dog, turnAngle);
    }
    return distanceSq;
}

s32 AccelerateDogToTarget(void *dogObject, s32 flags, s32 speedLevel) {
    struct DogObject *dog;
    s32 distanceSq;
    s32 accel;
    s32 dirX;
    s32 dirZ;
    s32 inverse;
    s32 turnAngle;
    BOOL isAhead;
    BOOL isOnSideAxis;

    dog = dogObject;
    isAhead = FALSE;
    isOnSideAxis = FALSE;
    dirX = dog->mMoveTargetPos.x;
    dirX -= dog->mPos.x;
    dirZ = dog->mMoveTargetPos.z;
    dirZ -= dog->mPos.z;
    distanceSq = MUL_FIXED12_ROUNDED_S64(dirX, dirX) + MUL_FIXED12_ROUNDED_S64(dirZ, dirZ);
    inverse = InvertUnlessZero(FX_Sqrt(distanceSq));
    dirX = MUL_FIXED12_ROUNDED_S64(dirX, inverse);
    dirZ = MUL_FIXED12_ROUNDED_S64(dirZ, inverse);
    switch (dog->mMoveState) {
        case 0:
            dog->mMoveState = 1;
            dog->mTurnKind = DOG_TURN_START_OR_STOP;
            break;
        case 1:
            if (flags & DOG_WALK_DODGE_DOGS) {
                FindCollidingDogAhead(dogObject);
            }
            TurnDogTowardPos(dog, &dog->mFaceTargetPos, &turnAngle, &isAhead, &isOnSideAxis);
            switch (speedLevel) {
                case 0:
                    dog->mNextAnimIds[0] = DOG_ANIM_WALK_A;
                    accel = MUL_FIXED12_ROUNDED_S64(dog->mSaveData->mBodySize, 0x39);
                    dog->mSpeed = 0;
                    dog->mTurnSpeed = MUL_FIXED12_ROUNDED_S64(dog->mSaveData->mBodySize, 0x110);
                    dog->mDecayFactor = 0xcd0;
                    dog->mCurrentSpeed = dog->mSpeed;
                    dog->mCurrentTurnSpeed = dog->mTurnSpeed;
                    dog->mCurrentDecayFactor = dog->mDecayFactor;
                    break;
                case 1:
                    dog->mNextAnimIds[0] = DOG_ANIM_TROT_A;
                    accel = MUL_FIXED12_ROUNDED_S64(dog->mSaveData->mBodySize, 0x6d);
                    dog->mSpeed = 0;
                    dog->mTurnSpeed = MUL_FIXED12_ROUNDED_S64(dog->mSaveData->mBodySize, 0x220);
                    dog->mDecayFactor = 0xcd0;
                    dog->mCurrentSpeed = dog->mSpeed;
                    dog->mCurrentTurnSpeed = dog->mTurnSpeed;
                    dog->mCurrentDecayFactor = dog->mDecayFactor;
                    break;
                case 2:
                    dog->mNextAnimIds[0] = DOG_ANIM_RUN_A;
                    accel = MUL_FIXED12_ROUNDED_S64(dog->mSaveData->mBodySize, 0xaa);
                    dog->mSpeed = 0;
                    dog->mTurnSpeed = MUL_FIXED12_ROUNDED_S64(dog->mSaveData->mBodySize, 0x340);
                    dog->mDecayFactor = 0xcd0;
                    dog->mCurrentSpeed = dog->mSpeed;
                    dog->mCurrentTurnSpeed = dog->mTurnSpeed;
                    dog->mCurrentDecayFactor = dog->mDecayFactor;
                    break;
                case 3:
                    dog->mNextAnimIds[0] = DOG_ANIM_RUN_D;
                    accel = MUL_FIXED12_ROUNDED_S64(dog->mSaveData->mBodySize, 0xcd);
                    dog->mSpeed = 0;
                    dog->mTurnSpeed = MUL_FIXED12_ROUNDED_S64(dog->mSaveData->mBodySize, 0x400);
                    dog->mDecayFactor = 0xcd0;
                    dog->mCurrentSpeed = dog->mSpeed;
                    dog->mCurrentTurnSpeed = dog->mTurnSpeed;
                    dog->mCurrentDecayFactor = dog->mDecayFactor;
                    break;
                case 4:
                    dog->mNextAnimIds[0] = DOG_ANIM_RUN_B;
                    accel = MUL_FIXED12_ROUNDED_S64(dog->mSaveData->mBodySize, 0x118);
                    dog->mSpeed = 0;
                    dog->mTurnSpeed = MUL_FIXED12_ROUNDED_S64(dog->mSaveData->mBodySize, 0x500);
                    dog->mDecayFactor = 0xcd0;
                    dog->mCurrentSpeed = dog->mSpeed;
                    dog->mCurrentTurnSpeed = dog->mTurnSpeed;
                    dog->mCurrentDecayFactor = dog->mDecayFactor;
                    break;
                case 5:
                    dog->mNextAnimIds[0] = DOG_ANIM_RUN_C;
                    accel = MUL_FIXED12_ROUNDED_S64(dog->mSaveData->mBodySize, 0x1b3);
                    dog->mSpeed = 0;
                    dog->mTurnSpeed = MUL_FIXED12_ROUNDED_S64(dog->mSaveData->mBodySize, 0x600);
                    dog->mDecayFactor = 0xcd0;
                    dog->mCurrentSpeed = dog->mSpeed;
                    dog->mCurrentTurnSpeed = dog->mTurnSpeed;
                    dog->mCurrentDecayFactor = dog->mDecayFactor;
                    break;
            }
            dog->mVelocity.x += MUL_FIXED12_ROUNDED_S64(dirX, accel);
            dog->mVelocity.z += MUL_FIXED12_ROUNDED_S64(dirZ, accel);
            break;
    }
    if (flags & DOG_WALK_EASE_TURN) {
        EaseDogTurnAngle(dog, turnAngle);
    }
    return distanceSq;
}

void SetDogNearestPartner(struct DogObject *dog, s32 unused) {
    struct DogObject *nearest;
    s32 nearestDistanceSq;
    s16 index;
    struct DogObject *other;
    s32 distanceSq;
    Vec3 otherPos;

    nearest = NULL;
    nearestDistanceSq = 0x10000000;
    for (index = 0; index < 3; index++) {
        if (index != dog->mDogIndex) {
            if (index < 0 || index >= 3) {
                other = NULL;
            } else {
                other = gDogManager->mDogs[index];
            }
            if (other) {
                otherPos = other->mPos;
                distanceSq = MeasureSquaredFloorDistance(&dog->mPos, &otherPos);
                if (distanceSq < nearestDistanceSq) {
                    nearestDistanceSq = distanceSq;
                    nearest = other;
                }
            }
        }
    }
    if (nearest) {
        dog->mPartnerDogIndex = nearest->mDogIndex;
    } else {
        dog->mPartnerDogIndex = -1;
    }
}

void UpdateDogKeepAway(void *dogObject, Vec3 *threatPos, Vec3 *direction) {
    struct DogObject *dog;
    s32 threatDistanceSq;
    s32 radiusSq;
    s32 reach;

    dog = dogObject;
    threatDistanceSq = MeasureSquaredFloorDistance(threatPos, &dog->mPos);
    radiusSq = MUL_FIXED12_ROUNDED(gField->mRadius, gField->mRadius);
    if (dog->mStep == 0) {
        reach = MUL_FIXED12_ROUNDED(gField->mRadius, 0xcd0);
        dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(direction->x, reach);
        dog->mMoveTargetPos.y = threatPos->y;
        dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(direction->z, reach);
        if (dog->mStateValue) {
            dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(dog->mMoveTargetPos.x, -0x1806);
            dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(dog->mMoveTargetPos.z, -0x1806);
        }
        if (MeasureSquaredFloorDistance(&dog->mMoveTargetPos, threatPos) < MUL_FIXED12_ROUNDED(radiusSq, 0x401)) {
            dog->mStateValue = 1 - dog->mStateValue;
        }
        VEC_Add(&dog->mPos, &dog->mFrontAxis, &dog->mFaceTargetPos);
        UpdateDogWalkToTarget(dogObject,
                              DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS | DOG_WALK_AVOID_POINTS);
        if (threatDistanceSq > MUL_FIXED12_ROUNDED(radiusSq, 0x7d9)) {
            dog->mStep = 1;
            dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
            dog->mSpeed = 0;
            dog->mTurnSpeed = 0x111;
            dog->mDecayFactor = 0x99c;
        }
        return;
    }
    dog->mFaceTargetPos = *threatPos;
    dog->mMoveTargetPos = dog->mPos;
    UpdateDogWalkToTarget(dogObject,
                          DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS | DOG_WALK_AVOID_POINTS);
    if (threatDistanceSq < MUL_FIXED12_ROUNDED(radiusSq, 0x5c4)) {
        dog->mStep = 0;
        if (dog->mBaseAnimId >= DOG_ANIM_WALK_A && dog->mBaseAnimId <= DOG_ANIM_RUN_C) {
            dog->mNextAnimIds[0] = dog->mBaseAnimId;
            gDogBaseAnimMotionFuncs[dog->mBaseAnimId - DOG_ANIM_WALK_A](dogObject);
        }
    }
}

s32 GetDogFrontDistanceSquared(void *dogObject, void *pos) {
    struct DogObject *dog;

    dog = dogObject;
    return MeasureSquaredFloorDistance(pos, &dog->mMouthPos);
}

s32 PredictDogItemPos(struct DogObject *dog, struct ItemObject *item, Vec3 *pos, Vec3 *outPos, s16 *outKind) {
    s32 itemState;
    s32 moveKind;
    s32 kind;
    Vec3 *velocity;
    s32 holderIndex;
    struct DogObject *holder;
    Vec3 *holderVelocity;
    Vec3 itemVelocity;
    Vec3 holderMove;

    itemState = item->mStatus.mState;
    moveKind = itemState == ITEM_STATE_FREE        ? 1
               : itemState == ITEM_STATE_DOG_CATCH ? 2
               : itemState == ITEM_STATE_DOG_HOLD  ? 2
                                                   : 0;
    *outKind = moveKind;
    kind = *outKind;
    switch (kind) {
        case 1:
            velocity = &itemVelocity;
            *velocity = item->mMotion.mVelocity;
            AddScaledVec3(0xfe00, velocity, pos, outPos);
            break;
        case 2:
            holderIndex = item->mStatus.mHolderIndex;
            holder = GetVoiceDog_inline(holderIndex);
            if (holder && holder != dog) {
                holderVelocity = &holderMove;
                *holderVelocity = holder->mVelocity;
                AddScaledVec3(0xfe00, holderVelocity, pos, outPos);
            }
            break;
        default:
            *outPos = *pos;
            break;
    }
    return MeasureSquaredFloorDistance(outPos, &dog->mMouthPos);
}

void UpdateDogLookDirection(struct DogObject *dog) {
    MtxFx43 *headMtx;
    s32 axisY;
    s32 axisZ;
    s32 side;
    s32 frontState;
    s32 positiveState;
    s32 negativeState;
    MtxFx43 mtx;
    Vec3 toTarget;
    Vec3 headAxis;

    VEC_Subtract(&dog->mLookTargetPos, &dog->mPos, &toTarget);
    GetDogJointMtx(dog, &mtx, 0xc);
    headMtx = &mtx;
    ConcatMtx43(headMtx, &dog->mWorldMtx, headMtx);
    axisY = mtx.mRows[0].y;
    axisZ = mtx.mRows[0].z;
    headAxis.x = mtx.mRows[0].x;
    headAxis.y = axisY;
    headAxis.z = axisZ;
    if (dog->mLookMode >= DOG_LOOK_TWIST) {
        dog->mLookSide = 0;
    } else {
        dog->mLookSide = GetFrontOrSideSector(&toTarget, &dog->mFrontAxis, &dog->mSideAxis);
    }
    side = dog->mLookSide;
    switch (side) {
        default:
            return;
        case 0:
            frontState = dog->mLookTurnState;
            switch (frontState) {
                case DOG_LOOK_TURN_PLUS_SIDE:
                    dog->mLookTurnState = DOG_LOOK_TURN_LEAVE_PLUS;
                    return;
                case DOG_LOOK_TURN_MINUS_SIDE:
                    dog->mLookTurnState = DOG_LOOK_TURN_LEAVE_MINUS;
                    return;
                case DOG_LOOK_TURN_THROUGH_FRONT:
                    if (GetFourWaySector(&headAxis, &dog->mFrontAxis, &dog->mSideAxis) == 0) {
                        dog->mLookTurnState = DOG_LOOK_TURN_FRONT;
                    }
                    return;
                case DOG_LOOK_TURN_FRONT:
                case 3:
                default:
                    break;
                case DOG_LOOK_TURN_LEAVE_PLUS:
                case DOG_LOOK_TURN_LEAVE_MINUS:
                    if (VEC_DotProduct(&headAxis, &dog->mFrontAxis) > 0) {
                        dog->mLookTurnState = DOG_LOOK_TURN_THROUGH_FRONT;
                    }
                    return;
            }
            break;
        case 1:
            positiveState = dog->mLookTurnState;
            switch (positiveState) {
                case DOG_LOOK_TURN_FRONT:
                    dog->mLookTurnState = DOG_LOOK_TURN_THROUGH_FRONT;
                    return;
                case DOG_LOOK_TURN_MINUS_SIDE:
                    dog->mLookTurnState = DOG_LOOK_TURN_LEAVE_MINUS;
                    return;
                case DOG_LOOK_TURN_THROUGH_FRONT:
                    if (VEC_DotProduct(&headAxis, &dog->mSideAxis) > 0) {
                        dog->mLookTurnState = DOG_LOOK_TURN_PLUS_SIDE;
                    }
                    return;
                case DOG_LOOK_TURN_LEAVE_PLUS:
                    dog->mLookTurnState = DOG_LOOK_TURN_PLUS_SIDE;
                    return;
                case DOG_LOOK_TURN_LEAVE_MINUS:
                    if (GetFourWaySector(&headAxis, &dog->mFrontAxis, &dog->mSideAxis) == 0) {
                        dog->mLookTurnState = DOG_LOOK_TURN_THROUGH_FRONT;
                    }
                    return;
                case DOG_LOOK_TURN_PLUS_SIDE:
                case 3:
                default:
                    break;
            }
            break;
        case 2:
            negativeState = dog->mLookTurnState;
            switch (negativeState) {
                case DOG_LOOK_TURN_FRONT:
                    dog->mLookTurnState = DOG_LOOK_TURN_THROUGH_FRONT;
                    return;
                case DOG_LOOK_TURN_PLUS_SIDE:
                    dog->mLookTurnState = DOG_LOOK_TURN_LEAVE_PLUS;
                    return;
                case DOG_LOOK_TURN_THROUGH_FRONT:
                    if (VEC_DotProduct(&headAxis, &dog->mSideAxis) < 0) {
                        dog->mLookTurnState = DOG_LOOK_TURN_MINUS_SIDE;
                    }
                    return;
                case DOG_LOOK_TURN_LEAVE_PLUS:
                    if (GetFourWaySector(&headAxis, &dog->mFrontAxis, &dog->mSideAxis) == 0) {
                        dog->mLookTurnState = DOG_LOOK_TURN_THROUGH_FRONT;
                    }
                    return;
                case DOG_LOOK_TURN_LEAVE_MINUS:
                    dog->mLookTurnState = DOG_LOOK_TURN_MINUS_SIDE;
                    return;
                case DOG_LOOK_TURN_MINUS_SIDE:
                case 3:
                default:
                    return;
            }
            break;
    }
}

static inline void AddDogAttributeScore(struct DogObject *dog, s32 *score, s32 weight, s32 attribute) {
    if (weight != 0) {
        *score += weight * 0x29 * dog->mSaveData->mDriftStats[(s16) attribute];
    }
}

s32 GetDogItemReaction(void *dogObject, void *itemObject) {
    struct DogObject *dog;
    struct ItemObject *item;
    s32 holderIndex;
    s32 reaction;
    s32 score;
    struct DogObject *holder;
    s16 attribute;
    s32 weight;
    BOOL isAbove;

    dog = dogObject;
    item = itemObject;
    holderIndex = item->mStatus.mHolderIndex;
    reaction = item->mStatus.mReactionOverride;
    score = 0;
    holder = GetVoiceDog_inline(holderIndex);
    if (holder != NULL && holder != dog && holder->mState == DOG_STATE_CALL_PARTNER) {
        switch (dog->mKind) {
            case 0:
                reaction = DOG_ITEM_REACTION_LIKE;
                break;
            case 1:
                return 2;
            case 2:
                reaction = DOG_ITEM_REACTION_DISLIKE;
                break;
            case 3:
                return 0;
            case 4:
                reaction = DOG_ITEM_REACTION_NEUTRAL;
                break;
        }
    }
    if (reaction == DOG_ITEM_REACTION_DISLIKE) {
        return 0;
    }
    if (reaction == DOG_ITEM_REACTION_NEUTRAL) {
        return 1;
    }
    if (reaction == DOG_ITEM_REACTION_LIKE) {
        return 2;
    }
    AddDogAttributeScore(dog, &score, gItemReactionWeights[item->mStatus.mKind][dog->mKind], dog->mKind);
    for (attribute = 5; attribute < 0xc; attribute++) {
        weight = gItemReactionWeights[((struct ItemObject *) itemObject)->mStatus.mKind][(u32) attribute];
        if (weight != 0) {
            score += weight * 0x29 * dog->mSaveData->mDriftStats[(s16) ((s16) (attribute - 5) + 5)];
        }
    }
    if (score >= 0x7d0000) {
        return 2;
    }
    isAbove = score >= -0x7d0000;
    return (s16) isAbove;
}

struct DogObject *GetDogTargetDog(struct DogObject *dog) {
    s32 index;
    struct DogObject *target;

    index = dog->mTargetId;
    target = index < 0 || index >= DOG_TARGET_FIRST_ITEM ? NULL : gDogManager->mDogs[index];
    if (target && (target->mAbsentFlags & DOG_FLAG_ABSENT) == 0) {
        return target;
    }
    return NULL;
}

void *GetDogPartnerDog(struct DogObject *dog) {
    s32 index;

    index = dog->mPartnerDogIndex;
    if (index < 0 || index >= 3) {
        return NULL;
    }
    return gDogManager->mDogs[index];
}

struct DogObject *GetDogOtherDog(struct DogObject *dog) {
    s32 index;

    index = dog->mOtherDogIndex;
    if (index < 0 || index >= 3) {
        return NULL;
    }
    return gDogManager->mDogs[index];
}

struct ItemObject *GetDogTargetItem(struct DogObject *dog) {
    s16 index;
    struct ItemManager *manager;

    index = dog->mTargetId - 3;
    if (index < 0 || ((manager = gItemManager, manager->mItemCount <= index))) {
        return NULL;
    }
    return manager->mItems[index];
}

struct MapToolEntry *GetDogTargetGroup9Entry(struct DogObject *dog) {
    return GetMapToolEntry(MAP_GROUP_OBSTACLES, (s16) (dog->mTargetId - 0x2d));
}

struct MapToolEntry *GetDogTargetSpot(struct DogObject *dog) {
    return GetMapToolEntry(MAP_GROUP_SPOTS, (s16) (dog->mTargetId - 0xd));
}

BOOL IsDogTargetingCamera(struct DogObject *dog) {
    return dog->mTargetId == DOG_TARGET_CAMERA;
}

BOOL IsDogTargetNotRecent(struct DogObject *dog, s32 targetId) {
    s16 slot;

    for (slot = 0; slot < 2; slot++) {
        if (targetId == dog->mRecentTargetIds[slot]) {
            return FALSE;
        }
    }
    return TRUE;
}

static inline void RemoveDogRecentTarget(struct DogObject *dog, s16 targetId) {
    s16 slot;

    for (slot = 0; slot < 2; slot++) {
        if (targetId == dog->mRecentTargetIds[slot]) {
            dog->mRecentTargetIds[slot] = -1;
        }
    }
}

void RemoveDogRecentItems(void) {
    s16 item;
    s16 index;
    struct DogObject *dog;

    for (item = 0; item < 7; item++) {
        for (index = 0; index < 3; index++) {
            dog = GetVoiceDog_inline(index);
            if (dog) {
                RemoveDogRecentTarget(dog, item + 3);
            }
        }
    }
}

void FinishDogTarget(void *dogObject) {
    struct DogObject *dog;

    dog = dogObject;
    if (gFieldSetup->mMode == FIELD_MODE_WALK_MEET) {
        return;
    }
    dog->mRecentTargetIds[1] = dog->mRecentTargetIds[0];
    dog->mRecentTargetTimers[1] = dog->mRecentTargetTimers[0];
    dog->mRecentTargetIds[0] = dog->mTargetId;
    if (gFieldSetup->mMode == FIELD_MODE_AGILITY) {
        dog->mRecentTargetTimers[0] = 0x14;
    } else {
        dog->mRecentTargetTimers[0] = gDogRecentTargetFrameCounts[dog->mSaveData->mTraits[2] - 1];
    }
    dog->mTargetId = DOG_TARGET_NONE;
}

void SetDogTarget(struct DogObject *dog, s32 targetId) {
    dog->mTargetId = targetId;
}

static inline BOOL IsNewDogTarget(struct DogObject *dog, s16 targetId) {
    s16 slot;

    for (slot = 0; slot < 2; slot++) {
        if (targetId == dog->mRecentTargetIds[slot]) {
            return FALSE;
        }
    }
    return TRUE;
}

void PickDogTargetDog(void *dogObject, s32 *bestScore, BOOL skipRecent, BOOL setLookPos) {
    struct DogObject *dog;
    struct DogObject *other;
    Vec3 otherPos;
    Vec3 otherVelocity;
    s32 score;
    s16 i;

    dog = dogObject;
    for (i = 0; i < 3; i++) {
        if (i == dog->mDogIndex) {
            continue;
        }
        other = GetVoiceDog_inline(i);
        if (other == NULL) {
            continue;
        }
        otherPos = other->mHeadPos;
        otherVelocity = other->mVelocity;
        score = MeasureSquaredFloorDistance(&otherPos, &dog->mPos) - 0xa000 -
                (MUL_FIXED12_ROUNDED(otherVelocity.x, otherVelocity.x) +
                 MUL_FIXED12_ROUNDED(otherVelocity.y, otherVelocity.y) +
                 MUL_FIXED12_ROUNDED(otherVelocity.z, otherVelocity.z)) *
                    10000;
        if (dog->mCurrentKind == 0 && dog->mConditionKind == 2) {
            score -= 0x3e8000;
        }
        if (score < *bestScore) {
            if (!skipRecent || IsNewDogTarget(dog, i + 0)) {
                *bestScore = score;
                dog->mTargetId = i;
            }
            if (setLookPos) {
                dog->mLookTargetPos = otherPos;
            }
        }
    }
}

static inline BOOL IsItemUntargetable(struct ItemObject *item) {
    if (item->mStatus.mState == ITEM_STATE_HIDDEN || item->mStatus.mState == ITEM_STATE_AWAIT_TOUCH) {
        return TRUE;
    }
    if (item->mStatus.mKind == ITEM_KIND_FOOD_A && !GetBowlServings(item)) {
        return TRUE;
    }
    return FALSE;
}

void PickDogTargetItem(void *dogObject, s32 *bestScore, BOOL skipRecent, BOOL setLookPos) {
    s16 i;
    struct DogObject *dog;
    struct ItemObject *item;
    Vec3 itemPos;
    s32 score;

    dog = dogObject;
    for (i = 0; i < 7; i++) {
        item = GetItemOrNull_inline2(i);
        if (item == NULL) {
            continue;
        }
        if (IsItemUntargetable(item)) {
            continue;
        }
        itemPos = item->mMotion.mPos;
        score = MeasureSquaredFloorDistance(&itemPos, &dog->mPos) - ComputeDogItemScore(dog, item);
        if (score < *bestScore) {
            if (!skipRecent || IsNewDogTarget(dog, i + 3)) {
                *bestScore = score;
                dog->mTargetId = i + 3;
            }
            if (setLookPos) {
                dog->mLookTargetPos = itemPos;
            }
        }
    }
}

void PickDogTargetSpot(void *dogObject, s32 *bestScore, BOOL skipRecent, BOOL setLookPos) {
    s16 i;
    struct DogObject *dog;
    struct MapToolEntry *entry;
    s32 score;

    dog = dogObject;
    for (i = 0; i < gMapToolData->mEntryGroups[11].mCount; i++) {
        entry = GetMapToolEntry(MAP_GROUP_SPOTS, i);
        if (entry == NULL) {
            continue;
        }
        score = MeasureSquaredFloorDistance(&entry->mPos, &dog->mPos);
        if (dog->mCurrentKind == 1 && dog->mSaveData->mStats[3] == DOG_STAT_MAX) {
            score -= 0x3e8000;
        } else {
            score -= dog->mDistanceBias;
        }
        if (score < *bestScore) {
            if (!skipRecent || IsNewDogTarget(dog, i + 0xd)) {
                *bestScore = score;
                dog->mTargetId = i + 0xd;
            }
            if (setLookPos) {
                dog->mLookTargetPos = entry->mPos;
            }
        }
    }
}

void UpdateDogTarget(struct DogObject *dog, BOOL setLook) {
    s32 action;
    BOOL keepsTarget;
    void *point;
    s32 bias;
    s32 score;
    s32 bestScore;
    Vec3 pointPos;

    if (dog->mDogIndex != gDogManager->mUpdateFrames3) {
        return;
    }
    action = dog->mAction;
    if (action >= DOG_ACTION_TO_SUB_POSE && action < DOG_ACTION_NONE) {
        keepsTarget = TRUE;
    } else {
        keepsTarget = FALSE;
    }
    if (keepsTarget) {
        UpdateDogLookTarget(dog);
        return;
    }
    bestScore = 0;
    dog->mTargetId = DOG_TARGET_NONE;
    if (dog->mConditionKind != DOG_CONDITION_SLEEPY) {
        PickDogTargetDog(dog, &bestScore, TRUE, setLook);
        PickDogTargetItem(dog, &bestScore, TRUE, setLook);
        PickDogTargetSpot(dog, &bestScore, TRUE, setLook);
        point = gDogManager->mWanderPoint;
        if (point != NULL && IsWanderPointActive(point) == 1) {
            bias = gDogKindLevels[6][dog->mCurrentKind];
            GetWanderPointPos(point, &pointPos);
            score = MeasureSquaredFloorDistance(&pointPos, &dog->mPos) - bias * (bias << 0xe);
            if (score < bestScore) {
                if (IsNewDogTarget(dog, 0xb)) {
                    bestScore = score;
                    dog->mTargetId = DOG_TARGET_SPOT;
                }
                if (setLook) {
                    dog->mLookTargetPos = pointPos;
                }
            }
        }
    }
    if (!setLook) {
        return;
    }
    if (dog->mTargetId != DOG_TARGET_NONE) {
        dog->mLookMode = dog->mStateLookMode;
    } else {
        dog->mLookMode = DOG_LOOK_AHEAD;
    }
}

static inline BOOL DoesDogActionKeepTarget(s32 action) {
    if (action >= 0xa && action < 0x6f) {
        return TRUE;
    }
    return FALSE;
}

void UpdateDogItemTarget(void *dogObject) {
    struct DogObject *dog;
    s32 action;
    BOOL keepsTarget;
    s32 oldTarget;
    s32 bestScore;

    dog = dogObject;
    if (dog->mDogIndex != gDogManager->mUpdateFrames3) {
        return;
    }
    action = dog->mAction;
    keepsTarget = DoesDogActionKeepTarget(action);
    if (keepsTarget) {
        return;
    }
    bestScore = 0;
    oldTarget = dog->mTargetId;
    dog->mTargetId = DOG_TARGET_NONE;
    if (dog->mConditionKind != DOG_CONDITION_SLEEPY) {
        PickDogTargetItem(dog, &bestScore, TRUE, FALSE);
    }
    if (dog->mTargetId == DOG_TARGET_NONE) {
        dog->mTargetId = oldTarget;
    }
}

void UpdateDogLookTarget(struct DogObject *dog) {
    s32 oldTarget;
    void *point;
    s32 bias;
    s32 score;
    s32 bestScore;
    Vec3 pointPos;

    if (dog->mDogIndex != gDogManager->mUpdateFrames3) {
        return;
    }
    bestScore = 0;
    oldTarget = dog->mTargetId;
    dog->mTargetId = DOG_TARGET_NONE;
    if (dog->mConditionKind != DOG_CONDITION_SLEEPY) {
        PickDogTargetDog(dog, &bestScore, FALSE, TRUE);
        PickDogTargetItem(dog, &bestScore, FALSE, TRUE);
        PickDogTargetSpot(dog, &bestScore, FALSE, TRUE);
        point = gDogManager->mWanderPoint;
        if (point != NULL && IsWanderPointActive(point) == 1) {
            bias = gDogKindLevels[6][dog->mCurrentKind];
            GetWanderPointPos(point, &pointPos);
            score = MeasureSquaredFloorDistance(&pointPos, &dog->mPos) - bias * (bias << 0xe);
            if (score < bestScore) {
                bestScore = score;
                dog->mTargetId = DOG_TARGET_SPOT;
                dog->mLookTargetPos = pointPos;
            }
        }
    }
    if (dog->mTargetId != DOG_TARGET_NONE) {
        dog->mLookMode = dog->mStateLookMode;
    } else {
        dog->mLookMode = DOG_LOOK_AHEAD;
    }
    dog->mTargetId = oldTarget;
}

BOOL IsDogCondition5High(struct DogObject *dog) {
    struct DogSaveData *saveData;

    saveData = dog->mSaveData;
    return saveData->mStats[2] > gDogStat2Limits[saveData->mTraits[1] - 1] + 0x3e8;
}

BOOL IsDogCondition3VeryHigh(struct DogObject *dog) {
    return dog->mSaveData->mStats[6] > gDogStat6Limits[dog->mCurrentKind] + 0x168;
}

BOOL IsDogCondition3High(struct DogObject *dog) {
    return dog->mSaveData->mStats[6] > gDogStat6Limits[dog->mCurrentKind] + 0xf0;
}

static inline BOOL IsDogConditionExemptItem(struct ItemObject *item) {
    if (item) {
        switch (item->mStatus.mCategory) {
            case ITEM_CLASS_FOOD:
            case ITEM_CLASS_DRINK:
            case ITEM_CLASS_SNACK:
            case ITEM_CLASS_PIANO:
                return TRUE;
        }
    }
    return FALSE;
}

BOOL TrySetDogConditionState(struct DogObject *dog, struct ItemObject *item) {
    s32 mode;
    s32 kind;
    BOOL didSet;

    mode = gFieldSetup->mMode;
    if (mode == FIELD_MODE_DISC_DOG_COMPE || mode == FIELD_MODE_DOG_SHOW || mode == FIELD_MODE_EVENT_DOG) {
        return FALSE;
    }
    if (IsDogConditionExemptItem(item)) {
        return FALSE;
    }
    if (dog->mCounters.mAfterCondition5Timer != 0) {
        dog->mState = DOG_STATE_WANDER;
        return TRUE;
    }
    kind = dog->mConditionKind;
    if (kind == DOG_CONDITION_SLEEPY) {
        dog->mState = DOG_STATE_GO_TO_IDLE_DOG;
        return TRUE;
    }
    if (kind == DOG_CONDITION_RECOVERING) {
        dog->mState = DOG_STATE_RETURN_TO_CENTER;
        didSet = TRUE;
    } else {
        didSet = FALSE;
    }
    return didSet;
}

static inline s32 GetDogTargetId(const struct DogObject *dog) {
    return dog->mTargetId;
}

static inline struct DogObject *GetUnflaggedTargetDog(s32 index) {
    struct DogObject *dog;

    dog = GetVoiceDog_inline(index);
    if (dog && (dog->mAbsentFlags & DOG_FLAG_ABSENT) == 0) {
        return dog;
    }
    return NULL;
}

BOOL TryStartDogTargetState(struct DogObject *dog, BOOL allowAll) {
    s32 targetId;
    struct DogObject *other;

    if (allowAll) {
        targetId = dog->mTargetId;
        if (targetId >= 0x2d) {
            return FALSE;
        }
        if (targetId >= 0xd) {
            PickDogTargetState(dog);
            return TRUE;
        }
        if (targetId >= DOG_TARGET_CAMERA) {
            return FALSE;
        }
        if (targetId >= DOG_TARGET_FIRST_ITEM) {
            dog->mStateCounter = 0;
            dog->mState = DOG_STATE_WAIT_BY_ITEM;
            return TRUE;
        }
        if (targetId >= 0) {
            other = GetUnflaggedTargetDog(GetDogTargetId(dog));
            if (other) {
                if (gFieldSetup->mMode == FIELD_MODE_WALK_MEET) {
                    PickDogStateWithDog(dog, other);
                    return TRUE;
                }
                StartRandomDogChase(dog);
                return TRUE;
            }
        }
    } else if (dog->mTargetId >= DOG_TARGET_FIRST_ITEM && dog->mTargetId < DOG_TARGET_CAMERA) {
        dog->mStateCounter = 0;
        dog->mState = DOG_STATE_WAIT_BY_ITEM;
        return TRUE;
    }
    return FALSE;
}

BOOL IsDogAnimFrame(struct DogObject *dog, s32 frame) {
    if (dog->mAnimIds[0] == dog->mNextAnimIds[0] && dog->mAnimFrameIndex == frame) {
        return TRUE;
    }
    return FALSE;
}

BOOL IsDogAnimFrameAtLeast(struct DogObject *dog, s32 frame) {
    if (dog->mAnimIds[0] == dog->mNextAnimIds[0] && dog->mAnimFrameIndex >= frame) {
        return TRUE;
    }
    return FALSE;
}

BOOL IsDogAnimFrameAtMost(struct DogObject *dog, s32 frame) {
    if (dog->mAnimIds[0] == dog->mNextAnimIds[0] && dog->mAnimFrameIndex <= frame) {
        return TRUE;
    }
    return FALSE;
}

BOOL IsDogAnimNearEnd(struct DogObject *dog, s32 margin) {
    struct NsbcaAnim *anim;

    if (dog->mAnimIds[0] == dog->mNextAnimIds[0] && (anim = dog->mModelObject.mNsbcaAnims)) {
        if (dog->mAnimSpeeds[0] > 0) {
            if (dog->mAnimFrameIndex >= anim->mFrameState.mFrameCount - 1 - margin) {
                return TRUE;
            }
        } else if (dog->mAnimFrameIndex <= margin + 1) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL IsDogAnimAtEnd(struct DogObject *dog) {
    struct NsbcaAnim *anim;

    if (dog->mAnimIds[0] == dog->mNextAnimIds[0] && (anim = dog->mModelObject.mNsbcaAnims)) {
        if (dog->mAnimSpeeds[0] > 0) {
            if (dog->mAnimFrameIndex >= anim->mFrameState.mFrameCount - 1) {
                return TRUE;
            }
        } else if (dog->mAnimFrameIndex <= 1) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL IsDogLayerAnimFrameAtLeast(struct DogObject *dog, s32 layer, s32 frame) {
    struct NsbcaAnim *anim;

    anim = &dog->mModelObject.mNsbcaAnims[gDogLayerNsbcaSlots[layer].mNsbcaIndex];
    if (dog->mAnimIds[layer] == dog->mNextAnimIds[layer] && anim &&
        FROM_FIXED12(anim->mFrameState.mFrameIndex) >= frame) {
        return TRUE;
    }
    return FALSE;
}

BOOL IsDogLayerAnimAtEnd(struct DogObject *dog, s32 layer) {
    struct NsbcaAnim *anim;

    if (dog->mAnimIds[layer] == dog->mNextAnimIds[layer] &&
        (anim = &dog->mModelObject.mNsbcaAnims[gDogLayerNsbcaSlots[layer].mNsbcaIndex])) {
        if (dog->mAnimSpeeds[layer] > 0) {
            if (FROM_FIXED12(anim->mFrameState.mFrameIndex) >= anim->mFrameState.mFrameCount - 1) {
                return TRUE;
            }
        } else if (FROM_FIXED12(anim->mFrameState.mFrameIndex) <= 1) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL IsDogInCondition5(struct DogObject *dog) {
    return dog->mConditionKind == DOG_CONDITION_SLEEPY;
}

BOOL IsDogInCondition4(struct DogObject *dog) {
    return dog->mConditionKind == DOG_CONDITION_RECOVERING;
}

static inline BOOL IsDogIdleState(s32 state, s32 ownState) {
    if (state >= 1 && state <= 0xc) {
        return TRUE;
    }
    return state == ownState;
}

BOOL IsDogIdleInCondition5(struct DogObject *dog) {
    s32 state;
    s32 prevState;

    if (dog->mConditionKind != DOG_CONDITION_SLEEPY) {
        return FALSE;
    }
    state = dog->mState;
    if (IsDogIdleState(state, 0x261)) {
        return TRUE;
    }
    if (state >= DOG_STATE_ATTEND_STAND_CAMERA_FRONT && state <= DOG_STATE_ATTEND_LIE_RIGHT_TO_STAND) {
        prevState = dog->mPrevState;
        if (IsDogIdleState(prevState, 0x261)) {
            return TRUE;
        }
    }
    return FALSE;
}

BOOL IsDogIdleInCondition4(struct DogObject *dog) {
    s32 state;
    s32 prevState;

    if (dog->mConditionKind != DOG_CONDITION_RECOVERING) {
        return FALSE;
    }
    state = dog->mState;
    if (IsDogIdleState(state, 0x262)) {
        return TRUE;
    }
    if (state >= DOG_STATE_ATTEND_STAND_CAMERA_FRONT && state <= DOG_STATE_ATTEND_LIE_RIGHT_TO_STAND) {
        prevState = dog->mPrevState;
        if (IsDogIdleState(prevState, 0x262)) {
            return TRUE;
        }
    }
    return FALSE;
}

void *GetDogHeldItem(struct DogObject *dog) {
    return dog->mHeldItem;
}

void ShiftDogAndEndState(struct DogObject *dog) {
    s32 angleIndex;
    const s16 *sinCosTable;
    s32 state;
    struct ItemObject *item;
    Vec3 forward;

    forward = gFieldControl->mCamera->mCamera.mForward;
    angleIndex = FX_Atan2Idx(forward.x, forward.z) >> 4 << 1;
    sinCosTable = FX_SinCosTable_;
    dog->mPos.x = sinCosTable[angleIndex] * 0xc + dog->mPos.x;
    dog->mPos.z = sinCosTable[angleIndex + 1] * 0xc + dog->mPos.z;
    state = dog->mState;
    if (state >= DOG_STATE_FACE_CAMERA_WAIT && state <= DOG_STATE_UP_WALK_RIGHT) {
        SetDogStateByConditionKind(dog);
        return;
    }
    if (state >= DOG_STATE_IDLE_SUB_BOW && state <= DOG_STATE_IDLE_SMELL) {
        SetDogStateByConditionKind(dog);
        return;
    }
    if (state < DOG_STATE_BRING_ITEM_FINAL_WALK) {
        return;
    }
    if (state > DOG_STATE_TUG_ITEM_UP_WALK_RIGHT) {
        return;
    }
    item = dog->mHeldItem;
    if (item == NULL) {
        return;
    }
    SetDogBringItemState(dog, item);
}

void ShiftDogsAndEndStates(void) {
    s8 index;
    struct DogObject *dog;

    for (index = 0; index < 3; index++) {
        dog = index < 0 || index >= 3 ? NULL : gDogManager->mDogs[index];
        if (dog) {
            ShiftDogAndEndState(dog);
        }
    }
}

BOOL IsDogReacting(struct DogObject *dog) {
    s32 state;

    state = dog->mState;
    if (state >= DOG_STATE_TO_VIEW_SPOT_PICK_GAIT && state <= DOG_STATE_TO_VIEW_SPOT_RUN_FOR_SIZE) {
        return dog->mPromptKind == DOG_PROMPT_PLAYER;
    }
    if (state >= DOG_STATE_UP_F && state <= DOG_STATE_UP_WALK_RIGHT) {
        return dog->mPromptKind == DOG_PROMPT_PLAYER;
    }
    if (state >= DOG_STATE_BRING_ITEM_WALK && state <= DOG_STATE_BRING_ITEM_RUN_C) {
        return dog->mPromptKind == DOG_PROMPT_PLAYER;
    }
    if (state >= DOG_STATE_BRING_ITEM_FINAL_WALK && state <= DOG_STATE_TUG_ITEM_UP_WALK_RIGHT) {
        return dog->mPromptKind == DOG_PROMPT_PLAYER;
    }
    return FALSE;
}

s32 GetDogBreedEarAnimId(void *dogObject) {
    s32 earType;
    struct DogObject *dog;

    dog = dogObject;
    earType = gDogBreedParams[dog->mSaveData->mBreed].mEarType;
    switch (earType) {
        case 2:
            return DOG_EAR_ANIM_EARS_A;
        case 3:
            return DOG_EAR_ANIM_EARSS_A;
        default:
            return DOG_EAR_ANIM_NONE;
    }
}

BOOL IsDogThreatenState(struct DogObject *dog) {
    return (u16) (s16) (dog->mState + 0xfffffc22) <= 2;
}

BOOL IsDogUpState(struct DogObject *dog) {
    s32 state;

    state = dog->mState;
    if (state >= DOG_STATE_BRING_ITEM_FINAL_WALK && state <= DOG_STATE_BRING_ITEM_AWAIT_TOUCH) {
        return TRUE;
    }
    if (state >= DOG_STATE_HOLD_ITEM_UP && state <= DOG_STATE_TUG_ITEM_UP_WALK_RIGHT) {
        return TRUE;
    }
    if (state >= DOG_STATE_BRING_ARRIVE && state <= DOG_STATE_BRING_WAIT) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsDogSwingAnimFrame(struct DogObject *dog, s32 frame) {
    if (dog->mAnimIds[0] == dog->mNextAnimIds[0] && dog->mAnimFrameIndex == frame) {
        return TRUE;
    }
    return FALSE;
}

BOOL IsDogSwingFlingFrame(struct DogObject *dog) {
    if (dog->mState == DOG_STATE_SWING_ITEM_D) {
        if (IsDogSwingAnimFrame(dog, 0x12) || IsDogSwingAnimFrame(dog, 0x21) || IsDogSwingAnimFrame(dog, 0x2e)) {
            return TRUE;
        }
    }
    return FALSE;
}

s32 GetDogSwingIndex(struct DogObject *dog) {
    switch (dog->mState) {
        case DOG_STATE_SWING_ITEM_A:
            return 0;
        case DOG_STATE_SWING_ITEM_B:
            return 1;
        case DOG_STATE_SWING_ITEM_C:
            return 2;
        case DOG_STATE_SWING_ITEM_D:
            return 3;
        default:
            return -1;
    }
}

BOOL IsDogRunOrJumpState(struct DogObject *dog) {
    return (u16) (s16) (dog->mState + 0xfffffbd6) <= 3;
}

BOOL IsDogJumpState(struct DogObject *dog) {
    return (u16) (s16) (dog->mState + 0xfffffbd4) <= 1;
}

BOOL IsDogJustLanded(struct DogObject *dog) {
    if ((u16) (s16) (dog->mPrevState + 0xfffffbd4) <= 1 && (u16) (s16) (dog->mState + 0xfffffbd4) > 1 &&
        dog->mStateFrames == 1) {
        return TRUE;
    }
    return FALSE;
}

BOOL IsDogSkippingItemContact(struct DogObject *dog) {
    s32 state;
    struct ItemObject *item;
    s32 category;
    BOOL result;

    state = dog->mState;
    if (state >= DOG_STATE_BOWL_EAT_A && state <= DOG_STATE_BOWL_EAT_EMPTY) {
        return TRUE;
    }
    if (state >= DOG_STATE_CHASE_ITEM_WALK && state <= DOG_STATE_AT_ITEM_WALK_BACKWARD) {
        item = GetItemOrNullShort_inline(dog->mTargetId - 3);
        if (item) {
            category = item->mStatus.mCategory;
            result = TRUE;
            if (category != ITEM_CLASS_FOOD && category != ITEM_CLASS_DRINK) {
                result = FALSE;
            }
            return result;
        }
    }
    return FALSE;
}

static inline BOOL IsCatchAnimAtEnd(const struct DogObject *dog) {
    struct NsbcaAnim *anim;

    if (dog->mAnimIds[0] == dog->mNextAnimIds[0] && (anim = dog->mModelObject.mNsbcaAnims)) {
        if (dog->mAnimSpeeds[0] > 0) {
            if (dog->mAnimFrameIndex >= anim->mFrameState.mFrameCount - 1) {
                return TRUE;
            }
        } else if (dog->mAnimFrameIndex <= 1) {
            return TRUE;
        }
    }
    return FALSE;
}

static inline BOOL IsDogAnimFromFrame2_inline(struct DogObject *dog, s32 frame) {
    if (dog->mAnimIds[0] == dog->mNextAnimIds[0] && dog->mAnimFrameIndex >= frame) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsDogAnimUpToFrame_inline(struct DogObject *dog, s32 frame) {
    if (dog->mAnimIds[0] == dog->mNextAnimIds[0] && dog->mAnimFrameIndex <= frame) {
        return TRUE;
    }
    return FALSE;
}

BOOL IsDogInCatchWindow(struct DogObject *dog) {
    BOOL inWindow;

    switch (dog->mState) {
        case DOG_STATE_CATCH_HOP_H:
            return IsCatchAnimAtEnd(dog) == FALSE;
        case DOG_STATE_CATCH_JUMP_A_SLOW:
        case DOG_STATE_CATCH_JUMP_A:
            inWindow = IsDogAnimFromFrame2_inline(dog, 0x19) ? TRUE : FALSE;
            if (inWindow) {
                inWindow = IsDogAnimUpToFrame_inline(dog, 0x32) ? TRUE : FALSE;
            }
            return inWindow;
        case DOG_STATE_CATCH_JUMP_D_SLOW:
        case DOG_STATE_CATCH_JUMP_D:
            inWindow = IsDogAnimFromFrame2_inline(dog, 0xa) ? TRUE : FALSE;
            if (inWindow) {
                inWindow = IsDogAnimUpToFrame_inline(dog, 0x27) ? TRUE : FALSE;
            }
            return inWindow;
        case DOG_STATE_CATCH_JUMP_E_SLOW:
        case DOG_STATE_CATCH_JUMP_E:
            inWindow = IsDogAnimFromFrame2_inline(dog, 0xa) ? TRUE : FALSE;
            if (inWindow) {
                inWindow = IsDogAnimUpToFrame_inline(dog, 0x25) ? TRUE : FALSE;
            }
            return inWindow;
        case DOG_STATE_CATCH_JUMP_J:
            inWindow = IsDogAnimFromFrame2_inline(dog, 0xa) ? TRUE : FALSE;
            if (inWindow) {
                inWindow = IsDogAnimUpToFrame_inline(dog, 0x32) ? TRUE : FALSE;
            }
            return inWindow;
        case DOG_STATE_CATCH_HOP_C:
        case DOG_STATE_WALK_ITEM_HOP:
            return IsCatchAnimAtEnd(dog) == FALSE;
        case DOG_STATE_CATCH_HOP_G:
            inWindow = IsDogAnimFromFrame2_inline(dog, 0x10) ? TRUE : FALSE;
            if (inWindow) {
                inWindow = IsDogAnimUpToFrame_inline(dog, 0x1a) ? TRUE : FALSE;
            }
            return inWindow;
        case DOG_STATE_CATCH_HOP_A:
            inWindow = IsDogAnimFromFrame2_inline(dog, 0xa) ? TRUE : FALSE;
            if (inWindow) {
                inWindow = IsCatchAnimAtEnd(dog) == FALSE;
            }
            return inWindow;
        case DOG_STATE_CATCH_HOP_D:
            inWindow = IsDogAnimFromFrame2_inline(dog, 0x14) ? TRUE : FALSE;
            if (inWindow) {
                inWindow = IsDogAnimUpToFrame_inline(dog, 0x1e) ? TRUE : FALSE;
            }
            return inWindow;
        case DOG_STATE_CATCH_HOP_LEFT:
        case DOG_STATE_CATCH_HOP_RIGHT:
            inWindow = IsDogAnimFromFrame2_inline(dog, 0x14) ? TRUE : FALSE;
            if (inWindow) {
                inWindow = IsDogAnimUpToFrame_inline(dog, 0x1e) ? TRUE : FALSE;
            }
            return inWindow;
        case DOG_STATE_CATCH_SIT:
        case DOG_STATE_CATCH_JUMP_I:
        case DOG_STATE_CATCH_CRAWL_START:
            return IsCatchAnimAtEnd(dog) == FALSE;
        case DOG_STATE_CATCH_CRAWL_B:
        case DOG_STATE_WALK_ITEM_CRAWL_B:
            inWindow = IsDogAnimFromFrame2_inline(dog, 0x14) ? TRUE : FALSE;
            if (inWindow) {
                inWindow = IsCatchAnimAtEnd(dog) == FALSE;
            }
            return inWindow;
        default:
            return FALSE;
    }
}

BOOL IsItemFarFromCamera(void *dogArg, struct ItemObject *item, s32 shortRange) {
    struct DogObject *dog;
    Vec3 *itemPosPtr;
    s32 distanceSq;
    s32 radius;
    s32 limit;
    s32 limitSq;
    Vec3 cameraPos;
    Vec3 itemPos;

    dog = dogArg;
    GetFieldCameraPos(&cameraPos);
    itemPosPtr = &itemPos;
    *itemPosPtr = item->mMotion.mPos;
    distanceSq = MeasureSquaredFloorDistance(&cameraPos, itemPosPtr);
    radius = dog->mSaveData->mStats[9] * 0x52u + 0x3c000;
    limit = shortRange != 0 ? radius - 0x32000 : radius + 0x8000;
    limitSq = MUL_FIXED12_ROUNDED(limit, limit);
    if (distanceSq > limitSq) {
        return TRUE;
    }
    if (shortRange != 0 && distanceSq > 0x2710000) {
        return TRUE;
    }
    return FALSE;
}

BOOL RollDogCatch(struct DogObject *dog) {
    s32 stat11;
    struct ItemObject *item;
    Vec3 *itemPosPtr;
    Vec3 cameraPos;
    Vec3 itemPos;

    stat11 = dog->mSaveData->mStats[11];
    item = GetItemOrNullShort_inline(dog->mTargetId - 3);
    if (item) {
        GetFieldCameraPos(&cameraPos);
        itemPosPtr = &itemPos;
        *itemPosPtr = item->mMotion.mPos;
        if (MeasureSquaredFloorDistance(&cameraPos, itemPosPtr) > 0x17c4000 || item->mStatus.mFreeFrames < 0x28) {
            if (stat11 < 0xbb8) {
                return stat11 + 0x1f4 > PickRandomBelow_inline(0x1388);
            }
            if (stat11 < 0x1388) {
                return stat11 + 0xfa0 > PickRandomBelow_inline(0x2710);
            }
            return stat11 + 0x9c40 > PickRandomBelow_inline(0xc350);
        }
        return stat11 + 0x1b58 > PickRandomBelow_inline(0x2710);
    }
    return FALSE;
}

BOOL RollDogHighCatch(struct DogObject *dog) {
    s32 stat10;
    struct ItemObject *item;
    Vec3 *itemPosPtr;
    Vec3 cameraPos;
    Vec3 itemPos;

    stat10 = dog->mSaveData->mStats[10];
    item = GetItemOrNullShort_inline(dog->mTargetId - 3);
    if (item) {
        GetFieldCameraPos(&cameraPos);
        itemPosPtr = &itemPos;
        *itemPosPtr = item->mMotion.mPos;
        if (MeasureSquaredFloorDistance(&cameraPos, itemPosPtr) > 0x900000 || item->mStatus.mFreeFrames < 0x28) {
            if (stat10 < DOG_CLEAN_LOW) {
                return stat10 + 0x1f4 > PickRandomBelow_inline(0x1388);
            }
            if (stat10 < 0x1388) {
                return stat10 + 0x7d0 > PickRandomBelow_inline(0x2710);
            }
            return stat10 + 0x1a0a > PickRandomBelow_inline(0x411a);
        }
        return stat10 + 0x1b58 > PickRandomBelow_inline(0x2710);
    }
    return FALSE;
}

BOOL IsDogInHighCatch(struct DogObject *dog) {
    switch (dog->mState) {
        case DOG_STATE_CATCH_JUMP_A_SLOW:
        case DOG_STATE_CATCH_JUMP_A:
            if (dog->mAnimIds[0] == dog->mNextAnimIds[0] && dog->mAnimFrameIndex >= 0xf) {
                return TRUE;
            }
            return FALSE;
        case DOG_STATE_CATCH_JUMP_D_SLOW:
        case DOG_STATE_CATCH_JUMP_D:
            if (dog->mAnimIds[0] == dog->mNextAnimIds[0] && dog->mAnimFrameIndex >= 1) {
                return TRUE;
            }
            return FALSE;
        case DOG_STATE_CATCH_JUMP_E_SLOW:
        case DOG_STATE_CATCH_JUMP_E:
            if (dog->mAnimIds[0] == dog->mNextAnimIds[0] && dog->mAnimFrameIndex >= 1) {
                return TRUE;
            }
            return FALSE;
        default:
            return FALSE;
    }
}

BOOL IsDogInCatchJumpJ(struct DogObject *dog) {
    if (dog->mState == DOG_STATE_CATCH_JUMP_J) {
        if (dog->mAnimIds[0] == dog->mNextAnimIds[0] && dog->mAnimFrameIndex >= 1) {
            return TRUE;
        }
        return FALSE;
    }
    return FALSE;
}

s32 GetDogCameraSkipBit(struct DogObject *dog) {
    return dog->mAbsentFlags & DOG_FLAG_SKIP_CAMERA;
}

s32 GetDogAbsentBit(struct DogObject *dog) {
    return dog->mAbsentFlags & DOG_FLAG_ABSENT;
}

s32 GetDogKeepsGripBit(struct DogObject *dog) {
    return dog->mItemGripFlags & DOG_GRIP_KEEP;
}

s32 GetDogTakesHoldBit(struct DogObject *dog) {
    return dog->mItemGripFlags & DOG_GRIP_HOLD_AGAIN;
}

s32 GetDogTugsToyBit(struct DogObject *dog) {
    return dog->mItemGripFlags & DOG_GRIP_PULL;
}

s32 GetDogKeepsSharedGripBit(struct DogObject *dog) {
    return dog->mItemGripFlags & DOG_GRIP_SHARED;
}

s32 GetDogBlocksItemDragBit(struct DogObject *dog) {
    return dog->mItemGripFlags & DOG_GRIP_PEN_PULL;
}

void AddDogToFrontRow(struct DogObject *dog) {
    AddFrontDog(gDogFieldControl, dog->mDogIndex);
}

void RemoveDogFromFrontRow(struct DogObject *dog) {
    s8 slot;
    struct DogCamera *view;
    BOOL rowEmpty;

    RemoveFrontDog(gDogFieldControl, dog->mDogIndex);
    if (!IsDogCameraLow()) {
        return;
    }
    rowEmpty = TRUE;
    for (slot = 0; slot < 3; slot++) {
        if (GetFrontDogOrder(gDogFieldControl, slot) != -1) {
            rowEmpty = FALSE;
            break;
        }
    }
    if (!rowEmpty) {
        return;
    }
    RequestCameraView(CAMERA_VIEW_ALL_DOGS, -1);
    view = &GetFieldCamera()->mDogCamera;
    view->mIsHeld = FALSE;
}

void SetDogLookTargetPair(struct DogObject *dog) {
    s32 value;
    Vec3 *frontPoint;
    MtxFx43 *nodeMtxPtr;
    s32 row0Y;
    s32 row0Z;
    s32 row1X;
    s32 row1Y;
    s32 row1Z;
    Vec3 *plusPoint;
    Vec3 *minusPoint;
    Vec3 axisX;
    Vec3 axisY;
    MtxFx43 nodeMtx;

    if ((dog->mConditionKind == 2 || dog->mState == DOG_STATE_AGILITY_SEESAW_CROSS) &&
        ((value = dog->mLookTurnState) == 0 || value == DOG_LOOK_TURN_THROUGH_FRONT)) {
        AddScaledVec3(0x8000, &dog->mFrontAxis, &dog->mLookTargetPos, &dog->mNeckLookPos);
        frontPoint = &dog->mNeckLookPos;
        AddScaledVec3(-0x8000, &dog->mUpAxis, frontPoint, frontPoint);
        dog->mChestLookPos = dog->mNeckLookPos;
        return;
    }
    GetDogJointMtx(dog, &nodeMtx, 0xb);
    nodeMtxPtr = &nodeMtx;
    ConcatMtx43(nodeMtxPtr, &dog->mWorldMtx, nodeMtxPtr);
    row0Y = nodeMtx.mRows[0].y;
    row0Z = nodeMtx.mRows[0].z;
    row1X = nodeMtx.mRows[1].x;
    row1Y = nodeMtx.mRows[1].y;
    axisX.x = nodeMtx.mRows[0].x;
    row1Z = nodeMtx.mRows[1].z;
    axisX.y = row0Y;
    axisX.z = row0Z;
    axisY.x = row1X;
    axisY.y = row1Y;
    axisY.z = row1Z;
    AddScaledVec3(0x800, &axisX, &dog->mLookTargetPos, &dog->mNeckLookPos);
    plusPoint = &dog->mNeckLookPos;
    AddScaledVec3(0x400, &axisY, plusPoint, plusPoint);
    AddScaledVec3(-0x800, &axisX, &dog->mLookTargetPos, &dog->mChestLookPos);
    minusPoint = &dog->mChestLookPos;
    AddScaledVec3(-0x400, &axisY, minusPoint, minusPoint);
}

s32 SumDogScales(void) {
    s32 sum;
    s16 i;
    struct DogObject *dog;
    s32 scale;

    sum = 0;
    for (i = 0; i < 3; i++) {
        dog = GetVoiceDog_inline(i);
        if (dog != NULL) {
            scale = dog->mSaveData->mScale;
            sum += MUL_FIXED12_ROUNDED(scale, 0x1004);
        }
    }
    return sum << 1;
}

void GetDogBodyPoint(struct DogObject *dog, Vec3 *outPos, s32 point) {
    switch (point) {
        case 0: {
            MtxFx43 nodeMtx;
            Vec3 axisX;
            Vec3 axisY;

            GetDogJointMtx(dog, &nodeMtx, 0xc);
            ConcatMtx43(&nodeMtx, &dog->mWorldMtx, &nodeMtx);
            axisX.x = nodeMtx.mRows[0].x;
            axisX.y = nodeMtx.mRows[0].y;
            axisX.z = nodeMtx.mRows[0].z;
            axisY.x = nodeMtx.mRows[1].x;
            axisY.y = nodeMtx.mRows[1].y;
            axisY.z = nodeMtx.mRows[1].z;
            SetVec3_inline(outPos, nodeMtx.mRows[3].x, nodeMtx.mRows[3].y, nodeMtx.mRows[3].z);
            AddScaledVec3(-0x802, &axisX, outPos, outPos);
            AddScaledVec3(0x1cd4, &axisY, outPos, outPos);
            outPos->y += MUL_FIXED12_ROUNDED(dog->mSaveData->mScale, 0xcd0);
            break;
        }
        case 1: {
            MtxFx43 nodeMtx;
            Vec3 axisX;
            Vec3 axisY;

            GetDogJointMtx(dog, &nodeMtx, 0xc);
            ConcatMtx43(&nodeMtx, &dog->mWorldMtx, &nodeMtx);
            axisX.x = nodeMtx.mRows[0].x;
            axisX.y = nodeMtx.mRows[0].y;
            axisX.z = nodeMtx.mRows[0].z;
            axisY.x = nodeMtx.mRows[1].x;
            axisY.y = nodeMtx.mRows[1].y;
            axisY.z = nodeMtx.mRows[1].z;
            SetVec3_inline(outPos, nodeMtx.mRows[3].x, nodeMtx.mRows[3].y, nodeMtx.mRows[3].z);
            AddScaledVec3(-0xcd0, &axisX, outPos, outPos);
            AddScaledVec3(0x1338, &axisY, outPos, outPos);
            outPos->y += MUL_FIXED12_ROUNDED(dog->mSaveData->mScale, 0x1338);
            break;
        }
        case 2: {
            s32 size = MUL_FIXED12_ROUNDED(dog->mSaveData->mScale, 0xe6a);
            Vec3 axis;

            *outPos = dog->mHeadPos;
            axis = dog->mSideAxis;
            AddScaledVec3(size >> 1, &axis, outPos, outPos);
            if (IsDogBesideReplyStandOrSitState(dog)) {
                axis = dog->mFrontAxis;
                AddScaledVec3(-(size >> 3), &axis, outPos, outPos);
            }
            outPos->y += size;
            break;
        }
        case 3: {
            s32 size = MUL_FIXED12_ROUNDED(dog->mSaveData->mScale, 0xe6a);
            Vec3 axis;

            *outPos = dog->mHeadPos;
            axis = dog->mSideAxis;
            AddScaledVec3(-(size >> 1), &axis, outPos, outPos);
            if (IsDogBesideReplyStandOrSitState(dog)) {
                axis = dog->mFrontAxis;
                AddScaledVec3(-(size >> 3), &axis, outPos, outPos);
            }
            outPos->y += size;
            break;
        }
        case 4: {
            MtxFx43 nodeMtx;
            Vec3 axisX;
            Vec3 axisY;
            Vec3 axisZ;

            GetDogJointMtx(dog, &nodeMtx, 0xc);
            ConcatMtx43(&nodeMtx, &dog->mWorldMtx, &nodeMtx);
            axisX.x = nodeMtx.mRows[0].x;
            axisX.y = nodeMtx.mRows[0].y;
            axisX.z = nodeMtx.mRows[0].z;
            axisY.x = nodeMtx.mRows[1].x;
            axisY.y = nodeMtx.mRows[1].y;
            axisY.z = nodeMtx.mRows[1].z;
            axisZ.x = nodeMtx.mRows[2].x;
            axisZ.y = nodeMtx.mRows[2].y;
            axisZ.z = nodeMtx.mRows[2].z;
            SetVec3_inline(outPos, nodeMtx.mRows[3].x, nodeMtx.mRows[3].y, nodeMtx.mRows[3].z);
            AddScaledVec3(0x4ce, &axisX, outPos, outPos);
            AddScaledVec3(-0x99c, &axisY, outPos, outPos);
            AddScaledVec3(-0xcd, &axisZ, outPos, outPos);
            break;
        }
        case 5: {
            MtxFx43 nodeMtx;
            Vec3 axisX;
            Vec3 axisY;
            Vec3 axisZ;

            GetDogJointMtx(dog, &nodeMtx, 0xc);
            ConcatMtx43(&nodeMtx, &dog->mWorldMtx, &nodeMtx);
            axisX.x = nodeMtx.mRows[0].x;
            axisX.y = nodeMtx.mRows[0].y;
            axisX.z = nodeMtx.mRows[0].z;
            axisY.x = nodeMtx.mRows[1].x;
            axisY.y = nodeMtx.mRows[1].y;
            axisY.z = nodeMtx.mRows[1].z;
            axisZ.x = nodeMtx.mRows[2].x;
            axisZ.y = nodeMtx.mRows[2].y;
            axisZ.z = nodeMtx.mRows[2].z;
            SetVec3_inline(outPos, nodeMtx.mRows[3].x, nodeMtx.mRows[3].y, nodeMtx.mRows[3].z);
            AddScaledVec3(0x4ce, &axisX, outPos, outPos);
            AddScaledVec3(-0x99c, &axisY, outPos, outPos);
            AddScaledVec3(0xcd, &axisZ, outPos, outPos);
            break;
        }
        case 6: {
            s32 size = MUL_FIXED12_ROUNDED(dog->mSaveData->mScale, 0xcd0);
            Vec3 axis;

            *outPos = dog->mNeckPos;
            axis = dog->mSideAxis;
            AddScaledVec3(size >> 1, &axis, outPos, outPos);
            if (IsDogBesideReplyStandOrSitState(dog)) {
                axis = dog->mFrontAxis;
                AddScaledVec3(-(size >> 2), &axis, outPos, outPos);
            }
            axis = dog->mFrontAxis;
            AddScaledVec3(-(size >> 1), &axis, outPos, outPos);
            outPos->y += size;
            break;
        }
        case 7: {
            s32 size = MUL_FIXED12_ROUNDED(dog->mSaveData->mScale, 0xcd0);
            Vec3 axis;

            *outPos = dog->mNeckPos;
            axis = dog->mSideAxis;
            AddScaledVec3(-(size >> 1), &axis, outPos, outPos);
            if (IsDogBesideReplyStandOrSitState(dog)) {
                axis = dog->mFrontAxis;
                AddScaledVec3(-(size >> 2), &axis, outPos, outPos);
            }
            axis = dog->mFrontAxis;
            AddScaledVec3(-(size >> 1), &axis, outPos, outPos);
            outPos->y += size;
            break;
        }
        case 8: {
            MtxFx43 nodeMtx;
            Vec3 axisX;
            Vec3 axisY;
            Vec3 axisZ;

            GetDogJointMtx(dog, &nodeMtx, 0xb);
            ConcatMtx43(&nodeMtx, &dog->mWorldMtx, &nodeMtx);
            axisX.x = nodeMtx.mRows[0].x;
            axisX.y = nodeMtx.mRows[0].y;
            axisX.z = nodeMtx.mRows[0].z;
            axisY.x = nodeMtx.mRows[1].x;
            axisY.y = nodeMtx.mRows[1].y;
            axisY.z = nodeMtx.mRows[1].z;
            axisZ.x = nodeMtx.mRows[2].x;
            axisZ.y = nodeMtx.mRows[2].y;
            axisZ.z = nodeMtx.mRows[2].z;
            SetVec3_inline(outPos, nodeMtx.mRows[3].x, nodeMtx.mRows[3].y, nodeMtx.mRows[3].z);
            AddScaledVec3(0xcd, &axisX, outPos, outPos);
            AddScaledVec3(-0x99c, &axisY, outPos, outPos);
            AddScaledVec3(-0x802, &axisZ, outPos, outPos);
            break;
        }
        case 9: {
            MtxFx43 nodeMtx;
            Vec3 axisX;
            Vec3 axisY;
            Vec3 axisZ;

            GetDogJointMtx(dog, &nodeMtx, 0xb);
            ConcatMtx43(&nodeMtx, &dog->mWorldMtx, &nodeMtx);
            axisX.x = nodeMtx.mRows[0].x;
            axisX.y = nodeMtx.mRows[0].y;
            axisX.z = nodeMtx.mRows[0].z;
            axisY.x = nodeMtx.mRows[1].x;
            axisY.y = nodeMtx.mRows[1].y;
            axisY.z = nodeMtx.mRows[1].z;
            axisZ.x = nodeMtx.mRows[2].x;
            axisZ.y = nodeMtx.mRows[2].y;
            axisZ.z = nodeMtx.mRows[2].z;
            SetVec3_inline(outPos, nodeMtx.mRows[3].x, nodeMtx.mRows[3].y, nodeMtx.mRows[3].z);
            AddScaledVec3(0xcd, &axisX, outPos, outPos);
            AddScaledVec3(-0x99c, &axisY, outPos, outPos);
            AddScaledVec3(0x802, &axisZ, outPos, outPos);
            break;
        }
        case 10: {
            MtxFx43 nodeMtx;
            Vec3 axisX;
            Vec3 axisY;

            GetDogJointMtx(dog, &nodeMtx, 0x12);
            ConcatMtx43(&nodeMtx, &dog->mWorldMtx, &nodeMtx);
            axisX.x = nodeMtx.mRows[0].x;
            axisX.y = nodeMtx.mRows[0].y;
            axisX.z = nodeMtx.mRows[0].z;
            axisY.x = nodeMtx.mRows[1].x;
            axisY.y = nodeMtx.mRows[1].y;
            axisY.z = nodeMtx.mRows[1].z;
            SetVec3_inline(outPos, nodeMtx.mRows[3].x, nodeMtx.mRows[3].y, nodeMtx.mRows[3].z);
            AddScaledVec3(0x802, &axisX, outPos, outPos);
            AddScaledVec3(0x1cd4, &axisY, outPos, outPos);
            break;
        }
        case 11: {
            MtxFx43 nodeMtx;
            Vec3 axisX;
            Vec3 axisY;
            Vec3 axisZ;

            GetDogJointMtx(dog, &nodeMtx, 0x12);
            ConcatMtx43(&nodeMtx, &dog->mWorldMtx, &nodeMtx);
            axisX.x = nodeMtx.mRows[0].x;
            axisX.y = nodeMtx.mRows[0].y;
            axisX.z = nodeMtx.mRows[0].z;
            axisY.x = nodeMtx.mRows[1].x;
            axisY.y = nodeMtx.mRows[1].y;
            axisY.z = nodeMtx.mRows[1].z;
            axisZ.x = nodeMtx.mRows[2].x;
            axisZ.y = nodeMtx.mRows[2].y;
            axisZ.z = nodeMtx.mRows[2].z;
            SetVec3_inline(outPos, nodeMtx.mRows[3].x, nodeMtx.mRows[3].y, nodeMtx.mRows[3].z);
            AddScaledVec3(0x1cd4, &axisX, outPos, outPos);
            AddScaledVec3(0x4ce, &axisY, outPos, outPos);
            AddScaledVec3(-0x4ce, &axisZ, outPos, outPos);
            if (IsDogBesideReplyStandOrSitState(dog)) {
                outPos->y += MUL_FIXED12_ROUNDED(dog->mSaveData->mScale, 0x1cd4);
            } else {
                outPos->y += MUL_FIXED12_ROUNDED(dog->mSaveData->mScale, 0x166c);
            }
            break;
        }
        case 12: {
            MtxFx43 nodeMtx;
            Vec3 axisX;
            Vec3 axisY;
            Vec3 axisZ;

            GetDogJointMtx(dog, &nodeMtx, 0x12);
            ConcatMtx43(&nodeMtx, &dog->mWorldMtx, &nodeMtx);
            axisX.x = nodeMtx.mRows[0].x;
            axisX.y = nodeMtx.mRows[0].y;
            axisX.z = nodeMtx.mRows[0].z;
            axisY.x = nodeMtx.mRows[1].x;
            axisY.y = nodeMtx.mRows[1].y;
            axisY.z = nodeMtx.mRows[1].z;
            axisZ.x = nodeMtx.mRows[2].x;
            axisZ.y = nodeMtx.mRows[2].y;
            axisZ.z = nodeMtx.mRows[2].z;
            SetVec3_inline(outPos, nodeMtx.mRows[3].x, nodeMtx.mRows[3].y, nodeMtx.mRows[3].z);
            AddScaledVec3(0x1cd4, &axisX, outPos, outPos);
            AddScaledVec3(0x4ce, &axisY, outPos, outPos);
            AddScaledVec3(0x4ce, &axisZ, outPos, outPos);
            if (IsDogBesideReplyStandOrSitState(dog)) {
                outPos->y += MUL_FIXED12_ROUNDED(dog->mSaveData->mScale, 0x1cd4);
            } else {
                outPos->y += MUL_FIXED12_ROUNDED(dog->mSaveData->mScale, 0x166c);
            }
            break;
        }
        case 13: {
            MtxFx43 nodeMtx;
            Vec3 axisX;
            Vec3 axisY;
            Vec3 axisZ;

            GetDogJointMtx(dog, &nodeMtx, 0x12);
            ConcatMtx43(&nodeMtx, &dog->mWorldMtx, &nodeMtx);
            axisX.x = nodeMtx.mRows[0].x;
            axisX.y = nodeMtx.mRows[0].y;
            axisX.z = nodeMtx.mRows[0].z;
            axisY.x = nodeMtx.mRows[1].x;
            axisY.y = nodeMtx.mRows[1].y;
            axisY.z = nodeMtx.mRows[1].z;
            axisZ.x = nodeMtx.mRows[2].x;
            axisZ.y = nodeMtx.mRows[2].y;
            axisZ.z = nodeMtx.mRows[2].z;
            SetVec3_inline(outPos, nodeMtx.mRows[3].x, nodeMtx.mRows[3].y, nodeMtx.mRows[3].z);
            AddScaledVec3(-0x1338, &axisX, outPos, outPos);
            AddScaledVec3(-0x334, &axisY, outPos, outPos);
            AddScaledVec3(0xc03, &axisZ, outPos, outPos);
            break;
        }
        case 14: {
            MtxFx43 nodeMtx;
            Vec3 axisX;
            Vec3 axisY;
            Vec3 axisZ;

            GetDogJointMtx(dog, &nodeMtx, 0x12);
            ConcatMtx43(&nodeMtx, &dog->mWorldMtx, &nodeMtx);
            axisX.x = nodeMtx.mRows[0].x;
            axisX.y = nodeMtx.mRows[0].y;
            axisX.z = nodeMtx.mRows[0].z;
            axisY.x = nodeMtx.mRows[1].x;
            axisY.y = nodeMtx.mRows[1].y;
            axisY.z = nodeMtx.mRows[1].z;
            axisZ.x = nodeMtx.mRows[2].x;
            axisZ.y = nodeMtx.mRows[2].y;
            axisZ.z = nodeMtx.mRows[2].z;
            SetVec3_inline(outPos, nodeMtx.mRows[3].x, nodeMtx.mRows[3].y, nodeMtx.mRows[3].z);
            AddScaledVec3(-0x1338, &axisX, outPos, outPos);
            AddScaledVec3(-0x334, &axisY, outPos, outPos);
            AddScaledVec3(-0xc03, &axisZ, outPos, outPos);
            break;
        }
        case 15: {
            MtxFx43 nodeMtx;
            Vec3 axisX;
            Vec3 axisY;
            Vec3 axisZ;

            GetDogJointMtx(dog, &nodeMtx, 0x12);
            ConcatMtx43(&nodeMtx, &dog->mWorldMtx, &nodeMtx);
            axisX.x = nodeMtx.mRows[0].x;
            axisX.y = nodeMtx.mRows[0].y;
            axisX.z = nodeMtx.mRows[0].z;
            axisY.x = nodeMtx.mRows[1].x;
            axisY.y = nodeMtx.mRows[1].y;
            axisY.z = nodeMtx.mRows[1].z;
            axisZ.x = nodeMtx.mRows[2].x;
            axisZ.y = nodeMtx.mRows[2].y;
            axisZ.z = nodeMtx.mRows[2].z;
            SetVec3_inline(outPos, nodeMtx.mRows[3].x, nodeMtx.mRows[3].y, nodeMtx.mRows[3].z);
            AddScaledVec3(-0x1806, &axisX, outPos, outPos);
            AddScaledVec3(0x19a, &axisY, outPos, outPos);
            AddScaledVec3(0xb36, &axisZ, outPos, outPos);
            break;
        }
        case 16: {
            MtxFx43 nodeMtx;
            Vec3 axisX;
            Vec3 axisY;
            Vec3 axisZ;

            GetDogJointMtx(dog, &nodeMtx, 0x12);
            ConcatMtx43(&nodeMtx, &dog->mWorldMtx, &nodeMtx);
            axisX.x = nodeMtx.mRows[0].x;
            axisX.y = nodeMtx.mRows[0].y;
            axisX.z = nodeMtx.mRows[0].z;
            axisY.x = nodeMtx.mRows[1].x;
            axisY.y = nodeMtx.mRows[1].y;
            axisY.z = nodeMtx.mRows[1].z;
            axisZ.x = nodeMtx.mRows[2].x;
            axisZ.y = nodeMtx.mRows[2].y;
            axisZ.z = nodeMtx.mRows[2].z;
            SetVec3_inline(outPos, nodeMtx.mRows[3].x, nodeMtx.mRows[3].y, nodeMtx.mRows[3].z);
            AddScaledVec3(-0x1806, &axisX, outPos, outPos);
            AddScaledVec3(0x19a, &axisY, outPos, outPos);
            AddScaledVec3(-0xb36, &axisZ, outPos, outPos);
            break;
        }
        case 17: {
            MtxFx43 nodeMtx;
            Vec3 axisX;
            Vec3 axisY;
            Vec3 axisZ;

            GetDogJointMtx(dog, &nodeMtx, 0x12);
            ConcatMtx43(&nodeMtx, &dog->mWorldMtx, &nodeMtx);
            axisX.x = nodeMtx.mRows[0].x;
            axisX.y = nodeMtx.mRows[0].y;
            axisX.z = nodeMtx.mRows[0].z;
            axisY.x = nodeMtx.mRows[1].x;
            axisY.y = nodeMtx.mRows[1].y;
            axisY.z = nodeMtx.mRows[1].z;
            axisZ.x = nodeMtx.mRows[2].x;
            axisZ.y = nodeMtx.mRows[2].y;
            axisZ.z = nodeMtx.mRows[2].z;
            SetVec3_inline(outPos, nodeMtx.mRows[3].x, nodeMtx.mRows[3].y, nodeMtx.mRows[3].z);
            AddScaledVec3(-0x1338, &axisX, outPos, outPos);
            AddScaledVec3(-0x99c, &axisY, outPos, outPos);
            AddScaledVec3(0xc03, &axisZ, outPos, outPos);
            break;
        }
        case 18: {
            MtxFx43 nodeMtx;
            Vec3 axisX;
            Vec3 axisY;
            Vec3 axisZ;

            GetDogJointMtx(dog, &nodeMtx, 0x12);
            ConcatMtx43(&nodeMtx, &dog->mWorldMtx, &nodeMtx);
            axisX.x = nodeMtx.mRows[0].x;
            axisX.y = nodeMtx.mRows[0].y;
            axisX.z = nodeMtx.mRows[0].z;
            axisY.x = nodeMtx.mRows[1].x;
            axisY.y = nodeMtx.mRows[1].y;
            axisY.z = nodeMtx.mRows[1].z;
            axisZ.x = nodeMtx.mRows[2].x;
            axisZ.y = nodeMtx.mRows[2].y;
            axisZ.z = nodeMtx.mRows[2].z;
            SetVec3_inline(outPos, nodeMtx.mRows[3].x, nodeMtx.mRows[3].y, nodeMtx.mRows[3].z);
            AddScaledVec3(-0x1338, &axisX, outPos, outPos);
            AddScaledVec3(-0x99c, &axisY, outPos, outPos);
            AddScaledVec3(-0xc03, &axisZ, outPos, outPos);
            break;
        }
        case 19: {
            s32 size = MUL_FIXED12_ROUNDED(dog->mSaveData->mScale, 0x668);
            MtxFx43 nodeMtx;
            Vec3 axis;

            GetDogJointMtx(dog, &nodeMtx, 0x15);
            ConcatMtx43(&nodeMtx, &dog->mWorldMtx, &nodeMtx);
            SetVec3_inline(outPos, nodeMtx.mRows[3].x, nodeMtx.mRows[3].y, nodeMtx.mRows[3].z);
            axis = dog->mSideAxis;
            AddScaledVec3(size >> 1, &axis, outPos, outPos);
            outPos->y += size;
            break;
        }
        case 20: {
            s32 size = MUL_FIXED12_ROUNDED(dog->mSaveData->mScale, 0x668);
            MtxFx43 nodeMtx;
            Vec3 axis;

            GetDogJointMtx(dog, &nodeMtx, 0x19);
            ConcatMtx43(&nodeMtx, &dog->mWorldMtx, &nodeMtx);
            SetVec3_inline(outPos, nodeMtx.mRows[3].x, nodeMtx.mRows[3].y, nodeMtx.mRows[3].z);
            axis = dog->mSideAxis;
            AddScaledVec3(-(size >> 1), &axis, outPos, outPos);
            outPos->y += size;
            break;
        }
        case 21: {
            MtxFx43 nodeMtx;
            Vec3 axisX;
            Vec3 axisY;
            Vec3 axisZ;

            GetDogJointMtx(dog, &nodeMtx, 0x15);
            ConcatMtx43(&nodeMtx, &dog->mWorldMtx, &nodeMtx);
            axisX.x = nodeMtx.mRows[0].x;
            axisX.y = nodeMtx.mRows[0].y;
            axisX.z = nodeMtx.mRows[0].z;
            axisY.x = nodeMtx.mRows[1].x;
            axisY.y = nodeMtx.mRows[1].y;
            axisY.z = nodeMtx.mRows[1].z;
            axisZ.x = nodeMtx.mRows[2].x;
            axisZ.y = nodeMtx.mRows[2].y;
            axisZ.z = nodeMtx.mRows[2].z;
            SetVec3_inline(outPos, nodeMtx.mRows[3].x, nodeMtx.mRows[3].y, nodeMtx.mRows[3].z);
            AddScaledVec3(0x4ce, &axisX, outPos, outPos);
            AddScaledVec3(-0x99c, &axisY, outPos, outPos);
            AddScaledVec3(-0xcd, &axisZ, outPos, outPos);
            break;
        }
        case 22: {
            MtxFx43 nodeMtx;
            Vec3 axisX;
            Vec3 axisY;
            Vec3 axisZ;

            GetDogJointMtx(dog, &nodeMtx, 0x19);
            ConcatMtx43(&nodeMtx, &dog->mWorldMtx, &nodeMtx);
            axisX.x = nodeMtx.mRows[0].x;
            axisX.y = nodeMtx.mRows[0].y;
            axisX.z = nodeMtx.mRows[0].z;
            axisY.x = nodeMtx.mRows[1].x;
            axisY.y = nodeMtx.mRows[1].y;
            axisY.z = nodeMtx.mRows[1].z;
            axisZ.x = nodeMtx.mRows[2].x;
            axisZ.y = nodeMtx.mRows[2].y;
            axisZ.z = nodeMtx.mRows[2].z;
            SetVec3_inline(outPos, nodeMtx.mRows[3].x, nodeMtx.mRows[3].y, nodeMtx.mRows[3].z);
            AddScaledVec3(0x4ce, &axisX, outPos, outPos);
            AddScaledVec3(-0x99c, &axisY, outPos, outPos);
            AddScaledVec3(0xcd, &axisZ, outPos, outPos);
            break;
        }
    }
}

BOOL IsDogCollidingWithDog(struct DogObject *dog, s32 otherIndex) {
    s32 result;

    if (otherIndex < 0) {
        return FALSE;
    }
    if (otherIndex >= 3) {
        return FALSE;
    }
    result = 1;
    if ((dog->mCollisionFlags & (result << otherIndex)) == 0) {
        result = 0;
        return result;
    }
    return result;
}

static inline s32 DotProductXz(s32 x, s32 z, const s32 *axisX, const s32 *axisZ) {
    return MUL_FIXED12_ROUNDED(x, *axisX) + MUL_FIXED12_ROUNDED(z, *axisZ);
}

static inline BOOL HasDogCollisionBit(struct DogObject *dog, s32 i) {
    if (i < 0) {
        return FALSE;
    }
    if (i >= 3) {
        return FALSE;
    }
    return (dog->mCollisionFlags & (1 << i)) ? TRUE : FALSE;
}

s32 FindCollidingDogAhead(struct DogObject *dog) {
    struct DogObject *other;
    s8 i;
    Vec3 otherPos;
    s32 reach;
    s32 ahead;

    for (i = 0; i < 3; i++) {
        other = GetVoiceDog_inline(i);
        if (i == dog->mDogIndex || other == NULL) {
            continue;
        }
        if (!HasDogCollisionBit(dog, i)) {
            continue;
        }
        if (other->mPushPriority < dog->mPushPriority) {
            continue;
        }
        otherPos = other->mPos;
        reach = MUL_FIXED12_ROUNDED(dog->mSaveData->mScale + other->mSaveData->mScale, 0x1806);
        ahead =
            DotProductXz(otherPos.x - dog->mPos.x, otherPos.z - dog->mPos.z, &dog->mFrontAxis.x, &dog->mFrontAxis.z);
        if (ahead > reach) {
            return i;
        }
    }
    return -1;
}

BOOL IsDogAtBoundary(struct DogObject *dog) {
    return (dog->mCollisionFlags & DOG_COLLISION_BOUNDARY) != 0;
}

BOOL IsDogOnFloor(struct DogObject *dog) {
    return (dog->mCollisionFlags & DOG_COLLISION_FLOOR) != 0;
}

BOOL IsDogAgainstObstacle(struct DogObject *dog) {
    return (dog->mCollisionFlags & DOG_COLLISION_OBSTACLE) != 0;
}

BOOL PickNormalRandomState(struct DogObject *dog, s32 subPose) {
    u16 roll0;
    u16 roll2;
    u16 roll3;
    u16 roll4;
    u16 roll5;
    u16 roll6;
    u16 roll7;
    u16 roll8;
    u16 roll13;
    u16 roll14;

    switch (subPose) {
        case 0:
            roll0 = PickRandomBelow_inline(0x32);
            switch (roll0) {
                case 0:
                case 1:
                case 2:
                case 3:
                    dog->mState = DOG_STATE_STAND_TO_SIT;
                    return TRUE;
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                    dog->mState = DOG_STATE_STAND_TO_SIT_LEFT;
                    return TRUE;
                case 0xa:
                case 0xb:
                case 0xc:
                case 0xd:
                case 0xe:
                case 0xf:
                    dog->mState = DOG_STATE_STAND_TO_SIT_RIGHT;
                    return TRUE;
                case 0x10:
                case 0x11:
                    if (dog->mConditionKind == DOG_CONDITION_HAPPY) {
                        dog->mState = DOG_STATE_WAIT_C;
                    } else {
                        dog->mState = DOG_STATE_WAIT_A;
                    }
                    return TRUE;
                case 0x12:
                case 0x13:
                    dog->mState = DOG_STATE_FUNG;
                    return TRUE;
                case 0x14:
                case 0x15:
                    dog->mState = DOG_STATE_STRETCH_A;
                    return TRUE;
                case 0x16:
                case 0x17:
                    dog->mState = DOG_STATE_YAWN_A;
                    return TRUE;
                case 0x18:
                case 0x19:
                    dog->mState = DOG_STATE_WAIT_E;
                    return TRUE;
                case 0x1a:
                    dog->mState = DOG_STATE_STAND_TO_BELLY_UP_LEFT;
                    return TRUE;
                case 0x1b:
                    dog->mState = DOG_STATE_STAND_TO_BELLY_UP_RIGHT;
                    return TRUE;
                default:
                    dog->mState = DOG_STATE_ROAM;
                    return TRUE;
            }
            break;
        case 1:
            dog->mState = DOG_STATE_SIT_TO_STAND;
            return TRUE;
        case 2:
            roll2 = PickRandomBelow_inline(0xa);
            switch (roll2) {
                case 0:
                    dog->mState = DOG_STATE_SIT_LEFT_TO_SIT_LEFT_E;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SIT_LEFT_TO_SIT_LEFT_C;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_SIT_LEFT_TO_SIT_LEFT_D;
                    return TRUE;
                default:
                    dog->mState = DOG_STATE_SIT_LEFT_TO_STAND;
                    return TRUE;
            }
            break;
        case 3:
            roll3 = PickRandomBelow_inline(0xa);
            switch (roll3) {
                case 0:
                    dog->mState = DOG_STATE_SIT_RIGHT_TO_SIT_RIGHT_E;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SIT_RIGHT_TO_SIT_RIGHT_C;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_SIT_RIGHT_TO_SIT_RIGHT_D;
                    return TRUE;
                default:
                    dog->mState = DOG_STATE_SIT_RIGHT_TO_STAND;
                    return TRUE;
            }
            break;
        case 4:
            roll4 = PickRandomBelow_inline(2);
            switch (roll4) {
                case 0:
                    dog->mState = DOG_STATE_DOWN_TO_STAND;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_DOWN_TO_SIT;
                    return TRUE;
            }
            break;
        case 5:
            roll5 = PickRandomBelow_inline(2);
            switch (roll5) {
                case 0:
                    dog->mState = DOG_STATE_DOWN_LEFT_TO_STAND;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_DOWN_LEFT_TO_SIT_LEFT;
                    return TRUE;
            }
            break;
        case 6:
            roll6 = PickRandomBelow_inline(2);
            switch (roll6) {
                case 0:
                    dog->mState = DOG_STATE_DOWN_RIGHT_TO_STAND;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_DOWN_RIGHT_TO_SIT_RIGHT;
                    return TRUE;
            }
            break;
        case 7:
            roll7 = PickRandomBelow_inline(3);
            switch (roll7) {
                case 0:
                    dog->mState = DOG_STATE_LIE_LEFT_TO_STAND;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_LIE_LEFT_TO_SIT;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_LIE_LEFT_TO_SIT_LEFT;
                    return TRUE;
            }
            break;
        case 8:
            roll8 = PickRandomBelow_inline(3);
            switch (roll8) {
                case 0:
                    dog->mState = DOG_STATE_LIE_RIGHT_TO_STAND;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_LIE_RIGHT_TO_SIT;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_LIE_RIGHT_TO_SIT_RIGHT;
                    return TRUE;
            }
            break;
        case 9:
            dog->mState = DOG_STATE_SLEEP_LEFT_TO_DOWN_LEFT;
            return TRUE;
        case 0xa:
            dog->mState = DOG_STATE_SLEEP_RIGHT_TO_DOWN_RIGHT;
            return TRUE;
        case 0xb:
            dog->mState = DOG_STATE_SLEEP_LEFT_B_TO_DOWN_LEFT;
            return TRUE;
        case 0xc:
            dog->mState = DOG_STATE_SLEEP_RIGHT_B_TO_DOWN_RIGHT;
            return TRUE;
        case 0xd:
            roll13 = PickRandomBelow_inline(4);
            switch (roll13) {
                case 0:
                    dog->mState = DOG_STATE_BELLY_UP_LEFT_TO_STAND;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_BELLY_UP_LEFT_TO_BELLY_UP_LEFT_E;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_BELLY_UP_LEFT_B;
                    return TRUE;
                case 3:
                    dog->mState = DOG_STATE_BELLY_UP_LEFT_C;
                    return TRUE;
            }
            break;
        case 0xe:
            roll14 = PickRandomBelow_inline(4);
            switch (roll14) {
                case 0:
                    dog->mState = DOG_STATE_BELLY_UP_RIGHT_TO_STAND;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_BELLY_UP_RIGHT_TO_BELLY_UP_RIGHT_E;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_BELLY_UP_RIGHT_B;
                    return TRUE;
                case 3:
                    dog->mState = DOG_STATE_BELLY_UP_RIGHT_C;
                    return TRUE;
            }
            break;
    }
    return FALSE;
}

BOOL PickLowStat7RandomState(struct DogObject *dog, s32 subPose) {
    switch (subPose) {
        case 0:
            switch (PickRandomBelow_inline(8)) {
                case 0:
                    dog->mState = DOG_STATE_STAND_TO_WAIT_LEFT_D;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_STAND_TO_WAIT_RIGHT_D;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_STAND_TO_SIT_LEFT;
                    return TRUE;
                case 3:
                    dog->mState = DOG_STATE_STAND_TO_SIT_RIGHT;
                    return TRUE;
                case 4:
                    dog->mState = DOG_STATE_STAND_TO_DOWN_LEFT;
                    return TRUE;
                case 5:
                    dog->mState = DOG_STATE_STAND_TO_DOWN_RIGHT;
                    return TRUE;
                case 6:
                    dog->mState = DOG_STATE_STAND_TO_BELLY_UP_LEFT_F;
                    return TRUE;
                case 7:
                    dog->mState = DOG_STATE_STAND_TO_BELLY_UP_RIGHT_F;
                    return TRUE;
            }
            break;
        case 1:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    dog->mState = DOG_STATE_SIT_TO_STAND;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SIT_TO_SIT_LEFT;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_SIT_TO_SIT_RIGHT;
                    return TRUE;
            }
            break;
        case 2:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_SIT_LEFT_TO_STAND;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SIT_LEFT_TO_SIT_LEFT_E;
                    return TRUE;
            }
            break;
        case 3:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_SIT_RIGHT_TO_STAND;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SIT_RIGHT_TO_SIT_RIGHT_E;
                    return TRUE;
            }
            break;
        case 4:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    dog->mState = DOG_STATE_DOWN_TO_STAND;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_DOWN_TO_LIE_LEFT;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_DOWN_TO_LIE_RIGHT;
                    return TRUE;
            }
            break;
        case 5:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_DOWN_LEFT_TO_STAND;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_DOWN_LEFT_TO_DOWN_LEFT_E;
                    return TRUE;
            }
            break;
        case 6:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_DOWN_RIGHT_TO_STAND;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_DOWN_RIGHT_TO_DOWN_RIGHT_E;
                    return TRUE;
            }
            break;
        case 7:
            switch (PickRandomBelow_inline(5)) {
                case 0:
                    dog->mState = DOG_STATE_LIE_LEFT_TO_STAND;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_LIE_LEFT_TO_SIT_LEFT;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_LIE_LEFT_TO_DOWN_LEFT;
                    return TRUE;
                case 3:
                    dog->mState = DOG_STATE_LIE_LEFT_TO_LIE_RIGHT;
                    return TRUE;
                case 4:
                    dog->mState = DOG_STATE_LIE_LEFT_TO_BELLY_UP_LEFT_F;
                    return TRUE;
            }
            break;
        case 8:
            switch (PickRandomBelow_inline(5)) {
                case 0:
                    dog->mState = DOG_STATE_LIE_RIGHT_TO_STAND;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_LIE_RIGHT_TO_SIT_RIGHT;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_LIE_RIGHT_TO_DOWN_RIGHT;
                    return TRUE;
                case 3:
                    dog->mState = DOG_STATE_LIE_RIGHT_TO_LIE_LEFT;
                    return TRUE;
                case 4:
                    dog->mState = DOG_STATE_LIE_RIGHT_TO_BELLY_UP_RIGHT_F;
                    return TRUE;
            }
            break;
        case 9:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_SLEEP_LEFT_TO_DOWN_LEFT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_LIE_LEFT_TO_BELLY_UP_LEFT_F;
                    return TRUE;
            }
            break;
        case 0xa:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_SLEEP_RIGHT_TO_DOWN_RIGHT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_LIE_RIGHT_TO_BELLY_UP_RIGHT_F;
                    return TRUE;
            }
            break;
        case 0xb:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_SLEEP_LEFT_B_TO_DOWN_LEFT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_LIE_LEFT_TO_BELLY_UP_LEFT_F;
                    return TRUE;
            }
            break;
        case 0xc:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_SLEEP_RIGHT_B_TO_DOWN_RIGHT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_LIE_RIGHT_TO_BELLY_UP_RIGHT_F;
                    return TRUE;
            }
            break;
        case 0xd:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_BELLY_UP_LEFT_TO_STAND;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_BELLY_UP_LEFT_F;
                    return TRUE;
            }
            break;
        case 0xe:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_BELLY_UP_RIGHT_TO_STAND;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_BELLY_UP_RIGHT_F;
                    return TRUE;
            }
            break;
    }
    return FALSE;
}

BOOL PickMaxStat3RandomState(struct DogObject *dog, s32 subPose) {
    switch (subPose) {
        case 0:
            switch (PickRandomBelow_inline(6)) {
                case 0:
                    dog->mState = DOG_STATE_WAIT_B;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_STAND_TO_SIT_LEFT;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_STAND_TO_SIT_RIGHT;
                    return TRUE;
                default:
                    dog->mState = DOG_STATE_ROAM;
                    return TRUE;
            }
            break;
        case 1:
            dog->mState = DOG_STATE_SIT_TO_STAND;
            return TRUE;
        case 2:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    dog->mState = DOG_STATE_SIT_LEFT_TO_SIT_LEFT_C;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SIT_LEFT_TO_SIT_LEFT_D;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_SIT_LEFT_TO_STAND;
                    return TRUE;
                default:
                    break;
            }
            break;
        case 3:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    dog->mState = DOG_STATE_SIT_RIGHT_TO_SIT_RIGHT_C;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SIT_RIGHT_TO_SIT_RIGHT_D;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_SIT_RIGHT_TO_STAND;
                    return TRUE;
                default:
                    break;
            }
            break;
        case 4:
            dog->mState = DOG_STATE_DOWN_TO_STAND;
            return TRUE;
        case 5:
            dog->mState = DOG_STATE_DOWN_LEFT_TO_STAND;
            return TRUE;
        case 6:
            dog->mState = DOG_STATE_DOWN_RIGHT_TO_STAND;
            return TRUE;
        case 7:
            dog->mState = DOG_STATE_LIE_LEFT_TO_STAND;
            return TRUE;
        case 8:
            dog->mState = DOG_STATE_LIE_RIGHT_TO_STAND;
            return TRUE;
        case 9:
            dog->mState = DOG_STATE_SLEEP_LEFT_TO_DOWN_LEFT;
            return TRUE;
        case 0xa:
            dog->mState = DOG_STATE_SLEEP_RIGHT_TO_DOWN_RIGHT;
            return TRUE;
        case 0xb:
            dog->mState = DOG_STATE_SLEEP_LEFT_B_TO_DOWN_LEFT;
            return TRUE;
        case 0xc:
            dog->mState = DOG_STATE_SLEEP_RIGHT_B_TO_DOWN_RIGHT;
            return TRUE;
        case 0xd:
            dog->mState = DOG_STATE_BELLY_UP_LEFT_TO_STAND;
            return TRUE;
        case 0xe:
            dog->mState = DOG_STATE_BELLY_UP_RIGHT_TO_STAND;
            return TRUE;
        default:
            break;
    }
    return FALSE;
}

BOOL PickCondition3RandomState(struct DogObject *dog, s32 subPose) {
    switch (subPose) {
        case 0:
            switch (PickRandomBelow_inline(0x64)) {
                case 0:
                    dog->mState = DOG_STATE_STAND_TO_SIT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_STAND_TO_SIT_LEFT;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_STAND_TO_SIT_RIGHT;
                    return TRUE;
                case 3:
                    dog->mState = DOG_STATE_STAND_TO_DOWN;
                    return TRUE;
                case 4:
                    dog->mState = DOG_STATE_STAND_TO_DOWN_LEFT;
                    return TRUE;
                case 5:
                    dog->mState = DOG_STATE_STAND_TO_DOWN_RIGHT;
                    return TRUE;
                case 6:
                    dog->mState = DOG_STATE_STAND_TO_BELLY_UP_LEFT;
                    return TRUE;
                case 7:
                    dog->mState = DOG_STATE_STAND_TO_BELLY_UP_RIGHT;
                    return TRUE;
                default:
                    switch (PickRandomBelow_inline(4)) {
                        case 0:
                            dog->mState = DOG_STATE_FUNG;
                            return TRUE;
                        default:
                            dog->mState = DOG_STATE_CONDITION3_STAND;
                            return TRUE;
                    }
                    break;
            }
            break;
        case 1:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    dog->mState = DOG_STATE_SIT_TO_STAND;
                    return TRUE;
                default:
                    dog->mState = DOG_STATE_CONDITION3_SIT;
                    return TRUE;
            }
            break;
        case 2:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    dog->mState = DOG_STATE_SIT_LEFT_TO_STAND;
                    return TRUE;
                default:
                    dog->mState = DOG_STATE_CONDITION3_SIT_LEFT;
                    return TRUE;
            }
            break;
        case 3:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    dog->mState = DOG_STATE_SIT_RIGHT_TO_STAND;
                    return TRUE;
                default:
                    dog->mState = DOG_STATE_CONDITION3_SIT_RIGHT;
                    return TRUE;
            }
            break;
        case 4:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    dog->mState = DOG_STATE_DOWN_TO_STAND;
                    return TRUE;
                default:
                    dog->mState = DOG_STATE_CONDITION3_DOWN;
                    return TRUE;
            }
            break;
        case 5:
            dog->mState = DOG_STATE_DOWN_LEFT_TO_STAND;
            return TRUE;
        case 6:
            dog->mState = DOG_STATE_DOWN_RIGHT_TO_STAND;
            return TRUE;
        case 7:
            dog->mState = DOG_STATE_LIE_LEFT_TO_STAND;
            return TRUE;
        case 8:
            dog->mState = DOG_STATE_LIE_RIGHT_TO_STAND;
            return TRUE;
        case 9:
            dog->mState = DOG_STATE_SLEEP_LEFT_TO_DOWN_LEFT;
            return TRUE;
        case 0xa:
            dog->mState = DOG_STATE_SLEEP_RIGHT_TO_DOWN_RIGHT;
            return TRUE;
        case 0xb:
            dog->mState = DOG_STATE_SLEEP_LEFT_B_TO_DOWN_LEFT;
            return TRUE;
        case 0xc:
            dog->mState = DOG_STATE_SLEEP_RIGHT_B_TO_DOWN_RIGHT;
            return TRUE;
        case 0xd:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    dog->mState = DOG_STATE_BELLY_UP_LEFT_TO_STAND;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_BELLY_UP_LEFT_TO_BELLY_UP_LEFT_E;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_BELLY_UP_LEFT_B;
                    return TRUE;
                case 3:
                    dog->mState = DOG_STATE_BELLY_UP_LEFT_C;
                    return TRUE;
                default:
                    break;
            }
            break;
        case 0xe:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    dog->mState = DOG_STATE_BELLY_UP_RIGHT_TO_STAND;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_BELLY_UP_RIGHT_TO_BELLY_UP_RIGHT_E;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_BELLY_UP_RIGHT_B;
                    return TRUE;
                case 3:
                    dog->mState = DOG_STATE_BELLY_UP_RIGHT_C;
                    return TRUE;
                default:
                    break;
            }
            break;
        default:
            break;
    }
    return FALSE;
}

BOOL PickCondition4RandomState(struct DogObject *dog, s32 subPose) {
    switch (subPose) {
        case 0:
            switch (PickRandomBelow_inline(5)) {
                case 0:
                    dog->mState = DOG_STATE_STAND_TO_SIT_LEFT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_STAND_TO_SIT_RIGHT;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_STAND_TO_DOWN;
                    return TRUE;
                case 3:
                    dog->mState = DOG_STATE_STAND_TO_DOWN_LEFT;
                    return TRUE;
                case 4:
                    dog->mState = DOG_STATE_STAND_TO_DOWN_RIGHT;
                    return TRUE;
            }
            break;
        case 1:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_SIT_TO_SIT_LEFT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SIT_TO_SIT_RIGHT;
                    return TRUE;
            }
            break;
        case 2:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    dog->mState = DOG_STATE_SIT_LEFT_TO_DOWN_LEFT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SIT_LEFT_TO_SIT_LEFT_C;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_SIT_LEFT_TO_SIT_LEFT_D;
                    return TRUE;
            }
        case 3:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    dog->mState = DOG_STATE_SIT_RIGHT_TO_DOWN_RIGHT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SIT_RIGHT_TO_SIT_RIGHT_C;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_SIT_RIGHT_TO_SIT_RIGHT_D;
                    return TRUE;
            }
        case 4:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_DOWN_TO_DOWN_LEFT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_DOWN_TO_DOWN_RIGHT;
                    return TRUE;
            }
            break;
        case 5:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_DOWN_LEFT_TO_DOWN;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_DOWN_LEFT_TO_DOWN_LEFT_F;
                    return TRUE;
            }
        case 6:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_DOWN_RIGHT_TO_DOWN;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_DOWN_RIGHT_TO_DOWN_RIGHT_F;
                    return TRUE;
            }
        case 7:
            dog->mState = DOG_STATE_LIE_LEFT_TO_DOWN_LEFT;
            return TRUE;
        case 8:
            dog->mState = DOG_STATE_LIE_RIGHT_TO_DOWN_RIGHT;
            return TRUE;
        case 9:
            dog->mState = DOG_STATE_SLEEP_LEFT_TO_DOWN_LEFT;
            return TRUE;
        case 10:
            dog->mState = DOG_STATE_SLEEP_RIGHT_TO_DOWN_RIGHT;
            return TRUE;
        case 11:
            dog->mState = DOG_STATE_SLEEP_LEFT_B_TO_DOWN_LEFT;
            return TRUE;
        case 12:
            dog->mState = DOG_STATE_SLEEP_RIGHT_B_TO_DOWN_RIGHT;
            return TRUE;
        case 13:
            dog->mState = DOG_STATE_BELLY_UP_LEFT_TO_LIE_LEFT;
            return TRUE;
        case 14:
            dog->mState = DOG_STATE_BELLY_UP_RIGHT_TO_LIE_RIGHT;
            return TRUE;
    }
    return FALSE;
}

BOOL PickCondition5RandomState(struct DogObject *dog, s32 subPose) {
    switch (subPose) {
        case 0:
            switch (PickRandomBelow_inline(0xc)) {
                case 0:
                    dog->mState = DOG_STATE_STAND_TO_SIT_LEFT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_STAND_TO_SIT_RIGHT;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_STAND_TO_DOWN_LEFT;
                    return TRUE;
                case 3:
                    dog->mState = DOG_STATE_STAND_TO_DOWN_RIGHT;
                    return TRUE;
                case 4:
                    dog->mState = DOG_STATE_STAND_TO_LIE_LEFT;
                    return TRUE;
                case 5:
                    dog->mState = DOG_STATE_STAND_TO_LIE_RIGHT;
                    return TRUE;
                case 6:
                    dog->mState = DOG_STATE_STAND_TO_SLEEP_LEFT;
                    return TRUE;
                case 7:
                    dog->mState = DOG_STATE_STAND_TO_SLEEP_RIGHT;
                    return TRUE;
                case 8:
                case 9:
                    dog->mState = DOG_STATE_STRETCH_A;
                    return TRUE;
                case 0xa:
                case 0xb:
                    dog->mState = DOG_STATE_YAWN_A;
                    return TRUE;
            }
            break;
        case 1:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_SIT_TO_LIE_LEFT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SIT_TO_LIE_RIGHT;
                    return TRUE;
            }
            break;
        case 2:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    dog->mState = DOG_STATE_SIT_LEFT_TO_DOWN_LEFT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SIT_LEFT_TO_SIT_LEFT_C;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_SIT_LEFT_TO_SIT_LEFT_D;
                    return TRUE;
            }
            break;
        case 3:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    dog->mState = DOG_STATE_SIT_RIGHT_TO_DOWN_RIGHT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SIT_RIGHT_TO_SIT_RIGHT_C;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_SIT_RIGHT_TO_SIT_RIGHT_D;
                    return TRUE;
            }
            break;
        case 4:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_DOWN_TO_LIE_LEFT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_DOWN_TO_LIE_RIGHT;
                    return TRUE;
            }
            break;
        case 5:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    dog->mState = DOG_STATE_DOWN_LEFT_TO_LIE_LEFT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_DOWN_LEFT_TO_SLEEP_LEFT;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_DOWN_LEFT_TO_DOWN_LEFT_F;
                    return TRUE;
            }
            break;
        case 6:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    dog->mState = DOG_STATE_DOWN_RIGHT_TO_LIE_RIGHT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_DOWN_RIGHT_TO_SLEEP_RIGHT;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_DOWN_RIGHT_TO_DOWN_RIGHT_F;
                    return TRUE;
            }
            break;
        case 7:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_LIE_LEFT_TO_DOWN_LEFT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_LIE_LEFT_TO_SLEEP_LEFT;
                    return TRUE;
            }
            break;
        case 8:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_LIE_RIGHT_TO_DOWN_RIGHT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_LIE_RIGHT_TO_SLEEP_RIGHT;
                    return TRUE;
            }
            break;
        case 9:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_SLEEP_LEFT_TO_DOWN_LEFT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SLEEP_LEFT_TO_LIE_LEFT;
                    return TRUE;
            }
            break;
        case 0xa:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_SLEEP_RIGHT_TO_DOWN_RIGHT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SLEEP_RIGHT_TO_LIE_RIGHT;
                    return TRUE;
            }
            break;
        case 0xb:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_SLEEP_LEFT_B_TO_DOWN_LEFT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SLEEP_LEFT_B_TO_SLEEP_LEFT;
                    return TRUE;
            }
            break;
        case 0xc:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_SLEEP_RIGHT_B_TO_DOWN_RIGHT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SLEEP_RIGHT_B_TO_SLEEP_RIGHT;
                    return TRUE;
            }
            break;
        case 0xd:
            dog->mState = DOG_STATE_BELLY_UP_LEFT_TO_LIE_LEFT;
            return TRUE;
        case 0xe:
            dog->mState = DOG_STATE_BELLY_UP_RIGHT_TO_LIE_RIGHT;
            return TRUE;
    }
    return FALSE;
}

BOOL PickHighStat2RandomState(struct DogObject *dog, s32 subPose) {
    u16 roll0;
    u16 roll1;
    u16 roll4;
    u16 roll5;
    u16 roll6;
    u16 roll7;
    u16 roll8;
    u16 roll9;
    u16 roll10;
    u16 roll11;
    u16 roll12;

    switch (subPose) {
        case 0:
            roll0 = PickRandomBelow_inline(7);
            switch (roll0) {
                case 0:
                    dog->mState = DOG_STATE_STAND_TO_DOWN;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_STAND_TO_DOWN_LEFT;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_STAND_TO_DOWN_RIGHT;
                    return TRUE;
                case 3:
                    dog->mState = DOG_STATE_STAND_TO_LIE_LEFT;
                    return TRUE;
                case 4:
                    dog->mState = DOG_STATE_STAND_TO_LIE_RIGHT;
                    return TRUE;
                case 5:
                    dog->mState = DOG_STATE_STAND_TO_SLEEP_LEFT;
                    return TRUE;
                case 6:
                    dog->mState = DOG_STATE_STAND_TO_SLEEP_RIGHT;
                    return TRUE;
            }
            break;
        case 1:
            roll1 = PickRandomBelow_inline(2);
            switch (roll1) {
                case 0:
                    dog->mState = DOG_STATE_SIT_TO_LIE_LEFT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SIT_TO_LIE_RIGHT;
                    return TRUE;
            }
            break;
        case 2:
            dog->mState = DOG_STATE_SIT_LEFT_TO_DOWN_LEFT;
            return TRUE;
        case 3:
            dog->mState = DOG_STATE_SIT_RIGHT_TO_DOWN_RIGHT;
            return TRUE;
        case 4:
            roll4 = PickRandomBelow_inline(4);
            switch (roll4) {
                case 0:
                    dog->mState = DOG_STATE_DOWN_TO_LIE_LEFT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_DOWN_TO_LIE_RIGHT;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_DOWN_B;
                    return TRUE;
            }
            break;
        case 5:
            roll5 = PickRandomBelow_inline(3);
            switch (roll5) {
                case 0:
                    dog->mState = DOG_STATE_DOWN_LEFT_TO_LIE_LEFT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_DOWN_LEFT_TO_SLEEP_LEFT;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_DOWN_LEFT_B;
                    return TRUE;
            }
            break;
        case 6:
            roll6 = PickRandomBelow_inline(3);
            switch (roll6) {
                case 0:
                    dog->mState = DOG_STATE_DOWN_RIGHT_TO_LIE_RIGHT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_DOWN_RIGHT_TO_SLEEP_RIGHT;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_DOWN_RIGHT_B;
                    return TRUE;
            }
            break;
        case 7:
            roll7 = PickRandomBelow_inline(0x28);
            switch (roll7) {
                case 0:
                    dog->mState = DOG_STATE_LIE_LEFT_TO_DOWN_LEFT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_LIE_LEFT_TO_LIE_RIGHT;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_LIE_LEFT_TO_SLEEP_LEFT;
                    return TRUE;
                case 3:
                    dog->mState = DOG_STATE_LIE_LEFT_TO_SLEEP_LEFT_B;
                    return TRUE;
                default:
                    return FALSE;
            }
            break;
        case 8:
            roll8 = PickRandomBelow_inline(0x28);
            switch (roll8) {
                case 0:
                    dog->mState = DOG_STATE_LIE_RIGHT_TO_DOWN_RIGHT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_LIE_RIGHT_TO_LIE_LEFT;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_LIE_RIGHT_TO_SLEEP_RIGHT;
                    return TRUE;
                case 3:
                    dog->mState = DOG_STATE_LIE_RIGHT_TO_SLEEP_RIGHT_B;
                    return TRUE;
                default:
                    return FALSE;
            }
            break;
        case 9:
            roll9 = PickRandomBelow_inline(0x14);
            switch (roll9) {
                case 0:
                    dog->mState = DOG_STATE_SLEEP_LEFT_TO_DOWN_LEFT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SLEEP_LEFT_TO_LIE_LEFT;
                    return TRUE;
                default:
                    return FALSE;
            }
            break;
        case 0xa:
            roll10 = PickRandomBelow_inline(0x14);
            switch (roll10) {
                case 0:
                    dog->mState = DOG_STATE_SLEEP_RIGHT_TO_DOWN_RIGHT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SLEEP_RIGHT_TO_LIE_RIGHT;
                    return TRUE;
                default:
                    return FALSE;
            }
            break;
        case 0xb:
            roll11 = PickRandomBelow_inline(0x14);
            switch (roll11) {
                case 0:
                    dog->mState = DOG_STATE_SLEEP_LEFT_B_TO_DOWN_LEFT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SLEEP_LEFT_B_TO_SLEEP_LEFT;
                    return TRUE;
                default:
                    return FALSE;
            }
            break;
        case 0xc:
            roll12 = PickRandomBelow_inline(0x14);
            switch (roll12) {
                case 0:
                    dog->mState = DOG_STATE_SLEEP_RIGHT_B_TO_DOWN_RIGHT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SLEEP_RIGHT_B_TO_SLEEP_RIGHT;
                    return TRUE;
                default:
                    return FALSE;
            }
            break;
        case 0xd:
            dog->mState = DOG_STATE_BELLY_UP_LEFT_TO_LIE_LEFT;
            return TRUE;
        case 0xe:
            dog->mState = DOG_STATE_BELLY_UP_RIGHT_TO_LIE_RIGHT;
            return TRUE;
    }
    return FALSE;
}

BOOL PickTimedRandomState(struct DogObject *dog, s32 subPose) {
    switch (subPose) {
        case 0:
            switch (PickRandomBelow_inline(7)) {
                case 0:
                    dog->mState = DOG_STATE_STAND_TO_SIT_LEFT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_STAND_TO_SIT_RIGHT;
                    return TRUE;
                case 2:
                case 3:
                    dog->mState = DOG_STATE_STRETCH_A;
                    return TRUE;
                case 4:
                case 5:
                    dog->mState = DOG_STATE_YAWN_A;
                    return TRUE;
                case 6:
                    dog->mState = DOG_STATE_WAIT_E;
                    return TRUE;
                default:
                    break;
            }
            break;
        case 1:
            dog->mState = DOG_STATE_SIT_TO_STAND;
            return TRUE;
        case 2:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    dog->mState = DOG_STATE_SIT_LEFT_TO_STAND;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SIT_LEFT_TO_SIT_LEFT_C;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_SIT_LEFT_TO_SIT_LEFT_D;
                    return TRUE;
                default:
                    break;
            }
            break;
        case 3:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    dog->mState = DOG_STATE_SIT_RIGHT_TO_STAND;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SIT_RIGHT_TO_SIT_RIGHT_C;
                    return TRUE;
                case 2:
                    dog->mState = DOG_STATE_SIT_RIGHT_TO_SIT_RIGHT_D;
                    return TRUE;
                default:
                    break;
            }
            break;
        case 4:
            dog->mState = DOG_STATE_DOWN_TO_STAND;
            return TRUE;
        case 5:
            dog->mState = DOG_STATE_DOWN_LEFT_TO_STAND;
            return TRUE;
        case 6:
            dog->mState = DOG_STATE_DOWN_RIGHT_TO_STAND;
            return TRUE;
        case 7:
            dog->mState = DOG_STATE_LIE_LEFT_TO_STAND;
            return TRUE;
        case 8:
            dog->mState = DOG_STATE_LIE_RIGHT_TO_STAND;
            return TRUE;
        case 9:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_SLEEP_LEFT_TO_DOWN_LEFT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SLEEP_LEFT_TO_LIE_LEFT;
                    return TRUE;
                default:
                    break;
            }
            break;
        case 0xa:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_SLEEP_RIGHT_TO_DOWN_RIGHT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_SLEEP_RIGHT_TO_LIE_RIGHT;
                    return TRUE;
                default:
                    break;
            }
            break;
        case 0xb:
            dog->mState = DOG_STATE_SLEEP_LEFT_B_TO_DOWN_LEFT;
            return TRUE;
        case 0xc:
            dog->mState = DOG_STATE_SLEEP_RIGHT_B_TO_DOWN_RIGHT;
            return TRUE;
        case 0xd:
            dog->mState = DOG_STATE_BELLY_UP_LEFT_TO_LIE_LEFT;
            return TRUE;
        case 0xe:
            dog->mState = DOG_STATE_BELLY_UP_RIGHT_TO_LIE_RIGHT;
            return TRUE;
        default:
            break;
    }
    return FALSE;
}

static inline BOOL IsStateTableAction(s32 command) {
    return command > 0xc && command < 0x6f;
}

s32 PickDogSubPoseConditionState(void *dogArg, s32 subPose) {
    s32 animId;
    BOOL forced;
    BOOL hasCommand;
    u16 commandIndex;
    s32 variant;
    struct ActionTrick *entry;
    s32 condition;
    struct DogSaveData *saveData;
    struct DogSaveData *otherSave;
    struct DogObject *dog = dogArg;

    if (dog->mCounters.mAfterCondition5Timer != 0) {
        PickTimedRandomState(dog, subPose);
        return;
    }
    animId = dog->mNextAnimIds[0];
    if (animId >= DOG_ANIM_RUN_D && animId <= DOG_ANIM_RUN_C) {
        dog->mState = DOG_STATE_STOP_RUNNING;
        forced = TRUE;
    } else {
        forced = FALSE;
    }
    if (forced) {
        return 1;
    }
    hasCommand = FALSE;
    if (IsStateTableAction(dog->mAction)) {
        hasCommand = TRUE;
    }
    if (hasCommand) {
        commandIndex = dog->mAction - 0xc;
        variant = dog->mActionVariant;
        entry = (commandIndex >= 0x4f && commandIndex < 0x63)
                    ? &gDogTrickVariantTables.mSharedVariants[variant]
                    : &gDogTrickVariantTables.mTrickVariants[commandIndex][variant];
        if (entry != NULL && dog->mState == entry->mFinalState && dog->mDogIndex == gDogManager->mFocusDogIndex &&
            !entry->mIsNinePose) {
            dog->mState = subPose;
            return 1;
        }
    }
    condition = dog->mConditionKind;
    switch (condition) {
        default:
            saveData = dog->mSaveData;
            if (saveData->mStats[7] < DOG_CLEAN_LOW) {
                PickLowStat7RandomState(dog, subPose);
                return;
            }
            if (saveData->mStats[3] == DOG_STAT_MAX) {
                PickMaxStat3RandomState(dog, subPose);
                return;
            }
            PickNormalRandomState(dog, subPose);
            return;
        case 3:
            if (dog->mSaveData->mStats[6] > gDogStat6Limits[dog->mCurrentKind] + 0xf0) {
                if (PickRandomBelow_inline(0x5dc) > gDogCondition3Odds[dog->mCurrentKind]) {
                    PickCondition3RandomState(dog, subPose);
                    return;
                }
                PickNormalRandomState(dog, subPose);
                return;
            }
            if (PickRandomBelow_inline(0x3e8) > gDogCondition3Odds[dog->mCurrentKind]) {
                PickCondition3RandomState(dog, subPose);
                return;
            }
            PickNormalRandomState(dog, subPose);
            return;
        case DOG_CONDITION_RECOVERING:
            PickCondition4RandomState(dog, subPose);
            return;
        case DOG_CONDITION_SLEEPY:
            otherSave = dog->mSaveData;
            if (otherSave->mStats[2] > gDogStat2Limits[otherSave->mTraits[1] - 1] + 0x3e8) {
                PickHighStat2RandomState(dog, subPose);
                return;
            }
            PickCondition5RandomState(dog, subPose);
            return;
    }
}

s32 PickDogConditionState(void *dog) {
    return PickDogSubPoseConditionState(dog, 0);
}

void PickDogConditionStateForMode(void *dog) {
    if (gFieldSetup->mMode == FIELD_MODE_WALK) {
        SetDogRandomRoadGait(dog);
        return;
    }
    PickDogSubPoseConditionState(dog, 0);
}

void *GetOtherDog(struct DogObject *dog) {
    s16 i;
    void *other;
    s32 dogIndex;
    struct DogManager *manager;

    dogIndex = dog->mDogIndex;
    manager = gDogManager;
    for (i = 0; i < 3; i++) {
        if (i != dogIndex) {
            other = i < 0 || i >= 3 ? NULL : manager->mDogs[i];
            if (other != NULL) {
                return other;
            }
        }
    }
    return NULL;
}

BOOL SetDogRoamState(struct DogObject *dog) {
    dog->mState = DOG_STATE_ROAM;
    return TRUE;
}

BOOL PickDogTargetState(struct DogObject *dog) {
    s32 animId;
    s32 choice;
    BOOL forced;
    s32 tableRow;
    s16 roll;
    s32 condition;

    animId = dog->mNextAnimIds[0];
    if (animId >= DOG_ANIM_RUN_D && animId <= DOG_ANIM_RUN_C) {
        dog->mState = DOG_STATE_STOP_RUNNING;
        forced = TRUE;
    } else {
        forced = FALSE;
    }
    if (forced) {
        return TRUE;
    }
    tableRow = gFieldScoreRows[gField->mFieldIndex];
    roll = PickRandomBelow_inline(0x64);
    for (choice = 0; choice < 4; choice = (s16) (choice + 1)) {
        roll -= gDogLevelWeights[tableRow].mKindWeights[dog->mCurrentKind].mWeights[choice];
        if (roll < 0) {
            break;
        }
    }
    condition = dog->mConditionKind;
    switch (condition) {
        case DOG_CONDITION_SLEEPY:
        case DOG_CONDITION_RECOVERING:
            choice = 0;
            break;
        case DOG_CONDITION_HAPPY:
            choice++;
            if (choice >= 4) {
                choice--;
            }
            break;
    }
    switch (choice) {
        case 0:
            dog->mState = DOG_STATE_WALK_TO_SPOT;
            return TRUE;
        case 1:
            dog->mState = DOG_STATE_TROT_TO_SPOT;
            return TRUE;
        case 2:
        case 3:
            dog->mState = DOG_STATE_RUN_TO_SPOT;
            return TRUE;
        default:
            return FALSE;
    }
}

BOOL PickDogAtSpotState(struct DogObject *dog) {
    s32 command;
    u16 roll;

    command = dog->mAction;
    if (command == 0x34) {
        dog->mState = DOG_STATE_DIG_AT_SPOT;
        dog->mActionPending = FALSE;
        dog->mCounters.mActionDelayTimer = 0;
        dog->mAction = DOG_ACTION_NONE;
        dog->mActionVariant = 0;
        dog->mIsTrickCommanded = FALSE;
        return TRUE;
    }
    if (command == 0x35) {
        dog->mState = DOG_STATE_SMELL_SPOT_B;
        dog->mActionPending = FALSE;
        dog->mCounters.mActionDelayTimer = 0;
        dog->mAction = DOG_ACTION_NONE;
        dog->mActionVariant = 0;
        dog->mIsTrickCommanded = FALSE;
        return TRUE;
    }
    roll = PickRandomBelow_inline(4);
    switch (roll) {
        case 0:
            dog->mState = DOG_STATE_SMELL_SPOT_A;
            return TRUE;
        case 1:
            dog->mState = DOG_STATE_WAIT_AT_SPOT;
            return TRUE;
        case 2:
            dog->mState = DOG_STATE_SMELL_SPOT_B;
            return TRUE;
        case 3:
            dog->mState = DOG_STATE_DIG_AT_SPOT;
            return TRUE;
        default:
            return FALSE;
    }
}

s32 TurnDogToCamera(void *dogArg) {
    struct DogObject *dog;

    dog = dogArg;
    dog->mMoveTargetPos = dog->mPos;
    dog->mFaceTargetPos = gFieldControl->mCamera->mCamera.mPos;
    return UpdateDogWalkToTarget(dogArg, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
}

void TurnDogRightOfCamera(void *dogArg) {
    struct DogObject *dog;
    Vec3 *viewDirPtr;
    Vec3 *faceTarget;
    void *facePoint;
    Vec3 cameraRight;
    Vec3 viewDir;

    dog = dogArg;
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRight.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    if (gDogManager->mFieldControl == NULL) {
        gDogManager->mFieldControl = gDogFieldControl;
        viewDirPtr = &gDogManager->mFlatViewDirection;
        *viewDirPtr = gFieldControl->mCamera->mCamera.mForward;
        FlattenDirection(viewDirPtr);
    }
    faceTarget = &dog->mFaceTargetPos;
    viewDir = gDogManager->mFlatViewDirection;
    AddScaledVec3(0x5000, &cameraRight, &dog->mPos, faceTarget);
    facePoint = &dog->mFaceTargetPos;
    AddScaledVec3(-0x5000, &viewDir, facePoint, facePoint);
    dog->mMoveTargetPos = dog->mPos;
    UpdateDogWalkToTarget(dogArg, DOG_WALK_IN_FIELD);
}

void TurnDogLeftOfCamera(void *dogArg) {
    struct DogObject *dog;
    Vec3 *viewDirPtr;
    void *facePoint;
    Vec3 cameraRight;
    Vec3 viewDir;

    dog = dogArg;
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRight.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    if (gDogManager->mFieldControl == NULL) {
        gDogManager->mFieldControl = gDogFieldControl;
        viewDirPtr = &gDogManager->mFlatViewDirection;
        *viewDirPtr = gFieldControl->mCamera->mCamera.mForward;
        FlattenDirection(viewDirPtr);
    }
    viewDir = gDogManager->mFlatViewDirection;
    AddScaledVec3(-0x5000, &cameraRight, &dog->mPos, &dog->mFaceTargetPos);
    facePoint = &dog->mFaceTargetPos;
    AddScaledVec3(-0x5000, &viewDir, facePoint, facePoint);
    dog->mMoveTargetPos = dog->mPos;
    UpdateDogWalkToTarget(dogArg, DOG_WALK_IN_FIELD);
}

void TurnDogWideRightOfCamera(void *dogArg) {
    struct DogObject *dog;
    Vec3 *viewDirPtr;
    Vec3 *faceTarget;
    void *facePoint;
    Vec3 cameraRight;
    Vec3 viewDir;

    dog = dogArg;
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRight.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    if (gDogManager->mFieldControl == NULL) {
        gDogManager->mFieldControl = gDogFieldControl;
        viewDirPtr = &gDogManager->mFlatViewDirection;
        *viewDirPtr = gFieldControl->mCamera->mCamera.mForward;
        FlattenDirection(viewDirPtr);
    }
    faceTarget = &dog->mFaceTargetPos;
    viewDir = gDogManager->mFlatViewDirection;
    AddScaledVec3(0x5000, &cameraRight, &dog->mPos, faceTarget);
    facePoint = &dog->mFaceTargetPos;
    AddScaledVec3(-0x3000, &viewDir, facePoint, facePoint);
    dog->mMoveTargetPos = dog->mPos;
    UpdateDogWalkToTarget(dogArg, DOG_WALK_IN_FIELD);
}

void TurnDogWideLeftOfCamera(void *dogArg) {
    struct DogObject *dog;
    Vec3 *viewDirPtr;
    void *facePoint;
    Vec3 cameraRight;
    Vec3 viewDir;

    dog = dogArg;
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRight.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    if (gDogManager->mFieldControl == NULL) {
        gDogManager->mFieldControl = gDogFieldControl;
        viewDirPtr = &gDogManager->mFlatViewDirection;
        *viewDirPtr = gFieldControl->mCamera->mCamera.mForward;
        FlattenDirection(viewDirPtr);
    }
    viewDir = gDogManager->mFlatViewDirection;
    AddScaledVec3(-0x5000, &cameraRight, &dog->mPos, &dog->mFaceTargetPos);
    facePoint = &dog->mFaceTargetPos;
    AddScaledVec3(-0x3000, &viewDir, facePoint, facePoint);
    dog->mMoveTargetPos = dog->mPos;
    UpdateDogWalkToTarget(dogArg, DOG_WALK_IN_FIELD);
}

static inline BOOL IsDogActionLocked_inline(struct DogObject *dog) {
    s32 action;
    s32 state;

    action = dog->mAction;
    if (action >= DOG_ACTION_LESSON_LISTEN && action <= DOG_ACTION_LESSON_LEARNED) {
        return TRUE;
    }
    if (action == DOG_ACTION_LEARNED) {
        return TRUE;
    }
    state = dog->mState;
    return (state >= DOG_STATE_WAIT_AFTER_LEARNING && state <= DOG_STATE_LESSON_OTHER_TRICK_BELLY_UP_RIGHT)
               ? TRUE
               : state >= DOG_STATE_TURNING_LESSON_LEARNED_STAND &&
                     state <= DOG_STATE_TURNING_LESSON_OTHER_TRICK_BELLY_UP_RIGHT;
}

static inline BOOL CanLeadPullDog_inline(struct DogObject *dog) {
    s32 state;

    if (IsDogActionLocked_inline(dog)) {
        return FALSE;
    }
    state = dog->mState;
    if (state >= DOG_STATE_BRING_RUN_OUT && state <= DOG_STATE_BRING_END) {
        return FALSE;
    }
    if (state >= DOG_STATE_WALK_LEAVE_WAIT_A && state <= DOG_STATE_WALK_LEAVE_RUN) {
        return FALSE;
    }
    if (dog->mAction == DOG_ACTION_FIND_ITEM) {
        return FALSE;
    }
    if (dog->mAction == DOG_ACTION_WALK_ARRIVE) {
        return FALSE;
    }
    return TRUE;
}

BOOL PickDogRubState(struct DogObject *dog, s32 pose) {
    if (gFieldSetup->mMode == FIELD_MODE_EVENT_DOG && dog->mSaveData->mSettleProgress == 4) {
        return FALSE;
    }
    switch (pose) {
        case DOG_POSE_STAND:
            switch (PickRandomBelow_inline(4)) {
                case 0:
                    dog->mState = DOG_STATE_MOVE_ASIDE_RIGHT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_MOVE_ASIDE_LEFT;
                    return TRUE;
                case 2:
                case 3:
                    dog->mState = DOG_STATE_FRONT_ROW_WAIT;
                    if (CanLeadPullDog_inline(dog)) {
                        dog->mActionPending = FALSE;
                        dog->mCounters.mActionDelayTimer = 0;
                        dog->mAction = DOG_ACTION_TO_POSE;
                        dog->mActionVariant = 3;
                    }
                    return TRUE;
            }
            break;
        case DOG_POSE_STAND_A:
            dog->mState = DOG_STATE_STAND_A_TO_UNTOUCHED_STAND;
            return TRUE;
        case DOG_POSE_STAND_B:
            dog->mState = DOG_STATE_STAND_B_TO_UNTOUCHED_STAND;
            return TRUE;
        case DOG_POSE_SIT:
            dog->mState = DOG_STATE_SIT_TO_UNTOUCHED_DOWN;
            return TRUE;
        case DOG_POSE_DOWN:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_DOWN_TO_UNTOUCHED_LIE_LEFT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_DOWN_TO_UNTOUCHED_LIE_RIGHT;
                    return TRUE;
            }
            break;
        case DOG_POSE_LIE_L:
            dog->mState = DOG_STATE_LIE_LEFT_TO_UNTOUCHED_BELLY_UP_LEFT;
            return TRUE;
        case DOG_POSE_LIE_R:
            dog->mState = DOG_STATE_LIE_RIGHT_TO_UNTOUCHED_BELLY_UP_RIGHT;
            return TRUE;
        case DOG_POSE_BELLY_UP_L:
            return FALSE;
        case DOG_POSE_BELLY_UP_R:
            return FALSE;
    }
    return FALSE;
}

BOOL PickDogCondition45RubState(struct DogObject *dog, s32 pose) {
    if (gFieldSetup->mMode == FIELD_MODE_EVENT_DOG && dog->mSaveData->mSettleProgress == 4) {
        return FALSE;
    }
    switch (pose) {
        case DOG_POSE_STAND:
            dog->mState = DOG_STATE_FRONT_ROW_WAIT;
            if (CanLeadPullDog_inline(dog)) {
                dog->mActionPending = FALSE;
                dog->mCounters.mActionDelayTimer = 0;
                dog->mAction = DOG_ACTION_TO_POSE;
                dog->mActionVariant = 4;
            }
            return TRUE;
        case DOG_POSE_STAND_A:
            dog->mState = DOG_STATE_STAND_A_TO_UNTOUCHED_STAND;
            return TRUE;
        case DOG_POSE_STAND_B:
            dog->mState = DOG_STATE_STAND_B_TO_UNTOUCHED_STAND;
            return TRUE;
        case DOG_POSE_SIT:
            dog->mState = DOG_STATE_SIT_TO_UNTOUCHED_DOWN;
            return TRUE;
        case DOG_POSE_DOWN:
            switch (PickRandomBelow_inline(2)) {
                case 0:
                    dog->mState = DOG_STATE_DOWN_TO_UNTOUCHED_LIE_LEFT;
                    return TRUE;
                case 1:
                    dog->mState = DOG_STATE_DOWN_TO_UNTOUCHED_LIE_RIGHT;
                    return TRUE;
            }
            break;
        case DOG_POSE_LIE_L:
            return FALSE;
        case DOG_POSE_LIE_R:
            return FALSE;
        case DOG_POSE_BELLY_UP_L:
            dog->mState = DOG_STATE_BELLY_UP_LEFT_TO_UNTOUCHED_LIE_LEFT;
            return TRUE;
        case DOG_POSE_BELLY_UP_R:
            dog->mState = DOG_STATE_BELLY_UP_RIGHT_TO_UNTOUCHED_LIE_RIGHT;
            return TRUE;
    }
    return FALSE;
}

BOOL SetDogRubState(struct DogObject *dog, s32 pose, u32 rubFrames) {
    s32 condition;

    condition = dog->mConditionKind;
    switch (condition) {
        case DOG_CONDITION_NORMAL:
            if (rubFrames > gDogRubFrameLimits[dog->mKind]) {
                return PickDogRubState(dog, pose);
            }
            break;
        case DOG_CONDITION_RECOVERING:
        case DOG_CONDITION_SLEEPY:
            if (rubFrames > 0x64) {
                return PickDogCondition45RubState(dog, pose);
            }
            break;
        case DOG_CONDITION_HAPPY:
        case 2:
        case 3:
            return FALSE;
    }
    return FALSE;
}

static inline BOOL CanReplaceSwipeAction(struct DogObject *dog) {
    if (IsDogInLesson_inline(dog)) {
        return FALSE;
    }
    if (dog->mState >= DOG_STATE_BRING_RUN_OUT && dog->mState <= DOG_STATE_BRING_END) {
        return FALSE;
    }
    if (dog->mState >= DOG_STATE_WALK_LEAVE_WAIT_A && dog->mState <= DOG_STATE_WALK_LEAVE_RUN) {
        return FALSE;
    }
    if (dog->mAction == DOG_ACTION_FIND_ITEM) {
        return FALSE;
    }
    if (dog->mAction == DOG_ACTION_WALK_ARRIVE) {
        return FALSE;
    }
    return TRUE;
}

static inline void SetDogSwipeAction(struct DogObject *dog, s32 variant) {
    if (CanReplaceSwipeAction(dog)) {
        dog->mActionPending = FALSE;
        dog->mCounters.mActionDelayTimer = 0;
        dog->mAction = DOG_ACTION_TO_POSE;
        dog->mActionVariant = variant;
    }
}

BOOL PickDogSwipeState(struct DogObject *dog, s32 pose, u32 angle) {
    switch (pose) {
        case DOG_POSE_STAND:
            if (angle > 0x3000 && angle <= 0x5000) {
                if (gFieldSetup->mMode == FIELD_MODE_EVENT_DOG && dog->mSaveData->mSettleProgress == 4) {
                    dog->mState = DOG_STATE_REFUSE_LEFT_STAND;
                    return TRUE;
                }
                if (dog->mConditionKind != DOG_CONDITION_SLEEPY) {
                    dog->mState = DOG_STATE_MOVE_ASIDE_RIGHT;
                    return TRUE;
                }
                dog->mState = DOG_STATE_FRONT_ROW_WAIT;
                SetDogSwipeAction(dog, 5);
                return TRUE;
            }
            if (angle > 0x5000 && angle <= 0xb000) {
                if (gFieldSetup->mMode == FIELD_MODE_EVENT_DOG && dog->mSaveData->mSettleProgress == 4) {
                    dog->mState = DOG_STATE_FRONT_ROW_WAIT;
                    SetDogSwipeAction(dog, 3);
                    return TRUE;
                }
                if (dog->mConditionKind != DOG_CONDITION_SLEEPY) {
                    dog->mState = DOG_STATE_FRONT_ROW_WAIT;
                    SetDogSwipeAction(dog, 3);
                    return TRUE;
                }
                dog->mState = DOG_STATE_FRONT_ROW_WAIT;
                SetDogSwipeAction(dog, 4);
                return TRUE;
            }
            if (angle > 0xb000 && angle <= 0xd000) {
                if (gFieldSetup->mMode == FIELD_MODE_EVENT_DOG && dog->mSaveData->mSettleProgress == 4) {
                    dog->mState = DOG_STATE_REFUSE_RIGHT_STAND;
                    return TRUE;
                }
                if (dog->mConditionKind != DOG_CONDITION_SLEEPY) {
                    dog->mState = DOG_STATE_MOVE_ASIDE_LEFT;
                    return TRUE;
                }
                dog->mState = DOG_STATE_FRONT_ROW_WAIT;
                SetDogSwipeAction(dog, 6);
                return TRUE;
            }
            if ((gFieldSetup->mMode == FIELD_MODE_EVENT_DOG && dog->mSaveData->mSettleProgress == 4) ||
                dog->mSaveData->mPoints < 0x1f4) {
                dog->mState = DOG_STATE_REFUSE_UP_STAND;
                return TRUE;
            }
            if (dog->mConditionKind != DOG_CONDITION_SLEEPY) {
                if (PickRandomBelow_inline(5) == 0) {
                    dog->mState = DOG_STATE_FRONT_ROW_WAIT;
                    SetDogSwipeAction(dog, 1);
                    return TRUE;
                }
                dog->mState = DOG_STATE_REFUSE_UP_STAND;
                return TRUE;
            }
            return FALSE;
        case DOG_POSE_STAND_A:
            if (angle > 0x3000 && angle <= 0x7000) {
                dog->mState = DOG_STATE_STAND_LEFT_TO_UNTOUCHED_STAND;
                return TRUE;
            }
            if (angle > 0x7000 && angle <= 0x9000) {
                dog->mState = DOG_STATE_STAND_A_TO_UNTOUCHED_STAND;
                return TRUE;
            }
            if (angle > 0x9000 && angle <= 0xd000) {
                dog->mState = DOG_STATE_STAND_RIGHT_TO_UNTOUCHED_STAND;
                return TRUE;
            }
            dog->mState = DOG_STATE_REFUSE_F_STAND_A;
            return TRUE;
        case DOG_POSE_STAND_B:
            dog->mState = DOG_STATE_STAND_B_TO_UNTOUCHED_STAND;
            return TRUE;
        case DOG_POSE_SIT:
            if (angle > 0x3000 && angle <= 0x7000) {
                if (gFieldSetup->mMode == FIELD_MODE_EVENT_DOG && dog->mSaveData->mSettleProgress == 4) {
                    dog->mState = DOG_STATE_REFUSE_LEFT_SIT;
                    return TRUE;
                }
                dog->mState = DOG_STATE_SIT_TO_UNTOUCHED_LIE_LEFT;
                return TRUE;
            }
            if (angle > 0x7000 && angle <= 0x9000) {
                if (gFieldSetup->mMode == FIELD_MODE_EVENT_DOG && dog->mSaveData->mSettleProgress == 4) {
                    dog->mState = DOG_STATE_REFUSE_DOWN_SIT;
                    return TRUE;
                }
                dog->mState = DOG_STATE_SIT_TO_UNTOUCHED_DOWN;
                return TRUE;
            }
            if (angle > 0x9000 && angle <= 0xd000) {
                if (gFieldSetup->mMode == FIELD_MODE_EVENT_DOG && dog->mSaveData->mSettleProgress == 4) {
                    dog->mState = DOG_STATE_REFUSE_RIGHT_SIT;
                    return TRUE;
                }
                dog->mState = DOG_STATE_SIT_TO_UNTOUCHED_LIE_RIGHT;
                return TRUE;
            }
            if (gFieldSetup->mMode == FIELD_MODE_EVENT_DOG && dog->mSaveData->mSettleProgress == 4) {
                dog->mState = DOG_STATE_REFUSE_UP_SIT;
                return TRUE;
            }
            if (dog->mConditionKind != DOG_CONDITION_SLEEPY) {
                dog->mState = DOG_STATE_SIT_TO_UNTOUCHED_STAND;
                return TRUE;
            }
            return FALSE;
        case DOG_POSE_DOWN:
            if (angle > 0x3000 && angle <= 0x7000) {
                dog->mState = DOG_STATE_DOWN_TO_UNTOUCHED_LIE_LEFT;
                return TRUE;
            }
            if (angle > 0x7000 && angle <= 0x9000) {
                return FALSE;
            }
            if (angle > 0x9000 && angle <= 0xd000) {
                dog->mState = DOG_STATE_DOWN_TO_UNTOUCHED_LIE_RIGHT;
                return TRUE;
            }
            if (dog->mConditionKind != DOG_CONDITION_SLEEPY) {
                dog->mState = DOG_STATE_DOWN_TO_UNTOUCHED_SIT;
                return TRUE;
            }
            return FALSE;
        case DOG_POSE_LIE_L:
            if (angle > 0x3000 && angle <= 0x9000) {
                return FALSE;
            }
            if (angle > 0x9000 && angle <= 0xe000) {
                if (dog->mConditionKind != DOG_CONDITION_SLEEPY) {
                    dog->mState = DOG_STATE_LIE_LEFT_TO_UNTOUCHED_DOWN;
                    return TRUE;
                }
                return FALSE;
            }
            if (dog->mConditionKind != DOG_CONDITION_SLEEPY) {
                dog->mState = DOG_STATE_LIE_LEFT_TO_UNTOUCHED_BELLY_UP_LEFT;
                return TRUE;
            }
            return FALSE;
        case DOG_POSE_LIE_R:
            if (angle > 0x2000 && angle <= 0x7000) {
                if (dog->mConditionKind != DOG_CONDITION_SLEEPY) {
                    dog->mState = DOG_STATE_LIE_RIGHT_TO_UNTOUCHED_DOWN;
                    return TRUE;
                }
                return FALSE;
            }
            if (angle > 0x7000 && angle <= 0xd000) {
                return FALSE;
            }
            if (dog->mConditionKind != DOG_CONDITION_SLEEPY) {
                dog->mState = DOG_STATE_LIE_RIGHT_TO_UNTOUCHED_BELLY_UP_RIGHT;
                return TRUE;
            }
            return FALSE;
        case DOG_POSE_BELLY_UP_L:
            if (angle > 0x2000 && angle <= 0x8000) {
                return FALSE;
            }
            if (angle > 0x8000 && angle <= 0xd000) {
                dog->mState = DOG_STATE_BELLY_UP_LEFT_TO_UNTOUCHED_LIE_LEFT;
                return TRUE;
            }
            dog->mState = DOG_STATE_BELLY_UP_LEFT_TO_VIEW_SPOT_B;
            return TRUE;
        case DOG_POSE_BELLY_UP_R:
            if (angle > 0x3000 && angle <= 0x8000) {
                dog->mState = DOG_STATE_BELLY_UP_RIGHT_TO_UNTOUCHED_LIE_RIGHT;
                return TRUE;
            }
            if (angle > 0x8000 && angle <= 0xe000) {
                return FALSE;
            }
            dog->mState = DOG_STATE_BELLY_UP_RIGHT_TO_VIEW_SPOT_B;
            return TRUE;
    }
    return FALSE;
}

s32 GetSwipeSector(s32 pose, u32 angle) {
    switch (pose) {
        case DOG_POSE_STAND:
            if (angle > 0x3000 && angle <= 0x5000) {
                return 3;
            }
            if (angle > 0x5000 && angle <= 0xb000) {
                return 2;
            }
            if (angle > 0xb000 && angle <= 0xd000) {
                return 4;
            }
            return 1;
        case DOG_POSE_STAND_A:
            if (angle > 0x3000 && angle <= 0x5000) {
                return 3;
            }
            if (angle > 0x5000 && angle <= 0xb000) {
                return 2;
            }
            if (angle > 0xb000 && angle <= 0xd000) {
                return 4;
            }
            return 1;
        case DOG_POSE_STAND_B:
            return 0;
        case DOG_POSE_SIT:
            if (angle > 0x4000 && angle <= 0x7000) {
                return 3;
            }
            if (angle > 0x7000 && angle <= 0x9000) {
                return 2;
            }
            if (angle > 0x9000 && angle <= 0xc000) {
                return 4;
            }
            return 1;
        case DOG_POSE_DOWN:
            if (angle > 0x3000 && angle <= 0x7000) {
                return 3;
            }
            if (angle > 0x7000 && angle <= 0x9000) {
                return 0;
            }
            if (angle > 0x9000 && angle <= 0xd000) {
                return 4;
            }
            return 1;
        case DOG_POSE_LIE_L:
            if (angle != 0 && angle <= 0x3000) {
                return 3;
            }
            if (angle > 0x3000 && angle <= 0x9000) {
                return 0;
            }
            if (angle > 0x9000 && angle <= 0xe000) {
                return 4;
            }
            return 1;
        case DOG_POSE_LIE_R:
            if (angle != 0 && angle <= 0x2000) {
                return 1;
            }
            if (angle > 0x2000 && angle <= 0x7000) {
                return 3;
            }
            if (angle > 0x7000 && angle <= 0xd000) {
                return 0;
            }
            return 4;
        case DOG_POSE_BELLY_UP_L:
            return 0;
        case DOG_POSE_BELLY_UP_R:
            return 0;
        default:
            return 0;
    }
}

BOOL IsDogKindReplaced(struct DogObject *dog) {
    return dog->mCurrentKind >= 5;
}

BOOL IsMode11Settle2Dog(struct DogObject *dog) {
    if (gFieldSetup->mMode == FIELD_MODE_EVENT_DOG && dog->mSaveData->mSettleProgress == 2) {
        return TRUE;
    }
    return FALSE;
}

BOOL IsMode11Settle4Dog(void *dogArg) {
    struct DogObject *dog = dogArg;

    if (gFieldSetup->mMode == FIELD_MODE_EVENT_DOG && dog->mSaveData->mSettleProgress == 4) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL RollPercent(u32 percent) {
    if (PickRandomBelow_inline(0x64) < percent) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL RollFollowSwipeByCondition(struct DogObject *dog) {
    switch (dog->mConditionKind) {
        case DOG_CONDITION_NORMAL:
        case DOG_CONDITION_HAPPY:
        case 3:
            switch (dog->mKind) {
                case 2:
                    return TRUE;
                case 4:
                    return RollPercent(0x5a);
                case 3:
                    return RollPercent(0x50);
                case 0:
                    return RollPercent(0x46);
                case 1:
                    return RollPercent(0x3c);
                default:
                    break;
            }
            break;
        case DOG_CONDITION_RECOVERING:
        case DOG_CONDITION_SLEEPY:
            return TRUE;
        case 2:
            return FALSE;
        default:
            break;
    }
    return FALSE;
}

static inline BOOL IsMode11Settle4Dog_inline(struct DogObject *dog) {
    BOOL result;

    result = FALSE;
    if (gFieldSetup->mMode == FIELD_MODE_EVENT_DOG && dog->mSaveData->mSettleProgress == 4) {
        result = TRUE;
    }
    return result;
}

BOOL ShouldDogFollowSwipe(struct DogObject *dog) {
    BOOL passed;

    if (IsMode11Settle4Dog_inline(dog)) {
        return TRUE;
    }
    if (gFieldSetup->mMode == FIELD_MODE_WALK_PARK) {
        passed = RollFollowSwipeByCondition(dog) != FALSE;
        if (!passed) {
            return passed;
        }
        return RollPercent(0x46);
    }
    return RollFollowSwipeByCondition(dog);
}

static inline BOOL GetSwipeAngle(u16 *outAngle) {
    s32 moveX = gFieldControl->mTouchMoveX;
    s32 moveY = gFieldControl->mTouchMoveY;

    if (moveX * moveX + moveY * moveY <= 25) {
        return FALSE;
    }
    *outAngle = FX_Atan2Idx(moveX, moveY);
    return TRUE;
}

BOOL SetDogSwipeState(void *dogArg, s32 pose) {
    struct DogObject *dog = dogArg;
    u16 angle;
    s32 sector;

    if (GetSwipeAngle(&angle)) {
        if (ShouldDogFollowSwipe(dog)) {
            return PickDogSwipeState(dog, pose, angle);
        }
        sector = GetSwipeSector(pose, angle);
        if (sector == 0) {
            return FALSE;
        }
        dog->mState = sector + 0x1de + (s16) pose * 5;
        return TRUE;
    }
    return FALSE;
}

s32 GetDogAnimSubPose(struct DogObject *dog) {
    return gDogMainAnims[dog->mNextAnimIds[0]].mSubPose;
}

s32 GetDogAnimPose(struct DogObject *dog) {
    return (s16) gDogSubPosePoses[gDogMainAnims[dog->mNextAnimIds[0]].mSubPose];
}

static inline BOOL IsSubPoseCameraDog(s32 dogIndex) {
    BOOL result = TRUE;

    if (dogIndex != GetSelectedDogIndex() && dogIndex != gDogManager->mFocusDogIndex) {
        result = FALSE;
    }
    return result;
}

static inline void ClearStartedDogAction_inline(struct DogObject *dog) {
    dog->mActionPending = FALSE;
    dog->mCounters.mActionDelayTimer = 0;
    dog->mAction = DOG_ACTION_NONE;
    dog->mActionVariant = 0;
    dog->mIsTrickCommanded = FALSE;
}

static inline BOOL CanReplaceAction(const struct DogObject *dog) {
    if (IsPoseActionActive(dog)) {
        return FALSE;
    }
    if (dog->mState >= DOG_STATE_BRING_RUN_OUT && dog->mState <= DOG_STATE_BRING_END) {
        return FALSE;
    }
    if (dog->mState >= DOG_STATE_WALK_LEAVE_WAIT_A && dog->mState <= DOG_STATE_WALK_LEAVE_RUN) {
        return FALSE;
    }
    if (dog->mAction == DOG_ACTION_FIND_ITEM) {
        return FALSE;
    }
    if (dog->mAction == DOG_ACTION_WALK_ARRIVE) {
        return FALSE;
    }
    return TRUE;
}

static inline void SetDogAction75(struct DogObject *dog, s32 variant) {
    dog->mActionPending = FALSE;
    dog->mCounters.mActionDelayTimer = 0;
    dog->mAction = DOG_ACTION_GO_TO_ITEM;
    dog->mActionVariant = variant;
}

static inline void RequestSubPoseCamera(struct DogObject *dog, s32 pose) {
    s8 dogIndex = dog->mDogIndex;
    struct DogCamera *view;

    if (!IsSubPoseCameraDog(dogIndex)) {
        return;
    }
    switch (pose) {
        case DOG_POSE_STAND:
        case DOG_POSE_SIT:
        default:
            RequestCameraView(CAMERA_VIEW_ACTION_MID, dogIndex);
            break;
        case DOG_POSE_STAND_A:
            if (dog->mCandidateTrickIdU == 0x1c) {
                RequestCameraView(CAMERA_VIEW_ACTION_LOW_EYE, dogIndex);
            } else {
                RequestCameraView(CAMERA_VIEW_ACTION_HIGH, dogIndex);
            }
            break;
        case DOG_POSE_STAND_B:
            RequestCameraView(CAMERA_VIEW_ACTION_TOP, dogIndex);
            break;
        case DOG_POSE_DOWN:
        case DOG_POSE_LIE_L:
        case DOG_POSE_LIE_R:
        case DOG_POSE_BELLY_UP_L:
        case DOG_POSE_BELLY_UP_R:
            RequestCameraView(CAMERA_VIEW_ACTION_LOW, dogIndex);
            break;
    }
    if (dog->mDogIndex == gDogManager->mFocusDogIndex) {
        view = &GetFieldCamera()->mDogCamera;
        view->mIsHeld = TRUE;
    } else {
        view = &GetFieldCamera()->mDogCamera;
        view->mIsHeld = FALSE;
    }
}

BOOL SetDogActionTransition(void *dogArg, BOOL isNinePose, s32 curPose, u32 commandIndex, u8 variant, BOOL apply) {
    struct ActionTrick *entry;
    s16 group;
    BOOL found;
    s32 subPoseState;
    s32 poseState;
    s32 fallback;
    struct DogObject *dog;

    dog = dogArg;
    if (dog->mHasTrickCandidate && dog->mCandidateTrickIdU == commandIndex && dog->mCandidateVariant == variant) {
        return FALSE;
    }
    if (apply) {
        entry = (commandIndex >= 0x4f && commandIndex < 0x63)
                    ? &gDogTrickVariantTables.mSharedVariants[variant]
                    : &gDogTrickVariantTables.mTrickVariants[commandIndex][variant];
        if (entry != NULL) {
            group = entry->mTargetPose;
            if (entry->mIsNinePose == isNinePose) {
                if (!isNinePose) {
                    subPoseState = gDogSubPoseToSubPoseStates[group][curPose];
                    if (subPoseState != -1) {
                        dog->mState = subPoseState;
                        found = TRUE;
                    } else {
                        found = FALSE;
                    }
                } else {
                    poseState = gDogPoseToPoseStates[group][curPose];
                    if (poseState != -1) {
                        dog->mState = poseState;
                        found = TRUE;
                    } else {
                        found = FALSE;
                    }
                }
            } else if (!isNinePose) {
                found = TRUE;
                dog->mState = gDogSubPoseToPoseStates[group][curPose];
            } else {
                found = TRUE;
                dog->mState = gDogPoseToSubPoseStates[group][curPose];
            }
            if (!found && (fallback = entry->mSamePoseState) != -1) {
                dog->mState = fallback;
            }
        }
        return TRUE;
    }
    return TRUE;
}

void RequestDogPoseCamera(struct DogObject *dog, s32 pose) {
    s8 dogIndex = dog->mDogIndex;
    struct DogCamera *view;

    if (!IsSubPoseCameraDog(dog->mDogIndex)) {
        return;
    }
    switch (pose) {
        case DOG_POSE_STAND:
        case DOG_POSE_SIT:
        default:
            if (dogIndex == gDogManager->mFocusDogIndex) {
                RequestCameraView(CAMERA_VIEW_POSE_MID, dogIndex);
            } else {
                RequestCameraView(CAMERA_VIEW_SELECTED_DOG, dogIndex);
            }
            break;
        case DOG_POSE_STAND_A:
            RequestCameraView(CAMERA_VIEW_POSE_HIGH, dogIndex);
            break;
        case DOG_POSE_STAND_B:
            RequestCameraView(CAMERA_VIEW_POSE_TOP, dogIndex);
            break;
        case DOG_POSE_DOWN:
        case DOG_POSE_LIE_L:
        case DOG_POSE_LIE_R:
        case DOG_POSE_BELLY_UP_L:
        case DOG_POSE_BELLY_UP_R:
            RequestCameraView(CAMERA_VIEW_POSE_LOW, dogIndex);
            break;
    }
    if (dog->mDogIndex == gDogManager->mFocusDogIndex) {
        view = &GetFieldCamera()->mDogCamera;
        view->mIsHeld = TRUE;
    } else {
        view = &GetFieldCamera()->mDogCamera;
        view->mIsHeld = FALSE;
    }
}

void RequestDogActionCamera(struct DogObject *dog, s32 pose) {
    s8 dogIndex = dog->mDogIndex;
    struct DogCamera *view;

    if (!IsSubPoseCameraDog(dogIndex)) {
        return;
    }
    switch (pose) {
        case DOG_POSE_STAND:
        case DOG_POSE_SIT:
        default:
            RequestCameraView(CAMERA_VIEW_ACTION_MID, dogIndex);
            break;
        case DOG_POSE_STAND_A:
            if (dog->mCandidateTrickIdU == 0x1c) {
                RequestCameraView(CAMERA_VIEW_ACTION_LOW_EYE, dogIndex);
            } else {
                RequestCameraView(CAMERA_VIEW_ACTION_HIGH, dogIndex);
            }
            break;
        case DOG_POSE_STAND_B:
            RequestCameraView(CAMERA_VIEW_ACTION_TOP, dogIndex);
            break;
        case DOG_POSE_DOWN:
        case DOG_POSE_LIE_L:
        case DOG_POSE_LIE_R:
        case DOG_POSE_BELLY_UP_L:
        case DOG_POSE_BELLY_UP_R:
            RequestCameraView(CAMERA_VIEW_ACTION_LOW, dogIndex);
            break;
    }
    if (dog->mDogIndex == gDogManager->mFocusDogIndex) {
        view = &GetFieldCamera()->mDogCamera;
        view->mIsHeld = TRUE;
    } else {
        view = &GetFieldCamera()->mDogCamera;
        view->mIsHeld = FALSE;
    }
}

BOOL IsDogPatternTrickAction(struct DogObject *dog) {
    s32 command;

    command = dog->mAction;
    if (command >= 0x5b && command < DOG_ACTION_NONE) {
        return TRUE;
    }
    return FALSE;
}

void AdvanceDogAction13(struct DogObject *dog) {
    switch (dog->mActionVariant) {
        default:
            return;
        case 2:
            if (CanReplaceAction(dog)) {
                dog->mActionPending = FALSE;
                dog->mCounters.mActionDelayTimer = 0;
                dog->mAction = DOG_ACTION_IDLE_TRICK;
                dog->mActionVariant = 3;
            }
            return;
        case 1:
            if (CanReplaceAction(dog)) {
                dog->mActionPending = FALSE;
                dog->mCounters.mActionDelayTimer = 0;
                dog->mAction = DOG_ACTION_IDLE_TRICK;
                dog->mActionVariant = 2;
            }
            return;
        case 0:
            if (CanReplaceAction(dog)) {
                dog->mActionPending = FALSE;
                dog->mCounters.mActionDelayTimer = 0;
                dog->mAction = DOG_ACTION_IDLE_TRICK;
                dog->mActionVariant = 1;
            }
            return;
    }
}

BOOL SetDogActionState(struct DogObject *dogArg, s32 subPose, struct ItemObject *item, BOOL apply) {
    struct DogObject *dog = dogArg;
    BOOL hasEntry;

    if (dog->mCounters.mActionDelayTimer != 0) {
        return FALSE;
    }
    switch (((struct DogObject *) dogArg)->mAction) {
        case DOG_ACTION_NONE:
            return FALSE;
        case DOG_ACTION_START_IDLE_TRICK:
            if (apply) {
                AdvanceDogAction13(dogArg);
            }
            return TRUE;
        case 2:
            if (apply) {
                if (CanReplaceAction(dog)) {
                    SetDogAction75(dog, 1);
                }
            }
            return TRUE;
        case 3:
            if (apply) {
                if (item != NULL) {
                    if (CanReplaceAction(dog)) {
                        SetDogAction75(dog, 2);
                    }
                } else {
                    ClearStartedDogAction_inline(dog);
                }
            }
            return TRUE;
        case DOG_ACTION_LESSON_LISTEN:
            if (apply) {
                RequestSubPoseCamera(dog, gDogSubPosePoses[subPose]);
                dog->mState = DOG_STATE_FRONT_ROW_WAIT;
            }
            return TRUE;
        case DOG_ACTION_LESSON_NOT_YET:
            if (apply) {
                dog->mState = subPose + 0x1f;
                ClearStartedDogAction_inline(dog);
            }
            return TRUE;
        case DOG_ACTION_LESSON_FAILED:
            if (apply) {
                dog->mState = subPose + 0x2e;
                ClearStartedDogAction_inline(dog);
            }
            return TRUE;
        case DOG_ACTION_LESSON_OTHER_TRICK:
            if (apply) {
                dog->mState = subPose + 0x3d;
                ClearStartedDogAction_inline(dog);
            }
            return TRUE;
        case DOG_ACTION_LESSON_LEARNED:
            if (apply) {
                dog->mState = subPose + 0x10;
                ClearStartedDogAction_inline(dog);
            }
            return TRUE;
        case DOG_ACTION_TO_SUB_POSE:
        case DOG_ACTION_TO_POSE:
            if (apply) {
                dog->mState = DOG_STATE_FRONT_ROW_WAIT;
            }
            return TRUE;
    }
    hasEntry = FALSE;
    if (dog->mAction > DOG_ACTION_TRICK_BASE && dog->mAction < DOG_ACTION_NONE) {
        hasEntry = TRUE;
    }
    if (hasEntry) {
        return SetDogActionTransition(dog, FALSE, subPose, (u16) (dog->mAction - 0xc), dog->mActionVariant, apply);
    }
    if (apply) {
        ClearStartedDogAction_inline(dog);
    }
    return FALSE;
}

static inline s16 GetSubPoseTableState(s16 table[][15], s32 group, s32 column) {
    return table[(s16) group][column];
}

static inline s16 GetPoseTableState(s16 table[][9], s32 group, s32 column) {
    return table[(s16) group][column];
}

static inline BOOL TrySetDogState(struct DogObject *dog, s16 state) {
    if (state != -1) {
        dog->mState = state;
        return TRUE;
    }
    return FALSE;
}

BOOL SetDogSubPoseActionState(struct DogObject *dogArg, s32 subPose) {
    struct DogObject *dog = dogArg;
    BOOL hasEntry;

    if (dog->mCounters.mActionDelayTimer != 0) {
        return FALSE;
    }
    switch (((struct DogObject *) dogArg)->mAction) {
        case DOG_ACTION_NONE:
            return FALSE;
        case DOG_ACTION_LESSON_LISTEN:
            RequestSubPoseCamera(dog, gDogSubPosePoses[subPose]);
            dog->mTargetId = DOG_TARGET_CAMERA;
            SetDogStateByFacing(dogArg, subPose);
            return TRUE;
        case DOG_ACTION_LESSON_NOT_YET:
            dog->mState = subPose + 0x1f;
            ClearStartedDogAction_inline(dog);
            return TRUE;
        case DOG_ACTION_LESSON_FAILED:
            dog->mState = subPose + 0x2e;
            ClearStartedDogAction_inline(dog);
            return TRUE;
        case DOG_ACTION_LESSON_OTHER_TRICK:
            dog->mState = subPose + 0x3d;
            ClearStartedDogAction_inline(dog);
            return TRUE;
        case DOG_ACTION_LESSON_LEARNED:
            dog->mState = subPose + 0x10;
            ClearStartedDogAction_inline(dog);
            return TRUE;
        case DOG_ACTION_TO_SUB_POSE:
            if (TrySetDogState(dog, GetSubPoseTableState(gDogSubPoseToSubPoseStates, dog->mActionVariant, subPose))) {
                return TRUE;
            }
            ClearStartedDogAction_inline(dog);
            return TRUE;
        case DOG_ACTION_TO_POSE:
            dog->mState = GetSubPoseTableState(gDogSubPoseToPoseStates, dog->mActionVariant, subPose);
            return TRUE;
    }
    hasEntry = FALSE;
    if (dog->mAction > DOG_ACTION_TRICK_BASE && dog->mAction < DOG_ACTION_NONE) {
        hasEntry = TRUE;
    }
    if (hasEntry) {
        return SetDogActionTransition(dog, FALSE, subPose, (u16) (dog->mAction - 0xc), dog->mActionVariant, TRUE);
    }
    ClearStartedDogAction_inline(dog);
    return FALSE;
}

BOOL SetDogPoseActionState(struct DogObject *dogArg, s32 pose) {
    struct DogObject *dog = dogArg;
    BOOL hasEntry;

    if (dog->mCounters.mActionDelayTimer != 0) {
        return FALSE;
    }
    switch (((struct DogObject *) dogArg)->mAction) {
        case DOG_ACTION_NONE:
            return FALSE;
        case DOG_ACTION_START_IDLE_TRICK:
            if (dog->mDogIndex != gDogManager->mFocusDogIndex) {
                AdvanceDogAction13(dogArg);
                return TRUE;
            }
            ClearStartedDogAction_inline(dog);
            return FALSE;
        case 2:
        case 3:
            ClearStartedDogAction_inline(dog);
            return FALSE;
        case DOG_ACTION_LESSON_LISTEN:
            RequestSubPoseCamera(dog, pose);
            dog->mState = pose + 0xec;
            return TRUE;
        case DOG_ACTION_LESSON_NOT_YET:
            dog->mState = pose + 0x122;
            ClearStartedDogAction_inline(dog);
            return TRUE;
        case DOG_ACTION_LESSON_FAILED:
            dog->mState = pose + 0x12b;
            ClearStartedDogAction_inline(dog);
            return TRUE;
        case DOG_ACTION_LESSON_OTHER_TRICK:
            dog->mState = pose + 0x134;
            ClearStartedDogAction_inline(dog);
            return TRUE;
        case DOG_ACTION_LESSON_LEARNED:
            dog->mState = pose + 0x119;
            ClearStartedDogAction_inline(dog);
            return TRUE;
        case DOG_ACTION_TO_SUB_POSE:
            dog->mState = GetPoseTableState(gDogPoseToSubPoseStates, dog->mActionVariant, pose);
            return TRUE;
        case DOG_ACTION_TO_POSE:
            if (TrySetDogState(dog, GetPoseTableState(gDogPoseToPoseStates, dog->mActionVariant, pose))) {
                return TRUE;
            }
            ClearStartedDogAction_inline(dog);
            return TRUE;
    }
    hasEntry = FALSE;
    if (dog->mAction > DOG_ACTION_TRICK_BASE && dog->mAction < DOG_ACTION_NONE) {
        hasEntry = TRUE;
    }
    if (hasEntry) {
        dog->mActionPending = FALSE;
        return SetDogActionTransition(dog, TRUE, pose, (u16) (dog->mAction - 0xc), dog->mActionVariant, TRUE);
    }
    ClearStartedDogAction_inline(dog);
    return FALSE;
}

static inline void RequestAction4PoseCamera_inline(struct DogObject *dog, s32 pose) {
    BOOL isCameraTarget;
    s32 dogIndex;

    dogIndex = dog->mDogIndex;
    isCameraTarget = TRUE;
    if (dogIndex != GetSelectedDogIndex() && dogIndex != gDogManager->mFocusDogIndex) {
        isCameraTarget = FALSE;
    }
    if (isCameraTarget) {
        switch (pose) {
            default:
                RequestCameraView(CAMERA_VIEW_ACTION_MID, dogIndex);
                break;
            case DOG_POSE_STAND_A:
                if (dog->mCandidateTrickIdU == 0x1c) {
                    RequestCameraView(CAMERA_VIEW_ACTION_LOW_EYE, dogIndex);
                } else {
                    RequestCameraView(CAMERA_VIEW_ACTION_HIGH, dogIndex);
                }
                break;
            case DOG_POSE_STAND_B:
                RequestCameraView(CAMERA_VIEW_ACTION_TOP, dogIndex);
                break;
            case DOG_POSE_DOWN:
            case DOG_POSE_LIE_L:
            case DOG_POSE_LIE_R:
            case DOG_POSE_BELLY_UP_L:
            case DOG_POSE_BELLY_UP_R:
                RequestCameraView(CAMERA_VIEW_ACTION_LOW, dogIndex);
                break;
        }
        if (dog->mDogIndex == gDogManager->mFocusDogIndex) {
            SetDogCameraHold_inline(&GetFieldCamera()->mDogCamera, TRUE);
        } else {
            SetDogCameraHold_inline(&GetFieldCamera()->mDogCamera, FALSE);
        }
    }
}

static inline BOOL IsDogTrickAction_inline(const struct DogObject *dog) {
    return dog->mAction > DOG_ACTION_TRICK_BASE && dog->mAction < DOG_ACTION_NONE;
}

BOOL SetDogTouchActionState(struct DogObject *dog, s32 pose) {
    if (dog->mCounters.mActionDelayTimer != 0) {
        return FALSE;
    }
    switch (dog->mAction) {
        case DOG_ACTION_NONE:
        default:
            return FALSE;
        case DOG_ACTION_LESSON_LISTEN:
            RequestAction4PoseCamera_inline(dog, pose);
            dog->mState = pose + 0xec;
            return TRUE;
        case DOG_ACTION_LESSON_NOT_YET:
            dog->mState = pose + 0x122;
            ClearStartedDogAction_inline(dog);
            return TRUE;
        case DOG_ACTION_LESSON_FAILED:
            dog->mState = pose + 0x12b;
            ClearStartedDogAction_inline(dog);
            return TRUE;
        case DOG_ACTION_LESSON_OTHER_TRICK:
            dog->mState = pose + 0x134;
            ClearStartedDogAction_inline(dog);
            return TRUE;
        case DOG_ACTION_LESSON_LEARNED:
            dog->mState = pose + 0x119;
            ClearStartedDogAction_inline(dog);
            return TRUE;
    }
}

BOOL ClearDogOtherAction(struct DogObject *dog, s32 pose) {
    if (dog->mCounters.mActionDelayTimer != 0) {
        return FALSE;
    }
    switch (dog->mAction) {
        case DOG_ACTION_NONE:
            return FALSE;
        case DOG_ACTION_LESSON_LISTEN:
        case DOG_ACTION_LESSON_NOT_YET:
        case DOG_ACTION_LESSON_FAILED:
        case DOG_ACTION_LESSON_OTHER_TRICK:
        case DOG_ACTION_LESSON_LEARNED:
        case DOG_ACTION_TO_SUB_POSE:
        case DOG_ACTION_TO_POSE:
            RequestAction4PoseCamera_inline(dog, pose);
            return FALSE;
        default:
            if (IsDogTrickAction_inline(dog)) {
                return FALSE;
            }
            ClearStartedDogAction_inline(dog);
            return FALSE;
    }
}

BOOL ClearDogOtherActionEx(struct DogObject *dog, s32 pose, BOOL giveState) {
    if (dog->mCounters.mActionDelayTimer != 0) {
        return FALSE;
    }
    switch (dog->mAction) {
        case DOG_ACTION_NONE:
            return FALSE;
        case DOG_ACTION_LESSON_LISTEN:
        case DOG_ACTION_LESSON_NOT_YET:
        case DOG_ACTION_LESSON_FAILED:
        case DOG_ACTION_LESSON_OTHER_TRICK:
        case DOG_ACTION_LESSON_LEARNED:
        case DOG_ACTION_TO_SUB_POSE:
        case DOG_ACTION_TO_POSE:
            RequestAction4PoseCamera_inline(dog, pose);
            if (giveState) {
                switch (pose) {
                    case DOG_POSE_LIE_R:
                        dog->mState = DOG_STATE_LIE_LEFT_TO_UNTOUCHED_BELLY_UP_LEFT;
                        break;
                    case DOG_POSE_LIE_L:
                        dog->mState = DOG_STATE_LIE_RIGHT_TO_UNTOUCHED_BELLY_UP_RIGHT;
                        break;
                    case DOG_POSE_BELLY_UP_R:
                        dog->mState = DOG_STATE_BELLY_UP_LEFT_TO_UNTOUCHED_LIE_LEFT;
                        break;
                    case DOG_POSE_BELLY_UP_L:
                        dog->mState = DOG_STATE_BELLY_UP_RIGHT_TO_UNTOUCHED_LIE_RIGHT;
                        break;
                }
                return TRUE;
            }
            return FALSE;
        default:
            if (IsDogTrickAction_inline(dog)) {
                if (giveState) {
                    switch (pose) {
                        case DOG_POSE_LIE_R:
                            dog->mState = DOG_STATE_LIE_LEFT_TO_UNTOUCHED_BELLY_UP_LEFT;
                            break;
                        case DOG_POSE_LIE_L:
                            dog->mState = DOG_STATE_LIE_RIGHT_TO_UNTOUCHED_BELLY_UP_RIGHT;
                            break;
                        case DOG_POSE_BELLY_UP_R:
                            dog->mState = DOG_STATE_BELLY_UP_LEFT_TO_UNTOUCHED_LIE_LEFT;
                            break;
                        case DOG_POSE_BELLY_UP_L:
                            dog->mState = DOG_STATE_BELLY_UP_RIGHT_TO_UNTOUCHED_LIE_RIGHT;
                            break;
                    }
                    return TRUE;
                }
                return FALSE;
            }
            ClearStartedDogAction_inline(dog);
            return FALSE;
    }
}

void ResetDogLook(struct DogObject *dog) {
    dog->mLookMode = DOG_LOOK_AHEAD;
    dog->mHeadTwistAngle = 0;
    dog->mTwistBlend = 0x1000;
    dog->mLookBlend = 0x1000;
}

void ProcessDogEvent7(struct DogObject *dog) {
    PickDogEvent7State(dog);
    dog->mPendingEventKind = DOG_EVENT_NONE;
}

void ProcessDogEvent8(struct DogObject *dog) {
    PickDogEvent8State(dog);
    dog->mPendingEventKind = DOG_EVENT_NONE;
}

void ProcessDogEvent9(struct DogObject *dog) {
    SetDogEvent9State(dog);
    dog->mPendingEventKind = DOG_EVENT_NONE;
}

void ProcessDogEvent10(struct DogObject *dog) {
    PickDogEvent10State(dog);
    dog->mPendingEventKind = DOG_EVENT_NONE;
}

void ProcessDogEvent11(struct DogObject *dog) {
    SetDogEvent11State(dog);
    dog->mPendingEventKind = DOG_EVENT_NONE;
}

void ProcessDogEvent12(struct DogObject *dog) {
    PickDogEvent12State(dog);
    dog->mPendingEventKind = DOG_EVENT_NONE;
}

void ProcessDogEvent13(struct DogObject *dog) {
    SetDogEvent13State(dog);
    dog->mPendingEventKind = DOG_EVENT_NONE;
}

void ProcessDogEvent14(struct DogObject *dog) {
    PickDogEvent14State(dog);
    dog->mPendingEventKind = DOG_EVENT_NONE;
}

void ProcessDogEvent15(struct DogObject *dog) {
    SetDogEvent15State(dog);
    dog->mPendingEventKind = DOG_EVENT_NONE;
}

void ProcessDogEvent16(struct DogObject *dog) {
    PickDogEvent16State(dog);
    dog->mPendingEventKind = DOG_EVENT_NONE;
}

void ProcessDogEvent17(struct DogObject *dog) {
    PickDogEvent17State(dog);
    dog->mPendingEventKind = DOG_EVENT_NONE;
}

void ProcessDogEvent18(struct DogObject *dog) {
    PickDogEvent18State(dog);
    dog->mPendingEventKind = DOG_EVENT_NONE;
}

void ProcessDogEvent19(struct DogObject *dog) {
    SetDogEvent19State(dog);
    dog->mPendingEventKind = DOG_EVENT_NONE;
}

void ProcessDogEvent20(struct DogObject *dog) {
    StartDogPairReplyState(dog);
    dog->mPendingEventKind = DOG_EVENT_NONE;
}

void ProcessDogEvent21(struct DogObject *dog) {
    StartDogChaseRun(dog);
    dog->mPendingEventKind = DOG_EVENT_NONE;
}

void ProcessDogEvent22(struct DogObject *dog) {
    StartDogChaseRunForSize(dog);
    dog->mPendingEventKind = DOG_EVENT_NONE;
}

void ProcessDogEvent23(struct DogObject *dog) {
    StartDogFleeRun(dog);
    dog->mPendingEventKind = DOG_EVENT_NONE;
}

void ProcessDogEvent24(struct DogObject *dog) {
    StartDogFleeRunForSize(dog);
    dog->mPendingEventKind = DOG_EVENT_NONE;
}

static inline void StartDogEvent1State_inline(struct DogObject *dog, u32 state) {
    s16 value;

    value = dog->mSaveData->mStats[2] + 0xfffff448;
    dog->mSaveDataPending = TRUE;
    if (value < 0) {
        value = 0;
    }
    if (value > 0x2710) {
        value = 0x2710;
    }
    dog->mSaveData->mStats[2] = value;
    dog->mState = state;
    dog->mPendingEventKind = DOG_EVENT_NONE;
}

void ProcessDogEvent1(struct DogObject *dog) {
    Vec3 source;

    source = dog->mEventVector;
    dog->mVelocity.x = dog->mPos.x - source.x;
    dog->mVelocity.y = 0;
    dog->mVelocity.z = dog->mPos.z - source.z;
    FlattenDirection(&dog->mVelocity);
    dog->mVelocity.x >>= 3;
    dog->mVelocity.y = 0x668;
    dog->mVelocity.z >>= 3;
    if (IsFloorDotPositive(&dog->mVelocity, &dog->mSideAxis)) {
        StartDogEvent1State_inline(dog, 0x410);
        return;
    }
    StartDogEvent1State_inline(dog, 0x411);
}

void ProcessDogEvent2(struct DogObject *dog) {
    s16 value;
    struct DogSaveData *saveData;

    value = dog->mSaveData->mStats[2] - 0x7d0;
    dog->mSaveDataPending = TRUE;
    if (value < 0) {
        value = 0;
    }
    saveData = dog->mSaveData;
    if (value > 0x2710) {
        value = 0x2710;
    }
    saveData->mStats[2] = value;
    dog->mState = DOG_STATE_EVENT_HOP_F;
    dog->mPendingEventKind = DOG_EVENT_NONE;
}

void ProcessDogEvent3(struct DogObject *dog) {
    s16 value;
    struct DogSaveData *saveData;

    value = dog->mSaveData->mStats[2] - 0x3e8;
    dog->mSaveDataPending = TRUE;
    if (value < 0) {
        value = 0;
    }
    saveData = dog->mSaveData;
    if (value > 0x2710) {
        value = 0x2710;
    }
    saveData->mStats[2] = value;
    dog->mState = DOG_STATE_EVENT_THREATEN;
    dog->mPendingEventKind = DOG_EVENT_NONE;
}

void ProcessDogEvent4(struct DogObject *dog) {
    Vec3 *toSourcePtr;
    BOOL isOnSide;
    s32 sideIndex;
    s32 animId;
    s32 subPose;
    s16 sideOffset;
    Vec3 toSource;

    toSourcePtr = &toSource;
    *toSourcePtr = dog->mEventVector;
    VEC_Subtract(toSourcePtr, &dog->mPos, toSourcePtr);
    isOnSide = IsFloorDotPositive(&toSource, &dog->mSideAxis);
    if (!isOnSide) {
        sideIndex = 1;
    } else {
        sideIndex = 0;
    }
    animId = dog->mNextAnimIds[0];
    subPose = gDogMainAnims[animId].mSubPose;
    sideOffset = sideIndex;
    switch (subPose) {
        case 0:
            dog->mState = sideOffset + 0x40c;
            dog->mPendingEventKind = DOG_EVENT_NONE;
            return;
        case 1:
        case 2:
        case 3:
            dog->mState = sideOffset + 0x40e;
            dog->mPendingEventKind = DOG_EVENT_NONE;
            return;
        default:
            dog->mState = DOG_STATE_EVENT_HOP_F;
            dog->mPendingEventKind = DOG_EVENT_NONE;
            return;
    }
}

static inline BOOL IsDogAnimPose3_inline(struct DogObject *dog) {
    s32 subPose = gDogMainAnims[dog->mNextAnimIds[0]].mSubPose;

    return subPose >= 1 && subPose <= 3;
}

static inline void PickDogEvent5State_inline(struct DogObject *dog, s32 first, s32 second, s32 third) {
    switch (PickRandomBelow_inline(IsDogAnimPose3_inline(dog) + 2)) {
        case 0:
            dog->mState = first;
            break;
        case 1:
            dog->mState = second;
            break;
        case 2:
            dog->mState = third;
            break;
    }
}

void ProcessDogEvent5(struct DogObject *dog) {
    Vec3 delta;

    if (dog->mState >= DOG_STATE_BUMPED_HOP_FORWARD && dog->mState <= DOG_STATE_BUMPED_RES_RIGHT_C) {
        dog->mPendingEventKind = DOG_EVENT_NONE;
        return;
    }
    delta = dog->mEventVector;
    VEC_Subtract(&dog->mPos, &delta, &delta);
    switch (GetEightWaySector(&delta, &dog->mFrontAxis, &dog->mSideAxis)) {
        case 0:
            if (PickRandomBelow_inline(3) == 0) {
                PickDogEvent5State_inline(dog, 0x266, 0x268, 0x26a);
            } else {
                dog->mState = DOG_STATE_BUMPED_HOP_FORWARD;
            }
            dog->mPendingEventKind = DOG_EVENT_NONE;
            break;
        case 1:
            if (PickRandomBelow_inline(3) == 0) {
                PickDogEvent5State_inline(dog, 0x267, 0x269, 0x26b);
            } else {
                dog->mState = DOG_STATE_BUMPED_HOP_FORWARD;
            }
            dog->mPendingEventKind = DOG_EVENT_NONE;
            break;
        case 2:
            if (PickRandomBelow_inline(3) == 0) {
                PickDogEvent5State_inline(dog, 0x266, 0x268, 0x26a);
            } else {
                dog->mState = DOG_STATE_BUMPED_HOP_BACK;
            }
            dog->mPendingEventKind = DOG_EVENT_NONE;
            break;
        case 3:
            if (PickRandomBelow_inline(3) == 0) {
                PickDogEvent5State_inline(dog, 0x267, 0x269, 0x26b);
            } else {
                dog->mState = DOG_STATE_BUMPED_HOP_BACK;
            }
            dog->mPendingEventKind = DOG_EVENT_NONE;
            break;
        case 4:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    dog->mState = DOG_STATE_BUMPED_HOP_FORWARD;
                    break;
                default:
                    PickDogEvent5State_inline(dog, 0x266, 0x268, 0x26a);
                    break;
            }
            dog->mPendingEventKind = DOG_EVENT_NONE;
            break;
        case 5:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    dog->mState = DOG_STATE_BUMPED_HOP_BACK;
                    break;
                default:
                    PickDogEvent5State_inline(dog, 0x266, 0x268, 0x26a);
                    break;
            }
            dog->mPendingEventKind = DOG_EVENT_NONE;
            break;
        case 6:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    dog->mState = DOG_STATE_BUMPED_HOP_FORWARD;
                    break;
                default:
                    PickDogEvent5State_inline(dog, 0x267, 0x269, 0x26b);
                    break;
            }
            dog->mPendingEventKind = DOG_EVENT_NONE;
            break;
        case 7:
            switch (PickRandomBelow_inline(3)) {
                case 0:
                    dog->mState = DOG_STATE_BUMPED_HOP_BACK;
                    break;
                default:
                    PickDogEvent5State_inline(dog, 0x267, 0x269, 0x26b);
                    break;
            }
            dog->mPendingEventKind = DOG_EVENT_NONE;
            break;
    }
}

BOOL CanDogReactToLead(struct DogObject *dog) {
    s32 state;

    state = dog->mState;
    if (state >= DOG_STATE_WALK_PULLED_AHEAD_REFUSE_A && state <= DOG_STATE_MEET_UP_C) {
        return FALSE;
    }
    if (state >= DOG_STATE_WALK_ROAD_JUMP_B && state <= DOG_STATE_WALK_ROAD_JUMP_E) {
        return FALSE;
    }
    if (state >= DOG_STATE_WALK_ITEM_CHASE && state <= DOG_STATE_WALK_ITEM_HOP) {
        return FALSE;
    }
    if (state >= DOG_STATE_WALK_ITEM_EAT && state <= DOG_STATE_WALK_ITEM_WALK_ON) {
        return FALSE;
    }
    if (state == DOG_STATE_WALK_SMELL_AROUND && dog->mStateFrames < 0x78) {
        return FALSE;
    }
    return TRUE;
}

void StartDogWalkPulledDownSide(struct DogObject *dog, Vec3 *direction) {
    if (IsDotPositive(&dog->mSideAxis, direction)) {
        dog->mState = DOG_STATE_WALK_PULLED_DOWN_LEFT;
    } else {
        dog->mState = DOG_STATE_WALK_PULLED_DOWN_RIGHT;
    }
}

static inline BOOL IsDogInLeadState_inline(const struct DogObject *dog) {
    return dog->mState >= DOG_STATE_WALK_POOP_LEFT_START_B && dog->mState <= DOG_STATE_MEET_BUMPED_RUN;
}

void ProcessDogEvent6(struct DogObject *dog) {
    Vec3 *toSourcePtr;
    s32 state;
    s32 xAxisY;
    s32 xAxisZ;
    s32 subPose;
    s32 itemIndex;
    struct ItemObject *item;
    s32 itemX;
    s32 otherSubPose;
    struct FieldControl *camera;
    s32 bodySize;
    s32 sizeClass;
    s32 direction;
    s32 currentState;
    Vec3 toSource;
    Vec3 cameraXAxis;
    Vec3 itemPos;

    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(0);
    }
    switch (gMusicMode.mMode) {
        case MUSIC_MODE_WALK_RANDOM_STOP:
        case MUSIC_MODE_WALK_MARK_STOP:
            SetMusicMode(MUSIC_MODE_WALK);
            break;
    }
    if (IsTakeWalkActive() && gFieldSetup->mMode == FIELD_MODE_WALK) {
        EndDogWalkStop(dog, FALSE);
        switch (dog->mAction) {
            case DOG_ACTION_WALK_OLD_MARK:
            case DOG_ACTION_WALK_MARK:
            case DOG_ACTION_WALK_RANDOM_STOP:
                dog->mActionPending = FALSE;
                dog->mCounters.mActionDelayTimer = 0;
                dog->mAction = DOG_ACTION_NONE;
                dog->mActionVariant = 0;
                dog->mIsTrickCommanded = FALSE;
                break;
        }
    }
    if (CanDogReactToLead(dog)) {
        toSourcePtr = &toSource;
        *toSourcePtr = dog->mEventVector;
        if (gFieldSetup->mMode == FIELD_MODE_WALK_MEET && !gDogManager->mIsGuestDog[dog->mDogIndex]) {
            state = dog->mState;
            switch (state) {
                case DOG_STATE_MEET_RUN:
                    if (gFieldControl->mTouchMoveY < -0x1e) {
                        dog->mState = DOG_STATE_MEET_HOP_TO_UP_C;
                    }
                    break;
                case DOG_STATE_MEET_STAND_TO_DOWN:
                case DOG_STATE_MEET_DOWN:
                    xAxisY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
                    xAxisZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
                    cameraXAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
                    cameraXAxis.y = xAxisY;
                    cameraXAxis.z = xAxisZ;
                    if (IsFloorDotPositive(toSourcePtr, &cameraXAxis)) {
                        dog->mState = DOG_STATE_MEET_PULLED_REFUSE;
                    }
                    break;
                case DOG_STATE_MEET_HOP_AT_DOG:
                case DOG_STATE_MEET_CALL:
                    dog->mState = DOG_STATE_MEET_HOP_TO_WAIT;
                    break;
                case DOG_STATE_MEET_WAIT_C:
                    dog->mState = DOG_STATE_MEET_UP_C;
                    break;
                default:
                    if (!IsDogInLeadState_inline(dog)) {
                        subPose = gDogMainAnims[dog->mNextAnimIds[0]].mSubPose;
                        switch (subPose) {
                            case 7:
                            case 9:
                            case 0xb:
                                dog->mState = DOG_STATE_WALK_PULLED_DOWN_LEFT;
                                break;
                            case 8:
                            case 0xa:
                            case 0xc:
                                dog->mState = DOG_STATE_WALK_PULLED_DOWN_RIGHT;
                                break;
                            case 0xd:
                            case 0xe:
                                dog->mState = DOG_STATE_WALK_PULLED_BELLY_UP_LEFT_B;
                                break;
                        }
                    }
                    break;
            }
        } else {
            itemIndex = gFieldControl->mItemIndex;
            item = GetItemOrNull_inline(itemIndex);
            if (item) {
                itemPos = item->mMotion.mPos;
            }
            if (item && IsItemUnavailable_inline(item) == 0 && item->mStatus.mCategory == ITEM_CLASS_ITEM_BOX &&
                (itemX = itemPos.x) < 0x6000 && itemX > -0xa000) {
                dog->mState = DOG_STATE_WALK_ITEM_PULLED_CALL;
            } else {
                otherSubPose = gDogMainAnims[dog->mNextAnimIds[0]].mSubPose;
                switch (otherSubPose) {
                    case 0:
                        if (dog->mState == DOG_STATE_WALK_ROAD_RUN_B) {
                            camera = gFieldControl;
                            if (camera->mTouchMoveY > 0xa) {
                                bodySize = dog->mSaveData->mBodySize;
                                sizeClass = bodySize < 0xccd ? 0 : bodySize <= 0x119a ? 1 : 2;
                                switch (sizeClass) {
                                    case 2:
                                        dog->mEventValue = MUL_FIXED12_ROUNDED(bodySize, 0x3cf);
                                        break;
                                    case 1:
                                        dog->mEventValue = MUL_FIXED12_ROUNDED(bodySize, 0x579);
                                        break;
                                    case 0:
                                        dog->mEventValue = MUL_FIXED12_ROUNDED(bodySize, 0x880);
                                        break;
                                }
                                dog->mState = PickRandomBelow_inline(4) + 0x4b9;
                            } else if (camera->mTouchMoveX < -0xc) {
                                dog->mState = DOG_STATE_WALK_PULLED_BACK_HOP;
                            }
                        } else {
                            direction = GetFourWaySector(&toSource, &dog->mFrontAxis, &dog->mSideAxis);
                            if (gFieldControl->mTouchMoveX > 0xc &&
                                ((currentState = dog->mState) < 0x480 || currentState > DOG_STATE_WALK_POOP_END_D)) {
                                SetDogRoadTargetAndSpeed(dog);
                                dog->mState = DOG_STATE_WALK_ROAD_RUN_B;
                            } else {
                                dog->mState = direction + 0x48f;
                            }
                        }
                        break;
                    case 1:
                    case 2:
                    case 3:
                        dog->mState = GetFourWaySector(&toSource, &dog->mFrontAxis, &dog->mSideAxis) + 0x493;
                        break;
                    default:
                        if (IsDotPositive(&dog->mSideAxis, &toSource)) {
                            dog->mState = DOG_STATE_WALK_PULLED_DOWN_LEFT;
                        } else {
                            dog->mState = DOG_STATE_WALK_PULLED_DOWN_RIGHT;
                        }
                        break;
                }
            }
        }
        DeleteAllDogEmitters(dog);
    }
    dog->mPendingEventKind = DOG_EVENT_NONE;
}

BOOL ProcessDogEvent32(struct DogObject *dog) {
    s32 xAxisY;
    s32 xAxisZ;
    s32 sideDistance;
    u16 roll;
    u16 coin;
    Vec3 cameraXAxis;

    xAxisY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    xAxisZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    cameraXAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraXAxis.y = xAxisY;
    cameraXAxis.z = xAxisZ;
    sideDistance = VEC_DotProduct(&dog->mPos, &cameraXAxis) > 0 ? VEC_DotProduct(&dog->mPos, &cameraXAxis)
                                                                : -VEC_DotProduct(&dog->mPos, &cameraXAxis);
    if (sideDistance > 0x8000) {
        roll = PickRandomBelow_inline(3);
        switch (roll) {
            case 0:
                dog->mState = DOG_STATE_ROPE_ITEM_HOP_A;
                return TRUE;
            case 1:
                dog->mState = DOG_STATE_ROPE_ITEM_HOP_SIDE;
                return TRUE;
            case 2:
                dog->mState = DOG_STATE_ROPE_ITEM_CRAWL_START;
                return TRUE;
        }
    }
    coin = PickRandomBelow_inline(2);
    switch (coin) {
        case 0:
            dog->mState = DOG_STATE_ROPE_ITEM_JUMP_A;
            return TRUE;
        case 1:
            dog->mState = DOG_STATE_ROPE_ITEM_HOP_H;
            return TRUE;
        default:
            return FALSE;
    }
}

BOOL StartRandomDogRopeItemRunHop(struct DogObject *dog) {
    u16 coin;
    coin = PickRandomBelow_inline(2);
    switch (coin) {
        case 0:
            dog->mState = DOG_STATE_ROPE_ITEM_RUN_HOP_RIGHT;
            return TRUE;
        case 1:
            dog->mState = DOG_STATE_ROPE_ITEM_RUN_HOP_LEFT;
            return TRUE;
        default:
            return FALSE;
    }
}

static inline s32 SumAbsVec_inline(Vec3 *vector) {
    return GetAbsValue_inline(vector->z) + (GetAbsValue_inline(vector->x) + GetAbsValue_inline(vector->y));
}

BOOL ProcessDogEvent33(struct DogObject *dog) {
    s32 result;
    u16 coin;

    dog->mVelocity = dog->mEventVector;
    PlaySoundByValueAt(0x2a, 2, SumAbsVec_inline(&dog->mVelocity), &dog->mSoundPos);
    if (dog->mPos.y > 0x400) {
        dog->mVelocity.x >>= 2;
        dog->mVelocity.y += 0x400;
        dog->mVelocity.z >>= 2;
        coin = PickRandomBelow_inline(2);
        switch (coin) {
            case 0:
                dog->mState = DOG_STATE_ROPE_ITEM_SLIP_A;
                return TRUE;
            case 1:
                dog->mState = DOG_STATE_ROPE_ITEM_SLIP_B;
                return TRUE;
        }
    } else {
        if (IsFloorDotPositive(&dog->mVelocity, &dog->mSideAxis)) {
            result = 1;
            dog->mState = DOG_STATE_ROPE_ITEM_STEP_LEFT;
        } else {
            result = 1;
            dog->mState = DOG_STATE_ROPE_ITEM_STEP_RIGHT;
        }
        return result;
    }
    return FALSE;
}

BOOL StartDogItemState(struct DogObject *dog, void *target) {
    struct ItemObject *item;
    s32 category;

    item = target;
    if (target == NULL) {
        return FALSE;
    }
    category = item->mStatus.mCategory;
    if (category == ITEM_CLASS_FOOD && dog->mSaveData->mStats[3] > DOG_HUNGER_HIGH) {
        dog->mState = DOG_STATE_BOWL_EAT_A;
        return TRUE;
    }
    if (category == ITEM_CLASS_DRINK && dog->mSaveData->mStats[4] > DOG_THIRST_HIGH) {
        dog->mState = DOG_STATE_BOWL_EAT_A;
        return TRUE;
    }
    dog->mState = DOG_STATE_BOWL_EAT_B;
    return TRUE;
}

static inline void AddDogStat_inline(struct DogObject *dog, s32 statIndex, s32 delta) {
    s16 value;

    value = dog->mSaveData->mStats[statIndex];
    value = value + delta;
    dog->mSaveDataPending = TRUE;
    if (value < 0) {
        value = 0;
    }
    if (value > 0x2710) {
        value = 0x2710;
    }
    dog->mSaveData->mStats[statIndex] = value;
}

static inline s32 ClampStatValue_inline(s32 value, s32 minValue, s32 maxValue) {
    if (value < minValue) {
        value = minValue;
    }
    if (value > maxValue) {
        value = maxValue;
    }
    return value;
}

static inline void AddDogDriftStat_inline(struct DogObject *dog, s32 statIndex, s32 delta) {
    s32 value;
    s32 minValue;
    s32 maxValue;

    value = dog->mSaveData->mDriftStats[statIndex] + delta;
    dog->mSaveDataPending = TRUE;
    minValue = dog->mSaveData->mDriftStatBases[statIndex] - 0x1388;
    maxValue = dog->mSaveData->mDriftStatBases[statIndex] + 0x1388;
    value = ClampStatValue_inline(value, minValue, maxValue);
    dog->mSaveData->mDriftStats[statIndex] = ClampStatValue_inline(value, 0, 0x2710);
}

BOOL StartDogStat3State(struct DogObject *dog) {
    s32 result;

    if (dog->mSaveData->mStats[3] > DOG_HUNGER_HIGH) {
        dog->mState = DOG_STATE_BOWL_TOUCHED_SIT_HEAD_SHAKE;
        result = 1;
    } else {
        dog->mState = DOG_STATE_BOWL_TOUCHED_SIT;
        result = 1;
    }
    return result;
}

BOOL IsAnotherDogFocused(struct DogObject *dog) {
    s32 focusIndex;

    focusIndex = gDogManager->mFocusDogIndex;
    if (focusIndex != -1 && dog->mDogIndex != focusIndex) {
        return TRUE;
    }
    return FALSE;
}

BOOL IsDogOutOfFocus(struct DogObject *dog) {
    s32 mode;
    s32 dogIndex;
    s32 focusIndex;

    mode = gFieldSetup->mMode;
    if (mode == FIELD_MODE_DISC_DOG_COMPE || mode == FIELD_MODE_DOG_SHOW || mode == FIELD_MODE_EVENT_DOG) {
        return FALSE;
    }
    dogIndex = dog->mDogIndex;
    if (dogIndex != GetSelectedDogIndex()) {
        return TRUE;
    }
    focusIndex = gDogManager->mFocusDogIndex;
    if (focusIndex != -1 && dogIndex != focusIndex) {
        return TRUE;
    }
    return FALSE;
}

BOOL TryFocusTouchedDog(struct DogObject *dog, s32 stateBase) {
    s32 pressScale;
    s32 pressSquared;
    s32 holdScale;
    s32 holdSquared;
    s32 holdDogIndex;
    struct DogManager *holdManager;
    s32 pressDogIndex;
    struct DogManager *pressManager;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && gDogManager->mFocusDogIndex == -1) {
        pressScale = dog->mSaveData->mScale;
        pressSquared = MUL_FIXED12_ROUNDED(pressScale, pressScale);
        if (IsTouchPressedNear(gDogFieldControl, &dog->mHeadFrontPos, MUL_FIXED12_ROUNDED(pressSquared, 0x19a))) {
            pressDogIndex = dog->mDogIndex;
            pressManager = gDogManager;
            if (pressManager->mFocusDogIndex == -1) {
                pressManager->mReservedFocusDogIndex = pressDogIndex;
            }
            dog->mState = stateBase + 0xea;
            return TRUE;
        }
        holdScale = dog->mSaveData->mScale;
        holdSquared = MUL_FIXED12_ROUNDED(holdScale, holdScale);
        if (IsTouchHeldNear(gDogFieldControl, &dog->mHeadPos, MUL_FIXED12_ROUNDED(holdSquared, 0x1004))) {
            holdDogIndex = dog->mDogIndex;
            holdManager = gDogManager;
            if (holdManager->mFocusDogIndex == -1) {
                holdManager->mReservedFocusDogIndex = holdDogIndex;
            }
            dog->mState = stateBase + 0xe8;
            return TRUE;
        }
    }
    return FALSE;
}

s32 GetDogSideToCamera(struct DogObject *dog) {
    s32 zAxisY;
    s32 zAxisZ;
    Vec3 cameraZAxis;

    zAxisY = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    zAxisZ = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    cameraZAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    cameraZAxis.y = zAxisY;
    cameraZAxis.z = zAxisZ;
    return IsFloorDotPositive(&cameraZAxis, &dog->mSideAxis) ? 1 : 2;
}

s32 GetDogTurnSideToCamera(struct DogObject *dog) {
    s32 zAxisY;
    s32 zAxisZ;
    Vec3 cameraZAxis;

    zAxisY = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    zAxisZ = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    cameraZAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    cameraZAxis.y = zAxisY;
    cameraZAxis.z = zAxisZ;
    return GetFrontOrSideSector(&cameraZAxis, &dog->mFrontAxis, &dog->mSideAxis);
}

void ApplyDogTouchEffect(void *object) {
    struct DogObject *dog = object;

    dog->mTapCount = 0;
    AddDogStat_inline(dog, 5, 0x64);
    AddDogStat_inline(dog, DOG_STAT_SLEEPINESS, -0x64);
    AddDogDriftStat_inline(dog, 0, 1);
    AddDogDriftStat_inline(dog, 1, 1);
    AddDogDriftStat_inline(dog, 2, -1);
    AddDogDriftStat_inline(dog, 3, -1);
    AddDogDriftStat_inline(dog, 4, -1);
}

BOOL TryStartDogTouchState(struct DogObject *dog, s32 stateBase, s32 pressMask, s32 holdMask) {
    s32 dogIndex;
    s32 turnSide;
    s32 quadrant;
    s32 zAxisY;
    s32 zAxisZ;
    s32 scale1;
    s32 squared1;
    s32 scale2;
    s32 squared2;
    s32 scale3;
    s32 squared3;
    s32 scale4;
    s32 squared4;
    s32 scale5;
    s32 squared5;
    s32 scale6;
    s32 squared6;
    s32 scale7;
    s32 squared7;
    s32 scale8;
    s32 squared8;
    s32 scale9;
    s32 squared9;
    s32 scale10;
    s32 squared10;
    s32 scale11;
    s32 squared11;
    s32 scale12;
    s32 squared12;
    Vec3 cameraZAxis;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        dogIndex = dog->mDogIndex;
        if (dogIndex == GetSelectedDogIndex() && dogIndex == gDogManager->mFocusDogIndex) {
            turnSide = 7;
            quadrant = 7;
            if (stateBase == DOG_POSE_STAND) {
                zAxisY = NNS_G3dGlb.mCameraMtx.mRows[1].z;
                zAxisZ = NNS_G3dGlb.mCameraMtx.mRows[2].z;
                cameraZAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
                cameraZAxis.y = zAxisY;
                cameraZAxis.z = zAxisZ;
                turnSide = GetFrontOrSideSector(&cameraZAxis, &dog->mFrontAxis, &dog->mSideAxis);
                quadrant = GetFourWaySector(&cameraZAxis, &dog->mFrontAxis, &dog->mSideAxis);
            }
            if (pressMask != 0) {
                if ((pressMask & 1) != 0 && quadrant != 3) {
                    scale1 = dog->mSaveData->mScale;
                    squared1 = MUL_FIXED12_ROUNDED(scale1, scale1);
                    if (IsTouchPressedNear(gDogFieldControl, &dog->mHeadFrontPos,
                                           MUL_FIXED12_ROUNDED(squared1, 0x19a))) {
                        ApplyDogTouchEffect(dog);
                        dog->mState = stateBase + 0x146;
                        return TRUE;
                    }
                }
                if ((pressMask & 2) != 0 && quadrant != 2) {
                    scale2 = dog->mSaveData->mScale;
                    squared2 = MUL_FIXED12_ROUNDED(scale2, scale2);
                    if (IsTouchPressedNear(gDogFieldControl, &dog->mTouchPoints,
                                           MUL_FIXED12_ROUNDED(squared2, 0x334))) {
                        ApplyDogTouchEffect(dog);
                        dog->mState = stateBase + 0x14f;
                        return TRUE;
                    }
                }
                if ((pressMask & 4) != 0 && quadrant != 1) {
                    scale3 = dog->mSaveData->mScale;
                    squared3 = MUL_FIXED12_ROUNDED(scale3, scale3);
                    if (IsTouchPressedNear(gDogFieldControl, &dog->mTouchPoints[1],
                                           MUL_FIXED12_ROUNDED(squared3, 0x334))) {
                        ApplyDogTouchEffect(dog);
                        dog->mState = stateBase + 0x158;
                        return TRUE;
                    }
                }
                if ((pressMask & 8) != 0 && turnSide != 2 && turnSide != 3) {
                    scale4 = dog->mSaveData->mScale;
                    squared4 = MUL_FIXED12_ROUNDED(scale4, scale4);
                    if (IsTouchPressedNear(gDogFieldControl, &dog->mHandPos[0], MUL_FIXED12_ROUNDED(squared4, 0x334)) !=
                        FALSE) {
                        ApplyDogTouchEffect(dog);
                        dog->mState = stateBase + 0x185;
                        return TRUE;
                    }
                }
                if ((pressMask & 0x10) != 0 && turnSide != 1 && turnSide != 3) {
                    scale5 = dog->mSaveData->mScale;
                    squared5 = MUL_FIXED12_ROUNDED(scale5, scale5);
                    if (IsTouchPressedNear(gDogFieldControl, &dog->mHandPos[1], MUL_FIXED12_ROUNDED(squared5, 0x334)) !=
                        FALSE) {
                        ApplyDogTouchEffect(dog);
                        dog->mState = stateBase + 0x18e;
                        return TRUE;
                    }
                }
                if ((pressMask & 0x20) != 0 && quadrant != 2 && quadrant != 0) {
                    scale6 = dog->mSaveData->mScale;
                    squared6 = MUL_FIXED12_ROUNDED(scale6, scale6);
                    if (IsTouchPressedNear(gDogFieldControl, &dog->mFootPos[0], MUL_FIXED12_ROUNDED(squared6, 0x19a)) !=
                        FALSE) {
                        ApplyDogTouchEffect(dog);
                        dog->mState = stateBase + 0x1ab;
                        return TRUE;
                    }
                }
                if ((pressMask & 0x40) != 0 && quadrant != 1 && quadrant != 0) {
                    scale7 = dog->mSaveData->mScale;
                    squared7 = MUL_FIXED12_ROUNDED(scale7, scale7);
                    if (IsTouchPressedNear(gDogFieldControl, &dog->mFootPos[1], MUL_FIXED12_ROUNDED(squared7, 0x19a)) !=
                        FALSE) {
                        ApplyDogTouchEffect(dog);
                        dog->mState = stateBase + 0x1b4;
                        return TRUE;
                    }
                }
                if ((pressMask & 0x80) != 0 && quadrant != 0) {
                    scale8 = dog->mSaveData->mScale;
                    squared8 = MUL_FIXED12_ROUNDED(scale8, scale8);
                    if (IsTouchPressedNear(gDogFieldControl, &dog->mTailTipPos, MUL_FIXED12_ROUNDED(squared8, 0x802)) !=
                        FALSE) {
                        ApplyDogTouchEffect(dog);
                        dog->mState = DOG_STATE_TOUCH_TAIL;
                        return TRUE;
                    }
                }
                if ((pressMask & 0x100) != 0 && turnSide != 0) {
                    scale9 = dog->mSaveData->mScale;
                    squared9 = MUL_FIXED12_ROUNDED(scale9, scale9);
                    if (IsTouchPressedNear(gDogFieldControl, &dog->mWaistTailOffsetPos[1],
                                           MUL_FIXED12_ROUNDED(squared9, 0x334))) {
                        ApplyDogTouchEffect(dog);
                        dog->mState = DOG_STATE_CAMERA_SIDE_WAIT;
                        return TRUE;
                    }
                }
            }
            if (holdMask != 0) {
                if ((holdMask & DOG_TOUCH_HOLD_SPOT1) != 0) {
                    scale10 = dog->mSaveData->mScale;
                    squared10 = MUL_FIXED12_ROUNDED(scale10, scale10);
                    if (IsTouchHeldNear(gDogFieldControl, &dog->mHeadTopPos, MUL_FIXED12_ROUNDED(squared10, 0x1004)) !=
                        FALSE) {
                        dog->mStep = 0;
                        dog->mTapCount = 0;
                        dog->mState = stateBase + 0xf5;
                        return TRUE;
                    }
                }
                if ((holdMask & DOG_TOUCH_HOLD_SPOT2) != 0) {
                    scale11 = dog->mSaveData->mScale;
                    squared11 = MUL_FIXED12_ROUNDED(scale11, scale11);
                    if (IsTouchHeldNear(gDogFieldControl, &dog->mChestOffsetPos,
                                        MUL_FIXED12_ROUNDED(squared11, 0x14d2))) {
                        dog->mStep = 0;
                        dog->mTapCount = 0;
                        dog->mState = stateBase + 0xfe;
                        return TRUE;
                    }
                }
                if ((holdMask & DOG_TOUCH_HOLD_SPOT3) != 0) {
                    scale12 = dog->mSaveData->mScale;
                    squared12 = MUL_FIXED12_ROUNDED(scale12, scale12);
                    if (IsTouchHeldNear(gDogFieldControl, &dog->mWaistTailOffsetPos,
                                        MUL_FIXED12_ROUNDED(squared12, 0x14d2))) {
                        dog->mStep = 0;
                        dog->mTapCount = 0;
                        dog->mState = stateBase + 0x107;
                        return TRUE;
                    }
                }
            }
        }
    }
    return FALSE;
}

BOOL TryStartDogCondition2State(struct DogObject *dog, s32 stateBase) {
    s32 limit;
    s32 value;

    if (dog->mConditionKind == 2) {
        limit = gDogStat5HighLimits[dog->mCurrentKind];
        value = dog->mSaveData->mStats[5];
        if (value > limit) {
            dog->mState = stateBase + 0x1d5;
            return TRUE;
        }
    }
    return FALSE;
}

static inline s32 MulBySquare_inline(s32 value, s32 factor) {
    return MulFixedRoundedWide_inline(MulFixedRoundedWide_inline(value, value), factor);
}

static inline BOOL IsSelectedFocusDog_inline(s32 dogIndex) {
    return dogIndex == GetSelectedDogIndex() && dogIndex == gDogManager->mFocusDogIndex;
}

BOOL TryStartDogBodyTouchState(struct DogObject *dog) {
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && IsSelectedFocusDog_inline(dog->mDogIndex)) {
        if (IsTouchPressedNear(gDogFieldControl, &dog->mHeadTopPos,
                               MulBySquare_inline(dog->mSaveData->mScale, 0x1004)) ||
            IsTouchPressedNear(gDogFieldControl, &dog->mChestOffsetPos,
                               MulBySquare_inline(dog->mSaveData->mScale, 0x14d2))) {
            dog->mState = dog->mEventValue + 0x220;
            return TRUE;
        }
        if (IsTouchHeldNear(gDogFieldControl, dog->mWaistTailOffsetPos,
                            MulBySquare_inline(dog->mSaveData->mScale, 0x14d2)) ||
            IsTouchPressedNear(gDogFieldControl, &dog->mFootPos[0],
                               MulBySquare_inline(dog->mSaveData->mScale, 0x19a)) ||
            IsTouchPressedNear(gDogFieldControl, &dog->mFootPos[1],
                               MulBySquare_inline(dog->mSaveData->mScale, 0x19a)) ||
            IsTouchPressedNear(gDogFieldControl, &dog->mTailTipPos,
                               MulBySquare_inline(dog->mSaveData->mScale, 0x802))) {
            dog->mState = DOG_STATE_LIE_BL_KICK;
            return TRUE;
        }
    }
    return FALSE;
}

BOOL TryStartDogSideTouchState(struct DogObject *dog) {
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0 && IsSelectedFocusDog_inline(dog->mDogIndex)) {
        if (IsTouchPressedNear(gDogFieldControl, &(&dog->mHandPos[0])[dog->mEventValue],
                               MulBySquare_inline(dog->mSaveData->mScale, 0x334))) {
            dog->mState = dog->mEventValue + 0x21c;
            return TRUE;
        }
        if (IsTouchPressedNear(gDogFieldControl, &(&dog->mFootPos[0])[dog->mEventValue],
                               MulBySquare_inline(dog->mSaveData->mScale, 0x19a))) {
            dog->mState = dog->mEventValue + 0x21e;
            return TRUE;
        }
        if (IsTouchPressedNear(gDogFieldControl, &dog->mTailTipPos,
                               MulBySquare_inline(dog->mSaveData->mScale, 0x802))) {
            dog->mState = dog->mEventValue + 0x213;
            return TRUE;
        }
    }
    return FALSE;
}

BOOL SetDogEatFromTouchState(struct DogObject *dog, s32 stateBase) {
    dog->mState = stateBase + 0x110;
    return TRUE;
}

BOOL DoesDogAcceptAction(struct DogObject *dog, s32 action, s32 actionArg) {
    if (action <= 0) {
        return TRUE;
    }
    if (action >= DOG_ACTION_NONE) {
        return FALSE;
    }
    switch (action) {
        default:
            return TRUE;
        case DOG_ACTION_START_IDLE_TRICK:
            switch (dog->mConditionKind) {
                case DOG_CONDITION_NORMAL:
                case DOG_CONDITION_RECOVERING:
                    return TRUE;
                case DOG_CONDITION_HAPPY:
                case 3:
                    return TRUE;
                case 2:
                    return FALSE;
                case DOG_CONDITION_SLEEPY:
                    return gFieldControl->mMoveLevel >> 0xd > 0x12c;
            }
        case 2:
            if (actionArg != 0) {
                return TRUE;
            }
            return dog->mSaveData->mStats[9] + (gFieldControl->mMoveLevel >> 0xd) > 0x3e8;
        case 3:
            if (actionArg != 0) {
                return TRUE;
            }
            return dog->mSaveData->mStats[12] + (gFieldControl->mMoveLevel >> 0xd) > 0x3e8;
    }
}

void ClearDogAction(struct DogObject *dog) {
    dog->mActionPending = FALSE;
    dog->mCounters.mActionDelayTimer = 0;
    dog->mAction = DOG_ACTION_NONE;
    dog->mActionVariant = 0;
    dog->mIsTrickCommanded = FALSE;
}

void RequestDelayedDogAction(struct DogObject *dog, s32 action, s32 actionArg, s32 delay) {
    s32 signedAction;
    s32 oldAction;
    u8 *pending;
    u8 *argSlot;

    signedAction = action;
    if (delay < 0) {
        return;
    }
    if (!DoesDogAcceptAction(dog, action, actionArg)) {
        signedAction = (s8) -signedAction;
    }
    oldAction = dog->mAction;
    if (oldAction > 0 && oldAction < DOG_ACTION_NONE) {
        if (signedAction <= 0) {
            return;
        }
        if (signedAction == oldAction) {
            return;
        }
    }
    pending = &dog->mActionPending;
    *pending = FALSE;
    dog->mCounters.mActionDelayTimer = 0;
    dog->mAction = DOG_ACTION_NONE;
    argSlot = &dog->mActionVariant;
    *argSlot = 0;
    dog->mIsTrickCommanded = FALSE;
    *pending = TRUE;
    dog->mAction = signedAction;
    *argSlot = actionArg;
    dog->mCounters.mActionDelayTimer = delay;
}

void RetryRefuseDownDogAction(struct DogObject *dog) {
    if (!DoesDogAcceptAction(dog, (s16) -dog->mAction, dog->mActionVariant)) {
        return;
    }
    dog->mActionPending = FALSE;
    dog->mAction = -dog->mAction;
}

void RequestDogAction(struct DogObject *dog, s32 action, s32 actionArg) {
    dog->mActionPending = TRUE;
    dog->mCounters.mActionDelayTimer = 0;
    dog->mAction = action;
    dog->mActionVariant = actionArg;
}

void RequestDogActionIfFree(struct DogObject *dog, s32 action, s32 actionArg) {
    s32 oldAction;
    BOOL isLocked;
    s32 state;
    BOOL isFree;
    s32 freeState;

    oldAction = dog->mAction;
    if (oldAction >= DOG_ACTION_LESSON_LISTEN && oldAction <= DOG_ACTION_LESSON_LEARNED) {
        isLocked = TRUE;
    } else if (oldAction == DOG_ACTION_LEARNED) {
        isLocked = TRUE;
    } else {
        state = dog->mState;
        isLocked = (state >= DOG_STATE_WAIT_AFTER_LEARNING && state <= DOG_STATE_LESSON_OTHER_TRICK_BELLY_UP_RIGHT)
                       ? TRUE
                       : state >= DOG_STATE_TURNING_LESSON_LEARNED_STAND &&
                             state <= DOG_STATE_TURNING_LESSON_OTHER_TRICK_BELLY_UP_RIGHT;
    }
    if (isLocked) {
        isFree = FALSE;
    } else {
        freeState = dog->mState;
        if (freeState >= DOG_STATE_BRING_RUN_OUT && freeState <= DOG_STATE_BRING_END) {
            isFree = FALSE;
        } else if (freeState >= DOG_STATE_WALK_LEAVE_WAIT_A && freeState <= DOG_STATE_WALK_LEAVE_RUN) {
            isFree = FALSE;
        } else if (oldAction == DOG_ACTION_FIND_ITEM) {
            isFree = FALSE;
        } else if (oldAction == DOG_ACTION_WALK_ARRIVE) {
            isFree = FALSE;
        } else {
            isFree = TRUE;
        }
    }
    if (!isFree) {
        return;
    }
    dog->mActionPending = TRUE;
    dog->mCounters.mActionDelayTimer = 0;
    dog->mAction = action;
    dog->mActionVariant = actionArg;
}

void SetDogAction(void *object, s32 action, s32 actionArg) {
    struct DogObject *dog = object;

    dog->mActionPending = FALSE;
    dog->mCounters.mActionDelayTimer = 0;
    dog->mAction = action;
    dog->mActionVariant = actionArg;
}

void SetDogActionIfFree(struct DogObject *dog, s32 action, s32 actionArg) {
    s32 oldAction;
    BOOL isLocked;
    s32 state;
    BOOL isFree;
    s32 freeState;

    oldAction = dog->mAction;
    if (oldAction >= DOG_ACTION_LESSON_LISTEN && oldAction <= DOG_ACTION_LESSON_LEARNED) {
        isLocked = TRUE;
    } else if (oldAction == DOG_ACTION_LEARNED) {
        isLocked = TRUE;
    } else {
        state = dog->mState;
        isLocked = (state >= DOG_STATE_WAIT_AFTER_LEARNING && state <= DOG_STATE_LESSON_OTHER_TRICK_BELLY_UP_RIGHT)
                       ? TRUE
                       : state >= DOG_STATE_TURNING_LESSON_LEARNED_STAND &&
                             state <= DOG_STATE_TURNING_LESSON_OTHER_TRICK_BELLY_UP_RIGHT;
    }
    if (isLocked) {
        isFree = FALSE;
    } else {
        freeState = dog->mState;
        if (freeState >= DOG_STATE_BRING_RUN_OUT && freeState <= DOG_STATE_BRING_END) {
            isFree = FALSE;
        } else if (freeState >= DOG_STATE_WALK_LEAVE_WAIT_A && freeState <= DOG_STATE_WALK_LEAVE_RUN) {
            isFree = FALSE;
        } else if (oldAction == DOG_ACTION_FIND_ITEM) {
            isFree = FALSE;
        } else if (oldAction == DOG_ACTION_WALK_ARRIVE) {
            isFree = FALSE;
        } else {
            isFree = TRUE;
        }
    }
    if (!isFree) {
        return;
    }
    dog->mActionPending = FALSE;
    dog->mCounters.mActionDelayTimer = 0;
    dog->mAction = action;
    dog->mActionVariant = actionArg;
}

static inline BOOL CanSetDogAction_inline(struct DogObject *dog) {
    s32 state;

    if (IsDogActionLocked_inline(dog)) {
        return FALSE;
    }
    state = dog->mState;
    if (state >= DOG_STATE_BRING_RUN_OUT && state <= DOG_STATE_BRING_END) {
        return FALSE;
    }
    if (state >= DOG_STATE_WALK_LEAVE_WAIT_A && state <= DOG_STATE_WALK_LEAVE_RUN) {
        return FALSE;
    }
    if (dog->mAction == DOG_ACTION_FIND_ITEM) {
        return FALSE;
    }
    if (dog->mAction == DOG_ACTION_WALK_ARRIVE) {
        return FALSE;
    }
    return TRUE;
}

static inline void RequestDogAction_inline(struct DogObject *dog, s32 action, s32 actionArg) {
    dog->mActionPending = TRUE;
    dog->mCounters.mActionDelayTimer = 0;
    dog->mAction = action;
    dog->mActionVariant = actionArg;
}

static inline void SetDogAction_inline(struct DogObject *dog, s32 action, s32 actionArg) {
    dog->mActionPending = FALSE;
    dog->mCounters.mActionDelayTimer = 0;
    dog->mAction = action;
    dog->mActionVariant = actionArg;
}

void SetOrRequestDogAction(struct DogObject *dog, s32 action, s32 actionArg) {
    if (dog->mDogIndex == gDogManager->mFocusDogIndex) {
        if (CanSetDogAction_inline(dog)) {
            SetDogAction_inline(dog, action, actionArg);
        }
        return;
    }
    if (CanSetDogAction_inline(dog)) {
        RequestDogAction_inline(dog, action, actionArg);
    }
}

static inline BOOL TryStartDogPoseState_inline(struct DogObject *dog, s32 subPose, s32 variant) {
    s16 state;

    state = gDogSubPoseToSubPoseStates[(s16) variant][subPose];
    if (state != -1) {
        dog->mState = state;
        return TRUE;
    }
    return FALSE;
}

static inline s32 GetDogTrickId_inline(const struct DogObject *dog) {
    return dog->mAction - 0xc;
}

BOOL TryStartDogActionState(struct DogObject *dog, s32 subPose) {
    if (dog->mCounters.mActionDelayTimer != 0) {
        return FALSE;
    }
    switch (dog->mAction) {
        case DOG_ACTION_NONE:
            return FALSE;
        case DOG_ACTION_TO_SUB_POSE:
            if (TryStartDogPoseState_inline(dog, subPose, dog->mActionVariant)) {
                return TRUE;
            }
            ClearStartedDogAction_inline(dog);
            return TRUE;
        case DOG_ACTION_TO_POSE:
            dog->mState = gDogSubPoseToPoseStates[(s16) (s32) dog->mActionVariant][subPose];
            return TRUE;
        case 0:
        default:
            if (IsDogTrickAction_inline(dog)) {
                return SetDogActionTransition(dog, FALSE, subPose, (u16) GetDogTrickId_inline(dog), dog->mActionVariant,
                                              TRUE);
            }
            ClearStartedDogAction_inline(dog);
            return FALSE;
    }
}

static inline void DropDogAction_inline(struct DogObject *dog) {
    dog->mSubAnim3Requested = TRUE;
    dog->mActionPending = FALSE;
    dog->mCounters.mActionDelayTimer = 0;
    dog->mAction = DOG_ACTION_NONE;
    dog->mActionVariant = 0;
    dog->mIsTrickCommanded = FALSE;
}

BOOL TryStartDogAction(void *object, s32 subPose, BOOL canStart) {
    struct DogObject *dog = object;

    if (dog->mCounters.mActionDelayTimer != 0) {
        return FALSE;
    }
    if (dog->mActionPending) {
        if (subPose == DOG_SUB_POSE_CHECK_ONLY) {
            return TRUE;
        }
        if (dog->mConditionKind == DOG_CONDITION_SLEEPY && dog->mAction == DOG_ACTION_IDLE_TRICK_REFUSED) {
            switch (dog->mKind) {
                case 3:
                    if (PickRandomBelow_inline(5) == 0) {
                        DropDogAction_inline(dog);
                        return FALSE;
                    }
                    break;
                case 1:
                    if (PickRandomBelow_inline(2) != 0) {
                        DropDogAction_inline(dog);
                        return FALSE;
                    }
                case 4:
                    if (PickRandomBelow_inline(5) != 0) {
                        DropDogAction_inline(dog);
                        return FALSE;
                    }
                    break;
            }
        }
        if (gFieldSetup->mMode != FIELD_MODE_WALK_MEET) {
            dog->mRecentTargetIds[1] = dog->mRecentTargetIds[0];
            dog->mRecentTargetTimers[1] = dog->mRecentTargetTimers[0];
            dog->mRecentTargetIds[0] = dog->mTargetId;
            if (gFieldSetup->mMode == FIELD_MODE_AGILITY) {
                dog->mRecentTargetTimers[0] = 0x14;
            } else {
                dog->mRecentTargetTimers[0] = gDogRecentTargetFrameCounts[dog->mSaveData->mTraits[2] - 1];
            }
            dog->mTargetId = DOG_TARGET_NONE;
        }
        dog->mTargetId = DOG_TARGET_CAMERA;
        SetDogStateByFacing(object, subPose);
        if (dog->mAction == DOG_ACTION_LESSON_LISTEN) {
            RequestAction4PoseCamera_inline(dog, gDogSubPosePoses[subPose]);
        }
        dog->mActionPending = FALSE;
        return TRUE;
    }
    if (!canStart) {
        return FALSE;
    }
    return TryStartDogActionState(dog, (s16) subPose);
}

void GetDogViewSpot(struct DogObject *dog, Vec3 *spot, Vec3 *viewPos) {
    s32 angleIndex;
    const s16 *sinCosTable;
    s32 radius;
    s32 sinValue;
    s32 cosValue;
    Vec3 viewDir;

    if (GetFrontDogOrder(gDogFieldControl, dog->mDogIndex) != -1) {
        GetFrontDogPos(gDogFieldControl, spot, dog->mDogIndex);
        if (!viewPos) {
            return;
        }
        GetFrontPos(gDogFieldControl, viewPos);
        return;
    }
    GetFieldCameraPos(&viewDir);
    angleIndex = FX_Atan2Idx(viewDir.x, viewDir.z) >> 4 << 1;
    sinCosTable = FX_SinCosTable_;
    radius = gField->mRadius + 0xffffdff8;
    sinValue = sinCosTable[angleIndex];
    spot->x = MUL_FIXED12_ROUNDED(radius, sinValue);
    spot->y = 0;
    cosValue = sinCosTable[angleIndex + 1];
    spot->z = MUL_FIXED12_ROUNDED(radius, cosValue);
    if (!viewPos) {
        return;
    }
    *viewPos = gFieldControl->mCamera->mCamera.mPos;
}

void GetDogFaceTargetPos(struct DogObject *dog, Vec3 *targetPos) {
    Vec3 *axisPtr;
    s32 distance;
    Vec3 cameraAxis;
    Vec3 offset;

    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        if (gDogManager->mFieldControl == NULL) {
            gDogManager->mFieldControl = gDogFieldControl;
            axisPtr = &gDogManager->mFlatViewDirection;
            *axisPtr = gFieldControl->mCamera->mCamera.mForward;
            FlattenDirection(axisPtr);
        }
        cameraAxis = gDogManager->mFlatViewDirection;
        distance = -0x3000 - gField->mRadius;
        offset.x = MUL_FIXED12_ROUNDED(cameraAxis.x, distance);
        offset.y = MUL_FIXED12_ROUNDED(cameraAxis.y, distance);
        offset.z = MUL_FIXED12_ROUNDED(cameraAxis.z, distance);
        GetTouchPointFacingCamera(gDogFieldControl, targetPos, &offset);
    } else {
        *targetPos = gFieldControl->mCamera->mCamera.mPos;
    }
}

void PullDogByLead(struct DogObject *dog) {
    struct LeadObject *lead;
    s32 state;
    s32 distance;
    s32 excess;
    s16 pulledStat;
    s16 idleStat;
    Vec3 toLead;
    Vec3 leadEnd;

    lead = GetDogLead(dog->mDogIndex);
    if (!CanLeadPullDog_inline(dog)) {
        return;
    }
    state = dog->mState;
    if (state >= DOG_STATE_WALK_START && state <= DOG_STATE_WALK_START_LOOK_CAMERA) {
        return;
    }
    if (!lead) {
        return;
    }
    leadEnd = lead->mFreeEndPos;
    VEC_Subtract(&leadEnd, &dog->mNeckPos, &toLead);
    distance = VEC_Mag(&toLead);
    excess = distance - (lead->mSlackLength << 1);
    if (excess > 0) {
        toLead.y = 0;
        AddScaledVec3(FX_Div(excess, distance) >> 6, &toLead, &dog->mVelocity, &dog->mVelocity);
        if (CanLeadPullDog_inline(dog) &&
            gDogEventPriorities.mPriorities[dog->mPendingEventKind] <= gDogEventPriorities.mLeadPullPriority) {
            dog->mPendingEventKind = DOG_EVENT_LEAD_PULL;
        }
        pulledStat = dog->mSaveData->mStats[5] + 5;
        dog->mSaveDataPending = TRUE;
        if (pulledStat < 0) {
            pulledStat = 0;
        }
        if (pulledStat > 0x2710) {
            pulledStat = 0x2710;
        }
        dog->mSaveData->mStats[5] = pulledStat;
    } else {
        idleStat = dog->mSaveData->mStats[5] - 1;
        dog->mSaveDataPending = TRUE;
        if (idleStat < 0) {
            idleStat = 0;
        }
        if (idleStat > 0x2710) {
            idleStat = 0x2710;
        }
        dog->mSaveData->mStats[5] = idleStat;
    }
    dog->mEventVector = toLead;
}

void NopDogHoldItem(void) {}

void NopDogJumpedRope(void) {}

void SetDogSavePending(struct DogObject *dog) {
    dog->mSaveDataPending = TRUE;
}

struct DogSaveData *GetDogSaveData(struct DogObject *dog) {
    return dog->mSaveData;
}

void ShiftDogBedtime12Hours(struct DogObject *dog) {
    struct DogSaveData *saveData;
    u8 *bytes;
    u8 *counter;

    saveData = dog->mSaveData;
    dog->mSaveDataPending = TRUE;
    bytes = &saveData->mBedtimeMinute;
    counter = &bytes[1];
    *counter = bytes[1] + 0xc;
    for (;;) {
        if (bytes[1] < 0x18) {
            break;
        }
        *counter -= 0x18;
    }
}

s32 GetDogScale(struct DogObject *dog) {
    return dog->mSaveData->mScale;
}

s32 GetDogBodySize(void *object) {
    struct DogObject *dog;

    dog = object;
    return dog->mSaveData->mBodySize;
}

s32 GetDogBreed(struct DogObject *dog) {
    return dog->mSaveData->mBreed;
}

s32 GetDogVariant(struct DogObject *dog) {
    return dog->mSaveData->mVariant;
}

s32 GetDogSex(void *object) {
    struct DogObject *dog;

    dog = object;
    return dog->mSaveData->mSex;
}

void *GetDogNameText(struct DogObject *dog) {
    return dog->mSaveData->mName;
}

void *GetDogMapMark(struct DogObject *dog, s32 index) {
    return &dog->mSaveData->mMapMarks[index];
}

s32 GetDogWornItemId(struct DogObject *dog) {
    return dog->mSaveData->mWornItemId;
}

void SetDogWornItemId(struct DogObject *dog, s32 itemId) {
    dog->mSaveDataPending = TRUE;
    dog->mSaveData->mWornItemId = itemId;
}

s32 GetDogTrait(struct DogObject *dog, s32 index) {
    return dog->mSaveData->mTraits[index];
}

void AddDogDriftStat(struct DogObject *dog, s32 index, s32 delta) {
    s16 entry;
    s32 current;
    s32 value;
    struct DogSaveData *saveData;
    s32 base;
    s32 minValue;
    s32 maxValue;

    entry = index;
    current = (dog->mSaveData)->mDriftStats[entry];
    dog->mSaveDataPending = TRUE;
    value = delta + current;
    saveData = dog->mSaveData;
    base = saveData->mDriftStatBases[entry];
    minValue = base + 0xffffec78;
    maxValue = base + 0x1388;
    if (value < minValue) {
        value = minValue;
    }
    if (value > maxValue) {
        value = maxValue;
    }
    if (value < 0) {
        value = 0;
    }
    if (value > 0x2710) {
        value = 0x2710;
    }
    saveData->mDriftStats[entry] = value;
}

s32 GetDogDriftStatFrom5(struct DogObject *dog, s32 index) {
    return dog->mSaveData->mDriftStats[(s16) (index + 5)];
}

void AddDogDriftStatFrom5(struct DogObject *dog, s32 index, s32 delta) {
    s16 entry;
    s32 current;
    s32 value;
    struct DogSaveData *saveData;
    s32 base;
    s32 minValue;
    s32 maxValue;

    entry = index + 5;
    current = dog->mSaveData->mDriftStats[entry];
    dog->mSaveDataPending = TRUE;
    value = delta + current;
    saveData = dog->mSaveData;
    base = saveData->mDriftStatBases[entry];
    minValue = base + 0xffffec78;
    maxValue = base + 0x1388;
    if (value < minValue) {
        value = minValue;
    }
    if (value > maxValue) {
        value = maxValue;
    }
    if (value < 0) {
        value = 0;
    }
    if (value > 0x2710) {
        value = 0x2710;
    }
    saveData->mDriftStats[entry] = value;
}

s32 GetDogStat(void *object, s32 index) {
    struct DogObject *dog;

    dog = object;
    return dog->mSaveData->mStats[(s16) index];
}

void SetDogStat(struct DogObject *dog, s32 index, s32 value) {
    struct DogSaveData *saveData;
    dog->mSaveDataPending = TRUE;
    if (value < 0) {
        value = 0;
    }
    if (value > DOG_STAT_MAX) {
        value = DOG_STAT_MAX;
    }
    saveData = dog->mSaveData;
    saveData->mStats[(s16) index] = value;
}

void AddDogStat(struct DogObject *object, s32 index, s32 delta) {
    s16 value;

    value = object->mSaveData->mStats[(s16) index] + delta;
    object->mSaveDataPending = TRUE;
    if (value < 0) {
        value = 0;
    }
    if (value > 0x2710) {
        value = 0x2710;
    }
    index = (s16) index;
    object->mSaveData->mStats[index] = value;
}

s32 GetDogSkill(void *object, s32 index) {
    struct DogObject *dog;

    dog = object;
    return dog->mSaveData->mStats[(s16) (index + 8)];
}

void AddDogSkill(struct DogObject *dog, s32 index, s32 delta) {
    s16 value;
    s32 entry;

    entry = index + 8;
    value = delta + dog->mSaveData->mStats[(s16) entry];
    dog->mSaveDataPending = TRUE;
    if (value < 0) {
        value = 0;
    }
    if (value > 0x2710) {
        value = 0x2710;
    }
    entry = (s16) entry;
    dog->mSaveData->mStats[entry] = value;
}

s32 GetDogAgilitySkill(struct DogObject *dog, s32 index) {
    return dog->mSaveData->mStats[(s16) (index + 0xe)];
}

void AddDogAgilitySkill(struct DogObject *dog, s32 index, s32 delta) {
    s16 value;
    s32 entry;

    entry = index + 0xe;
    value = delta + dog->mSaveData->mStats[(s16) entry];
    dog->mSaveDataPending = TRUE;
    if (value < 0) {
        value = 0;
    }
    if (value > 0x2710) {
        value = 0x2710;
    }
    entry = (s16) entry;
    dog->mSaveData->mStats[entry] = value;
}

s32 GetDogSettleProgress(struct DogObject *dog) {
    return dog->mSaveData->mSettleProgress;
}

static inline s32 GetDogDriftStat_inline(struct DogSaveData *saveData, s32 index) {
    return saveData->mDriftStats[(s16) index];
}

void SetDogSettleProgress(struct DogObject *dog, s32 kind) {
    struct DogSaveData *saveData;
    s32 value;
    s8 index;
    s32 bestIndex;
    s32 bestValue;

    dog->mSaveDataPending = TRUE;
    bestIndex = 0;
    bestValue = 0;
    dog->mSaveData->mSettleProgress = kind;
    saveData = dog->mSaveData;
    for (index = 0; index < 5; index++) {
        value = GetDogDriftStat_inline(saveData, index);
        if (bestValue <= value) {
            bestValue = value;
            bestIndex = index;
        }
    }
    dog->mKind = bestIndex;
    dog->mCurrentKind = dog->mKind;
    switch (dog->mSaveData->mSettleProgress) {
        case DOG_SETTLE_STAGE_NONE:
        case 1:
        case 2:
            if (dog->mKind != 3 && dog->mKind != 4) {
                dog->mCurrentKind = 5;
                return;
            }
            dog->mCurrentKind = 7;
            return;
        case 3:
        case 4:
            if (dog->mKind != 3 && dog->mKind != 4) {
                dog->mCurrentKind = 6;
                return;
            }
            dog->mCurrentKind = 8;
            return;
    }
}

BOOL DoesDogPassChance(void *object, s32 row) {
    struct DogObject *dog;

    dog = object;
    return gDogKindLevels[(s16) row][dog->mCurrentKind] - 1 > PickRandomBelow_inline(4);
}

s32 GetDogPoints(struct DogObject *dog) {
    return dog->mSaveData->mPoints;
}

void AddDogAndTrainerPoints(struct DogObject *dog, s32 points) {
    struct DogSaveData *saveData;
    u16 total;

    dog->mSaveDataPending = TRUE;
    saveData = dog->mSaveData;
    total = points + saveData->mPoints;
    if (total < 0x2710) {
        saveData->mPoints = total;
    } else {
        saveData->mPoints = 0x2710;
    }
    if (gDogManager->mIsGuestDog[dog->mDogIndex]) {
        return;
    }
    AddTrainerPoints(points);
}

void AddDogCondition2Level(struct DogObject *dog, s32 delta) {
    struct DogSaveData *saveData;
    s16 value;
    s32 lowValue;
    s32 highValue;
    s32 newValue;

    dog->mSaveDataPending = TRUE;
    saveData = dog->mSaveData;
    value = delta + saveData->mCondition2Level;
    if (value < 0) {
        saveData->mCondition2Level = 0;
        lowValue = saveData->mCondition2Level;
        if (lowValue < 0) {
            saveData->mCondition2Level = 0;
            return;
        }
        if (lowValue > 0x2710) {
            saveData->mCondition2Level = 0x2710;
        }
    } else if (value >= 0x2710) {
        saveData->mCondition2Level = 0x2710;
        highValue = saveData->mCondition2Level;
        if (highValue < 0) {
            saveData->mCondition2Level = 0;
            return;
        }
        if (highValue > 0x2710) {
            saveData->mCondition2Level = 0x2710;
        }
    } else {
        saveData->mCondition2Level = value;
        newValue = saveData->mCondition2Level;
        if (newValue < 0) {
            saveData->mCondition2Level = 0;
            return;
        }
        if (newValue > 0x2710) {
            saveData->mCondition2Level = 0x2710;
        }
    }
}

void SetDogReactionLevel(struct DogObject *dog, s32 index, s32 level) {
    s32 base;
    s16 maxValue;
    s16 minValue;

    base = dog->mBaseDogReactionLevels[index];
    maxValue = base + 0x1388;
    minValue = base + 0xffffec78;
    if (level > maxValue) {
        level = maxValue;
    }
    if (level < minValue) {
        level = minValue;
    }
    if (level > 0x2710) {
        level = 0x2710;
    }
    if (level < 0) {
        level = 0;
    }
    dog->mDogReactionLevels[index] = level;
}

s32 PickDogReaction(struct DogObject *dog, struct DogObject *other) {
    s16 level;
    struct DogSaveData *saveData;
    struct DogSaveData *otherSaveData;
    s32 breedLiking;
    s32 kind;
    s32 kindLiking;
    s32 condition;
    s32 sexLiking;
    s32 weightIndex;
    s32 roll;
    s32 pass;

    saveData = dog->mSaveData;
    otherSaveData = other->mSaveData;
    breedLiking = gDogBreedRelations[saveData->mBreed].mLikings[otherSaveData->mBreed];
    level = dog->mDogReactionLevels[other->mDogIndex];
    switch (breedLiking) {
        case 3:
            level += 0x7d0;
            break;
        case 2:
            level += 0x3e8;
            break;
        case 1:
            break;
        case 0:
            level -= 0x3e8;
            break;
    }
    kind = dog->mKind;
    kindLiking = gDogKindRelations[kind].mLikings[other->mKind];
    switch (kindLiking) {
        case 1:
            break;
        default:
            if (kindLiking == 2) {
                level += 0x3e8;
            }
            break;
        case 0:
            level -= 0x3e8;
            break;
    }
    condition = dog->mConditionKind;
    switch (condition) {
        case DOG_CONDITION_HAPPY:
        case 3:
            level += 0x3e8;
            break;
        case 2:
            level -= 0x3e8;
            break;
    }
    sexLiking = saveData->mSexLiking;
    if (sexLiking != 0) {
        if (sexLiking == 2) {
            if (saveData->mSex == otherSaveData->mSex) {
                level += 0x3e8;
            } else {
                level -= 0x3e8;
            }
        }
    } else if (saveData->mSex == otherSaveData->mSex) {
        level -= 0x3e8;
    } else {
        level += 0x3e8;
    }
    weightIndex = kind * 9;
    if (level <= 0xdac) {
        weightIndex += 6;
    } else if (level <= 0x1b58) {
        weightIndex += 3;
    }
    roll = PickRandomBelow_inline(0x64);
    for (pass = 0; pass < 3; pass++) {
        roll -= gDogReactionWeights[weightIndex];
        if (roll < 0) {
            return (s8) (2 - pass);
        }
        weightIndex++;
    }
    return 1;
}

static inline s16 ClampDogReactionLevel_inline(s16 level, s32 base) {
    s16 maxValue = base + 0x1388;
    s16 minValue = base - 0x1388;

    level = level <= maxValue ? level : maxValue;
    if (level < minValue) {
        level = minValue;
    }
    if (level > 0x2710) {
        level = 0x2710;
    }
    if (level < 0) {
        level = 0;
    }
    return level;
}

s32 PickDogReactionAndAdjust(struct DogObject *dog, struct DogObject *other) {
    s32 level;
    s32 reaction;
    s32 otherIndex;
    s16 newLevel;

    level = dog->mDogReactionLevels[other->mDogIndex];
    reaction = PickDogReaction(dog, other);
    switch (reaction) {
        default:
            return reaction;
        case 0:
            if (level == 0) {
                return reaction;
            }
            otherIndex = other->mDogIndex;
            newLevel = level - 1;
            dog->mDogReactionLevels[otherIndex] =
                ClampDogReactionLevel_inline(newLevel, dog->mBaseDogReactionLevels[otherIndex]);
            return reaction;
        case 2:
            otherIndex = other->mDogIndex;
            newLevel = level + 1;
            dog->mDogReactionLevels[otherIndex] =
                ClampDogReactionLevel_inline(newLevel, dog->mBaseDogReactionLevels[otherIndex]);
            return reaction;
    }
}

s32 PickDogPairReaction(void *dog, void *other) {
    s32 reaction;

    reaction = PickDogReaction(dog, other);
    return (s8) gDogPairReactions[2 - reaction].mReactions[2 - PickDogReaction(other, dog)];
}

s32 GetDogIndex(struct DogObject *dog) {
    return dog->mDogIndex;
}

void SetDogSubAnim3Held(struct DogObject *dog, BOOL isSet) {
    s32 breedKind;

    dog->mIsSubAnim3Held = isSet;
    if (isSet) {
        return;
    }
    breedKind = gDogBreedParams[dog->mSaveData->mBreed].mEarType;
    if (breedKind != 1 && breedKind != 2 && breedKind != 3) {
        return;
    }
    dog->mNextAnimIds[3] = DOG_EAR_ANIM_WAIT_A_MIDWAY;
}

void RequestDogSubAnim3(struct DogObject *dog) {
    dog->mSubAnim3Requested = TRUE;
}

void GetDogFrontAxis(struct DogObject *dog, Vec3 *motion) {
    *motion = dog->mFrontAxis;
}

void GetDogSideAxis(struct DogObject *dog, Vec3 *motion) {
    *motion = dog->mSideAxis;
}

void GetDogPos(struct DogObject *dog, Vec3 *outPos) {
    *outPos = dog->mPos;
}

void GetDogHeadPos(struct DogObject *dog, Vec3 *outPos) {
    *outPos = dog->mHeadPos;
}

void GetDogMouthPos(struct DogObject *dog, Vec3 *outPos) {
    *outPos = dog->mMouthPos;
}

void GetDogNeckPos(struct DogObject *dog, Vec3 *outPos) {
    *outPos = dog->mNeckPos;
}

void GetDogChestPos(struct DogObject *dog, Vec3 *outPos) {
    *outPos = dog->mChestPos;
}

void GetDogWaistOffsetPos(struct DogObject *dog, Vec3 *outPos) {
    *outPos = dog->mWaistTailOffsetPos[0];
}

void GetDogWaistPos(struct DogObject *dog, Vec3 *outPos) {
    *outPos = dog->mWaistPos;
}

void GetDogTailOffsetPos(struct DogObject *dog, Vec3 *outPos) {
    *outPos = dog->mWaistTailOffsetPos[1];
}

void GetDogHeadFrontPos(struct DogObject *dog, Vec3 *outPos) {
    *outPos = dog->mHeadFrontPos;
}

void GetDogLeftFootPos(struct DogObject *dog, Vec3 *outPos) {
    *outPos = dog->mFootPos[0];
}

void GetDogRightFootPos(struct DogObject *dog, Vec3 *outPos) {
    *outPos = dog->mFootPos[1];
}

void GetDogModelMtx(struct DogObject *dog, MtxFx43 *outMtx) {
    *outMtx = dog->mModelObject.mModelMtx;
}

s32 GetDogKind(struct DogObject *dog) {
    return dog->mKind;
}

void GetDogVelocity(struct DogObject *dog, Vec3 *outVelocity) {
    *outVelocity = dog->mVelocity;
}

struct DogSoundEmitter *GetDogSoundEmitter(struct DogObject *dog) {
    return &dog->mSound;
}

s32 GetDogCollisionRadius(struct DogObject *dog) {
    return dog->mCollisionRadius;
}

s32 GetDogFrontRadius(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    return MUL_FIXED12_ROUNDED(dogSize, 0xcd0);
}

void SetDogEventValue(struct DogObject *dog, s32 value) {
    dog->mEventValue = value;
}

void SetDogEventValue2(struct DogObject *dog, s32 value) {
    dog->mEventValue = value;
}

void SetDogEventItemKind(struct DogObject *dog, s32 itemKind) {
    dog->mEventValue = itemKind;
}

s32 GetDogEventValue(struct DogObject *dog) {
    return (s16) dog->mEventValue;
}

void SetDogEventVelocity(struct DogObject *dog, Vec3 *velocity) {
    dog->mEventVector = *velocity;
}

void SetDogEventPos(struct DogObject *dog, Vec3 *pos) {
    dog->mEventVector = *pos;
}

void SetDogPartnerIndex(struct DogObject *dog, s32 dogIndex) {
    dog->mPartnerDogIndex = dogIndex;
}

s32 GetDogSignal(struct DogObject *dog) {
    return dog->mSignal;
}

void SetDogEventPos2(struct DogObject *dog, Vec3 *pos) {
    dog->mEventVector = *pos;
}

s32 GetDogTrickHeldFrames(struct DogObject *dog) {
    return dog->mTrickHeldFrames;
}

s32 GetDogBreedBodyType(struct DogObject *dog) {
    return gDogBreedParams[dog->mSaveData->mBreed].mBodyType;
}

s32 GetDogBreedMouthSize(struct DogObject *dog) {
    return gDogBreedParams[dog->mSaveData->mBreed].mMouthSize;
}

s32 GetDogBreedTailKind(struct DogObject *dog) {
    return gDogBreedParams[dog->mSaveData->mBreed].mTailKind;
}

s32 GetDogBrushType(struct DogObject *dog) {
    struct DogSaveData *saveData;
    s32 breed;

    saveData = dog->mSaveData;
    breed = saveData->mBreed;
    if (breed == 2 && saveData->mVariant == 0) {
        return 0;
    }
    return gDogBreedParams[breed].mBrushType;
}

void GetDogJointMtx(struct DogObject *dog, MtxFx43 *outMtx, s32 joint) {
    switch (joint) {
        case 0x11:
            MI_Copy48B(&dog->mMouthJointMtx, outMtx);
            return;
        case 0xc:
            MI_Copy48B(&dog->mHeadJointMtx, outMtx);
            return;
        case 0xb:
            MI_Copy48B(&dog->mNeckJointMtx, outMtx);
            return;
        case 0xa:
            MI_Copy48B(&dog->mChestJointMtx, outMtx);
            return;
        case 0x12:
            MI_Copy48B(&dog->mWaistJointMtx, outMtx);
            return;
        case 2:
            MI_Copy48B(&dog->mAimJointMtxs, outMtx);
            return;
        case 3:
            MI_Copy48B(&dog->mAimMidJointMtxs, outMtx);
            return;
        case 4:
            MI_Copy48B(&dog->mAimEndJointMtxs, outMtx);
            return;
        case 6:
            MI_Copy48B(&dog->mAimJointMtxs[1], outMtx);
            return;
        case 7:
            MI_Copy48B(&dog->mAimMidJointMtxs[1], outMtx);
            return;
        case 8:
            MI_Copy48B(&dog->mAimEndJointMtxs[1], outMtx);
            return;
        case 0x1b:
            MI_Copy48B(&dog->mTail1JointMtx, outMtx);
            return;
        case 0x1c:
            MI_Copy48B(&dog->mTail2JointMtx, outMtx);
            return;
        case 0:
        case 1:
        case 5:
        case 9:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x10:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        default:
            MTX_Identity43_(outMtx);
            return;
    }
}

void GetDogJointWorldMtx(struct DogObject *dog, MtxFx43 *outMtx, s32 joint) {
    GetDogJointMtx(dog, outMtx, joint);
    ConcatMtx43(outMtx, &dog->mWorldMtx, outMtx);
}

void GetDogJointRotation(struct DogObject *dog, MtxFx43 *outMtx, s32 joint) {
    GetDogJointMtx(dog, outMtx, joint);
    ConcatMtx43(outMtx, &dog->mModelObject.mModelMtx, outMtx);
    outMtx->mRows[3].x = 0;
    outMtx->mRows[3].y = 0;
    outMtx->mRows[3].z = 0;
}

void RequestDogEvent(struct DogObject *dog, s32 event) {
    s32 code;
    BOOL isBusy;
    s32 state;
    BOOL canAccept;
    s32 curState;

    code = dog->mAction;
    if (code >= DOG_ACTION_LESSON_LISTEN && code <= DOG_ACTION_LESSON_LEARNED) {
        isBusy = TRUE;
    } else if (code == DOG_ACTION_LEARNED) {
        isBusy = TRUE;
    } else {
        state = dog->mState;
        if (state >= DOG_STATE_WAIT_AFTER_LEARNING && state <= DOG_STATE_LESSON_OTHER_TRICK_BELLY_UP_RIGHT) {
            isBusy = TRUE;
        } else if (state >= DOG_STATE_TURNING_LESSON_LEARNED_STAND &&
                   state <= DOG_STATE_TURNING_LESSON_OTHER_TRICK_BELLY_UP_RIGHT) {
            isBusy = TRUE;
        } else {
            isBusy = FALSE;
        }
    }
    if (isBusy) {
        canAccept = FALSE;
    } else {
        curState = dog->mState;
        if (curState >= DOG_STATE_BRING_RUN_OUT && curState <= DOG_STATE_BRING_END) {
            canAccept = FALSE;
        } else if (curState >= DOG_STATE_WALK_LEAVE_WAIT_A && curState <= DOG_STATE_WALK_LEAVE_RUN) {
            canAccept = FALSE;
        } else if (code == DOG_ACTION_FIND_ITEM) {
            canAccept = FALSE;
        } else if (code == DOG_ACTION_WALK_ARRIVE) {
            canAccept = FALSE;
        } else {
            canAccept = TRUE;
        }
    }
    if (!canAccept) {
        return;
    }
    if (gDogEventPriorities.mPriorities[dog->mPendingEventKind] <= gDogEventPriorities.mPriorities[event]) {
        dog->mPendingEventKind = event;
    }
}

BOOL IsDogInPatternTrickState(struct DogObject *dog) {
    return dog->mState == DOG_STATE_SIT_SING_NOTES;
}

BOOL DoesDogTargetOrHoldItem(struct DogObject *dog) {
    s16 itemIndex;
    struct ItemObject *item;

    itemIndex = dog->mTargetId - 3;
    item = itemIndex < 0 || gItemManager->mItemCount <= itemIndex ? NULL : gItemManager->mItems[itemIndex];
    if (item) {
        return TRUE;
    }
    return dog->mHeldItem != NULL;
}

BOOL IsDogStayFrontAction(struct DogObject *dog) {
    s32 code;

    code = dog->mAction;
    if (code >= DOG_ACTION_TO_SUB_POSE && code < DOG_ACTION_NONE) {
        return TRUE;
    }
    return FALSE;
}

s32 ReturnFalseDogItemUse(void) {
    return 0;
}

void ClearDogReaction(struct DogObject *dog) {
    dog->mPromptKind = DOG_PROMPT_NONE;
}

s32 GetDogTouchedSpot(void *object) {
    struct DogObject *dog;
    s32 dogSize;
    s32 sizeSquared;

    dog = object;
    dogSize = dog->mSaveData->mScale;
    sizeSquared = MUL_FIXED12_ROUNDED(dogSize, dogSize);
    if (IsTouchHeldNear(gDogFieldControl, &dog->mHeadTopPos, MUL_FIXED12_ROUNDED(sizeSquared, 0x1004))) {
        return 1;
    }
    dogSize = dog->mSaveData->mScale;
    sizeSquared = MUL_FIXED12_ROUNDED(dogSize, dogSize);
    if (IsTouchHeldNear(gDogFieldControl, &dog->mChestOffsetPos, MUL_FIXED12_ROUNDED(sizeSquared, 0x14d2))) {
        return 2;
    }
    dogSize = dog->mSaveData->mScale;
    sizeSquared = MUL_FIXED12_ROUNDED(dogSize, dogSize);
    return IsTouchHeldNear(gDogFieldControl, dog->mWaistTailOffsetPos, MUL_FIXED12_ROUNDED(sizeSquared, 0x14d2)) ? 3
                                                                                                                 : 0;
}

BOOL ShouldDogStopAttending(struct DogObject *dog) {
    s32 mode;

    mode = gFieldSetup->mMode;
    if (mode == FIELD_MODE_DISC_DOG_COMPE) {
        return FALSE;
    }
    if (mode == FIELD_MODE_DOG_SHOW) {
        return FALSE;
    }
    if (mode == FIELD_MODE_DOG_SELECT) {
        return FALSE;
    }
    if (dog->mPromptKind == DOG_PROMPT_NONE) {
        return TRUE;
    }
    if (dog->mTargetId != DOG_TARGET_CAMERA) {
        return TRUE;
    }
    return gDogManager->mItemPlayState == 2;
}

BOOL IsDogOnSeesaw(struct DogObject *dog, s32 value) {
    if (dog->mState == DOG_STATE_AGILITY_SEESAW_CROSS && value == (s16) dog->mEventValue) {
        return TRUE;
    }
    return FALSE;
}

s32 GetDogCursorKind(struct DogObject *dog) {
    return dog->mCursorKind;
}

BOOL IsDogStateTimeUp(struct DogObject *dog) {
    s32 mode;
    s32 limit;
    s32 frames;

    mode = gFieldSetup->mMode;
    if (mode == FIELD_MODE_DISC_DOG_COMPE) {
        return FALSE;
    }
    if (mode == FIELD_MODE_DOG_SHOW) {
        return FALSE;
    }
    if (mode == FIELD_MODE_DOG_SELECT) {
        return FALSE;
    }
    if (mode == 0x8004) {
        return FALSE;
    }
    if (mode == FIELD_MODE_EVENT_DOG) {
        return FALSE;
    }
    limit = gDogStateTimeLimits[dog->mCurrentKind];
    frames = dog->mStateCounter;
    return frames > limit;
}

BOOL IsDogItemTimeUp(struct DogObject *dog, struct ItemObject *item) {
    s32 category;
    s32 limit;
    s32 radius;
    Vec3 itemPos;

    category = item->mStatus.mCategory;
    if (category == ITEM_CLASS_ROPE) {
        return FALSE;
    }
    limit = 0x708;
    if (category == -1 && item->mStatus.mState == ITEM_STATE_FREE) {
        radius = gField->mRadius - 0x3000;
        itemPos = item->mMotion.mPos;
        if (MUL_FIXED12_ROUNDED(itemPos.x, itemPos.x) + MUL_FIXED12_ROUNDED(itemPos.z, itemPos.z) >
            MUL_FIXED12_ROUNDED(radius, radius)) {
            limit >>= 3;
        }
        if (!IsDogBigEnoughForItem(dog, item)) {
            limit >>= 2;
        }
    }
    return dog->mStateCounter > limit * dog->mSaveData->mTraits[2];
}

void StopDogMotion(struct DogObject *dog) {
    dog->mSpeed = 0;
    dog->mTurnSpeed = 0;
    dog->mDecayFactor = 0x99c;
}

void StopDogMotionQuick(struct DogObject *dog) {
    dog->mSpeed = 0;
    dog->mTurnSpeed = 0;
    dog->mDecayFactor = 0x334;
}

void SetDogTurnMotion1C0(struct DogObject *dog) {
    dog->mSpeed = 0;
    dog->mTurnSpeed = 0x1c0;
    dog->mDecayFactor = 0x99c;
}

void StopDogMotionSlow(struct DogObject *dog) {
    dog->mSpeed = 0;
    dog->mTurnSpeed = 0;
    dog->mDecayFactor = 0xe6a;
}

void SetDogTurnMotion(struct DogObject *dog) {
    dog->mSpeed = 0;
    dog->mTurnSpeed = 0x111;
    dog->mDecayFactor = 0x99c;
}

void WalkSetDogTurnMotion111Decay668(struct DogObject *dog) {
    dog->mSpeed = 0;
    dog->mTurnSpeed = 0x111;
    dog->mDecayFactor = 0x668;
}

void SetDogTurnMotion200Decay668(struct DogObject *dog) {
    dog->mSpeed = 0;
    dog->mTurnSpeed = 0x200;
    dog->mDecayFactor = 0x668;
}

void SetDogCrawlAMotion(struct DogObject *dog) {
    s32 speedScale;

    speedScale = dog->mSaveData->mBodySize;
    dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0x1b);
    dog->mTurnSpeed = 0x100;
    dog->mDecayFactor = 0xe6a;
}

void SetDogRunAMotion(struct DogObject *dog) {
    s32 speedScale;

    speedScale = dog->mSaveData->mBodySize;
    dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0xba);
    dog->mTurnSpeed = 0x180;
    dog->mDecayFactor = 0xcd0;
}

void SetDogSpeedClassMotion(struct DogObject *dog) {
    s32 speedScale;
    s32 speedClass;

    speedScale = dog->mSaveData->mBodySize;
    speedClass = speedScale < 0xccd ? 0 : speedScale <= 0x119a ? 1 : 2;
    switch (speedClass) {
        default:
            if (speedClass == 2) {
                dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0xcd);
                dog->mTurnSpeed = 0x280;
            }
            break;
        case 1:
            dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0x118);
            dog->mTurnSpeed = 0x300;
            break;
        case 0:
            dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0x1b3);
            dog->mTurnSpeed = 0x380;
            break;
    }
    dog->mDecayFactor = 0xcd0;
}

void SetDogRunDMotion(struct DogObject *dog) {
    s32 speedScale;

    speedScale = dog->mSaveData->mBodySize;
    dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0xcd);
    dog->mTurnSpeed = 0x280;
    dog->mDecayFactor = 0xcd0;
}

void SetDogRunBMotion(struct DogObject *dog) {
    s32 speedScale;

    speedScale = dog->mSaveData->mBodySize;
    dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0x118);
    dog->mTurnSpeed = 0x300;
    dog->mDecayFactor = 0xcd0;
}

void SetDogRunCMotion(struct DogObject *dog) {
    s32 speedScale;

    speedScale = dog->mSaveData->mBodySize;
    dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0x1b3);
    dog->mTurnSpeed = 0x380;
    dog->mDecayFactor = 0xcd0;
}

void SetDogSlowRunBMotion(struct DogObject *dog) {
    s32 speedScale;

    speedScale = dog->mSaveData->mBodySize;
    dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0xcd);
    dog->mTurnSpeed = 0x200;
    dog->mDecayFactor = 0xcd0;
}

void SetDogFixedSpeed180Motion(struct DogObject *dog) {
    dog->mSpeed = 0x180;
    dog->mTurnSpeed = 0x300;
    dog->mDecayFactor = 0x668;
}

void WalkSetDogFixedSpeed80Motion(struct DogObject *dog) {
    dog->mSpeed = 0x80;
    dog->mTurnSpeed = 0x111;
    dog->mDecayFactor = 0x668;
}

void SetDogFixedSpeed80Motion(struct DogObject *dog) {
    dog->mSpeed = 0x80;
    dog->mTurnSpeed = 0x111;
    dog->mDecayFactor = 0x668;
}

void SetDogTrotMotion(struct DogObject *dog) {
    s32 speedScale;

    speedScale = dog->mSaveData->mBodySize;
    dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0x6d);
    dog->mTurnSpeed = 0x1c0;
    dog->mDecayFactor = 0xcd0;
}

void SetDogWalkMotion(struct DogObject *dog) {
    s32 speedScale;

    speedScale = dog->mSaveData->mBodySize;
    dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0x56);
    dog->mTurnSpeed = 0x111;
    dog->mDecayFactor = 0xb36;
}

void SetDogSpeed56Motion(struct DogObject *dog) {
    s32 speedScale;

    speedScale = dog->mSaveData->mBodySize;
    dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0x56);
    dog->mTurnSpeed = 0x180;
    dog->mDecayFactor = 0xb36;
}

void SetDogSpeed39Motion(struct DogObject *dog) {
    s32 speedScale;

    speedScale = dog->mSaveData->mBodySize;
    dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0x39);
    dog->mTurnSpeed = 0xa0;
    dog->mDecayFactor = 0xb36;
}

void SetDogSpeed72Motion(struct DogObject *dog) {
    s32 speedScale;

    speedScale = dog->mSaveData->mBodySize;
    dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0x72);
    dog->mTurnSpeed = 0xa0;
    dog->mDecayFactor = 0x668;
}

void SetDogBackRunMotion(struct DogObject *dog) {
    s32 speedScale;

    speedScale = dog->mSaveData->mBodySize;
    dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, -0x4a);
    dog->mTurnSpeed = 0x1c0;
    dog->mDecayFactor = 0xe6a;
}

void SetDogBackWalkMotion(struct DogObject *dog) {
    s32 speedScale;

    speedScale = dog->mSaveData->mBodySize;
    dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, -0x4c);
    dog->mTurnSpeed = 0x111;
    dog->mDecayFactor = 0xb36;
}

void SetDogSlowTurnMotion(struct DogObject *dog) {
    dog->mSpeed = 0;
    dog->mTurnSpeed = 0x90;
    dog->mDecayFactor = 0x99c;
}

void SetDogTurnMotion120(struct DogObject *dog) {
    dog->mSpeed = 0;
    dog->mTurnSpeed = 0x120;
    dog->mDecayFactor = 0x99c;
}

void SetDogTurnMotion111DecayB36(struct DogObject *dog) {
    dog->mSpeed = 0;
    dog->mTurnSpeed = 0x111;
    dog->mDecayFactor = 0xb36;
}

void SetDogTurnMotion1C0DecayCD0(struct DogObject *dog) {
    dog->mSpeed = 0;
    dog->mTurnSpeed = 0x1c0;
    dog->mDecayFactor = 0xcd0;
}

void SetDogTurnMotion180DecayCD0(struct DogObject *dog) {
    dog->mSpeed = 0;
    dog->mTurnSpeed = 0x180;
    dog->mDecayFactor = 0xcd0;
}

void SetDogTurnMotion200DecayCD0(struct DogObject *dog) {
    dog->mSpeed = 0;
    dog->mTurnSpeed = 0x200;
    dog->mDecayFactor = 0xcd0;
}

void SetDogRunUpMotion(struct DogObject *dog) {
    s32 speedScale;
    s32 speedClass;

    speedScale = dog->mSaveData->mBodySize;
    speedClass = speedScale < 0xccd ? 0 : speedScale <= 0x119a ? 1 : 2;
    switch (speedClass) {
        case 0:
            dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0x118);
            break;
        case 1:
            dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0x100);
            break;
        case 2:
            dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0xf0);
            break;
    }
    dog->mTurnSpeed = 0x200;
    dog->mDecayFactor = 0x99c;
}

void SetDogDashMotion(struct DogObject *dog) {
    s32 mode;
    s32 speedScale;
    s32 speedClass;
    s32 modeSpeedScale;
    s32 modeSpeedClass;

    mode = gFieldSetup->mMode;
    if (mode == FIELD_MODE_DISC_DOG_COMPE || mode == FIELD_MODE_AGILITY) {
        modeSpeedScale = dog->mSaveData->mBodySize;
        modeSpeedClass = modeSpeedScale < 0xccd ? 0 : modeSpeedScale <= 0x119a ? 1 : 2;
        switch (modeSpeedClass) {
            case 0:
                dog->mSpeed = MUL_FIXED12_ROUNDED(modeSpeedScale, 0x2d0);
                break;
            case 1:
                dog->mSpeed = MUL_FIXED12_ROUNDED(modeSpeedScale, 0x200);
                break;
            case 2:
                dog->mSpeed = MUL_FIXED12_ROUNDED(modeSpeedScale, 0x180);
                break;
        }
    } else {
        speedScale = dog->mSaveData->mBodySize;
        speedClass = speedScale < 0xccd ? 0 : speedScale <= 0x119a ? 1 : 2;
        switch (speedClass) {
            case 0:
                dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0x1f0);
                break;
            case 1:
                dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0x160);
                break;
            case 2:
                dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0x100);
                break;
        }
    }
    dog->mTurnSpeed = 0x200;
    dog->mDecayFactor = 0x99c;
}

void SetDogSlowRunUpMotion(struct DogObject *dog) {
    s32 speedScale;
    s32 speedClass;

    speedScale = dog->mSaveData->mBodySize;
    speedClass = speedScale < 0xccd ? 0 : speedScale <= 0x119a ? 1 : 2;
    switch (speedClass) {
        case 0:
            dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0x80);
            break;
        case 1:
            dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0x70);
            break;
        case 2:
            dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0x60);
            break;
    }
    dog->mTurnSpeed = 0x180;
    dog->mDecayFactor = 0x668;
}

void SetDogSlowDashMotion(struct DogObject *dog) {
    s32 speedScale;
    s32 speedClass;

    speedScale = dog->mSaveData->mBodySize;
    speedClass = speedScale < 0xccd ? 0 : speedScale <= 0x119a ? 1 : 2;
    switch (speedClass) {
        case 0:
            dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0x174);
            break;
        case 1:
            dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0x108);
            break;
        case 2:
            dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0xc0);
            break;
    }
    dog->mTurnSpeed = 0x180;
    dog->mDecayFactor = 0x668;
}

void SetDogHopCMotion(struct DogObject *dog) {
    dog->mSpeed = 0;
    dog->mTurnSpeed = 0x200;
    dog->mDecayFactor = 0xe6a;
}

static inline void AddDogFrontVelocity2_inline(struct DogObject *dog, s32 speed) {
    if (dog->mIsFirstPush) {
        s32 axisX;
        s32 axisY;
        s32 axisZ;

        axisX = dog->mFrontAxis.x;
        dog->mVelocity.x = MUL_FIXED12_ROUNDED(axisX, speed);
        axisY = dog->mFrontAxis.y;
        dog->mVelocity.y = MUL_FIXED12_ROUNDED(axisY, speed);
        axisZ = dog->mFrontAxis.z;
        dog->mVelocity.z = MUL_FIXED12_ROUNDED(axisZ, speed);
        dog->mIsFirstPush = FALSE;
    } else {
        AddScaledVec3(speed, &dog->mFrontAxis, &dog->mVelocity, &dog->mVelocity);
    }
}

void SetDogSpeed20Motion(struct DogObject *dog) {
    s32 speedScale;

    speedScale = dog->mSaveData->mBodySize;
    dog->mSpeed = MUL_FIXED12_ROUNDED(speedScale, 0x20);
    dog->mTurnSpeed = 0x200;
    dog->mDecayFactor = 0x99c;
}

void SetDogShortLeapMotion(struct DogObject *dog) {
    dog->mSpeed = 0x1e0;
    dog->mTurnSpeed = 0x200;
    dog->mDecayFactor = 0x99c;
}

void SetDogMidLeapMotion(struct DogObject *dog) {
    dog->mSpeed = 0x2d0;
    dog->mTurnSpeed = 0x200;
    dog->mDecayFactor = 0x99c;
}

void SetDogLongLeapMotion(struct DogObject *dog) {
    dog->mSpeed = 0x3a0;
    dog->mTurnSpeed = 0x200;
    dog->mDecayFactor = 0x99c;
}

void SetDogTurnMotion200(struct DogObject *dog) {
    dog->mSpeed = 0;
    dog->mTurnSpeed = 0x200;
    dog->mDecayFactor = 0x99c;
}

void SetDogTurnMotion111DecayCD0(struct DogObject *dog) {
    dog->mSpeed = 0;
    dog->mTurnSpeed = 0x111;
    dog->mDecayFactor = 0xcd0;
}

void StopDogMotion2(struct DogObject *dog) {
    dog->mSpeed = 0;
    dog->mTurnSpeed = 0;
    dog->mDecayFactor = 0x99c;
}

void SetDogTurnMotion2(struct DogObject *dog) {
    dog->mSpeed = 0;
    dog->mTurnSpeed = 0x111;
    dog->mDecayFactor = 0x99c;
}

void SetDogTurnMotion180(struct DogObject *dog) {
    dog->mSpeed = 0;
    dog->mTurnSpeed = 0x180;
    dog->mDecayFactor = 0x99c;
}

void SetDogTurnMotion111Decay668(struct DogObject *dog) {
    dog->mSpeed = 0;
    dog->mTurnSpeed = 0x111;
    dog->mDecayFactor = 0x668;
}

void SetDogTurnMotion280(struct DogObject *dog) {
    dog->mSpeed = 0;
    dog->mTurnSpeed = 0x280;
    dog->mDecayFactor = 0x99c;
}

void SetDogTurnMotionA0(struct DogObject *dog) {
    dog->mSpeed = 0;
    dog->mTurnSpeed = 0xa0;
    dog->mDecayFactor = 0x99c;
}

void SetDogCollision180Priority3(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0x1cd4);
    dog->mPushPriority = 3;
}

void SetDogCollision180Priority2(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0x1cd4);
    dog->mPushPriority = 2;
}

void SetDogCollision180Priority1(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0x1cd4);
    dog->mPushPriority = 1;
}

void SetDogCollision100Priority0(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0x1004);
    dog->mPushPriority = 0;
}

void SetDogWideCollisionPriority1(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0x233c);
    dog->mPushPriority = 1;
}

void SetDogChaseItemCollision(struct DogObject *dog) {
    s32 dogSize;
    s32 prevState;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0x233c);
    prevState = dog->mPrevState;
    if (prevState >= DOG_STATE_CHASE_ITEM_WALK && prevState <= DOG_STATE_AT_ITEM_WALK_BACKWARD) {
        return;
    }
    dog->mPushPriority = 1;
}

void SetDogCollisionRadius190(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0x1e6e);
}

void SetDogCollision160Priority2(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0x19a0);
    dog->mPushPriority = 2;
}

void SetDogCollision160Priority1(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0x19a0);
    dog->mPushPriority = 1;
}

void SetDogCollision80Priority1(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0xcd0);
    dog->mPushPriority = 1;
}

void SetDogCollision200Priority1(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0x2008);
    dog->mPushPriority = 1;
}

void SetDogCollision200Priority2(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0x2008);
    dog->mPushPriority = 2;
}

void SetDogCollision250Priority2(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0x280a);
    dog->mPushPriority = 2;
}

void SetDogCollision100Priority2(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0x1004);
    dog->mPushPriority = 2;
}

void SetDogCollision100Priority1(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0x1004);
    dog->mPushPriority = 1;
}

void SetDogCollision90Priority0(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0xe6a);
    dog->mPushPriority = 0;
}

void SetDogCollision90Priority3(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0xe6a);
    dog->mPushPriority = 3;
}

void SetDogCollision90Priority5(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0xe6a);
    dog->mPushPriority = 5;
}

void SetDogCollision120Priority1(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0x1338);
    dog->mPushPriority = 1;
}

void SetDogWideCollisionPriority0(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0x233c);
    dog->mPushPriority = 0;
}

void SetDogCollision180Priority0(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0x1cd4);
    dog->mPushPriority = 0;
}

void SetDogWideCollisionPriority3(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0x233c);
    dog->mPushPriority = 3;
}

void SetDogWideCollisionPriority2(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0x233c);
    dog->mPushPriority = 2;
}

void func_020254dc(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0x233c);
    dog->mPushPriority = 2;
}

void SetDogCollision100Priority3(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0x1004);
    dog->mPushPriority = 3;
}

void SetDogCollision66Priority1(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0xa92);
    dog->mPushPriority = 1;
}

void AgilitySetDogCollision100Priority1(struct DogObject *dog) {
    s32 dogSize;

    dogSize = dog->mSaveData->mScale;
    dog->mCollisionRadiusTarget = MUL_FIXED12_ROUNDED(dogSize, 0x1004);
    dog->mPushPriority = 1;
}

void AddDogFrontVelocity(struct DogObject *dog, s32 speed) {
    AddDogFrontVelocity2_inline(dog, speed);
}

BOOL AddDogFrontVelocityFromFrame(struct DogObject *dog, s32 frame, s32 speed) {
    if (IsDogAnimFromFrame2_inline(dog, frame)) {
        AddDogFrontVelocity2_inline(dog, speed);
        return TRUE;
    }
    return FALSE;
}

static inline void AddDogSideVelocity_inline(struct DogObject *dog, s32 speed) {
    if (dog->mIsFirstPush) {
        s32 axisX;
        s32 axisY;
        s32 axisZ;

        axisX = dog->mSideAxis.x;
        dog->mVelocity.x = MUL_FIXED12_ROUNDED(axisX, speed);
        axisY = dog->mSideAxis.y;
        dog->mVelocity.y = MUL_FIXED12_ROUNDED(axisY, speed);
        axisZ = dog->mSideAxis.z;
        dog->mVelocity.z = MUL_FIXED12_ROUNDED(axisZ, speed);
        dog->mIsFirstPush = FALSE;
    } else {
        AddScaledVec3(speed, &dog->mSideAxis, &dog->mVelocity, &dog->mVelocity);
    }
}

BOOL AddDogFrontVelocityUpToFrame(struct DogObject *dog, s32 lastFrame, s32 speed) {
    if (IsDogAnimUpToFrame_inline(dog, lastFrame)) {
        AddDogFrontVelocity2_inline(dog, speed);
        return TRUE;
    }
    return FALSE;
}

BOOL AddDogFrontVelocityBetweenFrames(struct DogObject *dog, s32 firstFrame, s32 lastFrame, s32 speed) {
    if (IsDogAnimFromFrame2_inline(dog, firstFrame)) {
        if (IsDogAnimUpToFrame_inline(dog, lastFrame)) {
            AddDogFrontVelocity2_inline(dog, speed);
            return TRUE;
        }
    }
    return FALSE;
}

void AddDogSideVelocity(struct DogObject *dog, s32 speed) {
    AddDogSideVelocity_inline(dog, speed);
}

BOOL AddDogSideVelocityFromFrame(struct DogObject *dog, s32 firstFrame, s32 speed) {
    if (IsDogAnimFromFrame2_inline(dog, firstFrame)) {
        AddDogSideVelocity_inline(dog, speed);
        return TRUE;
    }
    return FALSE;
}

BOOL AddDogSideVelocityUpToFrame(struct DogObject *dog, s32 lastFrame, s32 speed) {
    if (IsDogAnimUpToFrame_inline(dog, lastFrame)) {
        AddDogSideVelocity_inline(dog, speed);
        return TRUE;
    }
    return FALSE;
}

BOOL AddDogSideVelocityBetweenFrames(struct DogObject *dog, s32 firstFrame, s32 lastFrame, s32 speed) {
    if (IsDogAnimFromFrame2_inline(dog, firstFrame)) {
        if (IsDogAnimUpToFrame_inline(dog, lastFrame)) {
            AddDogSideVelocity_inline(dog, speed);
            return TRUE;
        }
    }
    return FALSE;
}

void UpdateDogCollisions(void) {
    s16 i;
    s16 j;
    s16 k;
    struct DogObject *clearedDog;
    struct DogObject *dogA;
    struct DogObject *dogB;
    struct DogObject *dog;
    struct MapToolEntry *collider;
    struct MapToolEntry *seesaw;
    MtxFx43 *seesawMtx;
    s16 seesawIndex;
    s32 newY;
    s32 newX;
    s32 newZ;
    s32 diffX;
    s32 diffY;
    s32 diffZ;
    s32 radiusSum;
    s32 overlapScale;
    s32 distanceOrScale;
    s32 distance;
    s32 weightA;
    s32 weightB;
    s32 reach;
    s32 offsetX;
    s32 offsetY;
    s32 offsetZ;
    s32 lengthSquared;
    s32 length;

    for (i = 0; i < 3; i++) {
        clearedDog = GetVoiceDog_inline(i);
        if (clearedDog) {
            clearedDog->mPushOffset.x = 0;
            clearedDog->mPushOffset.y = 0;
            clearedDog->mPushOffset.z = 0;
            clearedDog->mCollisionFlags = DOG_COLLISION_NONE;
        }
    }

    for (i = 0; i < 2; i++) {
        dogA = GetVoiceDog_inline(i);
        if (!dogA) {
            continue;
        }
        for (j = i + 1; j < 3; j++) {
            dogB = GetVoiceDog_inline(j);
            if (!dogB) {
                continue;
            }
            radiusSum = dogA->mCollisionRadius + dogB->mCollisionRadius;
            diffX = dogB->mCollisionPos.x - dogA->mCollisionPos.x;
            if ((diffX > 0 ? diffX : -diffX) >= radiusSum) {
                continue;
            }
            diffY = dogB->mCollisionPos.y - dogA->mCollisionPos.y;
            if ((diffY > 0 ? diffY : -diffY) >= radiusSum) {
                continue;
            }
            diffZ = dogB->mCollisionPos.z - dogA->mCollisionPos.z;
            if ((diffZ > 0 ? diffZ : -diffZ) >= radiusSum) {
                continue;
            }
            distanceOrScale = MUL_FIXED12_ROUNDED_S64(diffX, diffX) + MUL_FIXED12_ROUNDED_S64(diffY, diffY) +
                              MUL_FIXED12_ROUNDED_S64(diffZ, diffZ);
            if (distanceOrScale == 0 || distanceOrScale >= MUL_FIXED12_ROUNDED_S64(radiusSum, radiusSum)) {
                continue;
            }
            distance = FX_Sqrt(distanceOrScale);
            overlapScale = DivideUnlessZero(radiusSum - distance, distance);
            if (dogA->mPushPriority == dogB->mPushPriority) {
                distanceOrScale = InvertUnlessZero(dogA->mSaveData->mScale + dogB->mSaveData->mScale);
                weightA = MUL_FIXED12_ROUNDED_S64(distanceOrScale, -dogB->mSaveData->mScale);
                weightB = MUL_FIXED12_ROUNDED_S64(distanceOrScale, dogA->mSaveData->mScale);
            } else if (dogA->mPushPriority < dogB->mPushPriority) {
                weightA = -FIXED12_UNIT;
                weightB = 0;
            } else if (dogA->mPushPriority > dogB->mPushPriority) {
                weightA = 0;
                weightB = FIXED12_UNIT;
            } else {
                weightB = weightA = 0;
            }
            diffX = MUL_FIXED12_ROUNDED_S64(diffX, overlapScale);
            dogA->mPushOffset.x += MUL_FIXED12_ROUNDED_S64(diffX, weightA);
            diffZ = MUL_FIXED12_ROUNDED_S64(diffZ, overlapScale);
            dogA->mPushOffset.z += MUL_FIXED12_ROUNDED_S64(diffZ, weightA);
            dogB->mPushOffset.x += MUL_FIXED12_ROUNDED_S64(diffX, weightB);
            dogB->mPushOffset.z += MUL_FIXED12_ROUNDED_S64(diffZ, weightB);
            dogA->mCollisionFlags |= 1 << j;
            dogB->mCollisionFlags |= 1 << i;
        }
    }

    for (i = 0; i < 3; i++) {
        dog = GetVoiceDog_inline(i);
        if (!dog) {
            continue;
        }
        if (dog->mCollisionMask & DOG_COLLIDE_AREAS) {
            for (k = 0; k < gMapToolData->mEntryGroups[6].mCount; k++) {
                collider = GetMapToolEntry(MAP_GROUP_BOX_COLLIDERS, k);
                if (collider && collider->mParam == 1) {
                    if (ClampIntoTurnedBox(&dog->mPos, &dog->mPrevPos, dog->mCollisionRadius, &dog->mPushOffset,
                                           &collider->mPos, collider->mRotY, collider->mScale.y, collider->mScale.x,
                                           collider->mScale.z)) {
                        dog->mCollisionFlags |= DOG_COLLISION_OBSTACLE;
                    }
                }
            }
        }
        if (dog->mCollisionMask & DOG_COLLIDE_BOXES) {
            Vec3 center = dog->mPos;
            Vec3 prevCenter = dog->mPrevPos;

            center.y += dog->mCollisionRadius;
            prevCenter.y += dog->mCollisionRadius;
            for (k = 0; k < gMapToolData->mEntryGroups[6].mCount; k++) {
                collider = GetMapToolEntry(MAP_GROUP_BOX_COLLIDERS, k);
                if (collider && collider->mParam == 0) {
                    if (CollideWithTurnedBox(&center, &prevCenter, dog->mCollisionRadius, &dog->mPushOffset,
                                             &collider->mPos, collider->mRotY, collider->mScale.y, collider->mScale.x,
                                             collider->mScale.z)) {
                        dog->mCollisionFlags |= DOG_COLLISION_OBSTACLE;
                    }
                }
            }
        }
        if (dog->mCollisionMask & DOG_COLLIDE_SPHERES) {
            Vec3 sphereTestCenter = dog->mPos;

            sphereTestCenter.y += dog->mCollisionRadius;
            for (k = 0; k < gMapToolData->mEntryGroups[7].mCount; k++) {
                collider = GetMapToolEntry(MAP_GROUP_SPHERE_COLLIDERS, k);
                if (!collider) {
                    continue;
                }
                reach = dog->mCollisionRadius + collider->mScale.x;
                offsetX = sphereTestCenter.x - collider->mPos.x;
                if ((offsetX > 0 ? offsetX : -offsetX) >= reach) {
                    continue;
                }
                offsetY = sphereTestCenter.y - collider->mPos.y;
                if ((offsetY > 0 ? offsetY : -offsetY) >= reach) {
                    continue;
                }
                offsetZ = sphereTestCenter.z - collider->mPos.z;
                if ((offsetZ > 0 ? offsetZ : -offsetZ) >= reach) {
                    continue;
                }
                lengthSquared = MUL_FIXED12_ROUNDED_S64(offsetX, offsetX) + MUL_FIXED12_ROUNDED_S64(offsetY, offsetY) +
                                MUL_FIXED12_ROUNDED_S64(offsetZ, offsetZ);
                if (lengthSquared == 0 || lengthSquared >= MUL_FIXED12_ROUNDED_S64(reach, reach)) {
                    continue;
                }
                length = FX_Sqrt(lengthSquared);
                reach = DivideUnlessZero(reach - length, length);
                dog->mPushOffset.x += MUL_FIXED12_ROUNDED_S64(offsetX, reach);
                dog->mPushOffset.z += MUL_FIXED12_ROUNDED_S64(offsetZ, reach);
                dog->mCollisionFlags |= DOG_COLLISION_OBSTACLE;
            }
        }
        if (dog->mCollisionMask & DOG_COLLIDE_SEESAWS) {
            Vec3 seesawTestCenter = dog->mPos;
            Vec3 prevSeesawTestCenter = dog->mPrevPos;

            seesawTestCenter.y += dog->mCollisionRadius;
            prevSeesawTestCenter.y += dog->mCollisionRadius;
            dog->mEventValue = -1;
            for (seesawIndex = 0; seesawIndex < gMapToolData->mEntryGroups[8].mCount; seesawIndex++) {
                seesaw = GetMapToolEntry(MAP_GROUP_SEESAWS, seesawIndex);
                if (!seesaw) {
                    continue;
                }
                seesawMtx = GetAgilitySeesawMtx((s16) seesaw->mParam);
                switch (CollideWithOrientedBox(&seesawTestCenter, &prevSeesawTestCenter, dog->mCollisionRadius,
                                               &dog->mPushOffset, seesawMtx, seesaw->mScale.y, seesaw->mScale.x,
                                               seesaw->mScale.z,
                                               dog->mState == DOG_STATE_AGILITY_SEESAW_CROSS ? 1 : 0)) {
                    case 1:
                        dog->mCollisionFlags |= DOG_COLLISION_OBSTACLE;
                        dog->mCollisionFlags |= DOG_COLLISION_FLOOR;
                        dog->mCollisionFlags |= DOG_COLLISION_ON_SEESAW;
                        dog->mOrientMode = DOG_ORIENT_UP_AXIS;
                        dog->mEventValue = (s16) seesaw->mParam;
                        SetVec3_inline(&dog->mOrientTarget, seesawMtx->mRows[1].x, seesawMtx->mRows[1].y,
                                       seesawMtx->mRows[1].z);
                        break;
                    case 2:
                        dog->mCollisionFlags |= DOG_COLLISION_OBSTACLE;
                        dog->mCollisionFlags |= DOG_COLLISION_SEESAW_SIDE;
                        dog->mOrientMode = DOG_ORIENT_UPRIGHT;
                        break;
                    case 0:
                        dog->mOrientMode = DOG_ORIENT_UPRIGHT;
                        break;
                }
            }
        }
        newX = dog->mPos.x;
        newX += dog->mPushOffset.x;
        newY = dog->mPos.y;
        newY += dog->mPushOffset.y;
        newZ = dog->mPos.z;
        newZ += dog->mPushOffset.z;
        lengthSquared = MUL_FIXED12_ROUNDED_S64(newX, newX) + MUL_FIXED12_ROUNDED_S64(newZ, newZ);
        reach = gField->mRadius - MUL_FIXED12_ROUNDED_S64(dog->mSaveData->mScale, 0x14cc);
        if ((dog->mCollisionMask & DOG_COLLIDE_BOUNDARY) && lengthSquared > MUL_FIXED12_ROUNDED_S64(reach, reach)) {
            length = FX_Sqrt(lengthSquared);
            reach = DivideUnlessZero(reach - length, length);
            dog->mPushOffset.x += MUL_FIXED12_ROUNDED_S64(newX, reach);
            dog->mPushOffset.z += MUL_FIXED12_ROUNDED_S64(newZ, reach);
            dog->mCollisionFlags |= DOG_COLLISION_BOUNDARY;
        }
        if (newY <= dog->mFloorHeight) {
            dog->mPushOffset.y += dog->mFloorHeight - newY;
            dog->mCollisionFlags |= DOG_COLLISION_FLOOR;
        }
        if ((dog->mCollisionFlags & DOG_COLLISION_FLOOR) && dog->mVelocity.y < 0) {
            dog->mVelocity.y = 0;
        }
        VEC_Add(&dog->mPos, &dog->mPushOffset, &dog->mPos);
        VEC_Subtract(&dog->mPos, &dog->mPrevPos, &dog->mPosChange);
    }
    gDogManager->mFieldControl = NULL;
}

void NopDogManagerCallback(void) {}

s32 GetTrickLessonResult(void) {
    return gDogManager->mTrickLessonResult;
}

struct Trick *GetDogTrickRecord(struct DogObject *dog, s32 slot) {
    if (slot < 0 || slot >= 0x14) {
        return NULL;
    }
    return &dog->mSaveData->mTricks[(s16) slot];
}

void ClearDogTrickSlot(struct DogObject *dog, s32 slot) {
    struct Trick *record;

    record = (slot < 0 || slot >= 0x14 ? NULL : &dog->mSaveData->mTricks[(s16) slot]);
    ClearDogTrickRecord(dog, record);
}

void ClearDogTrickRecord(struct DogObject *dog, struct Trick *record) {
    u8 vote;
    u8 nameIndex;

    dog->mSaveDataPending = TRUE;
    record->mCount = 0;
    record->mId = DOG_TRICK_NONE;
    for (vote = 0; vote < 0x14; vote++) {
        record->mVariantVotes[vote] = 0;
    }
    for (nameIndex = 0; nameIndex < 0xb; nameIndex++) {
        record->mName[nameIndex] = 0;
    }
    ClearDateTime(&record->mLastLessonStamp);
    record->mUnk_04 = 0;
}

static inline struct TuneNote *GetTrickPatternBuffer_inline(s32 dogIndex, s32 slot) {
    struct DogManager *manager;

    manager = gDogManager;
    if (manager->mHasSaveData[dogIndex]) {
        return manager->mTrickPatterns[dogIndex].mPatterns[slot];
    }
    return NULL;
}

static inline void ClearTrickVotes_inline(struct Trick *record) {
    u8 vote;

    if (record != NULL) {
        for (vote = 0; vote < 0x14; vote++) {
            record->mVariantVotes[vote] = 0;
        }
    }
}

static inline void AddTrickVote_inline(struct Trick *record, s32 variant) {
    if (record != NULL) {
        record->mVariantVotes[variant]++;
    }
}

void WriteNewTrickRecord(struct DogObject *dog) {
    u32 trickId;
    s32 variant;
    s16 slot;
    struct Trick *record;
    struct ClockAndTouch *clock;
    struct RTCDate *date;
    struct RTCTime *time;
    s32 dogIndex;
    struct TuneNote *pattern;

    slot = dog->mLessonTrickIndex;
    trickId = dog->mLessonTrickId;
    variant = dog->mLessonVariant;
    record = GetSavedDogTrick_inline(dog, slot);
    dog->mSaveDataPending = TRUE;
    dog->mEntrySavePending[slot] = TRUE;
    record->mCount = 1;
    record->mId = trickId;
    clock = gClockAndTouch;
    date = &clock->mDate;
    record->mYear = clock->mDate.mYear;
    record->mMonth = date->mMonth;
    time = &clock->mTime;
    record->mDay = date->mDay;
    record->mHour = clock->mTime.mHour;
    record->mMinute = time->mMinute;
    record->mSecond = time->mSecond;
    record->mUnk_0e = 0;
    record->mUnk_0f = 0;
    AddVoiceEntryFromInput(dog->mDogIndex, slot);
    if (trickId >= 0x4f && trickId < 0x63) {
        dogIndex = dog->mDogIndex;
        pattern = GetLastTune();
        MIi_CpuCopyFast(pattern, GetTrickPatternBuffer_inline(dogIndex, slot), 0x40);
    }
    ClearTrickVotes_inline(GetSavedDogTrick_inline(dog, slot));
    AddTrickVote_inline(GetSavedDogTrick_inline(dog, slot), variant);
}

static inline u8 *GetTrickLearnRow_inline(s32 learnClass) {
    enum { TRICK_LEARN_ROW_FIRST } row;

    row = learnClass - 1;
    return gTrickLearnCounts[row];
}

static inline BOOL IsTrickFarFromLearned_inline(struct DogObject *dog, struct Trick *record) {
    u32 trickId;
    s32 count;
    struct ActionTrick *trickData;

    if (record != NULL) {
        trickId = record->mId;
        if (trickId != DOG_TRICK_NONE) {
            count = record->mCount;
            if (count != 0) {
                trickData = (trickId >= DOG_TRICK_TUNE_FIRST && trickId < DOG_TRICK_TUNE_END)
                                ? gDogTrickVariantTables.mSharedVariants
                                : gDogTrickVariantTables.mTrickVariants[trickId];
                if (count < gTrickLearnCounts[trickData->mValue - 1][dog->mSaveData->mTraits[3] - 1] - 1) {
                    return TRUE;
                }
            }
        }
    }
    return FALSE;
}

static inline s32 GetPassedTrickState_inline(struct DogObject *dog, struct Trick *record) {
    u32 trickId;
    struct ActionTrick *trickData;

    if (record == NULL) {
        return 0;
    }
    trickId = record->mId;
    if (trickId == DOG_TRICK_NONE) {
        return 0;
    }
    if (record->mCount == 0) {
        return 0;
    }
    trickData = (trickId >= DOG_TRICK_TUNE_FIRST && trickId < DOG_TRICK_TUNE_END)
                    ? gDogTrickVariantTables.mSharedVariants
                    : gDogTrickVariantTables.mTrickVariants[trickId];
    return record->mCount < GetTrickLearnRow_inline(trickData->mValue)[dog->mSaveData->mTraits[3] - 1] ? 1 : 2;
}

static inline s32 CountLearnedTricks_inline(struct DogObject *dog) {
    s16 slot;
    s16 count;

    count = 0;
    for (slot = 0; slot < 0x14; slot++) {
        if (GetPassedTrickState_inline(dog, GetSavedDogTrick_inline(dog, slot)) == 2) {
            count++;
        }
    }
    return count;
}

static inline void StampTrickDate_inline(struct Trick *record) {
    struct ClockAndTouch *clock;
    struct RTCDate *date;
    struct RTCTime *time;

    clock = gClockAndTouch;
    date = &clock->mDate;
    record->mYear = clock->mDate.mYear;
    record->mMonth = date->mMonth;
    time = &clock->mTime;
    record->mDay = date->mDay;
    record->mHour = clock->mTime.mHour;
    record->mMinute = time->mMinute;
    record->mSecond = time->mSecond;
    record->mUnk_0e = 0;
    record->mUnk_0f = 0;
}

static inline void SetPassedDogAction_inline(struct DogObject *dog, s32 action, s32 result) {
    dog->mActionPending = FALSE;
    dog->mCounters.mActionDelayTimer = 0;
    dog->mAction = action;
    dog->mActionVariant = 0;
    gDogManager->mTrickLessonResult = result;
}

void PassTrickLesson(struct DogObject *dog, BOOL fromVoice) {
    struct DogObject *lessonDog;
    u32 trickId;
    s32 variant;
    struct Trick *record;
    u32 count;
    s32 dogIndex;
    struct TuneNote *pattern;
    u32 bestVariant;
    u8 vote;
    u32 bestVotes;
    u32 votes;
    s16 slot;

    lessonDog = dog;
    slot = lessonDog->mLessonTrickIndex;
    trickId = lessonDog->mLessonTrickId;
    variant = lessonDog->mLessonVariant;
    record = GetSavedDogTrick_inline(lessonDog, slot);
    if (!fromVoice) {
        if (!IsTrickFarFromLearned_inline(lessonDog, record)) {
            return;
        }
    }
    lessonDog->mSaveDataPending = TRUE;
    count = record->mCount;
    if (count >= 0x2710) {
        return;
    }
    record->mCount = count + 1;
    StampTrickDate_inline(record);
    if (trickId >= 0x4f && trickId < 0x63) {
        lessonDog->mEntrySavePending[slot] = TRUE;
        dogIndex = lessonDog->mDogIndex;
        pattern = GetLastTune();
        MIi_CpuCopyFast(pattern, GetTrickPatternBuffer_inline(dogIndex, slot), 0x40);
    }
    AddTrickVote_inline(GetSavedDogTrick_inline(lessonDog, slot), variant);
    if (GetPassedTrickState_inline(lessonDog, record) == 2) {
        if (CountLearnedTricks_inline(lessonDog) <= 0xf) {
            bestVariant = 0;
            bestVotes = 0;
            for (vote = 0; vote < 0x14; vote++) {
                votes = record->mVariantVotes[vote];
                if (bestVotes < votes) {
                    bestVotes = votes;
                    bestVariant = vote;
                }
            }
            record->mVariantVotes[0] = bestVariant;
            if (trickId >= 0x1c && trickId <= 0x22) {
                lessonDog->mSaveDataPending = TRUE;
                lessonDog->mSaveData->mFriendTricks[(s16) (trickId - 0x1c)] = trickId;
            }
            RefreshTrickVoiceMasks(dog);
            SetPassedDogAction_inline(lessonDog, 8, 5);
            return;
        }
        (record->mCount)--;
        gDogManager->mTrickLessonResult = TRICK_LESSON_RESULT_LIST_FULL;
        return;
    }
    if (!fromVoice) {
        return;
    }
    SetPassedDogAction_inline(lessonDog, 5, 3);
}

static inline s32 GetSlotTrickState_inline(struct DogObject *dog, struct Trick *record) {
    u32 trickId;
    s32 count;
    struct ActionTrick *trickData;

    if (!record) {
        return 0;
    }
    trickId = record->mId;
    if (trickId == DOG_TRICK_NONE) {
        return 0;
    }
    count = record->mCount;
    if (count == 0) {
        return 0;
    }
    if (trickId >= DOG_TRICK_TUNE_FIRST && trickId < DOG_TRICK_TUNE_END) {
        trickData = gDogTrickVariantTables.mSharedVariants;
    } else {
        trickData = gDogTrickVariantTables.mTrickVariants[trickId];
    }
    if (count < gTrickLearnCounts[trickData->mValue - 1][dog->mSaveData->mTraits[3] - 1]) {
        return 1;
    }
    return 2;
}

void FailTrickLesson(struct DogObject *dog) {
    struct Trick *record;

    record = GetSavedDogTrick_inline(dog, dog->mLessonTrickIndex);
    dog->mSaveDataPending = TRUE;
    if (GetSlotTrickState_inline(dog, record) != 1) {
        return;
    }
    record->mCount--;
    if (record->mCount == 0) {
        ClearDogTrickRecord(dog, record);
        AddDogTrickRecord(dog);
        dog->mActionPending = FALSE;
        dog->mCounters.mActionDelayTimer = 0;
        dog->mAction = DOG_ACTION_LESSON_NOT_YET;
        dog->mActionVariant = 0;
        gDogManager->mTrickLessonResult = TRICK_LESSON_RESULT_PRACTICE;
    } else {
        dog->mActionPending = FALSE;
        dog->mCounters.mActionDelayTimer = 0;
        dog->mAction = DOG_ACTION_LESSON_FAILED;
        dog->mActionVariant = 0;
        gDogManager->mTrickLessonResult = TRICK_LESSON_RESULT_SETBACK;
    }
}

s32 GetDogTrickState(struct DogObject *dog, s32 slot) {
    return GetSlotTrickState_inline(dog, GetSavedDogTrick_inline(dog, slot));
}

s32 GetDogLessonSlot(struct DogObject *dog) {
    return dog->mLessonTrickIndex;
}

void SetDogTrickCandidate(struct DogObject *dog, u32 trickId, s32 variant, s32 unusedArg) {
    u32 oldTrickId;
    s32 oldVariant;
    struct ActionTrick *oldData;
    struct ActionTrick *newData;
    s32 prevState;

    oldTrickId = dog->mCandidateTrickIdU;
    oldVariant = dog->mCandidateVariant;
    if (oldTrickId >= 0x4f && oldTrickId < 0x63) {
        oldData = &gDogTrickVariantTables.mSharedVariants[oldVariant];
    } else {
        oldData = &gDogTrickVariantTables.mTrickVariants[oldTrickId][oldVariant];
    }
    if (trickId >= 0x4f && trickId < 0x63) {
        newData = &gDogTrickVariantTables.mSharedVariants[variant];
    } else {
        newData = &gDogTrickVariantTables.mTrickVariants[trickId][variant];
    }
    prevState = dog->mPrevState;
    if (prevState >= DOG_STATE_LESSON_OTHER_TRICK_STAND && prevState <= DOG_STATE_LESSON_OTHER_TRICK_BELLY_UP_RIGHT) {
        return;
    }
    if (prevState >= DOG_STATE_TURNING_LESSON_OTHER_TRICK_STAND &&
        prevState <= DOG_STATE_TURNING_LESSON_OTHER_TRICK_BELLY_UP_RIGHT) {
        return;
    }
    if (oldData->mIsNinePose == newData->mIsNinePose && oldData->mTargetPose == newData->mTargetPose &&
        oldData->mPriority > newData->mPriority) {
        return;
    }
    dog->mHasTrickCandidate = TRUE;
    dog->mCandidateTrickId = trickId;
    dog->mCandidateVariant = variant;
    dog->mCounters.mCandidateTimer = 0xb4;
}

void SetSettledDogTrickCandidate(struct DogObject *dog, s32 trickId, s32 variant) {
    s32 saveValue;

    saveValue = dog->mSaveData->mSettleProgress;
    if (saveValue != DOG_SETTLE_STAGE_SETTLED) {
        return;
    }
    SetDogTrickCandidate(dog, trickId, variant, saveValue);
}

void SetMode11Settle2DogTrickCandidate(struct DogObject *dog, s32 trickId, s32 variant) {
    s32 saveValue;

    if (gFieldSetup->mMode != FIELD_MODE_EVENT_DOG) {
        return;
    }
    saveValue = dog->mSaveData->mSettleProgress;
    if (saveValue != 2) {
        return;
    }
    SetDogTrickCandidate(dog, trickId, variant, saveValue);
}

void SetMode11Settle4DogTrickCandidate(struct DogObject *dog, s32 trickId, s32 variant) {
    s32 saveValue;

    if (gFieldSetup->mMode != FIELD_MODE_EVENT_DOG) {
        return;
    }
    saveValue = dog->mSaveData->mSettleProgress;
    if (saveValue != 4) {
        return;
    }
    SetDogTrickCandidate(dog, trickId, variant, saveValue);
}

void ClearDogTrickCandidate(struct DogObject *dog) {
    dog->mHasTrickCandidate = FALSE;
    dog->mCandidateTrickId = 0;
    dog->mCandidateVariant = 0;
    dog->mCounters.mCandidateTimer = 0;
}

s32 FindDogTrickSlot(struct DogObject *dog, s32 trickId, s32 variant) {
    s16 slot;
    struct Trick *record;

    for (slot = 0; slot < 0x14; slot++) {
        record = GetSavedDogTrick_inline(dog, slot);
        if (record && record->mId == trickId && record->mVariantVotes[0] == variant) {
            return slot;
        }
    }
    return -1;
}

s32 FindNewTrickSlot(struct DogObject *dog) {
    s16 slot;
    struct Trick *record;
    s32 oldestSlot;
    void *oldRecord;
    s16 oldSlot;
    struct DateTimeStamp oldestDate;

    for (slot = 0; slot < 0x14; slot++) {
        record = GetSavedDogTrick_inline(dog, slot);
        if (record && record->mCount == 0 && record->mId == DOG_TRICK_NONE) {
            return slot;
        }
    }
    oldestSlot = -1;
    ClearDateTime(&oldestDate);
    for (oldSlot = 0; oldSlot < 0x14; oldSlot++) {
        oldRecord = GetSavedDogTrick_inline(dog, oldSlot);
        if (GetSlotTrickState_inline(dog, oldRecord) != 2 &&
            ((oldestDate.mLowWord == 0 && oldestDate.mHighWord == 0) ||
             IsDateTimeBefore(&((struct Trick *) oldRecord)->mLastLessonStamp, &oldestDate))) {
            oldestSlot = oldSlot;
            oldestDate = ((struct Trick *) oldRecord)->mLastLessonStamp;
        }
    }
    return oldestSlot;
}

void RefreshTrickVoiceMasks(struct DogObject *dog) {
    s16 slot;
    struct Trick *record;

    dog->mMasteredTrick1Mask = 0;
    dog->mMasteredTrickMask = 0;
    for (slot = 0; slot < 0x14; slot++) {
        record = GetSavedDogTrick_inline(dog, slot);
        if (GetSlotTrickState_inline(dog, record) == 2) {
            if (record->mId == DOG_TRICK_CALL) {
                dog->mMasteredTrick1Mask |= (1 << slot);
            }
            dog->mMasteredTrickMask |= (1 << slot);
        }
    }
}

void AddDogTrickRecord(struct DogObject *dog) {
    s16 slot;
    struct Trick *record;

    for (slot = 0; slot < 0x14; slot++) {
        record = GetSavedDogTrick_inline(dog, slot);
        if (GetSlotTrickState_inline(dog, record) == 1 && IsStrongVoiceMatch(dog->mDogIndex, slot)) {
            ClearDogTrickRecord(dog, record);
        }
    }
    dog->mLessonTrickIndex = FindNewTrickSlot(dog);
    WriteNewTrickRecord(dog);
}

static inline s32 GetMaskTrickState_inline(struct DogObject *dog, struct Trick *record) {
    struct ActionTrick *trickData;
    u32 trickId;

    if (!record) {
        return 0;
    }
    trickId = record->mId;
    if (trickId == DOG_TRICK_NONE) {
        return 0;
    }
    if (record->mCount == 0) {
        return 0;
    }
    if (trickId >= DOG_TRICK_TUNE_FIRST && trickId < DOG_TRICK_TUNE_END) {
        trickData = gDogTrickVariantTables.mSharedVariants;
    } else {
        trickData = gDogTrickVariantTables.mTrickVariants[trickId];
    }
    if (record->mCount < *GetLearnCountEntry_inline(trickData->mValue - 1, dog->mSaveData->mTraits[3] - 1)) {
        return 1;
    }
    return 2;
}

s32 GetLearnedPatternTrickMask(struct DogObject *dog) {
    s32 mask;
    s16 i;
    struct Trick *record;

    mask = 0;
    for (i = 0; i < 0x14; i++) {
        record = GetSavedDogTrick_inline(dog, i);
        if (GetMaskTrickState_inline(dog, record) >= 2 && record->mId >= DOG_TRICK_TUNE_FIRST) {
            mask |= 1 << i;
        }
    }
    return mask;
}

s32 GetDogLessonTrickId(struct DogObject *dog, BOOL matchPattern) {
    s32 trickId;
    s32 anyPatternId;
    s32 patternMask;
    s16 i;
    struct Trick *record;
    s32 match;
    s32 freeSlot;
    u16 freeId;

    trickId = dog->mCandidateTrickIdU;
    if (trickId == 0x4f) {
        if (matchPattern) {
            patternMask = 0;
            for (i = 0; i < 0x14; i++) {
                record = GetSavedDogTrick_inline(dog, i);
                if (GetMaskTrickState_inline(dog, record) >= 1 && record->mId >= DOG_TRICK_TUNE_FIRST) {
                    patternMask |= 1 << i;
                }
            }
            match = MatchPlayedTune(patternMask, dog->mDogIndex);
            switch (match) {
                case TUNE_MATCH_NONE:
                case TUNE_MATCH_INVALID:
                    return 0;
                case TUNE_MATCH_UNKNOWN:
                    freeSlot = FindNewTrickSlot(dog);
                    if (freeSlot >= 0) {
                        freeId = freeSlot + 0x4f;
                    } else {
                        freeId = 0;
                    }
                    return freeId;
                default:
                    return (u16) (match + 0x4f);
            }
        }
        if (IsUnrecognizedTunePlayed(dog)) {
            anyPatternId = 0x4f;
        } else {
            anyPatternId = 0;
        }
        return anyPatternId;
    }
    return trickId;
}

BOOL IsDogDoingTrick(struct DogObject *dog, s32 trickId) {
    return dog->mAction == trickId + 0xc;
}

BOOL IsDogDoingTrickVariant(struct DogObject *dog, s32 trickId, s32 variant) {
    if (dog->mAction == trickId + 0xc && dog->mActionVariant == variant) {
        return TRUE;
    }
    return FALSE;
}

BOOL IsDogDoingAnyTrick(struct DogObject *dog) {
    s32 action;
    BOOL isDoing;

    action = dog->mAction;
    isDoing = FALSE;
    if (action <= DOG_ACTION_TRICK_BASE) {
        return isDoing;
    }
    if (action < DOG_ACTION_NONE) {
        isDoing = TRUE;
    }
    return isDoing;
}

s32 GetDogTrickId(struct DogObject *dog) {
    u16 trickId;
    BOOL isTrick;
    BOOL isPattern;
    s32 action;

    action = dog->mAction;
    if (action >= 0x5b && action < DOG_ACTION_NONE) {
        isPattern = TRUE;
    } else {
        isPattern = FALSE;
    }
    if (isPattern) {
        isTrick = TRUE;
    } else if (action >= 0xf && action <= 0x4a) {
        isTrick = TRUE;
    } else {
        isTrick = FALSE;
    }
    if (isTrick) {
        trickId = action - 0xc;
    } else {
        trickId = 0;
    }
    return trickId;
}

s32 GetDogTrickVariant(struct DogObject *dog) {
    s32 variant;
    BOOL isTrick;
    BOOL isPattern;
    s32 action;

    action = dog->mAction;
    if (action >= 0x5b && action < DOG_ACTION_NONE) {
        isPattern = TRUE;
    } else {
        isPattern = FALSE;
    }
    if (isPattern) {
        isTrick = TRUE;
    } else if (action >= 0xf && action <= 0x4a) {
        isTrick = TRUE;
    } else {
        isTrick = FALSE;
    }
    if (isTrick) {
        variant = dog->mActionVariant;
    } else {
        variant = 0;
    }
    return variant;
}

s32 GetDogCommandedSlot(struct DogObject *dog) {
    s32 slot;
    BOOL isTrick;
    BOOL isPattern;
    s32 action;

    action = dog->mAction;
    if (action >= 0x5b && action < DOG_ACTION_NONE) {
        isPattern = TRUE;
    } else {
        isPattern = FALSE;
    }
    if (isPattern) {
        isTrick = TRUE;
    } else if (action >= 0xf && action <= 0x4a) {
        isTrick = TRUE;
    } else {
        isTrick = FALSE;
    }
    if (isTrick) {
        slot = dog->mCommandTrickIndex;
    } else {
        slot = -1;
    }
    return slot;
}

static inline BOOL IsDogHoldingTrick_inline(struct DogObject *dog) {
    s32 action;
    BOOL isHolding;

    action = dog->mAction;
    isHolding = FALSE;
    if (action <= DOG_ACTION_TRICK_BASE) {
        return isHolding;
    }
    if (action < DOG_ACTION_NONE) {
        isHolding = TRUE;
    }
    return isHolding;
}

static inline s16 FindHeldTrickSlot_inline(struct DogObject *dog, u16 trickId, u8 variant) {
    s16 i;
    struct Trick *record;

    for (i = 0; i < 0x14; i++) {
        record = GetSavedDogTrick_inline(dog, i);
        if (record && record->mId == trickId && record->mVariantVotes[0] == variant) {
            return i;
        }
    }
    return -1;
}

s32 GetDogTrickHoldFrames(void *object) {
    struct Trick *record;
    s16 frames;
    struct DogObject *dog;
    u16 trickId;

    dog = object;

    if (IsDogHoldingTrick_inline(dog)) {
        trickId = dog->mAction - 0xc;
        record = GetSavedDogTrick_inline(dog, FindHeldTrickSlot_inline(dog, trickId, dog->mActionVariant));
        if (record) {
            frames = FROM_FIXED12(record->mCount * 0x4cd) + 0x3c;
            if (frames > 0x5dc) {
                return 0x5dc;
            }
            return frames;
        }
    }
    return 0;
}

void IncrementDogTrickHeldFrames(struct DogObject *dog) {
    s32 variant;

    if (!dog->mIsTrickCommanded) {
        return;
    }
    variant = dog->mCandidateVariant;
    if (dog->mAction != dog->mCandidateTrickId + 0xc) {
        return;
    }
    if (dog->mActionVariant == variant) {
        dog->mTrickHeldFrames++;
    }
}

void StopDogEffects(void) {
    s16 i;
    ParticleInstance *particle;

    for (i = 0; i < 9; i++) {
        if (gDogManager->mEffectEmitters[i]) {
            for (particle = gDogManager->mEffectEmitters[i]->mParticles.mFront; particle; particle = particle->mNext) {
                particle->mAge = particle->mLife;
            }
            for (particle = gDogManager->mEffectEmitters[i]->mChildParticles.mFront; particle;
                 particle = particle->mNext) {
                particle->mAge = particle->mLife;
            }
            gDogManager->mEffectEmitters[i]->mFlags = (gDogManager->mEffectEmitters[i]->mFlags & ~1) | 1;
        }
        gDogManager->mEffectEmitters[i] = NULL;
    }
    gDogManager->mEffectState = DOG_EFFECT_NONE;
    gDogManager->mEffectTimer = 0;
    gDogManager->mEffectDogIndex = -1;
    gDogManager->mEffectTrickIndex = -1;
}

void StopDogPetOrTouchEffect(void) {
    if ((u32) ((s8) (gDogManager->mEffectState - 2) & 0xff) > 1) {
        return;
    }
    StopDogEffects();
}

void ComputeScreenPointPos(Vec3 *out, Vec3 *screenPos) {
    struct FieldCamera *camera;
    s32 depth;
    s32 fovRatio;
    s32 halfHeight;
    s32 pixelSize;
    Vec3 cameraRight;
    Vec3 cameraUp;
    Vec3 cameraBack;

    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRight.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    cameraUp.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    cameraUp.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    cameraUp.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    cameraBack.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    cameraBack.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    cameraBack.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    camera = GetFieldCamera();
    fovRatio = FX_Div(camera->mCamera.mFovSin, GetFieldCamera()->mCamera.mFovCos);
    depth = -screenPos->z;
    halfHeight = MUL_FIXED12_ROUNDED(depth, fovRatio);
    pixelSize = MUL_FIXED12_ROUNDED(halfHeight, 0x2b);
    *out = gFieldControl->mCamera->mCamera.mPos;
    AddScaledVec3(FROM_FIXED12(pixelSize * screenPos->x), &cameraRight, out, out);
    AddScaledVec3(FROM_FIXED12(pixelSize * screenPos->y), &cameraUp, out, out);
    AddScaledVec3(screenPos->z, &cameraBack, out, out);
}

struct DogLayerNsbcaAnims gDogLayerNsbcaSlots[4] = {{0, -1}, {1, -1}, {2, -1}, {3, 4}};
char gDummyNsbcaName[] = "dummy";
char gTanBreathStANsbcaNameCopy[] = "Tan_breath_st_a.nsbca";

void ComputeDogPetEmitterPoints(struct DogObject *dog, Vec3 *upperPos, Vec3 *lowerPos) {
    Vec3 cameraUp;
    Vec3 screenPos = {0, -262144, -16384};

    ComputeScreenPointPos(upperPos, &screenPos);
    cameraUp.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    cameraUp.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    cameraUp.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    AddScaledVec3(MUL_FIXED12_ROUNDED(dog->mSaveData->mScale, -0xa4), &cameraUp, upperPos, lowerPos);
}

void ComputeTouchPointPos(Vec3 *out) {
    struct FieldControl *touch;
    Vec3 screenPos;

    touch = gFieldControl;
    screenPos.x = TO_FIXED12(touch->mTouchOffsetX);
    screenPos.y = TO_FIXED12(touch->mTouchOffsetY);
    screenPos.z = -0x4000;
    ComputeScreenPointPos(out, &screenPos);
}

static inline void ScaleDogOffset_inline(Vec3 *out, Vec3 *offset, s32 scale) {
    out->x = MUL_FIXED12_ROUNDED(offset->x, scale);
    out->y = MUL_FIXED12_ROUNDED(offset->y, scale);
    out->z = MUL_FIXED12_ROUNDED(offset->z, scale);
}

void StartDogLessonEffect(struct DogObject *dog) {
    Vec3 upperPos;
    Vec3 lowerPos;
    Vec3 upperOffset = gDogLessonUpperOffset;
    Vec3 lowerOffset = gDogLessonLowerOffset;
    struct DogEmitterResIds emitterIds = gDogEmitterResIds;
    Vec3 cameraRight;
    Vec3 cameraUp;
    Vec3 cameraBack;
    s16 i;
    struct ParticleEmitter *emitter;
    struct DogManager *manager;

    StopDogEffects();
    ScaleDogOffset_inline(&gDogManager->mLessonUpperOffset, &upperOffset, dog->mSaveData->mScale);
    ScaleDogOffset_inline(&gDogManager->mLessonLowerOffset, &lowerOffset, dog->mSaveData->mScale);
    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRight.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    cameraUp.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    cameraUp.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    cameraUp.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    cameraBack.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    cameraBack.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    cameraBack.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    upperPos = dog->mHeadPos;
    lowerPos = upperPos;
    AddScaledVec3(gDogManager->mLessonUpperOffset.x, &cameraRight, &upperPos, &upperPos);
    AddScaledVec3(gDogManager->mLessonUpperOffset.y, &cameraUp, &upperPos, &upperPos);
    AddScaledVec3(gDogManager->mLessonUpperOffset.z, &cameraBack, &upperPos, &upperPos);
    AddScaledVec3(gDogManager->mLessonLowerOffset.x, &cameraRight, &lowerPos, &lowerPos);
    AddScaledVec3(gDogManager->mLessonLowerOffset.y, &cameraUp, &lowerPos, &lowerPos);
    AddScaledVec3(gDogManager->mLessonLowerOffset.z, &cameraBack, &lowerPos, &lowerPos);
    for (i = 0; i < 9; i++) {
        manager = gDogManager;
        manager->mEffectEmitters[i] =
            SPLManager_CreateEmitter(gEffects ? gEffects->mManager : NULL, emitterIds.mResIds[i], &upperPos);
        if (gDogManager->mEffectEmitters[i]) {
            gDogManager->mEffectEmitters[i]->mSizeScale = (s16) dog->mSaveData->mScale;
            if (i == 2) {
                emitter = gDogManager->mEffectEmitters[i];
                emitter->mPosition.x = lowerPos.x + emitter->mResource->mHeader->mPositionOffset.x;
                emitter->mPosition.y = lowerPos.y + emitter->mResource->mHeader->mPositionOffset.y;
                emitter->mPosition.z = lowerPos.z + emitter->mResource->mHeader->mPositionOffset.z;
                gDogManager->mEffectEmitters[i]->mAxisSpeed = (s16) MUL_FIXED12_ROUNDED(dog->mSaveData->mScale, 0x19);
            }
        }
    }
    gDogManager->mEffectState = DOG_EFFECT_LESSON;
}

static inline struct SPLManager *GetEffectSplManager_inline(struct EffectSystem *effects) {
    if (effects) {
        return effects->mManager;
    }
    return NULL;
}

static inline void CreateDogTouchEmitter_inline(struct EffectSystem *effects, s32 index, s32 emitterId, Vec3 *pos) {
    struct FieldCamera *camera;
    s32 fovRatio;
    struct SPLManager *splManager;
    struct DogManager *manager;

    splManager = GetEffectSplManager_inline(effects);
    manager = gDogManager;
    manager->mEffectEmitters[index] = SPLManager_CreateEmitter(splManager, emitterId, pos);
    if (gDogManager->mEffectEmitters[index] != NULL) {
        camera = GetFieldCamera();
        fovRatio = FX_Div(camera->mCamera.mFovSin, GetFieldCamera()->mCamera.mFovCos);
        gDogManager->mEffectEmitters[index]->mSizeScale = (s16) MUL_FIXED12_ROUNDED(fovRatio, 0x1c00);
    }
}

static inline void CreateDogPetEmitter_inline(struct EffectSystem *effects, s32 index, const u16 *emitterIds,
                                              Vec3 *positions, const u8 *posIndices) {
    struct FieldCamera *camera;
    s32 fovRatio;
    struct SPLManager *splManager;
    struct DogManager *manager;

    manager = gDogManager;
    splManager = GetEffectSplManager_inline(effects);
    manager->mEffectEmitters[index] =
        SPLManager_CreateEmitter(splManager, (s16) emitterIds[index], &positions[posIndices[index]]);
    if (gDogManager->mEffectEmitters[index] != NULL) {
        camera = GetFieldCamera();
        fovRatio = FX_Div(camera->mCamera.mFovSin, GetFieldCamera()->mCamera.mFovCos);
        gDogManager->mEffectEmitters[index]->mSizeScale = (s16) MUL_FIXED12_ROUNDED(fovRatio, 0x1c00);
    }
}

struct DogKindSleepMinutes gDogSleepMinutes = {{420, 540, 480, 720, 840}};

void StartDogPetEffect(void *object, s32 dogIndex, s32 kind, s32 slot, BOOL withEmitters) {
    struct DogObject *dog;
    struct DogManager *manager;
    s32 effectKind;
    s16 emitter;
    Vec3 positions[2];

    dog = object;
    manager = gDogManager;
    effectKind = manager->mEffectState;
    if (effectKind == DOG_EFFECT_PET) {
        return;
    }
    StopDogEffects();
    switch (kind) {
        case 0:
            CreateEmitterAtOrigin(GetEffectSplManager_inline(gEffects), 0x6c,
                                  gEmitter108Point0Callbacks[dog->mDogIndex]);
            CreateEmitterAtOrigin(GetEffectSplManager_inline(gEffects), 0x6d,
                                  gEmitter109Point0Callbacks[dog->mDogIndex]);
            break;
        case 1:
            CreateEmitterAtOrigin(GetEffectSplManager_inline(gEffects), 0x6c,
                                  gEmitter108Point1Callbacks[dog->mDogIndex]);
            CreateEmitterAtOrigin(GetEffectSplManager_inline(gEffects), 0x6d,
                                  gEmitter109Point1Callbacks[dog->mDogIndex]);
            break;
        case 2:
            CreateEmitterAtOrigin(GetEffectSplManager_inline(gEffects), 0x6c,
                                  gEmitter108Point2Callbacks[dog->mDogIndex]);
            CreateEmitterAtOrigin(GetEffectSplManager_inline(gEffects), 0x6d,
                                  gEmitter109Point2Callbacks[dog->mDogIndex]);
            break;
    }
    PlayCommonSound(COMMON_SOUND_DOG_PET_EFFECT);
    if (!withEmitters) {
        return;
    }
    {
        u16 emitterIds[3] = {0x78, 0x75, 0x76};
        u8 posIndices[3] = {0, 0, 1};

        ComputeDogPetEmitterPoints(object, &positions[0], &positions[1]);
        for (emitter = 0; emitter < 3; emitter++) {
            CreateDogPetEmitter_inline(gEffects, emitter, emitterIds, positions, posIndices);
        }
    }
    gDogManager->mEffectState = DOG_EFFECT_PET;
    gDogManager->mEffectTimer = 0xc8;
    gDogManager->mEffectDogIndex = dogIndex;
    gDogManager->mEffectTrickIndex = slot;
}

void StartDogTouchEffect(s32 dogIndex, s32 slot) {
    Vec3 pos;

    StopDogEffects();
    ComputeTouchPointPos(&pos);
    CreateDogTouchEmitter_inline(gEffects, 0, 0x78, &pos);
    gDogManager->mEffectState = DOG_EFFECT_TOUCH;
    gDogManager->mEffectDogIndex = dogIndex;
    gDogManager->mEffectTrickIndex = slot;
}

BOOL IsDogTouchEffectActive(s32 dogIndex) {
    BOOL isActive;
    struct DogManager *manager;

    isActive = FALSE;
    manager = gDogManager;
    if (dogIndex == manager->mEffectDogIndex && manager->mEffectState == DOG_EFFECT_TOUCH) {
        isActive = TRUE;
    }
    return isActive;
}

s32 GetDogEffectSlot(s32 dogIndex) {
    struct DogManager *manager;

    manager = gDogManager;
    return dogIndex == manager->mEffectDogIndex ? manager->mEffectTrickIndex : -1;
}

void DisableTrickVoice(void) {
    struct DogManager *manager;

    manager = gDogManager;
    manager->mIsTrickVoiceEnabled = FALSE;
}

void EnableTrickVoice(void) {
    gDogManager->mIsTrickVoiceEnabled = TRUE;
}

static inline s16 FindLessonTrickSlot_inline(struct DogObject *dog, s32 trickId, s32 variant) {
    struct Trick *record;
    s16 slot;

    for (slot = 0; slot < 0x14; slot++) {
        record = GetSavedDogTrick_inline(dog, slot);
        if (record != NULL && record->mId == trickId && record->mVariantVotes[0] == variant) {
            return slot;
        }
    }
    return -1;
}

static inline u8 *GetLessonLearnRow_inline(s32 learnClass) {
    enum { LESSON_LEARN_ROW_FIRST } row;

    row = learnClass - 1;
    return gTrickLearnCounts[row];
}

static inline s32 GetLessonTrickState_inline(struct DogObject *dog, struct Trick *record) {
    u32 trickId;
    s32 needed;
    struct ActionTrick *trickData;

    if (record == NULL) {
        return 0;
    }
    trickId = record->mId;
    if (trickId == DOG_TRICK_NONE) {
        return 0;
    }
    if (record->mCount == 0) {
        return 0;
    }
    trickData = (trickId >= DOG_TRICK_TUNE_FIRST && trickId < DOG_TRICK_TUNE_END)
                    ? gDogTrickVariantTables.mSharedVariants
                    : gDogTrickVariantTables.mTrickVariants[trickId];
    needed = GetLessonLearnRow_inline(trickData->mValue)[dog->mSaveData->mTraits[3] - 1];
    return record->mCount < needed ? 1 : 2;
}

static inline void SetRecordedVoiceMask_inline(struct DogObject *dog) {
    s32 mask;
    s32 state;
    s16 slot;

    mask = 0;
    for (slot = 0; slot < 0x14; slot++) {
        state = GetLessonTrickState_inline(dog, GetSavedDogTrick_inline(dog, slot));
        switch (state) {
            case 1:
            case 2:
                mask |= 1 << slot;
                break;
        }
    }
    SetVoiceEntryMask(dog->mDogIndex, mask);
}

static inline struct DogObject *GetLessonDog_inline(struct DogManager *manager, s32 dogIndex) {
    if (dogIndex < 0 || dogIndex >= 3) {
        return NULL;
    }
    return manager->mDogs[dogIndex];
}

BOOL StartDogTrickLesson(struct DogObject *dog) {
    struct DogManager *manager;
    s32 variant;
    s32 plainSlot;
    s32 variantSlot;
    s32 trickId;
    struct Trick *plainRecord;
    struct Trick *variantRecord;
    s8 index;
    struct DogObject *otherDog;
    struct DogManager *dogManager;

    manager = gDogManager;
    if (manager != NULL && manager->mTrickListenState == TRICK_LISTEN_STATE_WAIT) {
        if (dog != NULL && !manager->mIsGuestDog[dog->mDogIndex] && dog->mConditionKind != DOG_CONDITION_SLEEPY) {
            trickId = GetDogLessonTrickId(dog, TRUE);
            variant = dog->mCandidateVariant;
            if (trickId != 0) {
                plainSlot = FindLessonTrickSlot_inline(dog, trickId, 0);
                variantSlot = FindLessonTrickSlot_inline(dog, trickId, variant);
                plainRecord = GetSavedDogTrick_inline(dog, plainSlot);
                variantRecord = GetSavedDogTrick_inline(dog, variantSlot);
                if (variantRecord != NULL) {
                    gDogManager->mTrickListenState = TRICK_LISTEN_STATE_WAIT;
                    return FALSE;
                }
                switch (GetLessonTrickState_inline(dog, plainRecord)) {
                    case 0:
                        SetRecordedVoiceMask_inline(dog);
                        break;
                    case 1:
                        SetRecordedVoiceMask_inline(dog);
                        break;
                    case 2:
                        gDogManager->mTrickListenState = TRICK_LISTEN_STATE_WAIT;
                        return FALSE;
                }
                gDogManager->mTrickDogIndex = dog->mDogIndex;
                dog->mLessonTrickIndex = plainSlot;
                dog->mLessonTrickId = trickId;
                dog->mLessonVariant = variant;
                dog->mActionPending = TRUE;
                dog->mCounters.mActionDelayTimer = 0;
                dog->mAction = DOG_ACTION_LESSON_LISTEN;
                dog->mActionVariant = 0;
                gDogManager->mTeachableTrickKind = 0;
                gDogManager->mTrickLessonResult = TRICK_LESSON_RESULT_STARTED;
                gDogManager->mTrickTimer = 0xb4;
                StartDogLessonEffect(dog);
                for (index = 0; index < 3; index++) {
                    dogManager = gDogManager;
                    if (index != dogManager->mTrickDogIndex) {
                        otherDog = GetLessonDog_inline(dogManager, index);
                        if (otherDog != NULL) {
                            otherDog->mPromptKind = DOG_PROMPT_NONE;
                        }
                    }
                }
                StartVoiceLessonListening(dog->mDogIndex);
                gDogManager->mTrickListenState = TRICK_LISTEN_STATE_LESSON;
                return TRUE;
            }
            gDogManager->mTrickListenState = TRICK_LISTEN_STATE_WAIT;
            return FALSE;
        }
        manager->mTrickListenState = TRICK_LISTEN_STATE_WAIT;
        return FALSE;
    }
    return FALSE;
}

static inline struct Trick *GetVoiceTrickRecord_inline(struct DogObject *dog, s32 i) {
    if (i < 0 || i >= 20) {
        return NULL;
    }
    return &dog->mSaveData->mTricks[(s16) i];
}

static inline s32 FindVoiceTrickSlot_inline(struct DogObject *dog, s32 trickId, s32 variant) {
    s16 i;

    for (i = 0; i < 20; i++) {
        struct Trick *record = GetVoiceTrickRecord_inline(dog, i);

        if (record != NULL && record->mId == trickId && record->mVariantVotes[0] == variant) {
            return i;
        }
    }
    return -1;
}

static inline void SetVoiceDogAction_inline(struct DogObject *dog, s16 action) {
    dog->mActionPending = FALSE;
    dog->mCounters.mActionDelayTimer = 0;
    dog->mAction = action;
    dog->mActionVariant = 0;
}

static inline void EndDogListening_inline(struct DogObject *dog) {
    if (dog->mAction == DOG_ACTION_LESSON_LISTEN) {
        SetVoiceDogAction_inline(dog, 0x6f);
        dog->mIsTrickCommanded = FALSE;
    }
    StopDogEffects();
}

static inline void ComputeDogLessonPoints_inline(struct DogObject *dog, Vec3 *upperPos, Vec3 *lowerPos) {
    Vec3 cameraRight;
    Vec3 cameraUp;
    Vec3 cameraBack;

    cameraRight.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    cameraRight.y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    cameraRight.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    cameraUp.x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    cameraUp.y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    cameraUp.z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    cameraBack.x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    cameraBack.y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    cameraBack.z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
    *upperPos = dog->mHeadPos;
    *lowerPos = *upperPos;
    AddScaledVec3(gDogManager->mLessonUpperOffset.x, &cameraRight, upperPos, upperPos);
    AddScaledVec3(gDogManager->mLessonUpperOffset.y, &cameraUp, upperPos, upperPos);
    AddScaledVec3(gDogManager->mLessonUpperOffset.z, &cameraBack, upperPos, upperPos);
    AddScaledVec3(gDogManager->mLessonLowerOffset.x, &cameraRight, lowerPos, lowerPos);
    AddScaledVec3(gDogManager->mLessonLowerOffset.y, &cameraUp, lowerPos, lowerPos);
    AddScaledVec3(gDogManager->mLessonLowerOffset.z, &cameraBack, lowerPos, lowerPos);
}

u16 gDogStat0Limits[5] = {0x1388, 0xfa0, 0xbb8, 0x7d0, 0x3e8};
char *gDogWinkNsbtpNames[6] = {
    gWinkANsbtpName, gWinkBNsbtpName, gWinkCNsbtpName, gWinkDNsbtpName, gWinkENsbtpName, gWinkFNsbtpName,
};
struct DogAimBlendRate gDogAimModeBlends[10] = {
    {0x1000, 0x80, 0x80},   {0x400, 0x80, 0x80},    {0x800, 0x100, 0x100},   {0x1000, 0x200, 0x200},
    {0x200, 0x40, 0x40},    {0x100, 0x20, 0x20},    {0x1000, 0x1000, 0x19a}, {0x1000, 0x1000, 0x334},
    {0x1000, 0x19a, 0x19a}, {0x1000, 0x334, 0x334},
};
struct DogLayerAnim *gDogLayerAnimTables[4] = {NULL, gDogLayer1Anims, gDogMouthAnims, gDogEarAnims};
s16 gDogPoseToPoseStates[9][9] = {
    {-1, 559, 563, 565, 569, 573, 574, 581, 582}, {551, -1, 564, 565, 569, 573, 574, 581, 582},
    {552, 562, -1, 565, 569, 573, 574, 581, 582}, {553, 559, 563, -1, 570, 575, 576, 583, 584},
    {554, 559, 563, 566, -1, 577, 578, 583, 584}, {555, 559, 563, 567, 571, -1, 578, 583, 584},
    {556, 559, 563, 568, 572, 577, -1, 583, 584}, {557, 559, 563, 567, 571, 579, 578, -1, 584},
    {558, 559, 563, 568, 572, 577, 580, 583, -1}};
s16 gDogSubPoseToPoseStates[9][15] = {{548, 172, 178, 179, 186, 192, 193, 202, 203, 220, 221, 224, 225, 228, 229},
                                      {548, 172, 178, 179, 186, 192, 193, 202, 203, 220, 221, 224, 225, 228, 229},
                                      {548, 172, 178, 179, 186, 192, 193, 202, 203, 220, 221, 224, 225, 228, 229},
                                      {548, 239, 180, 181, 187, 194, 195, 204, 205, 222, 223, 226, 227, 230, 231},
                                      {548, 175, 184, 185, 240, 196, 197, 208, 209, 222, 223, 226, 227, 230, 231},
                                      {548, 176, 184, 185, 190, 198, 199, 241, 213, 222, 223, 226, 227, 230, 231},
                                      {548, 177, 184, 185, 191, 198, 199, 212, 242, 222, 223, 226, 227, 230, 231},
                                      {548, 176, 184, 185, 190, 198, 199, 579, 213, 222, 223, 226, 227, 243, 231},
                                      {548, 177, 184, 185, 191, 198, 199, 212, 580, 222, 223, 226, 227, 230, 244}};
char gTanBreathStANsbcaName[] = "Tan_breath_st_a.nsbca";
s16 gDogPoseToSubPoseStates[15][9] = {
    {0, 559, 563, 565, 569, 573, 574, 581, 582},   {553, 559, 563, 1, 570, 575, 576, 583, 584},
    {161, 559, 563, 173, 187, 206, 213, 583, 584}, {162, 559, 563, 174, 187, 212, 207, 583, 584},
    {554, 559, 563, 566, 4, 577, 578, 583, 584},   {164, 559, 563, 175, 188, 210, 213, 583, 584},
    {165, 559, 563, 175, 189, 212, 211, 583, 584}, {555, 559, 563, 567, 571, 7, 578, 583, 584},
    {556, 559, 563, 568, 572, 577, 8, 583, 584},   {168, 559, 563, 176, 190, 214, 213, 583, 584},
    {169, 559, 563, 177, 191, 212, 215, 583, 584}, {166, 559, 563, 176, 190, 216, 213, 583, 584},
    {167, 559, 563, 177, 191, 212, 217, 583, 584}, {557, 559, 563, 567, 571, 579, 578, 13, 584},
    {558, 559, 563, 568, 572, 577, 580, 583, 14}};
struct DogLayer0Anim gDogMainAnims[612] = {
    {0, 30, 1, 0, 1, 0},     {0, 60, 1, 0, 1, 0},     {66, 10, 1, 0, 1, 0},    {67, 10, 1, 0, 1, 0},
    {69, 10, 1, 0, 1, 0},    {68, 10, 1, 0, 1, 0},    {1, 100, 1, 2, 1, 0},    {1, 60, 1, 0, 1, 0},
    {3, 30, 1, 0, 1, 0},     {3, 60, 1, 0, 1, 0},     {71, 10, 1, 0, 0, 0},    {70, 10, 1, 0, 0, 0},
    {73, 10, 1, 0, 0, 0},    {72, 10, 1, 0, 0, 0},    {71, 10, -1, 1, 0, 0},   {70, 10, -1, 1, 0, 0},
    {6, 10, 1, 0, 0, 0},     {4, 10, 1, 0, 0, 0},     {7, 10, 1, 0, 0, 0},     {8, 5, 1, 0, 0, 0},
    {11, 5, 1, 0, 0, 0},     {9, 5, 1, 0, 0, 0},      {10, 5, 1, 0, 0, 0},     {9, 5, 1, 0, 0, 0},
    {9, 5, 1, 0, 0, 0},      {87, 10, 1, 0, 0, 0},    {87, 60, 1, 0, 0, 0},    {88, 10, 1, 0, 0, 0},
    {88, 60, 1, 0, 0, 0},    {91, 10, 1, 0, 0, 0},    {90, 10, 1, 0, 0, 0},    {89, 10, 1, 0, 0, 0},
    {96, 10, 1, 0, 0, 0},    {98, 5, 1, 0, 0, 0},     {97, 5, 1, 0, 0, 0},     {100, 2, 1, 0, 0, 0},
    {99, 2, 1, 0, 0, 0},     {98, 20, -1, 1, 0, 0},   {97, 20, -1, 1, 0, 0},   {123, 30, 1, 0, 0, 1},
    {161, 30, 1, 0, 0, 2},   {159, 30, 1, 0, 0, 3},   {123, 60, 1, 0, 0, 1},   {161, 60, 1, 0, 0, 2},
    {159, 60, 1, 0, 0, 3},   {123, 150, 1, 0, 0, 1},  {161, 150, 1, 0, 0, 2},  {159, 150, 1, 0, 0, 3},
    {143, 10, 1, 0, 0, 1},   {145, 10, 1, 0, 0, 1},   {147, 10, 1, 0, 0, 1},   {149, 10, 1, 0, 0, 1},
    {152, 5, 1, 0, 0, 1},    {151, 5, 1, 0, 0, 1},    {154, 2, 1, 0, 0, 1},    {153, 2, 1, 0, 0, 1},
    {152, 20, -1, 1, 0, 1},  {151, 20, -1, 1, 0, 1},  {193, 10, 1, 0, 0, 2},   {191, 10, 1, 0, 0, 3},
    {197, 10, 1, 0, 0, 2},   {195, 10, 1, 0, 0, 3},   {193, 10, -1, 1, 0, 2},  {191, 10, -1, 1, 0, 3},
    {181, 10, 1, 0, 0, 2},   {179, 10, 1, 0, 0, 3},   {189, 10, 1, 0, 0, 2},   {187, 10, 1, 0, 0, 3},
    {177, 10, 1, 0, 0, 2},   {175, 10, 1, 0, 0, 3},   {185, 10, 1, 0, 0, 2},   {183, 10, 1, 0, 0, 3},
    {177, 10, -1, 1, 0, 2},  {175, 10, -1, 1, 0, 3},  {185, 10, -1, 1, 0, 2},  {183, 10, -1, 1, 0, 3},
    {207, 30, 1, 0, 0, 4},   {241, 30, 1, 0, 0, 5},   {239, 30, 1, 0, 0, 6},   {207, 60, 1, 0, 0, 4},
    {216, 10, 1, 0, 0, 4},   {217, 10, 1, 0, 0, 4},   {218, 10, 1, 0, 0, 4},   {220, 5, 1, 0, 0, 4},
    {219, 5, 1, 0, 0, 4},    {222, 2, 1, 0, 0, 4},    {221, 2, 1, 0, 0, 4},    {220, 20, -1, 1, 0, 4},
    {219, 20, -1, 1, 0, 4},  {209, 100, 1, 0, 0, 4},  {244, 100, 1, 0, 0, 5},  {243, 100, 1, 0, 0, 6},
    {247, 10, 1, 0, 0, 5},   {245, 10, 1, 0, 0, 6},   {251, 10, 1, 0, 0, 5},   {249, 10, 1, 0, 0, 6},
    {247, 10, -1, 0, 0, 5},  {245, 10, -1, 0, 0, 6},  {255, 10, 1, 0, 0, 5},   {253, 10, 1, 0, 0, 6},
    {259, 10, 1, 0, 0, 5},   {257, 10, 1, 0, 0, 6},   {255, 10, -1, 1, 0, 5},  {253, 10, -1, 1, 0, 6},
    {276, 30, 1, 0, 0, 7},   {275, 30, 1, 0, 0, 8},   {313, 30, 1, 0, 0, 9},   {311, 30, 1, 0, 0, 10},
    {327, 30, 1, 0, 0, 11},  {325, 30, 1, 0, 0, 12},  {276, 20, 1, 0, 0, 7},   {275, 20, 1, 0, 0, 8},
    {276, 400, 1, 0, 0, 7},  {275, 400, 1, 0, 0, 8},  {282, 2000, 1, 0, 0, 7}, {281, 2000, 1, 0, 0, 8},
    {284, 2000, 1, 0, 0, 7}, {283, 2000, 1, 0, 0, 8}, {291, 10, 1, 0, 0, 7},   {293, 10, 1, 0, 0, 8},
    {295, 10, 1, 0, 0, 7},   {298, 10, 1, 0, 0, 8},   {296, 10, 1, 0, 0, 7},   {297, 10, 1, 0, 0, 8},
    {288, 5, 1, 0, 0, 7},    {287, 5, 1, 0, 0, 8},    {290, 100, 1, 0, 0, 7},  {289, 100, 1, 0, 0, 8},
    {288, 5, -1, 1, 0, 7},   {287, 5, -1, 1, 0, 8},   {282, 100, 1, 0, 0, 7},  {281, 100, 1, 0, 0, 8},
    {470, 30, 1, 2, 1, 0},   {474, 30, 1, 2, 1, 0},   {475, 30, 1, 2, 1, 0},   {476, 30, 1, 2, 1, 0},
    {477, 30, 1, 2, 1, 0},   {478, 30, 1, 2, 1, 0},   {479, 10, 1, 0, 1, 0},   {472, 30, 1, 0, 1, 0},
    {522, 20, 1, 28, 0, 0},  {480, 15, 1, 0, 1, 0},   {4, 10, -1, 1, 0, 0},    {7, 10, -1, 1, 0, 0},
    {8, 5, -1, 1, 0, 0},     {101, 20, 1, 0, 0, 0},   {102, 20, 1, 2, 0, 0},   {103, 5, 1, 0, 0, 0},
    {104, 5, 1, 0, 0, 0},    {106, 10, 1, 0, 0, 0},   {107, 20, 1, 0, 0, 0},   {108, 5, 1, 0, 0, 0},
    {109, 20, 1, 0, 0, 0},   {110, 10, 1, 0, 0, 0},   {118, 20, 1, 0, 0, 0},   {119, 20, 1, 0, 0, 0},
    {119, 20, 1, 23, 0, 0},  {119, 20, 1, 61, 0, 0},  {119, 20, 1, 80, 0, 0},  {120, 20, 1, 0, 0, 0},
    {21, 20, 1, 0, 0, 0},    {102, 20, 2, 2, 0, 0},   {537, 20, 1, 0, 0, 0},   {115, 10, 1, 0, 0, 0},
    {116, 10, 1, 0, 0, 0},   {117, 10, 1, 0, 0, 0},   {513, 10, 1, 48, 0, 0},  {513, 10, 1, 0, 0, 0},
    {530, 10, 1, 0, 0, 0},   {106, 10, 1, 0, 0, 0},   {109, 10, 1, 0, 0, 0},   {119, 10, 1, 0, 0, 0},
    {0, 10, 1, 0, 1, 0},     {4, 10, 1, 0, 0, 0},     {101, 10, 1, 0, 0, 0},   {115, 10, 1, 0, 0, 0},
    {14, 10, 1, 0, 0, 0},    {15, 10, 1, 0, 0, 0},    {263, 5, 2, 0, 0, 0},    {261, 5, 2, 0, 0, 0},
    {543, 30, 1, 0, 0, 0},   {547, 60, 1, 0, 0, 1},   {549, 60, 1, 0, 0, 4},   {545, 60, 1, 0, 0, 0},
    {559, 60, 1, 0, 0, 1},   {561, 60, 1, 0, 0, 4},   {557, 60, 1, 0, 0, 0},   {555, 30, 1, 0, 0, 0},
    {555, 10, 1, 23, 0, 0},  {0, 10, 1, 0, 1, 0},     {522, 10, 1, 0, 1, 0},   {3, 60, 1, 0, 0, 0},
    {0, 20, 1, 0, 0, 0},     {14, 10, 1, 0, 0, 0},    {15, 10, 1, 0, 0, 0},    {382, 5, 1, 0, 0, 0},
    {381, 5, 1, 0, 0, 0},    {69, 20, 1, 0, 0, 0},    {68, 20, 1, 0, 0, 0},    {74, 20, 1, 0, 0, 0},
    {67, 20, 1, 0, 0, 0},    {7, 60, 1, 0, 0, 0},     {121, 60, 1, 0, 0, 1},   {571, 20, 1, 0, 0, 1},
    {563, 20, 1, 0, 0, 1},   {385, 5, 1, 0, 0, 1},    {383, 5, 1, 0, 0, 1},    {567, 20, 1, 0, 0, 1},
    {565, 20, 1, 0, 0, 1},   {569, 20, 1, 0, 0, 1},   {569, 20, 2, 0, 0, 1},   {573, 60, 1, 0, 0, 1},
    {603, 20, -1, 1, 0, 1},  {597, 20, 1, 0, 0, 1},   {595, 20, 1, 0, 0, 1},   {583, 20, 1, 0, 0, 4},
    {575, 20, 1, 0, 0, 4},   {579, 20, 1, 2, 0, 4},   {577, 20, 1, 2, 0, 4},   {581, 20, 1, 2, 0, 4},
    {581, 20, 2, 2, 0, 4},   {585, 60, 1, 0, 0, 4},   {603, 20, 1, 0, 0, 4},   {601, 20, -1, 1, 0, 4},
    {599, 20, -1, 1, 0, 4},  {589, 20, 1, 0, 0, 7},   {593, 20, 1, 2, 0, 7},   {597, 20, -1, 1, 0, 7},
    {601, 20, 1, 0, 0, 7},   {607, 20, 1, 0, 0, 7},   {587, 20, 1, 0, 0, 8},   {591, 20, 1, 2, 0, 8},
    {595, 20, -1, 1, 0, 8},  {599, 20, 1, 0, 0, 8},   {605, 20, 1, 0, 0, 8},   {444, 10, 1, 0, 0, 0},
    {516, 10, 1, 0, 0, 0},   {509, 30, 1, 0, 0, 0},   {511, 30, 1, 0, 0, 0},   {505, 30, 1, 0, 0, 0},
    {507, 30, 1, 0, 0, 0},   {431, 30, 1, 0, 0, 0},   {435, 30, 1, 0, 0, 0},   {535, 30, 1, 0, 0, 0},
    {536, 30, 1, 0, 0, 0},   {610, 10, 1, 0, 0, 13},  {609, 10, 1, 0, 0, 14},  {343, 20, 1, 0, 0, 13},
    {344, 20, 1, 0, 0, 14},  {613, 10, 1, 51, 0, 7},  {613, 10, 1, 0, 0, 8},   {612, 25, 1, 0, 0, 7},
    {611, 25, 1, 0, 0, 8},   {613, 10, 1, 70, 0, 7},  {613, 10, 1, 21, 0, 8},  {613, 10, 1, 51, 0, 7},
    {613, 10, 1, 0, 0, 8},   {614, 10, 1, 0, 0, 13},  {362, 5, 1, 0, 0, 13},   {363, 5, 1, 0, 0, 14},
    {364, 5, 1, 0, 0, 13},   {365, 5, 1, 0, 0, 14},   {281, 30, 1, 0, 0, 7},   {282, 30, 1, 0, 0, 8},
    {279, 10, 1, 6, 0, 7},   {280, 10, 1, 6, 0, 8},   {350, 3, 1, 0, 0, 13},   {349, 3, 1, 0, 0, 14},
    {337, 10, 1, 0, 0, 7},   {335, 10, 1, 0, 0, 8},   {397, 10, 1, 0, 0, 1},   {399, 10, 1, 0, 0, 1},
    {401, 10, 1, 0, 0, 1},   {431, 10, 1, 0, 1, 0},   {433, 10, 1, 0, 1, 0},   {74, 10, 1, 0, 1, 0},
    {610, 5, -1, 18, 0, 0},  {609, 5, -1, 18, 0, 0},  {610, 5, -1, 1, 0, 0},   {609, 5, -1, 1, 0, 0},
    {498, 10, 1, 0, 0, 0},   {440, 10, 1, 0, 0, 0},   {442, 10, 1, 0, 0, 0},   {443, 10, 1, 0, 0, 0},
    {396, 10, 1, 0, 0, 0},   {439, 10, 1, 0, 0, 0},   {514, 10, 1, 0, 0, 0},   {435, 10, 1, 0, 0, 0},
    {436, 30, 1, 0, 0, 0},   {437, 5, 1, 0, 0, 0},    {438, 5, 1, 0, 0, 0},    {567, 10, 1, 51, 0, 1},
    {522, 10, 1, 0, 0, 0},   {464, 10, 1, 0, 0, 0},   {466, 10, 1, 0, 0, 0},   {464, 10, -1, 1, 0, 0},
    {361, 10, -1, 1, 0, 13}, {361, 10, 1, 0, 0, 14},  {358, 10, 1, 0, 0, 13},  {357, 10, 1, 0, 0, 14},
    {493, 10, 1, 0, 0, 0},   {492, 10, 1, 0, 0, 0},   {495, 10, 1, 0, 0, 0},   {494, 10, 1, 0, 0, 0},
    {497, 10, 1, 0, 0, 0},   {496, 10, 1, 0, 0, 0},   {488, 10, 1, 0, 0, 0},   {490, 10, 1, 0, 0, 0},
    {488, 10, -1, 1, 0, 0},  {499, 10, 1, 0, 0, 0},   {501, 10, 1, 0, 0, 0},   {499, 10, -1, 1, 0, 0},
    {468, 20, 1, 0, 0, 0},   {610, 20, 1, 0, 0, 13},  {609, 20, 1, 0, 0, 14},  {346, 60, 1, 0, 0, 13},
    {344, 60, 1, 0, 0, 13},  {21, 10, 1, 0, 0, 0},    {32, 5, 1, 0, 0, 0},     {22, 5, 1, 0, 0, 0},
    {23, 5, 1, 0, 0, 0},     {24, 5, 1, 0, 0, 0},     {25, 5, 1, 0, 0, 0},     {27, 5, 1, 0, 0, 0},
    {28, 5, 1, 0, 0, 0},     {26, 5, 1, 0, 0, 1},     {31, 5, 1, 0, 0, 0},     {516, 10, 1, 0, 0, 0},
    {524, 10, 1, 0, 0, 0},   {513, 10, 1, 0, 0, 0},   {518, 10, 1, 0, 0, 0},   {526, 10, 1, 0, 0, 0},
    {528, 10, 1, 0, 0, 0},   {123, 10, 1, 0, 0, 1},   {29, 10, 1, 0, 0, 0},    {458, 5, 1, 0, 0, 0},
    {460, 5, 1, 0, 0, 0},    {462, 5, 1, 0, 0, 0},    {482, 10, 1, 0, 0, 0},   {484, 10, 1, 0, 0, 0},
    {521, 10, 1, 0, 0, 0},   {520, 10, 1, 0, 0, 0},   {431, 30, 1, 0, 1, 0},   {511, 10, 1, 0, 0, 0},
    {103, 10, 1, 0, 0, 0},   {537, 30, 1, 0, 0, 0},   {538, 30, 1, 0, 0, 0},   {539, 30, 1, 0, 0, 0},
    {374, 5, 1, 0, 0, 0},    {375, 5, 1, 0, 0, 0},    {378, 5, 1, 0, 0, 0},    {380, 5, 1, 0, 0, 0},
    {377, 5, 1, 0, 0, 0},    {379, 5, 1, 0, 0, 0},    {485, 60, 1, 0, 0, 0},   {486, 60, 1, 0, 0, 1},
    {503, 5, 1, 0, 0, 0},    {509, 5, 1, 0, 0, 0},    {514, 5, 1, 0, 0, 0},    {511, 5, 1, 0, 0, 0},
    {505, 5, 1, 0, 0, 0},    {507, 5, 1, 0, 0, 0},    {530, 5, 1, 0, 0, 0},    {14, 10, 1, 0, 0, 0},
    {15, 10, 1, 0, 0, 0},    {16, 10, 1, 0, 0, 0},    {18, 10, 1, 0, 0, 0},    {20, 10, 1, 0, 0, 0},
    {344, 120, 1, 0, 0, 0},  {521, 10, 1, 0, 1, 0},   {520, 10, 1, 0, 1, 0},   {21, 5, 1, 27, 0, 0},
    {32, 5, 1, 0, 0, 0},     {513, 5, 1, 0, 0, 0},    {458, 5, 1, 0, 0, 0},    {540, 60, 1, 0, 0, 4},
    {540, 60, 1, 0, 0, 4},   {541, 10, 1, 0, 0, 0},   {531, 20, 1, 2, 1, 0},   {533, 20, 1, 2, 1, 4},
    {535, 20, 1, 0, 1, 4},   {536, 20, 1, 0, 1, 4},   {444, 10, 1, 0, 0, 0},   {446, 10, 1, 0, 0, 0},
    {448, 10, 1, 0, 0, 0},   {450, 10, 1, 0, 0, 0},   {452, 10, 1, 0, 0, 0},   {454, 10, 1, 0, 0, 0},
    {456, 10, 1, 0, 0, 0},   {0, 100, 1, 0, 1, 0},    {207, 100, 1, 0, 1, 0},  {207, 100, 1, 0, 1, 0},
    {207, 100, 1, 0, 1, 0},  {344, 20, 1, 0, 0, 13},  {343, 20, 1, 0, 0, 14},  {344, 100, 1, 0, 0, 13},
    {343, 100, 1, 0, 0, 14}, {346, 400, 1, 0, 0, 13}, {345, 400, 1, 0, 0, 14}, {348, 400, 1, 0, 0, 13},
    {347, 400, 1, 0, 0, 14}, {360, 10, 1, 0, 0, 13},  {359, 10, 1, 0, 0, 14},  {0, 1, 1, 0, 0, 0},
    {356, 10, 1, 0, 0, 13},  {355, 10, 1, 0, 0, 14},  {352, 100, 1, 0, 0, 13}, {351, 100, 1, 0, 0, 14},
    {354, 30, 1, 0, 0, 13},  {353, 30, 1, 0, 0, 14},  {346, 30, 1, 0, 0, 13},  {345, 30, 1, 0, 0, 14},
    {348, 30, 1, 0, 0, 13},  {347, 30, 1, 0, 0, 14},  {78, 2000, 1, 0, 0, 0},  {77, 2000, 1, 0, 0, 0},
    {56, 5, 1, 0, 0, 0},     {57, 5, 1, 0, 0, 0},     {76, 5, 1, 0, 0, 0},     {75, 5, 1, 0, 0, 0},
    {78, 40, 1, 0, 1, 0},    {77, 40, 1, 0, 1, 0},    {76, 5, -1, 1, 0, 0},    {75, 5, -1, 1, 0, 0},
    {58, 5, 1, 0, 0, 0},     {59, 5, 1, 0, 0, 0},     {93, 5, 1, 0, 0, 0},     {92, 5, 1, 0, 0, 0},
    {95, 30, 1, 0, 0, 0},    {94, 30, 1, 0, 0, 0},    {93, 5, -1, 1, 0, 0},    {92, 5, -1, 1, 0, 0},
    {84, 5, 1, 0, 0, 0},     {83, 5, 1, 0, 0, 0},     {84, 5, -1, 1, 0, 0},    {83, 5, -1, 1, 0, 0},
    {127, 5, 1, 0, 0, 1},    {125, 5, 1, 0, 0, 1},    {131, 5, 1, 0, 0, 1},    {129, 5, 1, 0, 0, 1},
    {135, 30, 1, 0, 0, 1},   {133, 30, 1, 0, 0, 1},   {131, 5, -1, 27, 0, 1},  {129, 5, -1, 27, 0, 1},
    {139, 5, 1, 0, 0, 1},    {137, 5, 1, 0, 0, 1},    {142, 30, 1, 0, 0, 1},   {141, 30, 1, 0, 0, 1},
    {139, 5, -1, 38, 0, 1},  {137, 5, -1, 38, 0, 1},  {173, 5, 1, 0, 0, 3},    {135, 150, 1, 0, 0, 1},
    {142, 150, 1, 0, 0, 1},  {211, 5, 1, 0, 0, 4},    {210, 5, 1, 0, 0, 4},    {213, 5, 1, 0, 0, 4},
    {212, 5, 1, 0, 0, 4},    {215, 30, 1, 0, 0, 4},   {214, 30, 1, 0, 0, 4},   {213, 5, -1, 1, 0, 4},
    {212, 5, -1, 1, 0, 4},   {278, 5, 1, 0, 0, 7},    {280, 5, 1, 0, 0, 7},    {277, 5, 1, 0, 0, 8},
    {279, 5, 1, 0, 0, 8},    {363, 5, 1, 0, 0, 13},   {362, 5, 1, 0, 0, 14},   {365, 5, 1, 0, 0, 13},
    {364, 5, 1, 0, 0, 14},   {369, 5, 1, 0, 0, 13},   {368, 5, 1, 0, 0, 13},   {367, 5, 1, 0, 0, 14},
    {366, 5, 1, 0, 0, 14},   {373, 30, 1, 0, 0, 13},  {372, 30, 1, 0, 0, 13},  {371, 30, 1, 0, 0, 14},
    {370, 30, 1, 0, 0, 14},  {369, 5, -1, 1, 0, 13},  {368, 5, -1, 1, 0, 13},  {367, 5, -1, 1, 0, 14},
    {366, 5, -1, 1, 0, 14},  {60, 100, 1, 0, 0, 0},   {61, 100, 1, 0, 0, 0},   {62, 5, 1, 0, 0, 0},
    {64, 5, 1, 0, 0, 0},     {63, 5, 1, 0, 0, 0},     {65, 5, 1, 0, 0, 0},     {410, 10, 1, 0, 0, 13},
    {409, 10, 1, 0, 0, 14},  {403, 10, 1, 0, 0, 1},   {406, 10, 1, 0, 0, 7},   {405, 10, 1, 0, 0, 8},
    {408, 10, 1, 0, 0, 13},  {407, 10, 1, 0, 0, 14},  {412, 10, 1, 0, 0, 0},   {411, 10, 1, 0, 0, 0},
    {417, 10, 1, 0, 0, 1},   {415, 10, 1, 0, 0, 1},   {424, 10, 1, 0, 0, 7},   {424, 10, 1, 0, 0, 7},
    {423, 10, 1, 0, 0, 8},   {423, 10, 1, 0, 0, 8},   {428, 10, 1, 0, 0, 13},  {428, 10, 1, 0, 0, 13},
    {427, 10, 1, 0, 0, 14},  {427, 10, 1, 0, 0, 14},  {414, 10, 1, 0, 0, 0},   {413, 10, 1, 0, 0, 0},
    {421, 10, 1, 0, 0, 1},   {419, 10, 1, 0, 0, 1},   {426, 10, 1, 0, 0, 7},   {426, 10, 1, 0, 0, 7},
    {425, 10, 1, 0, 0, 8},   {425, 10, 1, 0, 0, 8},   {430, 10, 1, 0, 0, 13},  {430, 10, 1, 0, 0, 13},
    {429, 10, 1, 0, 0, 14},  {429, 10, 1, 0, 0, 14},  {79, 20, 1, 0, 0, 0},    {85, 20, 1, 0, 0, 0},
    {121, 20, 1, 0, 0, 1},   {157, 20, 1, 0, 0, 2},   {155, 20, 1, 0, 0, 3},   {205, 20, -1, 1, 0, 4},
    {229, 20, 1, 0, 0, 5},   {227, 20, 1, 0, 0, 6},   {263, 20, 1, 0, 0, 7},   {261, 20, 1, 0, 0, 8},
    {301, 20, 1, 0, 0, 9},   {299, 20, 1, 0, 0, 10},  {341, 20, 1, 0, 0, 13},  {339, 20, 1, 0, 0, 14},
    {79, 20, -1, 1, 0, 0},   {82, 20, 1, 0, 0, 0},    {81, 20, 1, 0, 0, 0},    {86, 20, 1, 0, 0, 0},
    {85, 20, -1, 1, 0, 0},   {86, 20, -1, 1, 0, 0},   {121, 20, -1, 1, 0, 0},  {201, 20, 1, 0, 0, 2},
    {199, 20, 1, 0, 0, 3},   {199, 20, 2, 0, 0, 3},   {203, 20, 1, 0, 0, 4},   {269, 20, 1, 0, 0, 7},
    {267, 20, 1, 0, 0, 8},   {157, 20, -1, 1, 0, 0},  {155, 20, -1, 1, 0, 0},  {201, 20, -1, 1, 0, 1},
    {201, 20, -2, 1, 0, 1},  {199, 20, -1, 1, 0, 1},  {225, 20, 1, 0, 0, 5},   {223, 20, 1, 0, 0, 6},
    {273, 20, 1, 0, 0, 7},   {271, 20, 1, 0, 0, 8},   {205, 20, 1, 0, 0, 0},   {203, 20, -1, 1, 0, 1},
    {237, 20, 1, 0, 0, 5},   {235, 20, 1, 0, 0, 6},   {266, 20, 1, 0, 0, 7},   {265, 20, 1, 0, 0, 8},
    {229, 20, -1, 1, 0, 0},  {227, 20, -1, 1, 0, 0},  {225, 20, -1, 1, 0, 2},  {223, 20, -1, 1, 0, 3},
    {237, 20, -1, 1, 0, 4},  {235, 20, -1, 1, 0, 4},  {233, 20, 1, 0, 0, 7},   {231, 20, 1, 0, 0, 8},
    {305, 20, 1, 0, 0, 9},   {303, 20, 1, 0, 0, 10},  {323, 20, -1, 1, 0, 11}, {321, 20, -1, 1, 0, 12},
    {263, 20, -1, 1, 0, 0},  {261, 20, -1, 1, 0, 0},  {269, 20, -1, 1, 0, 1},  {267, 20, -1, 1, 0, 1},
    {273, 20, -1, 1, 0, 2},  {271, 20, -1, 1, 0, 3},  {266, 20, -1, 1, 0, 4},  {265, 20, -1, 1, 0, 4},
    {233, 20, -1, 1, 0, 5},  {231, 20, -1, 1, 0, 6},  {286, 20, 1, 0, 0, 8},   {285, 20, 1, 0, 0, 7},
    {309, 20, 1, 0, 0, 9},   {307, 20, 1, 0, 0, 10},  {316, 20, 1, 0, 0, 11},  {315, 20, 1, 0, 0, 12},
    {330, 100, 1, 0, 0, 13}, {329, 100, 1, 0, 0, 14}, {301, 20, -1, 1, 0, 0},  {299, 20, -1, 1, 0, 0},
    {305, 20, -1, 1, 0, 5},  {303, 20, -1, 1, 0, 6},  {309, 20, -1, 1, 0, 7},  {307, 20, -1, 1, 0, 8},
    {319, 20, -1, 1, 0, 11}, {317, 20, -1, 1, 0, 12}, {263, 20, -1, 1, 0, 0},  {261, 20, -1, 1, 0, 0},
    {323, 20, 1, 0, 0, 5},   {321, 20, 1, 0, 0, 6},   {319, 20, 1, 0, 0, 9},   {317, 20, 1, 0, 0, 10},
    {330, 20, -1, 1, 0, 7},  {329, 20, -1, 1, 0, 8},  {333, 20, 1, 0, 0, 0},   {331, 20, 1, 0, 0, 0},
    {335, 20, 1, 0, 0, 0},   {337, 20, 1, 0, 0, 0},   {12, 10, 1, 0, 1, 0},    {13, 10, 1, 0, 1, 0},
};
s16 gDogAnimNodeIds[5] = {0, 0xa, 0x11, 0xd, 0xf};
u16 gDogCondition3Odds[9] = {200, 100, 300, 100, 900, 200, 200, 900, 900};
char gWinkENsbtpName[] = "wink_e.nsbtp";
char gWinkCNsbtpName[] = "wink_c.nsbtp";
s16 gDogNsbcaParentSlots[5] = {-1, 0, 1, 1, 1};
s32 gDogPoseSubPoses[9] = {0, 0, 0, 1, 4, 7, 8, 13, 14};
s32 gFieldScoreRows[32] = {0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 1, 1, 1, 1, 1, 1,
                           1, 1, 0, 0, 0, 0, 0, 0, 0, 0, 1, 1, 0, 0, 0, 0};
struct DogBreedParams gDogBreedParams[25] = {
    {0xe66,
     0x1000,
     0x799,
     0x555,
     0,
     0,
     0,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x1000, 0x1000, 0x1000},
     {-0xe4, 0x3ae, 0},
     {0x10c9, -0x5df, 0},
     0x862,
     0x4b0,
     0x44c,
     0x640},
    {0xccc,
     0xccc,
     0x747,
     0x3bb,
     1,
     0,
     1,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0xb33, 0x8f6, 0x966},
     {0x4c, 0x351, 0},
     {0xc31, -0x3e3, 0},
     0x5ec,
     0x3e8,
     0x3e8,
     0x5dc},
    {0x8cc,
     0x1000,
     0x75a,
     0x555,
     0,
     3,
     1,
     2,
     1,
     {0},
     {{0x362d, 0x2000, -0x5b0}, {0, 0, 0}, {0x1500, 0xf00, 0x1b7b}},
     0,
     0x8000,
     0xfbf4,
     {0},
     {0xccc, 0xe66, 0x1000},
     {-0x195, 0x3ae, 0},
     {0xdf0, -0x3ec, 0},
     0x733,
     0x5dc,
     0x44c,
     0x578},
    {0x1333,
     0x1000,
     0x63d,
     0x555,
     0,
     0,
     0,
     2,
     3,
     {0},
     {{-0x47da, -0xaaa, 0x4fa}, {0, 0, 0}, {-0x2b00, 0xaa, 0x55}},
     0,
     0x8000,
     0xfde8,
     {0},
     {0xe66, 0xe66, 0x1000},
     {0x51, 0x287, 0},
     {0xddf, -0x4dd, 0},
     0x5e7,
     0x578,
     0x4b0,
     0x640},
    {0x1000,
     0x1000,
     0x226,
     0x3bb,
     0,
     2,
     0,
     2,
     2,
     {0},
     {{0x21c8, 0x300f, 0x37ac}, {0, 0x1500, 0x4000}, {0x71ac, 0x4915, 0x6a10}},
     0,
     0x8000,
     0xf67b,
     {0},
     {0xe66, 0xdeb, 0xf5c},
     {-0x199, 0x200, 0},
     {0x1000, -0x3ae, 0},
     0x5ae,
     0x4b0,
     0x3e8,
     0x5dc},
    {0xccc,
     0x1000,
     0x6f6,
     0x333,
     0,
     0,
     1,
     1,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0xfc31,
     {0},
     {0x104c, 0x1000, 0xd99},
     {-0x199, 0x251, 0},
     {0x10cd, -0x45a, 0},
     0xa08,
     0x640,
     0x5dc,
     0x6a4},
    {0xc00,
     0x1000,
     0x68f,
     0x3bb,
     0,
     1,
     0,
     2,
     2,
     {0},
     {{0x21c8, 0x300f, 0x37ac}, {0, 0x1500, 0x4000}, {0x71ac, 0x4915, 0x6a10}},
     0,
     0x8000,
     0xfa00,
     {0},
     {0xb33, 0xd99, 0x1000},
     {-0x199, 0x347, 0},
     {0xde3, -0x360, 0},
     0x4a8,
     0x4b0,
     0x44c,
     0x76c},
    {0x14cc,
     0x1000,
     0x517,
     0x800,
     0,
     3,
     0,
     2,
     3,
     {0},
     {{-0x3111, -0xe38, 0x4fa}, {0, 0, 0}, {-0x2b00, 0xaa, 0x55}},
     0,
     0x8000,
     0xf67b,
     {0},
     {0x1000, 0xf38, 0x9a3},
     {-0x215, 0x1c2, 0},
     {0x10a4, -0x3cb, 0},
     0x6d1,
     0x3e8,
     0x320,
     0x4b0},
    {0xd99,
     0x1000,
     0x800,
     0x555,
     0,
     0,
     1,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0xf59, 0x104c, 0x104c},
     {-0x170, 0x199, 0},
     {0x1062, -0x764, 0},
     0x5fc,
     0x578,
     0x44c,
     0x6a4},
    {0xe66,
     0xccc,
     0x4c0,
     0x19a,
     1,
     3,
     0,
     0,
     0,
     {0},
     {{-0x549f, 0, 0}, {-0x549f, 0, 0}, {-0x549f, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x7f8, 0xad3, 0xb8a},
     {-0x1eb, 0x2cc, 0},
     {0xaf2, -0x4cd, 0},
     0x4cd,
     0x384,
     0x44c,
     0x5dc},
    {0xc00,
     0x1000,
     0x656,
     0x666,
     0,
     3,
     0,
     0,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0xf494,
     {0},
     {0xe28, 0xbad, 0x8ec},
     {-0x66, 0x178, 0},
     {0xdd7, -0x425, 0},
     0x4fa,
     0x384,
     0x384,
     0x514},
    {0xc00,
     0x1000,
     0xa66,
     0x555,
     0,
     1,
     1,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0xc7e, 0xf95, 0x13a1},
     {-0x17d, 0x345, 0},
     {0xf68, -0x4e1, 0},
     0x6e9,
     0x640,
     0x5dc,
     0x708},
    {0xa66,
     0x1000,
     0x44c,
     0x400,
     0,
     2,
     1,
     1,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x10c6, 0x10c6, 0x1494},
     {-0x17d, 0xe3, 0},
     {0x1000, -0x754, 0},
     0x6a8,
     0x44c,
     0x44c,
     0x708},
    {0xe66,
     0x1000,
     0x800,
     0x400,
     0,
     1,
     1,
     1,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x18a0, 0xe28, 0x141b},
     {0x345, 0, 0},
     {0xf17, -0x87b, 0},
     0x666,
     0x578,
     0x4b0,
     0x834},
    {0x1333,
     0x1000,
     0x585,
     0x555,
     0,
     0,
     1,
     2,
     3,
     {0},
     {{-0x47da, -0xaaa, 0x4fa}, {0, 0, 0}, {-0x2b00, 0xaa, 0x55}},
     0,
     0x8000,
     0xfde8,
     {0},
     {0xe65, 0xe65, 0x1000},
     {-0xe4, 0x287, 0},
     {0xf0a, -0x4a4, 0},
     0x6b8,
     0x578,
     0x514,
     0x5dc},
    {0xb33,
     0x1000,
     0x400,
     0x19a,
     0,
     0,
     1,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x1000, 0x1000, 0x1000},
     {-0xe4, 0x3ae, 0},
     {0x1000, -0x333, 0},
     0x4cd,
     0x666,
     0x800,
     0x800},
    {0xa66,
     0x1000,
     0x400,
     0x19a,
     0,
     0,
     1,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x1000, 0x1000, 0x1000},
     {-0xe4, 0x3ae, 0},
     {0x1000, -0x333, 0},
     0x4cd,
     0x666,
     0x800,
     0x800},
    {0x1000,
     0x1000,
     0x4cd,
     0x555,
     0,
     1,
     1,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x14cc, 0xf59, 0x1000},
     {0x17d, 0x476, 0},
     {0x10a4, -0x47b, 0},
     0x6d1,
     0x4b0,
     0x44c,
     0x708},
    {0x1000,
     0x1000,
     0x99a,
     0x800,
     0,
     1,
     0,
     1,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0xfd24,
     {0},
     {0x1494, 0xc41, 0xccc},
     {0x345, 0x1c2, 0},
     {0xeac, -0x5f0, 0},
     0x748,
     0x4b0,
     0x4b0,
     0x5dc},
    {0x1333,
     0x1000,
     0x3eb,
     0x6ef,
     0,
     0,
     0,
     2,
     3,
     {0},
     {{-0x47da, -0xaaa, 0x4fa}, {0, 0, 0}, {-0x2b00, 0xaa, 0x55}},
     0,
     0x8000,
     0,
     {0},
     {0xcbb, 0xd16, 0xbc7},
     {-0x215, 0x3ad, 0},
     {0xf33, -0x4f6, 0},
     0x614,
     0x44c,
     0x3e8,
     0x514},
    {0x1333,
     0x1000,
     0x4c0,
     0x266,
     0,
     2,
     0,
     1,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0xf67b,
     {0},
     {0xbe5, 0x984, 0xa59},
     {-0x215, 0x1c1, 0},
     {0xe66, -0x47b, 0},
     0x63d,
     0x384,
     0x384,
     0x546},
    {0x1199,
     0x1000,
     0x2f1,
     0x777,
     0,
     2,
     1,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0xf862,
     {0},
     {0xd53, 0xb8a, 0xe65},
     {-0x2ad, 0x2ad, 0},
     {0x1000, -0x452, 0},
     0x6e1,
     0x44c,
     0x3e8,
     0x5dc},
    {0x1000,
     0x1000,
     0x400,
     0x19a,
     0,
     0,
     0,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x1000, 0x1000, 0x1000},
     {-0x199, 0x30a, 0},
     {0x1000, -0x333, 0},
     0x4cd,
     0x666,
     0x800,
     0x800},
    {0x1000,
     0x1000,
     0x400,
     0x19a,
     0,
     0,
     0,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x1000, 0x1000, 0x1000},
     {-0x199, 0x30a, 0},
     {0x1000, -0x333, 0},
     0x4cd,
     0x666,
     0x800,
     0x800},
    {0x1000,
     0x1000,
     0x400,
     0x19a,
     0,
     0,
     0,
     2,
     0,
     {0},
     {{0, 0, 0}, {0, 0, 0}, {0, 0, 0}},
     0,
     0x8000,
     0,
     {0},
     {0x1000, 0x1000, 0x1000},
     {-0x199, 0x30a, 0},
     {0x1000, -0x333, 0},
     0x4cd,
     0x666,
     0x800,
     0x800},
};
s16 gDogNsbcaLinkedSlots[5][6] = {
    {1, -1, 0, 0, 0, 0}, {2, 3, 4, -1, 0, 0}, {-1, 0, 0, 0, 0, 0}, {-1, 0, 0, 0, 0, 0}, {-1, 0, 0, 0, 0, 0}};
void (*gDogEventFuncs[46])() = {
    NULL,
    ProcessDogEvent1,
    ProcessDogEvent2,
    ProcessDogEvent3,
    ProcessDogEvent4,
    ProcessDogEvent5,
    ProcessDogEvent6,
    ProcessDogEvent7,
    ProcessDogEvent8,
    ProcessDogEvent9,
    ProcessDogEvent10,
    ProcessDogEvent11,
    ProcessDogEvent12,
    ProcessDogEvent13,
    ProcessDogEvent14,
    ProcessDogEvent15,
    ProcessDogEvent16,
    ProcessDogEvent17,
    ProcessDogEvent18,
    ProcessDogEvent19,
    ProcessDogEvent20,
    ProcessDogEvent21,
    ProcessDogEvent22,
    ProcessDogEvent23,
    ProcessDogEvent24,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
    NULL,
};
u16 gDogStat2Limits[5] = {0x1f40, 0x1b58, 0x1770, 0x1388, 0xfa0};
Vec3 gDogLessonLowerOffset = {0, 0xe66, 0x1800};
u8 gDogKindLevels[7][9] = {
    {5, 4, 3, 2, 1, 3, 1, 0, 0}, {5, 4, 3, 2, 1, 3, 1, 0, 0}, {4, 5, 1, 3, 2, 3, 1, 0, 0}, {4, 5, 2, 3, 1, 3, 1, 0, 0},
    {5, 4, 3, 2, 1, 3, 1, 0, 0}, {5, 4, 3, 2, 1, 3, 1, 0, 0}, {3, 3, 3, 3, 3, 3, 3, 0, 0},
};
struct DogWinkAnim gDogWinkAnims[8] = {
    {0, 1, 2}, {1, 1, 1}, {2, 1, 1}, {0, 1, 0}, {0, 1, 0}, {3, 1, 2}, {4, 1, 0}, {5, 1, 0},
};

void UpdateDogVoiceAndEffects(void) {
    s32 selectedIndex;
    s16 i;
    struct DogObject *dog;

    selectedIndex = GetSelectedDogIndex();
    if (gDogManager->mTrickTimer != 0) {
        gDogManager->mTrickTimer--;
    }
    switch (gDogManager->mTrickListenState) {
        case TRICK_LISTEN_STATE_WAIT:
            if (gDogManager->mIsTrickVoiceEnabled) {
                if (selectedIndex == -1) {
                    for (i = 0; i < 3; i++) {
                        dog = GetVoiceDog_inline(i);
                        if (dog != NULL) {
                            SetVoiceEntryMask(dog->mDogIndex, dog->mMasteredTrick1Mask);
                            SetVoiceDictionaryActive(i, 1);
                        } else {
                            SetVoiceEntryMask(i, 0);
                            SetVoiceDictionaryActive(i, 0);
                        }
                    }
                } else {
                    for (i = 0; i < 3; i++) {
                        if (i == selectedIndex) {
                            dog = GetVoiceDog_inline(i);
                            if (dog != NULL) {
                                SetVoiceEntryMask(dog->mDogIndex, dog->mMasteredTrickMask);
                                SetVoiceDictionaryActive(i, 1);
                            } else {
                                SetVoiceEntryMask(i, 0);
                                SetVoiceDictionaryActive(i, 0);
                            }
                        } else {
                            SetVoiceEntryMask(i, 0);
                            SetVoiceDictionaryActive(i, 0);
                        }
                    }
                }
                dog = GetVoiceDog_inline(selectedIndex);
                if (dog != NULL && !gDogManager->mIsGuestDog[dog->mDogIndex] &&
                    dog->mConditionKind != DOG_CONDITION_SLEEPY) {
                    s32 trickId = GetDogLessonTrickId(dog, FALSE);
                    u8 variant = dog->mCandidateVariant;

                    if (trickId != 0) {
                        s32 plainSlot = FindVoiceTrickSlot_inline(dog, trickId, 0);
                        s32 variantSlot = FindVoiceTrickSlot_inline(dog, trickId, variant);
                        struct Trick *plainRecord = GetVoiceTrickRecord_inline(dog, plainSlot);
                        struct Trick *variantRecord = GetVoiceTrickRecord_inline(dog, variantSlot);

                        if (variantRecord != NULL) {
                            gDogManager->mTeachableTrickKind = 0;
                        } else {
                            switch (GetVoiceTrickState_inline(dog, plainRecord)) {
                                case 0:
                                    gDogManager->mTeachableTrickKind = 1;
                                    break;
                                case 1:
                                    gDogManager->mTeachableTrickKind = 2;
                                    break;
                                case 2:
                                    if (trickId == 0x4f) {
                                        gDogManager->mTeachableTrickKind = 1;
                                    } else {
                                        gDogManager->mTeachableTrickKind = 0;
                                    }
                                    break;
                            }
                        }
                    } else {
                        gDogManager->mTeachableTrickKind = 0;
                    }
                } else {
                    gDogManager->mTeachableTrickKind = 0;
                }
            } else {
                for (i = 0; i < 3; i++) {
                    SetVoiceEntryMask(i, 0);
                    SetVoiceDictionaryActive(i, 0);
                }
            }
            break;
        case TRICK_LISTEN_STATE_LESSON: {
            s32 result = GetVoiceLessonStatus();
            BOOL inLesson;

            dog = GetVoiceDog_inline(gDogManager->mTrickDogIndex);
            inLesson = IsDogInLesson_inline(dog);
            if (!inLesson) {
                CancelVoiceLesson();
            }
            switch (result) {
                case -10:
                    break;
                case -9:
                case -8:
                    if (gDogManager->mTrickTimer == 0) {
                        CancelVoiceLesson();
                    }
                    break;
                case -7:
                case -4:
                case -3:
                case -2:
                    if (inLesson) {
                        SetVoiceDogAction_inline(dog, 6);
                        EndDogListening_inline(dog);
                    }
                    gDogManager->mTrickLessonResult = TRICK_LESSON_RESULT_NOT_HEARD;
                    gDogManager->mTrickListenState = TRICK_LISTEN_STATE_LESSON_END;
                    break;
                case -1:
                default:
                    if (inLesson) {
                        s16 lessonSlot = dog->mLessonTrickIndex;
                        struct Trick *lessonRecord = GetVoiceTrickRecord_inline(dog, lessonSlot);

                        switch (GetVoiceTrickState_inline(dog, lessonRecord)) {
                            case 0: {
                                s16 i;
                                BOOL found = FALSE;

                                for (i = 0; i < 20; i++) {
                                    if (GetVoiceTrickState_inline(dog, GetVoiceTrickRecord_inline(dog, i)) == 2 &&
                                        IsStrongVoiceMatch(selectedIndex, i)) {
                                        dog->mLessonTrickIndex = i;
                                        SetVoiceDogAction_inline(dog, 7);
                                        StopDogEffects();
                                        found = TRUE;
                                        break;
                                    }
                                }
                                if (!found) {
                                    AddDogTrickRecord(dog);
                                    SetVoiceDogAction_inline(dog, 5);
                                    gDogManager->mTrickLessonResult = TRICK_LESSON_RESULT_PRACTICE;
                                }
                                break;
                            }
                            case 1:
                            case 2: {
                                struct Trick *heardRecord = GetVoiceTrickRecord_inline(dog, (s16) result);

                                if (heardRecord != NULL) {
                                    if (((const struct Trick *) heardRecord)->mId == lessonRecord->mId) {
                                        PassTrickLesson(dog, TRUE);
                                    } else if (GetVoiceTrickState_inline(dog, heardRecord) == 2) {
                                        dog->mLessonTrickIndex = result;
                                        SetVoiceDogAction_inline(dog, 7);
                                    } else {
                                        FailTrickLesson(dog);
                                    }
                                } else if (IsStrongVoiceMatch(selectedIndex, lessonSlot)) {
                                    PassTrickLesson(dog, TRUE);
                                } else {
                                    FailTrickLesson(dog);
                                }
                                break;
                            }
                        }
                        EndDogListening_inline(dog);
                    }
                    gDogManager->mTrickListenState = TRICK_LISTEN_STATE_LESSON_END;
                    break;
            }
            break;
        }
        case TRICK_LISTEN_STATE_LESSON_END:
            dog = GetVoiceDog_inline(gDogManager->mTrickDogIndex);
            if (!IsDogInLesson_inline(dog)) {
                SetVoiceEntryMask(dog->mDogIndex, dog->mMasteredTrickMask);
                dog->mLessonTrickIndex = -1;
                dog->mLessonTrickId = 0;
                dog->mLessonVariant = 0;
                gDogManager->mTrickTimer = 0;
                gDogManager->mTrickDogIndex = -1;
                gDogManager->mTrickLessonResult = TRICK_LESSON_RESULT_NONE;
                gDogManager->mTrickListenState = TRICK_LISTEN_STATE_WAIT;
            }
            break;
    }
    switch (gDogManager->mEffectState) {
        case DOG_EFFECT_LESSON: {
            Vec3 upperPos;
            Vec3 lowerPos;
            s32 voiceResult;

            dog = GetVoiceDog_inline(gDogManager->mTrickDogIndex);
            if (dog == NULL) {
                return;
            }
            ComputeDogLessonPoints_inline(dog, &upperPos, &lowerPos);
            for (i = 0; i < 9; i++) {
                struct ParticleEmitter *emitter = gDogManager->mEffectEmitters[i];

                if (emitter != NULL) {
                    if (i == 2) {
                        emitter->mPosition.x = lowerPos.x + emitter->mResource->mHeader->mPositionOffset.x;
                        emitter->mPosition.y = lowerPos.y + emitter->mResource->mHeader->mPositionOffset.y;
                        emitter->mPosition.z = lowerPos.z + emitter->mResource->mHeader->mPositionOffset.z;
                    } else {
                        emitter->mPosition.x = upperPos.x + emitter->mResource->mHeader->mPositionOffset.x;
                        emitter->mPosition.y = upperPos.y + emitter->mResource->mHeader->mPositionOffset.y;
                        emitter->mPosition.z = upperPos.z + emitter->mResource->mHeader->mPositionOffset.z;
                    }
                }
            }
            voiceResult = GetVoiceLessonStatus();
            switch (voiceResult) {
                case -8:
                    gDogManager->mEffectEmitters[0]->mFlags &= ~8;
                    gDogManager->mEffectEmitters[1]->mFlags |= 8;
                    return;
                case -9:
                    gDogManager->mEffectEmitters[0]->mFlags |= 8;
                    gDogManager->mEffectEmitters[1]->mFlags &= ~8;
                    gDogManager->mEffectEmitters[4]->mColor = 0x79f;
                    gDogManager->mEffectEmitters[5]->mColor = 0x79f;
                    gDogManager->mEffectEmitters[6]->mColor = 0x79f;
                    return;
                default:
                    StopDogEffects();
                    return;
            }
        }
        case DOG_EFFECT_PET:
            dog = GetVoiceDog_inline(gDogManager->mFocusDogIndex);
            if (dog != NULL) {
                if (gDogManager->mEffectTimer == 0) {
                    return;
                }
                {
                    struct DogManager *manager = gDogManager;

                    manager->mEffectTimer--;
                    if (manager->mEffectTimer == 0) {
                        StopDogEffects();
                        return;
                    }
                }
                if (gDogManager->mTrickListenState == TRICK_LISTEN_STATE_WAIT &&
                    (gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) != 0 &&
                    (-gFieldControl->mTouchOffsetX > 0 ? -gFieldControl->mTouchOffsetX : gFieldControl->mTouchOffsetX) <
                        20 &&
                    GetAbsValue_inline(-0x40 - gFieldControl->mTouchOffsetY) < 15) {
                    StartDogTouchEffect(gDogManager->mEffectDogIndex, gDogManager->mEffectTrickIndex);
                    return;
                }
                {
                    s16 j;
                    struct DogPetEmitterPointIndices posIndices = {{0, 0, 1}};
                    Vec3 positions[2];

                    ComputeDogPetEmitterPoints(dog, &positions[0], &positions[1]);
                    for (j = 0; j < 3; j++) {
                        Vec3 *target = &positions[posIndices.mPointIndices[j]];
                        struct ParticleEmitter *petEmitter = gDogManager->mEffectEmitters[j];

                        petEmitter->mPosition.x = target->x + petEmitter->mResource->mHeader->mPositionOffset.x;
                        petEmitter->mPosition.y = target->y + petEmitter->mResource->mHeader->mPositionOffset.y;
                        petEmitter->mPosition.z = target->z + petEmitter->mResource->mHeader->mPositionOffset.z;
                    }
                }
                return;
            }
            StopDogEffects();
            return;
        case DOG_EFFECT_TOUCH:
            dog = GetVoiceDog_inline(gDogManager->mFocusDogIndex);
            if (dog != NULL) {
                if (gDogManager->mTrickListenState == TRICK_LISTEN_STATE_WAIT && (reg_GX_POWCNT & 0x8000) >> 0xf == 0 &&
                    (gFieldControl->mTouch.mFlags & TOUCH_STATE_DOWN) != 0) {
                    Vec3 touchPos;
                    struct ParticleEmitter *touchEmitter;

                    ComputeTouchPointPos(&touchPos);
                    touchEmitter = gDogManager->mEffectEmitters[0];
                    touchEmitter->mPosition.x = touchPos.x + touchEmitter->mResource->mHeader->mPositionOffset.x;
                    touchEmitter->mPosition.y = touchPos.y + touchEmitter->mResource->mHeader->mPositionOffset.y;
                    touchEmitter->mPosition.z = touchPos.z + touchEmitter->mResource->mHeader->mPositionOffset.z;
                    return;
                }
                StopDogEffects();
                return;
            }
            StopDogEffects();
            return;
    }
}

char gTanTasteANsbcaName[] = "Tan_taste_a.nsbca";
char gWinkANsbtpName[] = "wink_a.nsbtp";
char *gDogTanNsbcaNames[6] = {gDummyNsbcaName,      gTanBreathStANsbcaName,
                              gTanBreathANsbcaName, gTanBreathStANsbcaNameCopy,
                              gTanTasteANsbcaName,  gTanTasteBNsbcaName};
s16 gDogWinkOdds[6] = {60, 200, 60, 60, 60, 60};

#pragma define_section ITCM ".itcm" abs32 RWX
#pragma section ITCM begin

struct DogObject *GetDogObject(s32 dogIndex) {
    if (dogIndex < 0 || dogIndex >= 3) {
        return NULL;
    }
    return gDogManager->mDogs[dogIndex];
}

static inline void SetDogAnimSounds_inline(struct DogObject *dog, u32 animSlot, s32 resourceId, s16 frameStep) {
    s8 i;
    s32 channel;

    for (i = 0; i < 2; i++) {
        channel = gDogNsbcaSoundTracks[animSlot][i];
        if (channel == -1) {
            break;
        }
        SetDogSoundAnim(&dog->mSound, channel, resourceId, frameStep < 0);
    }
}

void SetDogNsbcaAnim(struct DogObject *dog, s32 animSlot, void *anmData, s32 resourceId, s32 startFrame, s16 frameStep,
                     s32 loopMode, s16 startMode, s16 blendFrames) {
    struct NsbcaAnim *anim;
    s32 mode;
    s32 linkedSlot;
    s16 linkIndex;
    s16 *linkedSlots;

    anim = &dog->mModelObject.mNsbcaAnims[(s16) animSlot];
    SetNsbcaAnim(anim, anmData);
    anim->mFrameState.mSpeed = TO_FIXED12(frameStep);
    anim->mFrameState.mPlayMode = loopMode;
    mode = startMode + 1;
    anim->mBlendFrames = 0;
    anim->mBlendFrameCount = blendFrames;
    switch (mode) {
        case 1:
            break;
        case 0:
            anim->mFrameState.mFrameIndex = TO_FIXED12(startFrame);
            break;
        case 2:
            anim->mFrameState.mFrameIndex = TO_FIXED12(anim->mFrameState.mFrameCount);
            break;
        case 3:
            if (startFrame == -1) {
                startFrame = PickRandomBelow_inline(anim->mFrameState.mFrameCount);
            }
            anim->mFrameState.mFrameIndex = TO_FIXED12(startFrame);
            break;
        default:
            anim->mFrameState.mFrameIndex = TO_FIXED12(startMode - 3);
            break;
    }
    SetDogAnimSounds_inline(dog, animSlot, resourceId, frameStep);
    linkedSlot = gDogNsbcaLinkedSlots[animSlot][0];
    linkedSlots = (s16 *) ((u8 *) gDogNsbcaLinkedSlots + animSlot * 12);
    for (linkIndex = 0; linkedSlot != -1; linkIndex++) {
        if (dog->mAnimResources[gDogLayerAnimSlots[linkedSlot]] == NULL) {
            SetDogNsbcaAnim(dog, linkedSlot, anmData, resourceId, startFrame, frameStep, loopMode, startMode,
                            blendFrames);
        }
        linkedSlot = linkedSlots[linkIndex];
    }
}

static inline BOOL IsAnyTrickAction_inline(s32 action) {
    enum { K0 } isTrick = 0;

    if (action > 0xc && action < 0x6f) {
        isTrick = 1;
    }
    return isTrick;
}

static inline u16 RollDogFraction_inline(void) {
    s32 seed;

    seed = gDogManager->mRandomSeed * 0x10dcd + 1;
    gDogManager->mRandomSeed = seed;
    return seed & 0xfff;
}

static inline s32 RollDogWinkChance_inline(s32 condition) {
    return MulFixedRounded_inline2((s16) RollDogFraction_inline(), gDogWinkOdds[condition]);
}

static inline void ResetCameraWithoutFrontDog_inline(void) {
    s8 i;
    BOOL noFrontDog;

    if (IsDogCameraLow()) {
        noFrontDog = TRUE;
        for (i = 0; i < 3; i++) {
            if (GetFrontDogOrder(gDogFieldControl, i) != -1) {
                noFrontDog = FALSE;
                break;
            }
        }
        if (noFrontDog) {
            RequestCameraView(CAMERA_VIEW_ALL_DOGS, -1);
            {
                struct DogCamera *camera = &GetFieldCamera()->mDogCamera;

                camera->mIsHeld = FALSE;
            }
        }
    }
}

static inline BOOL IsDogStayFrontAction_inline(struct DogObject *dog) {
    if (dog->mAction >= DOG_ACTION_TO_SUB_POSE && dog->mAction < DOG_ACTION_NONE) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsDogKeepingFront_inline(struct DogObject *dog) {
    if (IsDogStayFrontAction_inline(dog)) {
        return TRUE;
    }
    if (dog->mAction >= DOG_ACTION_LESSON_LISTEN && dog->mAction <= DOG_ACTION_LESSON_LEARNED) {
        return TRUE;
    }
    if (dog->mState >= DOG_STATE_POSE_LIE_LEFT_TO_STAND && dog->mState <= DOG_STATE_SCATTERED_VIEW_SPOT_RUN_FOR_SIZE) {
        return TRUE;
    }
    if (dog->mState >= DOG_STATE_UNTOUCHED_STAND && dog->mState <= DOG_STATE_BELLY_UP_RIGHT_TO_VIEW_SPOT_C) {
        return TRUE;
    }
    return FALSE;
}

static inline BOOL IsSelectedOrFrontDog_inline(struct DogObject *dog) {
    BOOL isEither = TRUE;

    if (dog->mDogIndex != GetSelectedDogIndex() && dog->mDogIndex != gDogManager->mFocusDogIndex) {
        isEither = FALSE;
    }
    return isEither;
}

static inline BOOL IsDogAnimAtEnd_inline(struct DogObject *dog, s32 layer) {
    struct NsbcaAnim *anim;

    if (dog->mAnimIds[layer] == dog->mNextAnimIds[layer]) {
        anim = &dog->mModelObject.mNsbcaAnims[gDogLayerNsbcaSlots[layer].mNsbcaIndex];
        if (anim) {
            if (dog->mAnimSpeeds[layer] > 0) {
                if (FROM_FIXED12(anim->mFrameState.mFrameIndex) >= (s16) anim->mFrameState.mFrameCount - 1) {
                    return TRUE;
                }
            } else {
                if (FROM_FIXED12(anim->mFrameState.mFrameIndex) <= 1) {
                    return TRUE;
                }
            }
        }
    }
    return FALSE;
}

static inline void FinishDogMouthAnim_inline(struct DogObject *dog) {
    if (dog->mNextAnimIds[2] != dog->mAnimIds[2] && dog->mNextAnimIds[2] != dog->mPendingMouthAnimIdS) {
        dog->mPendingMouthAnimId = dog->mNextAnimIds[2];
        dog->mNextAnimIds[2] = dog->mAnimIds[2];
    }
    if (IsDogAnimAtEnd_inline(dog, 2)) {
        dog->mIsMouthAnimPending = TRUE;
    }
    if (dog->mIsMouthAnimPending == TRUE) {
        dog->mNextAnimIds[2] = dog->mPendingMouthAnimIdS;
    }
}

static inline void SetDogMouthLeadInAnim_inline(struct DogObject *dog, s32 animId) {
    if (dog->mNextAnimIds[2] != dog->mAnimIds[2] && dog->mNextAnimIds[2] != animId) {
        dog->mPendingMouthAnimId = dog->mNextAnimIds[2];
        dog->mNextAnimIds[2] = animId;
    }
}

static inline void UpdateDogMouthFrame_inline(struct DogObject *dog) {
    struct NsbcaAnim *anim;

    anim = &dog->mModelObject.mNsbcaAnims[2];
    if (anim) {
        dog->mMouthAnimFrameIndex = FROM_FIXED12(anim->mFrameState.mFrameIndex);
    }
    ClaimDogTan(gDogManager->mTanObject, dog->mDogIndex);
}

static inline void RemoveDogFromOrder_inline(s32 dogIndex) {
    s16 i;

    if ((s8) gDogManager->mQueuePos[dogIndex] != -1) {
        for (i = 0; i < 3; i++) {
            if ((s8) gDogManager->mQueuePos[i] > (s8) gDogManager->mQueuePos[dogIndex]) {
                gDogManager->mQueuePos[i] = (s8) gDogManager->mQueuePos[i] - 1;
            }
        }
        gDogManager->mQueueCount = gDogManager->mQueueCount - 1;
        gDogManager->mQueuePos[dogIndex] = -1;
    }
}

void UpdateDog(void *object) {
    struct DogObject *dog = object;
    s32 prevLookMode;
    s32 prevSwayKind;
    s32 prevBlendKind;
    s32 prevWinkKind;
    s16 i;
    s16 prevPoseKinds[2];
    s16 prevAimModes[2];
    char fileName[0x80];
    struct DogManager *manager;
    s16 j;
    s16 k;
    void *anmData;
    s32 layerResourceId;
    s32 startFrame;
    s16 frameStep;
    s32 loopMode;
    s16 blendFrames;
    s16 startMode;
    s32 tableIndex;
    s32 sourceLayer;
    s32 resourceId;
    s32 variantOffset;
    const struct DogAnimData *resourceEntry;
    struct DogLoader *loader;

    prevSwayKind = dog->mSwingKind;
    prevLookMode = dog->mLookMode;
    prevBlendKind = dog->mTailMode;
    prevWinkKind = dog->mWinkKind;
    for (i = 0; i < 2; i++) {
        prevPoseKinds[i] = dog->mEarDragModes[i];
        prevAimModes[i] = dog->mAimModes[i];
    }
    dog->mPrevPos = dog->mPos;
    dog->mPointsCopy = dog->mSaveData->mPoints;
    dog->mIsFirstPush = TRUE;
    if (gDogEventFuncs[dog->mPendingEventKind]) {
        if (IsDogFreeForEvent_inline(dog)) {
            DeleteAllDogEmitters(object);
            gDogEventFuncs[dog->mPendingEventKind](dog);
            RemoveFrontDog(gDogFieldControl, dog->mDogIndex);
            ResetCameraWithoutFrontDog_inline();
            RemoveDogFromOrder_inline(dog->mDogIndex);
            if (IsAnyTrickAction_inline(dog->mAction)) {
                dog->mActionPending = FALSE;
                dog->mCounters.mActionDelayTimer = 0;
                dog->mAction = DOG_ACTION_NONE;
                dog->mActionVariant = 0;
                dog->mIsTrickCommanded = FALSE;
            }
        } else {
            dog->mPendingEventKind = DOG_EVENT_NONE;
        }
    }
    dog->mHeldItem = FindDogHeldItem(dog->mDogIndex);
    EnterChangedDogState(object);
    {
        struct NsbcaAnim *jointAnims = dog->mModelObject.mNsbcaAnims;
        struct MatAnim *matAnim = dog->mModelObject.mNsbtpAnims;
        s32 phase;
        s32 statValue;
        s32 statLimit;
        s32 sway;
        s16 j;

        UpdateDogVoiceReaction(object);
        dog->mVelocity.y += dog->mGravity;
        if ((dog->mCollisionFlags & DOG_COLLISION_FLOOR) || dog->mIsDecayForced) {
            dog->mVelocity.x = MulFixedRounded_inline2(dog->mVelocity.x, dog->mCurrentDecayFactor);
            dog->mVelocity.z = MulFixedRounded_inline2(dog->mVelocity.z, dog->mCurrentDecayFactor);
            if ((dog->mVelocity.x > 0 ? dog->mVelocity.x : -dog->mVelocity.x) <= 2) {
                dog->mVelocity.x = 0;
            }
            if ((dog->mVelocity.z > 0 ? dog->mVelocity.z : -dog->mVelocity.z) <= 2) {
                dog->mVelocity.z = 0;
            }
        }
        dog->mIsYawSet = FALSE;
        dog->mAnimFrameIndex = FROM_FIXED12(jointAnims->mFrameState.mFrameIndex);
        gDogStateUpdateFuncs[dog->mState](dog);
        AddScaledVec3(dog->mCurrentSpeed, &dog->mFrontAxis, &dog->mVelocity, &dog->mVelocity);
        VEC_Add(&dog->mPos, &dog->mVelocity, &dog->mPos);
        if (dog->mCollisionRadius > dog->mCollisionRadiusTarget) {
            dog->mCollisionRadius -= 0xcd;
            if (dog->mCollisionRadius < dog->mCollisionRadiusTarget) {
                dog->mCollisionRadius = dog->mCollisionRadiusTarget;
            }
        } else if (dog->mCollisionRadius < dog->mCollisionRadiusTarget) {
            dog->mCollisionRadius += 0xcd;
            if (dog->mCollisionRadius > dog->mCollisionRadiusTarget) {
                dog->mCollisionRadius = dog->mCollisionRadiusTarget;
            }
        }
        switch (dog->mAnimIds[0]) {
            case DOG_ANIM_WALK_B:
                if (dog->mCounters.mMainAnimFrames > 0xa && dog->mAnimFrameIndex < 0x1c) {
                    if (dog->mAimModes[0] != DOG_AIM_HOLD_SLOW) {
                        dog->mAimPoints[0] = dog->mHandPos[0];
                    }
                    dog->mAimModes[0] = DOG_AIM_HOLD_SLOW;
                } else {
                    dog->mAimModes[0] = DOG_AIM_RELEASE_SLOW;
                }
                if (dog->mCounters.mMainAnimFrames > 0xa && dog->mAnimFrameIndex >= 0x1e) {
                    if (dog->mAimModes[1] != DOG_AIM_HOLD_SLOW) {
                        dog->mAimPoints[1] = dog->mHandPos[1];
                    }
                    dog->mAimModes[1] = DOG_AIM_HOLD_SLOW;
                } else {
                    dog->mAimModes[1] = DOG_AIM_RELEASE_SLOW;
                }
                break;
            case DOG_ANIM_WALK_A:
                if (dog->mCounters.mMainAnimFrames > 0xa && dog->mAnimFrameIndex < 0x12) {
                    if (dog->mAimModes[0] != DOG_AIM_HOLD_SLOW) {
                        dog->mAimPoints[0] = dog->mHandPos[0];
                    }
                    dog->mAimModes[0] = DOG_AIM_HOLD_SLOW;
                } else {
                    dog->mAimModes[0] = DOG_AIM_RELEASE_SLOW;
                }
                if (dog->mCounters.mMainAnimFrames > 0xa && dog->mAnimFrameIndex >= 0x14) {
                    if (dog->mAimModes[1] != DOG_AIM_HOLD_SLOW) {
                        dog->mAimPoints[1] = dog->mHandPos[1];
                    }
                    dog->mAimModes[1] = DOG_AIM_HOLD_SLOW;
                } else {
                    dog->mAimModes[1] = DOG_AIM_RELEASE_SLOW;
                }
                break;
            case DOG_ANIM_TROT_A:
                if (dog->mCounters.mMainAnimFrames > 0xa && dog->mAnimFrameIndex >= 0 && dog->mAnimFrameIndex < 6) {
                    if (dog->mAimModes[0] != DOG_AIM_HOLD_FAST) {
                        dog->mAimPoints[0] = dog->mHandPos[0];
                    }
                    dog->mAimModes[0] = DOG_AIM_HOLD_FAST;
                } else {
                    dog->mAimModes[0] = DOG_AIM_RELEASE_FAST;
                }
                if (dog->mCounters.mMainAnimFrames > 0xa && dog->mAnimFrameIndex >= 0xf &&
                    dog->mAnimFrameIndex < 0x15) {
                    if (dog->mAimModes[1] != DOG_AIM_HOLD_FAST) {
                        dog->mAimPoints[1] = dog->mHandPos[1];
                    }
                    dog->mAimModes[1] = DOG_AIM_HOLD_FAST;
                } else {
                    dog->mAimModes[1] = DOG_AIM_RELEASE_FAST;
                }
                break;
            default: {
                s16 j;

                for (j = 0; j < 2; j++) {
                    if (dog->mAimModes[j] == DOG_AIM_HOLD_SLOW) {
                        dog->mAimModes[j] = DOG_AIM_RELEASE_SLOW;
                    }
                    if (dog->mAimModes[j] == DOG_AIM_HOLD_FAST) {
                        dog->mAimModes[j] = DOG_AIM_RELEASE_FAST;
                    }
                }
                break;
            }
        }
        if (!dog->mIsYawSet) {
            dog->mYawAngle = MulFixedRounded_inline2(dog->mYawAngle, 0xcd0);
            dog->mTurnFactor = MulFixedRounded_inline2(dog->mTurnFactor, 0xcd0);
        }
        {
            s16 j;
            struct DogAimBlendRate *blendRow;
            s32 goal;
            s32 firstStep;
            s32 secondStep;

            for (j = 0; j < 2; j++) {
                blendRow = &gDogAimModeBlends[dog->mAimModes[j]];
                goal = blendRow->mBlendLimit;
                firstStep = blendRow->mBlendPerFrame;
                secondStep = blendRow->mFirstBlendPerFrame;
                if ((dog->mAimModes[j] != DOG_AIM_NONE || (prevAimModes[j] != 8 && prevAimModes[j] != 8)) &&
                    dog->mAimModes[j] != prevAimModes[j]) {
                    dog->mAimBlends[j] = 0;
                    dog->mAimFirstBlends[j] = 0;
                }
                if (dog->mAimBlends[j] < goal) {
                    dog->mAimBlends[j] += firstStep;
                    if (dog->mAimBlends[j] > goal) {
                        dog->mAimBlends[j] = goal;
                    }
                }
                if (dog->mAimFirstBlends[j] < goal) {
                    dog->mAimFirstBlends[j] += secondStep;
                    if (dog->mAimFirstBlends[j] > goal) {
                        dog->mAimFirstBlends[j] = goal;
                    }
                }
            }
        }
        {
            s16 j;
            s32 poseGoal;
            s32 poseStep;

            for (j = 0; j < 2; j++) {
                switch (dog->mEarDragModes[j]) {
                    case 0:
                        poseGoal = 0x1000;
                        poseStep = 0x80;
                        break;
                    default:
                        poseGoal = 0x400;
                        poseStep = 0x80;
                        break;
                }
                if (dog->mEarDragModes[j] != prevPoseKinds[j]) {
                    dog->mEarDragBlends[j] = 0;
                }
                if (dog->mEarDragBlends[j] < poseGoal) {
                    dog->mEarDragBlends[j] += poseStep;
                    if (dog->mEarDragBlends[j] > poseGoal) {
                        dog->mEarDragBlends[j] = poseGoal;
                    }
                }
            }
        }
        {
            s32 firstLookGoal = gDogLookModeBlends[dog->mLookMode].mLookBlendGoal;
            s32 firstLookStep = gDogLookModeBlends[dog->mLookMode].mLookBlendPerFrame;
            s32 secondLookGoal = gDogLookModeBlends[dog->mLookMode].mTwistBlendGoal;
            s32 secondLookStep = gDogLookModeBlends[dog->mLookMode].mTwistBlendPerFrame;

            if (gDogLookTargetFuncs[dog->mLookMode]) {
                gDogLookTargetFuncs[dog->mLookMode](dog);
            }
            if (dog->mLookMode != prevLookMode) {
                dog->mLookBlend = 0;
                dog->mTwistBlend = 0;
            }
            if (dog->mLookBlend < firstLookGoal) {
                dog->mLookBlend += firstLookStep;
                if (dog->mLookBlend > firstLookGoal) {
                    dog->mLookBlend = firstLookGoal;
                }
            }
            if (dog->mTwistBlend < secondLookGoal) {
                dog->mTwistBlend += secondLookStep;
                if (dog->mTwistBlend > secondLookGoal) {
                    dog->mTwistBlend = secondLookGoal;
                }
            }
        }
        UpdateDogLookDirection(object);
        {
            s32 swayOffsets[3] = {0};

            sway = 0;
            switch (dog->mSwingKind) {
                case DOG_SWING_SLOW:
                    phase = dog->mAgeFrames + dog->mDogIndex * 2;
                    sway = MulFixedRounded_inline2(SIN_OF_ANGLE((phase % 24) * 0xaaa), 0x2000);
                    break;
                case DOG_SWING_MEDIUM:
                    phase = dog->mAgeFrames + dog->mDogIndex * 2;
                    sway = MulFixedRounded_inline2(SIN_OF_ANGLE(TO_FIXED12(phase % 16)), 0x3000);
                    break;
                case DOG_SWING_FAST:
                    phase = dog->mAgeFrames + dog->mDogIndex * 2;
                    sway = MulFixedRounded_inline2(SIN_OF_ANGLE((phase % 8) << 13), 0x4000);
                    break;
                case DOG_SWING_CHAIN_WAVE:
                    phase = dog->mAgeFrames + dog->mDogIndex * 2;
                    swayOffsets[0] = MulFixedRounded_inline2(SIN_OF_ANGLE((phase % 32) << 11), 0x1000);
                    for (i = 1; i < 3; i++) {
                        swayOffsets[i] = swayOffsets[0];
                    }
                    break;
                case DOG_SWING_CHAIN_PLUS:
                    swayOffsets[0] = 0x800;
                    break;
                case DOG_SWING_CHAIN_MINUS:
                    swayOffsets[0] = -0x800;
                    break;
                case DOG_SWING_HELD_MINUS:
                    sway = -0x1800;
                    break;
                case DOG_SWING_HELD_PLUS:
                    sway = 0x1800;
                    break;
                case DOG_SWING_BY_CONDITION:
                    switch (dog->mConditionKind) {
                        case DOG_CONDITION_RECOVERING:
                        case DOG_CONDITION_SLEEPY:
                            swayOffsets[0] = -0x800;
                            break;
                        case 2:
                            swayOffsets[0] = 0x800;
                            break;
                        default:
                            statValue = dog->mSaveData->mStats[1];
                            statLimit = gDogStat1Limits[dog->mCurrentKind];
                            if (statValue > statLimit) {
                                phase = dog->mAgeFrames + dog->mDogIndex * 2;
                                sway = MulFixedRounded_inline2(SIN_OF_ANGLE(TO_FIXED12(phase % 16)), 0x3000);
                            } else if (statValue > statLimit >> 1) {
                                phase = dog->mAgeFrames + dog->mDogIndex * 2;
                                sway = MulFixedRounded_inline2(SIN_OF_ANGLE((phase % 20) * 0xccc), 0x280a);
                            } else if (statValue > statLimit >> 2) {
                                phase = dog->mAgeFrames + dog->mDogIndex * 2;
                                sway = MulFixedRounded_inline2(SIN_OF_ANGLE((phase % 24) * 0xaaa), 0x2000);
                            }
                            break;
                    }
                    break;
            }
            if (dog->mSwingKind != prevSwayKind || dog->mTailPoseIndex != dog->mPrevTailPoseIndex) {
                dog->mSwingBlend = 0;
            }
            if (dog->mSwingBlend < 0x1000) {
                dog->mSwingBlend += 0x40;
                dog->mSwingAngle += MulFixedRounded_inline2(sway - dog->mSwingAngle, dog->mSwingBlend);
                for (i = 0; i < 3; i++) {
                    dog->mTailAngles[i] += MulFixedRounded_inline2(
                        swayOffsets[i] +
                            gDogBreedParams[dog->mSaveData->mBreed].mTailAngles[(s16) (s32) dog->mTailPoseIndex][i] -
                            dog->mTailAngles[i],
                        dog->mSwingBlend);
                }
            } else {
                dog->mSwingAngle = sway;
                for (i = 0; i < 3; i++) {
                    dog->mTailAngles[i] =
                        swayOffsets[i] +
                        gDogBreedParams[dog->mSaveData->mBreed].mTailAngles[(s16) (s32) dog->mTailPoseIndex][i];
                }
            }
        }
        if (dog->mTailMode != prevBlendKind) {
            dog->mTailBlend = 0;
        }
        if (dog->mTailBlend < 0x1000) {
            dog->mTailBlend += 0x100;
        }
        switch (dog->mAnimIds[2]) {
            case DOG_MOUTH_ANIM_MOUTH_A_STILL: {
                s16 j;
                struct ItemObject *item;
                struct NsbcaAnim *mouthAnim;
                s32 thickness;
                s32 indexOrJawSize;
                s32 angle;

                indexOrJawSize = (s16) (dog->mTargetId - 3);
                if (indexOrJawSize < 0 || gItemManager->mItemCount <= indexOrJawSize) {
                    item = NULL;
                } else {
                    item = gItemManager->mItems[indexOrJawSize];
                }
                if (item) {
                    thickness = item->mGripThickness;
                } else {
                    thickness = 0x600;
                }
                mouthAnim = &dog->mModelObject.mNsbcaAnims[2];
                indexOrJawSize =
                    MulFixedRounded_inline2(gDogBreedParams[dog->mSaveData->mBreed].mMouthSize, dog->mSaveData->mScale);
                for (j = 0, angle = 0; j < 9; j++) {
                    if (thickness <= MulFixedRounded_inline2(indexOrJawSize, SIN_OF_ANGLE(angle))) {
                        break;
                    }
                    angle += 0x4bd;
                }
                mouthAnim->mFrameState.mFrameIndex = TO_FIXED12(j);
                dog->mMouthKind = DOG_MOUTH_NONE;
                dog->mMouthAnimFrameIndex = 0;
                break;
            }
            case DOG_MOUTH_ANIM_MOUTH_ST_C:
                dog->mMouthKind = DOG_MOUTH_BREATH_ST;
                UpdateDogMouthFrame_inline(dog);
                SetDogMouthLeadInAnim_inline(dog, DOG_MOUTH_ANIM_MOUTH_ST_C_REVERSE);
                break;
            case DOG_MOUTH_ANIM_MOUTH_C:
                dog->mMouthKind = DOG_MOUTH_BREATH;
                UpdateDogMouthFrame_inline(dog);
                SetDogMouthLeadInAnim_inline(dog, DOG_MOUTH_ANIM_MOUTH_ST_C_REVERSE);
                break;
            case DOG_MOUTH_ANIM_MOUTH_ST_C_REVERSE:
                dog->mMouthKind = DOG_MOUTH_BREATH_END;
                UpdateDogMouthFrame_inline(dog);
                FinishDogMouthAnim_inline(dog);
                break;
            case DOG_MOUTH_ANIM_MOUTH_D:
                dog->mMouthKind = DOG_MOUTH_TASTE_A;
                UpdateDogMouthFrame_inline(dog);
                SetDogMouthLeadInAnim_inline(dog, DOG_MOUTH_ANIM_MOUTH_D);
                FinishDogMouthAnim_inline(dog);
                break;
            case DOG_MOUTH_ANIM_MOUTH_E:
                dog->mMouthKind = DOG_MOUTH_TASTE_B;
                UpdateDogMouthFrame_inline(dog);
                SetDogMouthLeadInAnim_inline(dog, DOG_MOUTH_ANIM_MOUTH_E);
                FinishDogMouthAnim_inline(dog);
                break;
            default:
                dog->mMouthKind = DOG_MOUTH_NONE;
                dog->mMouthAnimFrameIndex = 0;
                break;
        }
        if (dog->mIsSubAnim3Held) {
            switch (gDogBreedParams[dog->mSaveData->mBreed].mEarType) {
                case 1:
                    dog->mNextAnimIds[3] = DOG_EAR_ANIM_EARM_D;
                    break;
                case 2:
                    dog->mNextAnimIds[3] = DOG_EAR_ANIM_EARS_D;
                    break;
                case 3:
                    dog->mNextAnimIds[3] = DOG_EAR_ANIM_EARS_D_COPY;
                    break;
            }
        } else if (dog->mSubAnim3Requested) {
            dog->mNextAnimIds[3] = gDogBreedParams[dog->mSaveData->mBreed].mEarType + DOG_EAR_ANIM_EARL_C;
            if (IsDogAnimAtEnd_inline(dog, 3)) {
                dog->mNextAnimIds[3] = DOG_EAR_ANIM_NONE;
                dog->mSubAnim3Requested = FALSE;
            }
        }
        if (dog->mWinkKind != prevWinkKind) {
            if (gDogWinkAnims[dog->mWinkKind].mFileIndex != gDogWinkAnims[prevWinkKind].mFileIndex) {
                SetMatAnim(matAnim, FindDogKeepEntry(gDogWinkNsbtpNames[gDogWinkAnims[dog->mWinkKind].mFileIndex]));
            }
            matAnim->mPlayMode.mPlayMode = gDogWinkAnims[dog->mWinkKind].mPlayMode;
            matAnim->mPlayMode.mSpeed = TO_FIXED12(gDogWinkAnims[dog->mWinkKind].mSpeed);
            dog->mCounters.mNoWinkFrames = 0;
        }
        switch (dog->mWinkKind) {
            case DOG_WINK_A:
            case DOG_WINK_D:
                if (matAnim->mPlayMode.mSpeed == 0 && dog->mCounters.mNoWinkFrames > 0x3c) {
                    if (RollDogWinkChance_inline(dog->mConditionKind) == 0) {
                        dog->mCounters.mNoWinkFrames = 0;
                        matAnim->mPlayMode.mFrameIndex = TO_FIXED12(matAnim->mPlayMode.mStartFrame);
                        matAnim->mPlayMode.mSpeed = 0x1000;
                        matAnim->mPlayMode.mEndFlags = 0;
                        matAnim->mPlayMode.mSpeed = 0x1000;
                    }
                }
                break;
            case DOG_WINK_A_HOLD_EARLY:
                if (FROM_FIXED12(matAnim->mPlayMode.mFrameIndex) == 5) {
                    dog->mCounters.mNoWinkFrames = 0;
                    matAnim->mPlayMode.mSpeed = 0;
                }
                break;
            case DOG_WINK_A_HOLD_LATE:
                if (FROM_FIXED12(matAnim->mPlayMode.mFrameIndex) == 7) {
                    dog->mCounters.mNoWinkFrames = 0;
                    matAnim->mPlayMode.mSpeed = 0;
                }
                break;
            case DOG_WINK_E:
                if (FROM_FIXED12(matAnim->mPlayMode.mFrameIndex) == 0xe) {
                    dog->mCounters.mNoWinkFrames = 0;
                    matAnim->mPlayMode.mSpeed = 0;
                }
                break;
        }
    }
    {

        for (j = 0; j < 4; j++) {
            loader = gDogManager->mDogLoaders[dog->mDogIndex];

            if (dog->mAnimLoadStates[j] == DOG_ANIM_LOAD_IDLE && dog->mLoadingAnimIds[j] != dog->mNextAnimIds[j]) {
                variantOffset = 0;
                resourceEntry = NULL;
                resourceId = dog->mNextAnimIds[j];
                switch (j) {
                    case 0:
                        resourceId = gDogMainAnims[resourceId].mAnimDataId;
                        break;
                    default:
                        resourceId = gDogLayerAnimTables[j][(s16) resourceId].mDataId;
                        break;
                }
                if (resourceId < 0x267u) {
                    resourceEntry = &gDogAnimData[resourceId];
                    if (gDogBreedParams[dog->mSaveData->mBreed].mBodyType == 1) {
                        variantOffset = resourceEntry->mVariantOffset;
                        if (variantOffset) {
                            resourceId = (u16) (resourceId + variantOffset);
                            resourceEntry = &gDogAnimData[resourceId];
                        }
                    }
                }
                if (!(gDogManager->mIsAnimLoading && resourceId != 0x267 && resourceEntry->mIsInArchive == 0)) {
                    if (resourceId == 0x267) {
                        dog->mAnimLoadStates[j] = DOG_ANIM_LOAD_EMPTY;
                    } else if (resourceEntry->mIsInArchive) {
                        snprintf(fileName, 0x80, "%s.nsbca", resourceEntry->mFileName);
                        dog->mAnimResources[j] = FindDogKeepEntry(fileName);
                        dog->mAnimLoadStates[j] = DOG_ANIM_LOAD_IN_ARCHIVE;
                    } else {
                        RequestDogAnim(loader, j, resourceId);
                        gDogManager->mIsAnimLoading = TRUE;
                        dog->mAnimLoadStates[j] = DOG_ANIM_LOAD_REQUESTED;
                    }
                    dog->mLoadingAnimIds[j] = dog->mNextAnimIds[j];
                    dog->mLoadingAnimDataIds[j] = resourceId;
                    dog->mLoadingVariantOffsets[j] = variantOffset;
                }
            }
            switch (dog->mAnimLoadStates[j]) {
                case DOG_ANIM_LOAD_REQUESTED:
                case DOG_ANIM_LOAD_IN_ARCHIVE:
                case DOG_ANIM_LOAD_EMPTY:
                    if (dog->mAnimLoadStates[j] == DOG_ANIM_LOAD_EMPTY ||
                        dog->mAnimLoadStates[j] == DOG_ANIM_LOAD_IN_ARCHIVE || IsNextDogAnmLoaded(loader, j)) {
                        if (dog->mAnimLoadStates[j] == DOG_ANIM_LOAD_EMPTY) {
                            if (dog->mAnimAcquired[j]) {
                                ReleaseDogAnimBuffer(loader, j);
                            }
                            dog->mAnimAcquired[j] = FALSE;
                            dog->mAnimResources[j] = NULL;
                        } else if (dog->mAnimLoadStates[j] == DOG_ANIM_LOAD_IN_ARCHIVE) {
                            if (dog->mAnimAcquired[j]) {
                                ReleaseDogAnimBuffer(loader, j);
                            }
                            dog->mAnimAcquired[j] = FALSE;
                        } else {
                            if (dog->mAnimAcquired[j]) {
                                ReleaseDogAnimBuffer(loader, j);
                            }
                            dog->mAnimAcquired[j] = TRUE;
                            dog->mAnimResources[j] = GetNextDogAnm(loader, j);
                            SwapDogAnimBuffer(loader, j);
                            gDogManager->mIsAnimLoading = FALSE;
                        }
                        dog->mAnimLoadStates[j] = DOG_ANIM_LOAD_IDLE;
                        dog->mAnimIds[j] = dog->mLoadingAnimIds[j];
                        dog->mAnimDataIds[j] = dog->mLoadingAnimDataIds[j];
                        dog->mAnimVariantOffsets[j] = dog->mLoadingVariantOffsets[j];
                        switch (j) {
                            case 0:
                                anmData = dog->mAnimResources[j];
                                layerResourceId = dog->mAnimDataIds[j];
                                startFrame = 0;
                                dog->mAnimSpeeds[j] = gDogMainAnims[dog->mAnimIds[j]].mSpeed;
                                frameStep = dog->mAnimSpeeds[j];
                                dog->mAnimLoopModes[j] =
                                    layerResourceId < 0x267u ? gDogAnimData[layerResourceId].mLoopMode : 0;
                                loopMode = dog->mAnimLoopModes[j];
                                blendFrames = gDogMainAnims[dog->mAnimIds[j]].mBlendFrames;
                                startMode = gDogMainAnims[dog->mAnimIds[j]].mStartMode;
                                if (startMode == 2) {
                                    startFrame = -1;
                                }
                                dog->mPrevTailPoseIndex = dog->mTailPoseIndex;
                                tableIndex = gDogBreedParams[dog->mSaveData->mBreed].mTailPoseColumn;
                                dog->mTailPoseIndex = layerResourceId < 0x267u
                                                          ? gDogAnimData[layerResourceId].mTailPoseIndices[tableIndex]
                                                          : 0;
                                dog->mCounters.mMainAnimFrames = 0;
                                break;
                            case 2:
                                dog->mIsMouthAnimPending = FALSE;
                            default:
                                anmData = dog->mAnimResources[j];
                                if (anmData) {
                                    startFrame = -1;
                                    frameStep = gDogLayerAnimTables[j][dog->mAnimIds[j]].mSpeed;
                                    layerResourceId = dog->mAnimDataIds[j];
                                    loopMode =
                                        (s8) (layerResourceId < 0x267u ? gDogAnimData[layerResourceId].mLoopMode : 0);
                                    blendFrames = gDogLayerAnimTables[j][dog->mAnimIds[j]].mBlendFrameCount;
                                    startMode = gDogLayerAnimTables[j][dog->mAnimIds[j]].mStartMode;
                                } else {
                                    tableIndex = gDogNsbcaParentSlots[gDogLayerNsbcaSlots[j].mNsbcaIndex];
                                    while (tableIndex != -1) {
                                        if (dog->mAnimResources[gDogLayerAnimSlots[tableIndex]]) {
                                            sourceLayer = gDogLayerAnimSlots[tableIndex];
                                            break;
                                        }
                                        tableIndex = gDogNsbcaParentSlots[tableIndex];
                                    }
                                    anmData = dog->mAnimResources[sourceLayer];
                                    layerResourceId = dog->mAnimDataIds[sourceLayer];
                                    startFrame = FROM_FIXED12(
                                        dog->mModelObject.mNsbcaAnims[(s16) tableIndex].mFrameState.mFrameIndex);
                                    frameStep = dog->mAnimSpeeds[sourceLayer];
                                    loopMode = dog->mAnimLoopModes[sourceLayer];
                                    if (sourceLayer == 0) {
                                        blendFrames = gDogMainAnims[dog->mAnimIds[sourceLayer]].mBlendFrames;
                                    } else {
                                        blendFrames = gDogLayerAnimTables[sourceLayer][dog->mAnimIds[sourceLayer]]
                                                          .mBlendFrameCount;
                                    }
                                    startMode = -1;
                                }
                                dog->mAnimLoopModes[j] = loopMode;
                                dog->mAnimSpeeds[j] = frameStep;
                                break;
                        }
                        if (dog->mIsFirstAnimPending) {
                            dog->mIsFirstAnimPending = FALSE;
                            if (dog->mAgeFrames < 5) {
                                blendFrames = 1;
                            }
                        }
                        {
                            for (k = 0; k < 2; k++) {
                                if ((&gDogLayerNsbcaSlots[j].mNsbcaIndex)[k] >= 0) {
                                    SetDogNsbcaAnim(object, (&gDogLayerNsbcaSlots[j].mNsbcaIndex)[k], anmData,
                                                    layerResourceId, startFrame, frameStep, loopMode, startMode,
                                                    blendFrames);
                                }
                            }
                        }
                    }
            }
        }
    }
    if (dog->mLoadingAnimIds[0] == dog->mNextAnimIds[0] && dog->mAnimLoadStates[0] == DOG_ANIM_LOAD_IDLE) {
        dog->mCurrentSpeed = dog->mSpeed;
        dog->mCurrentTurnSpeed = dog->mTurnSpeed;
        dog->mCurrentDecayFactor = dog->mDecayFactor;
    }
    manager = gDogManager;
    if (dog->mDogIndex == manager->mFocusDogIndex) {
        if (!IsDogKeepingFront_inline(dog)) {
            if (GetFrontDogOrder(gDogFieldControl, dog->mDogIndex) != -1) {
                RemoveFrontDog(gDogFieldControl, dog->mDogIndex);
                ResetCameraWithoutFrontDog_inline();
            }
            if (IsSelectedOrFrontDog_inline(dog)) {
                RequestCameraView(CAMERA_VIEW_ALL_DOGS, -1);
                {
                    struct DogCamera *camera = &GetFieldCamera()->mDogCamera;

                    camera->mIsHeld = FALSE;
                }
            }
            manager = gDogManager;
            if (dog->mDogIndex == manager->mFocusDogIndex) {
                manager->mReservedFocusDogIndex = -1;
                manager->mFocusDogIndex = manager->mReservedFocusDogIndex;
            }
        }
    }
    if (dog->mNextSignal != DOG_SIGNAL_NONE) {
        dog->mSignal = dog->mNextSignal;
        dog->mNextSignal = DOG_SIGNAL_NONE;
    } else {
        dog->mSignal = DOG_SIGNAL_NONE;
    }
    dog->mStateFrames++;
    dog->mAgeFrames++;
    dog->mCounters.mMainAnimFrames++;
    dog->mCounters.mNoWinkFrames++;
    if (dog->mDogIndex == gDogManager->mUpdateFrames3) {
        UpdateDogStats(object);
    }
    if (dog->mDogIndex == gDogManager->mUpdateFrames60) {
        UpdateDogStatsPerSecond(object);
    }
    if (dog->mDogIndex == gDogManager->mUpdateFrames3600) {
        UpdateDogStatsPerMinute(object);
    }
    if (!dog->mHasTrickCandidate && dog->mCounters.mCandidateTimer > 0) {
        dog->mCounters.mCandidateTimer--;
        if (dog->mCounters.mCandidateTimer == 0) {
            dog->mCandidateTrickId = 0;
            dog->mCandidateVariant = 0;
        }
    }
    if (!dog->mIsTrickCommanded && dog->mCounters.mCommandTimer > 0) {
        dog->mCounters.mCommandTimer--;
        if (dog->mCounters.mCommandTimer == 0) {
            dog->mCommandTrickIndex = -1;
        }
    }
    if (dog->mDogIndex != gDogManager->mReservedFocusDogIndex) {
        dog->mCursorKind = DOG_CURSOR_NONE;
    }
    if (dog->mPos.y < 0) {
        dog->mPos.y = 0;
    }
    {
        MtxFx43 prevMtx;

        MI_Copy48B(&dog->mModelObject.mModelMtx, &prevMtx);
        switch (dog->mOrientMode) {
            case DOG_ORIENT_UPRIGHT:
                dog->mUpAxis.x = 0;
                dog->mUpAxis.y = 0x1000;
                dog->mUpAxis.z = 0;
                VEC_CrossProduct(&dog->mUpAxis, &dog->mFrontAxis, &dog->mSideAxis);
                TryNormalizeVec3(&dog->mSideAxis);
                VEC_CrossProduct(&dog->mSideAxis, &dog->mUpAxis, &dog->mFrontAxis);
                break;
            case DOG_ORIENT_UP_AXIS:
                dog->mUpAxis = dog->mOrientTarget;
                VEC_CrossProduct(&dog->mUpAxis, &dog->mFrontAxis, &dog->mSideAxis);
                TryNormalizeVec3(&dog->mSideAxis);
                TryNormalizeVec3(&dog->mUpAxis);
                VEC_CrossProduct(&dog->mSideAxis, &dog->mUpAxis, &dog->mFrontAxis);
                break;
            default:
                VEC_Subtract(&dog->mOrientTarget, &dog->mPos, &dog->mUpAxis);
                VEC_CrossProduct(&dog->mUpAxis, &dog->mFrontAxis, &dog->mSideAxis);
                TryNormalizeVec3(&dog->mSideAxis);
                TryNormalizeVec3(&dog->mUpAxis);
                VEC_CrossProduct(&dog->mSideAxis, &dog->mUpAxis, &dog->mFrontAxis);
                break;
        }
        dog->mModelObject.mPos = dog->mPos;
        if (gDogBreedParams[dog->mSaveData->mBreed].mBodyType == 1) {
            if (dog->mAnimVariantOffsets[0]) {
                if (dog->mHeightOutBlend > 0) {
                    if (dog->mPrevMainAnimId != dog->mAnimIds[0]) {
                        if (dog->mModelObject.mNsbcaAnims && dog->mModelObject.mNsbcaAnims->mBlendFrameCount) {
                            dog->mHeightBlendPerFrame =
                                dog->mHeightOutBlend / dog->mModelObject.mNsbcaAnims->mBlendFrameCount;
                        } else {
                            dog->mHeightBlendPerFrame = 0;
                        }
                    }
                    dog->mHeightOutBlend -= dog->mHeightBlendPerFrame;
                    if (dog->mHeightOutBlend < 0) {
                        dog->mHeightOutBlend = 0;
                    }
                    dog->mHeightOffset = MulFixedRounded_inline2(dog->mHeightOffset, dog->mHeightOutBlend);
                } else {
                    dog->mHeightOffset = 0;
                }
                dog->mHeightInBlend = dog->mHeightOutBlend;
                dog->mSavedTailBaseHeight = dog->mTailBaseHeight;
            } else {
                if (dog->mHeightInBlend < 0x1000) {
                    s32 scaledValue;
                    s32 shiftGoal;

                    if (dog->mPrevMainAnimId != dog->mAnimIds[0]) {
                        if (dog->mModelObject.mNsbcaAnims && dog->mModelObject.mNsbcaAnims->mBlendFrameCount) {
                            dog->mHeightBlendPerFrame =
                                (0x1000 - dog->mHeightInBlend) / dog->mModelObject.mNsbcaAnims->mBlendFrameCount;
                        } else {
                            dog->mHeightBlendPerFrame = 0;
                        }
                    }
                    dog->mHeightInBlend += dog->mHeightBlendPerFrame;
                    if (dog->mHeightInBlend > 0x1000) {
                        dog->mHeightInBlend = 0x1000;
                    }
                    scaledValue = MulFixedRounded_inline2(dog->mSavedTailBaseHeight, 0x1863);
                    shiftGoal =
                        scaledValue + MulFixedRounded_inline2(dog->mTailBaseHeight - scaledValue, dog->mHeightInBlend);
                    shiftGoal = MulFixedRounded_inline2(shiftGoal, -0x570);
                    shiftGoal = MulFixedRounded_inline2(shiftGoal, dog->mSaveData->mScale);
                    dog->mHeightOffset += MulFixedRounded_inline2(shiftGoal - dog->mHeightOffset, dog->mHeightInBlend);
                } else {
                    dog->mHeightOffset = MulFixedRounded_inline2(MulFixedRounded_inline2(dog->mTailBaseHeight, -0x570),
                                                                 dog->mSaveData->mScale);
                }
                dog->mHeightOutBlend = 0x1000;
            }
            dog->mPrevMainAnimId = dog->mAnimIds[0];
            dog->mModelObject.mPos.y += dog->mHeightOffset;
        }
        dog->mModelObject.mModelMtx.mRows[0].x = dog->mSideAxis.x;
        dog->mModelObject.mModelMtx.mRows[0].y = dog->mSideAxis.y;
        dog->mModelObject.mModelMtx.mRows[0].z = dog->mSideAxis.z;
        dog->mModelObject.mModelMtx.mRows[1].x = dog->mUpAxis.x;
        dog->mModelObject.mModelMtx.mRows[1].y = dog->mUpAxis.y;
        dog->mModelObject.mModelMtx.mRows[1].z = dog->mUpAxis.z;
        dog->mModelObject.mModelMtx.mRows[2].x = dog->mFrontAxis.x;
        dog->mModelObject.mModelMtx.mRows[2].y = dog->mFrontAxis.y;
        dog->mModelObject.mModelMtx.mRows[2].z = dog->mFrontAxis.z;
        if (dog->mOrientMode != dog->mPrevOrientMode) {
            dog->mOrientBlend = 0;
        }
        if (dog->mOrientBlend < 0x1000) {
            dog->mOrientBlend += 0x100;
            BlendRotation(&prevMtx, &dog->mModelObject.mModelMtx, &dog->mModelObject.mModelMtx, dog->mOrientBlend);
        }
    }
    dog->mPrevOrientMode = dog->mOrientMode;
    ConcatMtx43(&dog->mModelObject.mModelMtx, &dog->mScaleMtx, &dog->mWorldMtx);
    SetVec3_inline(&dog->mWorldMtx.mRows[3], dog->mModelObject.mPos.x, dog->mModelObject.mPos.y,
                   dog->mModelObject.mPos.z);
    TransposeMtx43AndClearTrans(&dog->mModelObject.mModelMtx, &dog->mInverseModelMtx);
    SetVec3_inline(&dog->mInverseModelMtx.mRows[3], -dog->mModelObject.mPos.x, -dog->mModelObject.mPos.y,
                   -dog->mModelObject.mPos.z);
    dog->mCollisionPos.x = (dog->mNeckPos.x + dog->mPos.x) >> 1;
    dog->mCollisionPos.y = dog->mPos.y + dog->mCollisionRadius;
    dog->mCollisionPos.z = (dog->mNeckPos.z + dog->mPos.z) >> 1;
    UpdateDogEmitters(object);
    prevSwayKind = (dog->mSaveData->mStats[7] >> 9) + 0xb;
    SetModelDiffuse(object, (u16) (prevSwayKind | prevSwayKind << 5 | prevSwayKind << 10));
    if (object) {
        SetModelEmission(object, (u16) (gEmissionColor.mRed | gEmissionColor.mGreen << 5 | gEmissionColor.mBlue << 10));
    }
    ComputeViewPos(GetFieldCamera(), &dog->mPos, &dog->mSoundPos);
    {
        s32 animFrames[3];

        for (i = 0; i < 3; i++) {
            animFrames[i] = dog->mModelObject.mNsbcaAnims[gDogSoundAnimLayers[i]].mFrameState.mFrameIndex;
        }
        UpdateDogAnimSound(&dog->mSound, &dog->mSoundPos, animFrames, (u16) dog->mCurrentKind);
    }
    UpdateModelAnims(object);
}

void PoseDogFrontLegBaseJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx, s32 side) {
    struct DogObject *dog;
    s8 *aimModes;
    s32 mode;
    s8 *modePtr;
    s32 posX;
    s32 posY;
    s32 posZ;
    s32 worldZ;
    s32 worldY;
    s32 axisZ;
    s32 axisY;
    Vec3 *axisPtr;
    s32 curMode;
    s32 commonDot;
    s32 scale;
    s32 commonLimit;
    Vec3 *commonPtr;
    s32 firstDot;
    s32 firstScale;
    s32 firstLimit;
    Vec3 *firstPtr;
    s32 secondDot;
    s32 secondScale;
    s32 secondLimit;
    Vec3 *secondPtr;
    s32 blend;
    Vec3 axisX;
    Vec3 normal;
    Vec3 binormal;
    Vec3 worldPos;
    Vec3 toTarget;

    dog = (struct DogObject *) gCurrentModelObject;
    aimModes = dog->mAimModes;
    mode = aimModes[side];
    modePtr = &aimModes[side];
    posZ = jointMtx->mRows[3].z;
    posY = jointMtx->mRows[3].y;
    posX = jointMtx->mRows[3].x;
    if (mode != 0 && mode != 8 && mode != 9) {
        ConcatMtx43(jointMtx, &dog->mWorldMtx, jointMtx);
        worldZ = jointMtx->mRows[3].z;
        worldY = jointMtx->mRows[3].y;
        worldPos.x = jointMtx->mRows[3].x;
        worldPos.y = worldY;
        worldPos.z = worldZ;
        axisZ = jointMtx->mRows[0].z;
        axisY = jointMtx->mRows[0].y;
        axisX.x = jointMtx->mRows[0].x;
        axisX.y = axisY;
        axisX.z = axisZ;
        VEC_Subtract(&dog->mAimPoints[side], &worldPos, &toTarget);
        axisPtr = &axisX;
        AddScaledVec3(0x400, &toTarget, axisPtr, axisPtr);
        curMode = *modePtr;
        if (curMode != 6 && curMode != 7) {
            commonDot = VEC_DotProduct(&dog->mAimLimitAxis, &axisX);
            scale = GetDogScale(dog);
            commonLimit = MUL_FIXED12_ROUNDED(scale, 0x1806);
            if (commonDot < commonLimit) {
                commonPtr = &axisX;
                AddScaledVec3(commonLimit - commonDot, &dog->mAimLimitAxis, commonPtr, commonPtr);
            }
            if (side == 0) {
                firstDot = VEC_DotProduct(&dog->mAimSideAxis, &axisX);
                firstScale = GetDogScale(dog);
                firstLimit = MUL_FIXED12_ROUNDED(firstScale, 0x19a);
                if (firstDot < firstLimit) {
                    firstPtr = &axisX;
                    AddScaledVec3(firstLimit - firstDot, &dog->mAimSideAxis, firstPtr, firstPtr);
                }
            } else {
                secondDot = VEC_DotProduct(&dog->mAimSideAxis, &axisX);
                secondScale = GetDogScale(dog);
                secondLimit = MUL_FIXED12_ROUNDED(secondScale, 0x19a);
                if (secondDot > -secondLimit) {
                    secondPtr = &axisX;
                    AddScaledVec3(-(secondDot + secondLimit), &dog->mAimSideAxis, secondPtr, secondPtr);
                }
            }
        }
        TryNormalizeVec3(&axisX);
        VEC_CrossProduct(&dog->mAimSideAxis, &axisX, &normal);
        TryNormalizeVec3(&normal);
        VEC_CrossProduct(&axisX, &normal, &binormal);
        jointMtx->mRows[0].x = axisX.x;
        jointMtx->mRows[0].y = axisX.y;
        jointMtx->mRows[0].z = axisX.z;
        jointMtx->mRows[1].x = normal.x;
        jointMtx->mRows[1].y = normal.y;
        jointMtx->mRows[1].z = normal.z;
        jointMtx->mRows[2].x = binormal.x;
        jointMtx->mRows[2].y = binormal.y;
        jointMtx->mRows[2].z = binormal.z;
        ConcatMtx43(jointMtx, &dog->mInverseModelMtx, jointMtx);
    }
    blend = dog->mAimFirstBlends[side];
    if (blend < 0x1000) {
        BlendRotation(&dog->mAimJointMtxs[side], jointMtx, jointMtx, blend);
    }
    jointMtx->mRows[3].x = posX;
    jointMtx->mRows[3].y = posY;
    jointMtx->mRows[3].z = posZ;
    MI_Copy48B(jointMtx, &dog->mAimJointMtxs[side]);
}

void PoseDogLeftFrontLegBaseJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx) {
    PoseDogFrontLegBaseJoint(model, jointMtx, 0);
}

void PoseDogRightFrontLegBaseJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx) {
    PoseDogFrontLegBaseJoint(model, jointMtx, 1);
}

void PoseDogFrontLegUpperJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx, s32 side) {
    struct DogObject *dog;
    s32 mode;
    s32 posX;
    s32 posY;
    s32 posZ;
    s32 worldZ;
    s32 worldY;
    s32 yAxisZ;
    s32 yAxisY;
    s32 zAxisZ;
    s32 zAxisY;
    s32 lowerSize;
    s32 lowerBase;
    s32 upperSize;
    s32 upperBase;
    s32 upperScale;
    s32 blend;
    Vec3 boneDir;
    Vec3 yAxis;
    Vec3 zAxis;
    Vec3 worldPos;

    dog = (struct DogObject *) gCurrentModelObject;
    mode = dog->mAimModes[side];
    posZ = jointMtx->mRows[3].z;
    posY = jointMtx->mRows[3].y;
    posX = jointMtx->mRows[3].x;
    if (mode != DOG_AIM_NONE && mode != DOG_AIM_RELEASE_SLOW && mode != DOG_AIM_RELEASE_FAST) {
        ConcatMtx43(jointMtx, &dog->mWorldMtx, jointMtx);
        worldZ = jointMtx->mRows[3].z;
        worldY = jointMtx->mRows[3].y;
        worldPos.x = jointMtx->mRows[3].x;
        worldPos.y = worldY;
        worldPos.z = worldZ;
        yAxisZ = jointMtx->mRows[1].z;
        yAxisY = jointMtx->mRows[1].y;
        yAxis.x = jointMtx->mRows[1].x;
        yAxis.y = yAxisY;
        yAxis.z = yAxisZ;
        zAxisZ = jointMtx->mRows[2].z;
        zAxisY = jointMtx->mRows[2].y;
        zAxis.x = jointMtx->mRows[2].x;
        zAxis.y = zAxisY;
        zAxis.z = zAxisZ;
        lowerSize = GetDogScale(dog);
        lowerBase = gDogAimBoneLengths[GetDogBreedBodyType(dog)].mLowerLength;
        upperSize = GetDogScale(dog);
        upperBase = gDogAimBoneLengths[GetDogBreedBodyType(dog)].mUpperLength;
        upperScale = upperSize;
        ComputeMiddleJointPos(&dog->mAimBendPoints[side], worldPos.x, worldPos.y, worldPos.z, dog->mAimPoints[side].x,
                              dog->mAimPoints[side].y, dog->mAimPoints[side].z,
                              MUL_FIXED12_ROUNDED(upperBase, upperScale), MUL_FIXED12_ROUNDED(lowerBase, lowerSize),
                              -yAxis.x, -yAxis.y, -yAxis.z);
        VEC_Subtract(&dog->mAimBendPoints[side], &worldPos, &boneDir);
        TryNormalizeVec3(&boneDir);
        VEC_CrossProduct(&zAxis, &boneDir, &yAxis);
        TryNormalizeVec3(&yAxis);
        VEC_CrossProduct(&boneDir, &yAxis, &zAxis);
        jointMtx->mRows[0].x = boneDir.x;
        jointMtx->mRows[0].y = boneDir.y;
        jointMtx->mRows[0].z = boneDir.z;
        jointMtx->mRows[1].x = yAxis.x;
        jointMtx->mRows[1].y = yAxis.y;
        jointMtx->mRows[1].z = yAxis.z;
        jointMtx->mRows[2].x = zAxis.x;
        jointMtx->mRows[2].y = zAxis.y;
        jointMtx->mRows[2].z = zAxis.z;
        ConcatMtx43(jointMtx, &dog->mInverseModelMtx, jointMtx);
    }
    blend = dog->mAimBlends[side];
    if (blend < 0x1000) {
        BlendRotation(&dog->mAimMidJointMtxs[side], jointMtx, jointMtx, blend);
    }
    jointMtx->mRows[3].x = posX;
    jointMtx->mRows[3].y = posY;
    jointMtx->mRows[3].z = posZ;
    MI_Copy48B(jointMtx, &dog->mAimMidJointMtxs[side]);
}

void PoseDogLeftFrontLegUpperJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx) {
    PoseDogFrontLegUpperJoint(model, jointMtx, 0);
}

void PoseDogRightFrontLegUpperJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx) {
    PoseDogFrontLegUpperJoint(model, jointMtx, 1);
}

void PoseDogFrontLegLowerJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx, s32 side) {
    struct DogObject *dog;
    s32 mode;
    s32 posX;
    s32 posY;
    s32 posZ;
    s32 zAxisZ;
    s32 zAxisY;
    s32 blend;
    Vec3 boneDir;
    Vec3 yAxis;
    Vec3 zAxis;

    dog = (struct DogObject *) gCurrentModelObject;
    mode = dog->mAimModes[side];
    posZ = jointMtx->mRows[3].z;
    posY = jointMtx->mRows[3].y;
    posX = jointMtx->mRows[3].x;
    if (mode != DOG_AIM_NONE && mode != DOG_AIM_RELEASE_SLOW && mode != DOG_AIM_RELEASE_FAST) {
        ConcatMtx43(jointMtx, &dog->mWorldMtx, jointMtx);
        zAxisZ = jointMtx->mRows[2].z;
        zAxisY = jointMtx->mRows[2].y;
        zAxis.x = jointMtx->mRows[2].x;
        zAxis.y = zAxisY;
        zAxis.z = zAxisZ;
        VEC_Subtract(&dog->mAimPoints[side], &dog->mAimBendPoints[side], &boneDir);
        TryNormalizeVec3(&boneDir);
        VEC_CrossProduct(&zAxis, &boneDir, &yAxis);
        TryNormalizeVec3(&yAxis);
        VEC_CrossProduct(&boneDir, &yAxis, &zAxis);
        jointMtx->mRows[0].x = boneDir.x;
        jointMtx->mRows[0].y = boneDir.y;
        jointMtx->mRows[0].z = boneDir.z;
        jointMtx->mRows[1].x = yAxis.x;
        jointMtx->mRows[1].y = yAxis.y;
        jointMtx->mRows[1].z = yAxis.z;
        jointMtx->mRows[2].x = zAxis.x;
        jointMtx->mRows[2].y = zAxis.y;
        jointMtx->mRows[2].z = zAxis.z;
        ConcatMtx43(jointMtx, &dog->mInverseModelMtx, jointMtx);
    }
    blend = dog->mAimBlends[side];
    if (blend < 0x1000) {
        BlendRotation(&dog->mAimEndJointMtxs[side], jointMtx, jointMtx, blend);
    }
    jointMtx->mRows[3].x = posX;
    jointMtx->mRows[3].y = posY;
    jointMtx->mRows[3].z = posZ;
    MI_Copy48B(jointMtx, &dog->mAimEndJointMtxs[side]);
}

void PoseDogLeftFrontLegLowerJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx) {
    PoseDogFrontLegLowerJoint(model, jointMtx, 0);
}

void PoseDogRightFrontLegLowerJoint(struct NNSG3dRS *model, MtxFx43 *jointMtx) {
    PoseDogFrontLegLowerJoint(model, jointMtx, 1);
}

void StoreDogLeftHandPos(struct NNSG3dRS *model, MtxFx43 *jointMtx) {
    struct DogObject *dog;

    dog = (struct DogObject *) gCurrentModelObject;
    TransformMtxTranslation(jointMtx, &dog->mWorldMtx, &dog->mHandPos[0]);
}

void StoreDogRightHandPos(struct NNSG3dRS *model, MtxFx43 *jointMtx) {
    struct DogObject *dog;
    s32 side;

    dog = (struct DogObject *) gCurrentModelObject;
    side = 1;
    TransformMtxTranslation(jointMtx, &dog->mWorldMtx, &dog->mHandPos[side]);
}

#pragma section ITCM end
