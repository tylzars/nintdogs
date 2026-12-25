#include "Dog/State/dog_state_road_walk.h"
#include "ov004/dog_walk_road.h"
#include "fixed_arctangent.h"
#include "Dog/dog_chase_start_end.h"
#include "Camera/field_camera_control.h"
#include "Item/lead_and_collar.h"
#include "System/vector_matrix_math.h"
#include "Dog/State/dog_state_gesture_updates.h"
#include "Dog/Choice/dog_beside_high_choice.h"
#include "Dog/State/dog_state_smell_dog.h"
#include "Item/flying_disc_items.h"
#include "sin_cos_table.h"
#include "Field/time_of_day_light.h"
#include "Item/item_object_manager.h"
#include "Field/field_state_control.h"
#include "vector_add_subtract_dot.h"
#include "Wireless/scan_data_ggid.h"
#include "Field/wander_box_geometry.h"
#include "Dog/State/dog_state_spot_bring.h"
#include "Dog/State/dog_state_idle_anims.h"

u16 gRoadWaitOrSitOddsByDogKind[5] = {100, 5, 100, 10, 5};
u16 gRoadLookModeOddsByDogKind[5] = {0x50, 0x64, 0xa, 0xa, 0x3c};

static inline u16 GetDogRandomLow16_inline(s32 seed) {
    return (u16) seed;
}

// The next draw of the dog manager's random state, 0..0xfff
static inline s16 RollDogRoadFraction_inline(void) {
    struct DogManager *manager;
    s32 seed;
    s16 roll;

    manager = gDogManager;
    seed = manager->mRandomSeed * 0x10dcd + 1;
    roll = (u16) (seed & 0xfff);
    manager->mRandomSeed = seed;
    return roll;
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
    s32 gaitIndex;
    s32 sizeScale;
    s32 targetX;
    s32 targetY;
    s32 targetZ;
    s32 z;
    s32 x;
    s32 dogScale;
    s32 maxRadius;
    u16 angle;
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
    if (IsDogStat3Or4Full(dog)) {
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
        dog->mLookMode = DOG_LOOK_AT_CAMERA;
    }
    dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(RollDogRoadFraction_inline(), 0x5000) + 0x5000;
    gaitIndex = dog->mNextAnimIds[0] - DOG_ANIM_TROT_A;
    switch (gaitIndex) {
        default:
            dog->mEventValue = MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x130);
            break;
        case 0:
            dog->mEventValue = MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x220);
            break;
        case 1:
            dog->mMoveTargetPos.x += 0xa000;
            dog->mEventValue = MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x320);
            break;
        case 2:
            dog->mLookMode = DOG_LOOK_AHEAD;
            dog->mMoveTargetPos.x += 0x14000;
            dog->mEventValue = MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x3cf);
            break;
        case 3:
            dog->mLookMode = DOG_LOOK_AHEAD;
            dog->mMoveTargetPos.x += 0x14000;
            dog->mEventValue = MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x579);
            break;
        case 4:
            dog->mLookMode = DOG_LOOK_AHEAD;
            dog->mMoveTargetPos.x += 0x14000;
            dog->mEventValue = MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x880);
            break;
    }
    switch (dogKind) {
        case 0:
            dog->mMoveTargetPos.y = MUL_FIXED12_ROUNDED(RollDogRoadFraction_inline(), 0x7000) - 0x2000;
            dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(RollDogRoadFraction_inline(), 0x4000) - 0x3000;
            break;
        case 1:
            dog->mMoveTargetPos.y = MUL_FIXED12_ROUNDED(RollDogRoadFraction_inline(), 0x7000) - 0x2000;
            dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(RollDogRoadFraction_inline(), 0x6000) - 0x5000;
            break;
        case 2:
            dog->mMoveTargetPos.y = MUL_FIXED12_ROUNDED(RollDogRoadFraction_inline(), 0x7000) - 0x2000;
            dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(RollDogRoadFraction_inline(), 0x4000) - 0x3000;
            break;
        case 3:
            dog->mMoveTargetPos.y = MUL_FIXED12_ROUNDED(RollDogRoadFraction_inline(), 0x7000) - 0x2000;
            dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(RollDogRoadFraction_inline(), 0x4000) - 0x3000;
            break;
        case 4:
            dog->mMoveTargetPos.y = MUL_FIXED12_ROUNDED(RollDogRoadFraction_inline(), 0x7000) - 0x2000;
            dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(RollDogRoadFraction_inline(), 0x6000) - 0x5000;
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
    maxRadius = gField->mRadius - MUL_FIXED12_ROUNDED(dogScale, 0x14cc);
    if (MUL_FIXED12_ROUNDED(x, x) + MUL_FIXED12_ROUNDED(z, z) > MUL_FIXED12_ROUNDED(maxRadius, maxRadius)) {
        angle = FX_Atan2Idx(dog->mMoveTargetPos.x, dog->mMoveTargetPos.z);
        dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED(maxRadius, SIN_OF_ANGLE(angle));
        dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED(maxRadius, COS_OF_ANGLE(angle));
    }
    if (GetDogHeldItem(dog) == NULL) {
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

    newState = dog->mState;
    if (dog->mStateCounter < 0x64) {
        newState = DOG_STATE_WALK_ROAD_WALK;
    } else {
        dogKind = dog->mKind;
        if (IsDogStat3Or4Full(dog)) {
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
                switch (PickRandomBelow_inline(0xa)) {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                        newState = DOG_STATE_WALK_ROAD_RUN_A;
                        break;
                    default:
                        newState = DOG_STATE_WALK_ROAD_TROT;
                        break;
                }
                break;
            case 1:
                switch (PickRandomBelow_inline(0xa)) {
                    case 0:
                    case 1:
                        newState = DOG_STATE_WALK_ROAD_RUN_A;
                        break;
                    case 2:
                    case 3:
                        newState = DOG_STATE_WALK_ROAD_WALK;
                        break;
                    default:
                        newState = DOG_STATE_WALK_ROAD_TROT;
                        break;
                }
                break;
            case 2:
                switch (PickRandomBelow_inline(0xa)) {
                    case 0:
                        newState = DOG_STATE_WALK_ROAD_RUN_A;
                        break;
                    case 1:
                        newState = DOG_STATE_WALK_ROAD_WALK;
                        break;
                    default:
                        newState = DOG_STATE_WALK_ROAD_TROT;
                        break;
                }
                break;
            case 3:
                switch (PickRandomBelow_inline(0xa)) {
                    case 0:
                        newState = DOG_STATE_WALK_ROAD_RUN_A;
                        break;
                    case 1:
                    case 2:
                    case 3:
                        newState = DOG_STATE_WALK_ROAD_WALK;
                        break;
                    default:
                        newState = DOG_STATE_WALK_ROAD_TROT;
                        break;
                }
                break;
            case 4:
                switch (PickRandomBelow_inline(0xa)) {
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                        newState = DOG_STATE_WALK_ROAD_WALK;
                        break;
                    default:
                        newState = DOG_STATE_WALK_ROAD_TROT;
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
            case DOG_STAT_STAMINA:
                SetDogState(dog, DOG_STATE_WALK_STOP_WAIT);
                return TRUE;
            case 1:
                SetDogState(dog, DOG_STATE_WALK_STOP_WAIT_TO_WAIT_E);
                return TRUE;
            case 2:
                SetDogState(dog, DOG_STATE_WALK_STOP_STAND_TO_SIT);
                return TRUE;
            case 3:
                SetDogState(dog, DOG_STATE_WALK_STOP_STAND_TO_SIT_LEFT);
                return TRUE;
            case 4:
                SetDogState(dog, DOG_STATE_WALK_STOP_STAND_TO_SIT_RIGHT);
                return TRUE;
            default:
                return FALSE;
        }
    } else {
        return SetDogRandomRoadWalkGait(dog);
    }
}

static inline void SetDogRoadStopOrGait_inline(struct DogObject *dog) {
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
                SetDogState(dog, DOG_STATE_WALK_STOP_WAIT);
                break;
            case 1:
                SetDogState(dog, DOG_STATE_WALK_STOP_WAIT_TO_WAIT_E);
                break;
            case 2:
                SetDogState(dog, DOG_STATE_WALK_STOP_STAND_TO_SIT);
                break;
            case 3:
                SetDogState(dog, DOG_STATE_WALK_STOP_STAND_TO_SIT_LEFT);
                break;
            case 4:
                SetDogState(dog, DOG_STATE_WALK_STOP_STAND_TO_SIT_RIGHT);
                break;
        }
    } else {
        SetDogRandomRoadWalkGait(dog);
    }
}

// A dog that has collided twice or more may also take state 0x4cc
static inline void PickDogMeetState_inline(struct DogObject *dog) {
    if (dog->mStateCounter >= 2) {
        switch (PickRandomBelow_inline(3)) {
            default:
                return;
            case 0:
                SetDogState(dog, DOG_STATE_MEET_CALL);
                return;
            case 1:
                SetDogState(dog, DOG_STATE_MEET_WAIT_C);
                return;
            case 2:
                SetDogState(dog, DOG_STATE_MEET_STAND_TO_DOWN);
                return;
        }
    } else {
        switch (PickRandomBelow_inline(2)) {
            default:
                return;
            case 0:
                SetDogState(dog, DOG_STATE_MEET_WAIT_C);
                return;
            case 1:
                SetDogState(dog, DOG_STATE_MEET_STAND_TO_DOWN);
                return;
        }
    }
}

static inline void WalkDogToOtherHead_inline(struct DogObject *dog, struct DogObject *otherDog) {
    if (otherDog != NULL) {
        GetDogHeadPos(otherDog, &dog->mMoveTargetPos);
        dog->mLookTargetPos = dog->mMoveTargetPos;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    }
}

static inline BOOL IsDogMeetDownOrSmell_inline(s32 state) {
    return state == 0x4d0 ? TRUE : state >= 0x4ce && state <= 0x4cf;
}

BOOL TryReactToDogCollision(struct DogObject *dog, struct DogObject *otherDog) {
    if (otherDog != NULL && IsDogCollidingWithDog(dog, GetDogIndex(otherDog))) {
        if (IsDogMeetDownOrSmell_inline(dog->mState) || IsDogMeetDownOrSmell_inline(otherDog->mState)) {
            if (IsDogMeetResultOpen()) {
                dog->mStateCounter--;
            }
            SetDogState(dog, DOG_STATE_MEET_SMELL_DOG);
            return TRUE;
        }
        if (IsDogMeetResultOpen()) {
            dog->mStateCounter++;
        }
        if (IsGuestDog(dog->mDogIndex)) {
            if (dog->mStateCounter >= 4) {
                dog->mCollisionMask &= ~DOG_COLLIDE_AREAS;
                SetDogStat(dog, DOG_STAT_STAMINA, DOG_STAT_MAX);
                SetDogStat(dog, 6, 0);
                SetDogStat(dog, DOG_STAT_SLEEPINESS, 0);
                SetDogStat(dog, 5, DOG_STAT_MAX);
                SetDogStat(dog, DOG_ANIM_SLOT_SUB, 0);
                SetDogReactionLevel(dog, GetDogIndex(otherDog), 0);
                SetDogStat(otherDog, DOG_STAT_STAMINA, DOG_STAT_MAX);
                SetDogStat(otherDog, 6, 0);
                SetDogStat(otherDog, DOG_STAT_SLEEPINESS, 0);
                SetDogStat(otherDog, 5, DOG_STAT_MAX);
                SetDogStat(otherDog, 1, 0);
                SetDogReactionLevel(otherDog, dog->mDogIndex, 0);
                SetDogPairActionMask(0x120);
                SetDogMeetResultOnce(0);
                TryStartDogChase(dog, otherDog);
                return TRUE;
            }
            SetDogState(dog, DOG_STATE_MEET_BUMPED_HOP);
            return TRUE;
        }
        SetDogState(dog, DOG_STATE_MEET_BUMPED_RUN);
        return TRUE;
    }
    return FALSE;
}

void UpdateDogMeetPulledRefuse(struct DogObject *dog) {
    BOOL isAnimAtEnd;
    struct DogObject *otherDog;

    isAnimAtEnd = IsDogAnimAtEnd(dog);
    otherDog = GetOtherDog(dog);
    WalkDogToOtherHead_inline(dog, otherDog);
    if (TryReactToDogCollision(dog, otherDog)) {
        return;
    }
    if (!isAnimAtEnd) {
        return;
    }
    SetDogState(dog, DOG_STATE_MEET_WALK);
}

void UpdateDogMeetWalk(struct DogObject *dog) {
    BOOL isTimeUp;
    struct DogObject *otherDog;

    isTimeUp = dog->mStateFrames > 0x3c;
    otherDog = GetOtherDog(dog);
    WalkDogToOtherHead_inline(dog, otherDog);
    if (TryReactToDogCollision(dog, otherDog)) {
        return;
    }
    if (!isTimeUp) {
        return;
    }
    PickDogMeetState_inline(dog);
}

void UpdateDogMeetHopToUpC(struct DogObject *dog) {
    BOOL isFrameReached;
    struct DogObject *otherDog;

    isFrameReached = IsDogAnimFrameAtLeast(dog, 0x2d);
    otherDog = GetOtherDog(dog);
    WalkDogToOtherHead_inline(dog, otherDog);
    if (TryReactToDogCollision(dog, otherDog)) {
        return;
    }
    if (!isFrameReached) {
        return;
    }
    SetDogState(dog, DOG_STATE_MEET_UP_C);
}

void UpdateDogMeetRefuseUp(struct DogObject *dog) {
    BOOL isAnimAtEnd;
    struct DogObject *otherDog;

    isAnimAtEnd = IsDogAnimAtEnd(dog);
    otherDog = GetOtherDog(dog);
    WalkDogToOtherHead_inline(dog, otherDog);
    if (TryReactToDogCollision(dog, otherDog)) {
        return;
    }
    if (!isAnimAtEnd) {
        return;
    }
    PickDogMeetState_inline(dog);
}

void UpdateDogMeetHopToWait(struct DogObject *dog) {
    BOOL isAnimAtEnd;
    struct DogObject *otherDog;

    isAnimAtEnd = IsDogAnimAtEnd(dog);
    otherDog = GetOtherDog(dog);
    WalkDogToOtherHead_inline(dog, otherDog);
    if (TryReactToDogCollision(dog, otherDog)) {
        return;
    }
    if (!isAnimAtEnd) {
        return;
    }
    SetDogState(dog, DOG_STATE_MEET_WAIT_E);
}

void UpdateDogMeetWaitE(struct DogObject *dog) {
    BOOL isTimeUp;
    struct DogObject *otherDog;

    isTimeUp = dog->mStateFrames > 0x3c;
    otherDog = GetOtherDog(dog);
    WalkDogToOtherHead_inline(dog, otherDog);
    if (TryReactToDogCollision(dog, otherDog)) {
        return;
    }
    if (!isTimeUp) {
        return;
    }
    SetDogState(dog, DOG_STATE_MEET_RUN);
}

void UpdateDogMeetRun(struct DogObject *dog) {
    BOOL isTimeUp;
    struct DogObject *otherDog;
    Vec3 *moveTarget;

    isTimeUp = dog->mStateFrames > 0xc8;
    otherDog = GetOtherDog(dog);
    if (otherDog != NULL) {
        GetDogHeadPos(otherDog, &dog->mLookTargetPos);
        VEC_Subtract(&dog->mLookTargetPos, &dog->mPos, &dog->mMoveTargetPos);
        moveTarget = &dog->mMoveTargetPos;
        AddScaledVec3(0x64000, moveTarget, &dog->mPos, moveTarget);
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    }
    if (TryReactToDogCollision(dog, otherDog)) {
        return;
    }
    if (!isTimeUp) {
        return;
    }
    SetDogState(dog, DOG_STATE_MEET_HOP_TO_UP_C);
}

void UpdateDogMeetUpC(struct DogObject *dog) {
    BOOL shouldChange;
    struct DogObject *otherDog;
    Vec3 *moveTarget;

    shouldChange = FALSE;
    if (IsDogAnimFrame(dog, 0x1c)) {
        if (PickRandomBelow_inline(2) != 0) {
            shouldChange = TRUE;
        }
    }
    otherDog = GetOtherDog(dog);
    if (otherDog != NULL) {
        GetDogHeadPos(otherDog, &dog->mLookTargetPos);
        VEC_Subtract(&dog->mLookTargetPos, &dog->mPos, &dog->mMoveTargetPos);
        moveTarget = &dog->mMoveTargetPos;
        AddScaledVec3(0x64000, moveTarget, &dog->mPos, moveTarget);
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    }
    if (TryReactToDogCollision(dog, otherDog)) {
        return;
    }
    if (!shouldChange) {
        return;
    }
    SetDogState(dog, DOG_STATE_MEET_REFUSE_UP);
}

void UpdateDogWalkToDog(struct DogObject *dog, struct DogObject *otherDog) {
    u16 roll;

    if (otherDog == NULL) {
        return;
    }
    GetDogPos(otherDog, &dog->mMoveTargetPos);
    SetDogFaceTargetAhead(dog);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    roll = PickRandomBelow_inline(6);
    switch (roll) {
        case 0:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x3a);
            return;
        case 1:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x3b);
            return;
        case 2:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x3c);
            return;
        case 3:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x3d);
            return;
        case 4:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x3e);
            return;
        case 5:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0x3f);
            return;
        default:
            return;
    }
}

void UpdateDogMeetHopAtDog(struct DogObject *dog) {
    struct DogObject *otherDog;

    otherDog = GetOtherDog(dog);
    UpdateDogWalkToDog(dog, otherDog);
    if (TryReactToDogCollision(dog, otherDog)) {
        return;
    }
    if (PickRandomBelow_inline(0xc8) == 0) {
        PickDogMeetState_inline(dog);
    } else {
        if ((dog->mCollisionMask & ~DOG_COLLIDE_AREAS) != 0) {
            return;
        }
        if (IsGuestDog(dog->mDogIndex)) {
            return;
        }
        if (PickRandomBelow_inline(0xc8) != 0) {
            return;
        }
        SetDogState(dog, DOG_STATE_MEET_WAIT_E);
    }
}

void SetDogMeetCallRandomMotion(struct DogObject *dog) {
    u16 roll;
    roll = PickRandomBelow_inline(8);
    switch (roll) {
        case 0:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x111);
            SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, GetDogBreedEarAnimId(dog));
            SetDogTurnMotion180DecayCD0(dog);
            dog->mStateValue2 = 1;
            return;
        case 1:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x180);
            SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
            SetDogTurnMotion180DecayCD0(dog);
            dog->mStateValue2 = 2;
            return;
        case 5:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x165);
            SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
            SetDogTurnMotion200(dog);
            dog->mStateValue2 = 6;
            return;
        case 6:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x168);
            SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
            SetDogTurnMotion180DecayCD0(dog);
            dog->mStateValue2 = 7;
            return;
        case 7:
            SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x169);
            SetDogNextAnim(dog, DOG_ANIM_SLOT_EAR, 0);
            SetDogTurnMotion180DecayCD0(dog);
            dog->mStateValue2 = 8;
            return;
        case 2:
        case 3:
        case 4:
        default:
            return;
    }
}

BOOL UpdateDogMeetCallMotion(struct DogObject *dog, struct DogObject *otherDog) {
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
                if (IsDogAnimFrameAtMost(dog, 0xd)) {
                    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
                }
                if (IsDogAnimAtEnd(dog)) {
                    SetDogMeetCallRandomMotion(dog);
                }
                return FALSE;
            case 1:
            case 2:
                GetDogHeadPos(otherDog, &dog->mLookTargetPos);
                if (PickRandomBelow_inline(0x50) == 0) {
                    SetDogMeetCallRandomMotion(dog);
                }
                return TRUE;
            case 6:
                SetDogMoveTargetToPos(dog);
                GetDogHeadPos(otherDog, &dog->mFaceTargetPos);
                dog->mLookTargetPos = dog->mFaceTargetPos;
                if (IsDogAnimFrameAtLeast(dog, 3)) {
                    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
                }
                if (IsDogAnimAtEnd(dog)) {
                    SetDogMeetCallRandomMotion(dog);
                }
                return FALSE;
            case 7:
            case 8:
                SetDogMoveTargetToPos(dog);
                GetDogHeadPos(otherDog, &dog->mFaceTargetPos);
                dog->mLookTargetPos = dog->mFaceTargetPos;
                if (IsDogAnimFrameAtLeast(dog, 3)) {
                    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
                }
                if (dog->mStateValue2 == 7) {
                    bodySize = GetDogBodySize(dog);
                    AddDogSideVelocityFromFrame(dog, 1, MUL_FIXED12_ROUNDED(bodySize, 0x1eb));
                } else {
                    bodySize2 = GetDogBodySize(dog);
                    AddDogSideVelocityFromFrame(dog, 1, -MUL_FIXED12_ROUNDED(bodySize2, 0x1eb));
                }
                if (IsDogAnimAtEnd(dog)) {
                    SetDogMeetCallRandomMotion(dog);
                }
                return FALSE;
        }
    }
    return FALSE;
}

void UpdateDogMeetCall(struct DogObject *dog) {
    struct DogObject *otherDog;

    otherDog = GetOtherDog(dog);
    UpdateDogMeetCallMotion(dog, otherDog);
    if (TryReactToDogCollision(dog, otherDog)) {
        return;
    }
    if (PickRandomBelow_inline(0xc8) == 0) {
        PickDogMeetState_inline(dog);
    } else {
        if ((dog->mCollisionMask & ~DOG_COLLIDE_AREAS) != 0) {
            return;
        }
        if (IsGuestDog(dog->mDogIndex)) {
            return;
        }
        if (PickRandomBelow_inline(0xc8) != 0) {
            return;
        }
        SetDogState(dog, DOG_STATE_MEET_WAIT_E);
    }
}

void UpdateDogMeetWaitC(struct DogObject *dog) {
    struct DogObject *otherDog;
    s32 layerAnimId;

    otherDog = GetOtherDog(dog);
    UpdateDogFacingGesture(dog, otherDog);
    layerAnimId = dog->mNextAnimIds[1];
    switch (layerAnimId) {
        case DOG_SUB_ANIM_NONE:
            if (PickRandomBelow_inline(0xa) != 0) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, (s16) (PickRandomBelow_inline(3) + DOG_SUB_ANIM_UP_M));
            }
            break;
        case DOG_SUB_ANIM_UP_M:
        case DOG_SUB_ANIM_UP_M_MIDWAY:
        case DOG_SUB_ANIM_UP_M_LATE_MIDWAY:
            if (IsDogLayerAnimAtEnd(dog, 1)) {
                SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
            }
            break;
    }
    if (TryReactToDogCollision(dog, otherDog)) {
        return;
    }
    if (PickRandomBelow_inline(0xc8) == 0) {
        PickDogMeetState_inline(dog);
    } else {
        if (PickRandomBelow_inline(0xc8) != 0) {
            return;
        }
        SetDogState(dog, DOG_STATE_MEET_UP_C);
    }
}

void UpdateDogMeetStandToDown(struct DogObject *dog) {
    struct DogObject *otherDog;

    otherDog = GetOtherDog(dog);
    if (otherDog != NULL) {
        SetDogMoveTargetToPos(dog);
        GetDogPos(otherDog, &dog->mFaceTargetPos);
        GetDogHeadPos(otherDog, &dog->mLookTargetPos);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    }
    if (TryReactToDogCollision(dog, otherDog)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_MEET_DOWN);
}

void UpdateDogMeetDown(struct DogObject *dog) {
    struct DogObject *otherDog;

    otherDog = GetOtherDog(dog);
    if (otherDog != NULL) {
        SetDogMoveTargetToPos(dog);
        GetDogPos(otherDog, &dog->mFaceTargetPos);
        GetDogHeadPos(otherDog, &dog->mLookTargetPos);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    }
    if (TryReactToDogCollision(dog, otherDog)) {
        return;
    }
    if (PickRandomBelow_inline(0xc8) != 0) {
        return;
    }
    PickDogMeetState_inline(dog);
}

void UpdateDogMeetSmellDog(struct DogObject *dog) {
    struct DogObject *otherDog;
    s32 count;

    otherDog = GetOtherDog(dog);
    if (dog->mStateFrames < 0x78) {
        UpdateDogSmellAtDog(dog, otherDog, FALSE, DOG_OTE_WALK, FALSE);
        return;
    }
    if (dog->mStateFrames < 0x87) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x8e);
        SetDogBackWalkMotion(dog);
        return;
    }
    count = dog->mStateCounter;
    if (count <= 0) {
        dog->mCollisionMask &= ~DOG_COLLIDE_AREAS;
        SetDogStat(dog, DOG_STAT_STAMINA, DOG_STAT_MAX);
        SetDogStat(dog, 6, 0);
        SetDogStat(dog, DOG_STAT_SLEEPINESS, 0);
        SetDogStat(dog, 5, 0);
        SetDogStat(dog, 1, DOG_STAT_MAX);
        SetDogReactionLevel(dog, GetDogIndex(otherDog), 0);
        SetDogStat(otherDog, DOG_STAT_STAMINA, DOG_STAT_MAX);
        SetDogStat(otherDog, 6, 0);
        SetDogStat(otherDog, DOG_STAT_SLEEPINESS, 0);
        SetDogStat(otherDog, 5, 0);
        SetDogStat(otherDog, 1, DOG_STAT_MAX);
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
                SetDogState(dog, DOG_STATE_MEET_CALL);
                return;
            case 1:
                SetDogState(dog, DOG_STATE_MEET_WAIT_C);
                return;
            case 2:
                SetDogState(dog, DOG_STATE_MEET_STAND_TO_DOWN);
                return;
        }
    } else {
        switch (PickRandomBelow_inline(2)) {
            default:
                return;
            case 0:
                SetDogState(dog, DOG_STATE_MEET_WAIT_C);
                return;
            case 1:
                SetDogState(dog, DOG_STATE_MEET_STAND_TO_DOWN);
                return;
        }
    }
}

static inline BOOL TryRoadStopToStateTrick_inline(struct DogObject *dog, s32 pose) {
    if (dog->mCounters.mActionDelayTimer != 0) {
        return FALSE;
    }
    switch (dog->mAction) {
        case 0:
            break;
        case DOG_ACTION_NONE:
            return FALSE;
    }
    if (IsDogDoingAnyTrick(dog)) {
        return SetDogActionTransition(dog, FALSE, (s16) pose, GetDogActionTrickId(dog), dog->mActionVariant, TRUE);
    }
    ClearDogAction(dog);
    return FALSE;
}

void UpdateDogMeetBumpedHop(struct DogObject *dog) {

    UpdateDogWalkToDog(dog, GetOtherDog(dog));
    if (dog->mStateFrames <= 0xc8) {
        return;
    }
    PickDogMeetState_inline(dog);
}

void UpdateDogMeetBumpedRun(struct DogObject *dog) {
    struct DogObject *otherDog;
    struct MapToolEntry *mapPoint;

    otherDog = GetOtherDog(dog);
    mapPoint = GetMapToolEntry(MAP_GROUP_FOCUS_POINT, 0);
    if (dog->mNextAnimIds[1] == DOG_SUB_ANIM_FUNG_A && IsDogLayerAnimAtEnd(dog, 1)) {
        SetDogNextAnim(dog, DOG_ANIM_SLOT_SUB, 0);
    }
    if (otherDog != NULL && mapPoint != NULL) {
        dog->mMoveTargetPos = mapPoint->mPos;
        GetDogHeadPos(otherDog, &dog->mFaceTargetPos);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_DOGS);
    }
    if (dog->mStateFrames <= 0x46) {
        return;
    }
    PickDogMeetState_inline(dog);
}

void UpdateDogWalkStart(struct DogObject *dog) {

    if (dog->mAction == DOG_ACTION_ROAD_WALK) {
        SetDogStat(dog, 1, DOG_STAT_MAX);
        SetDogStat(dog, 5, 0);
        dog->mPos.x = 0;
        dog->mPos.y = 0;
        dog->mPos.z = 0;
    }
    if (!TryRoadStopToStateTrick_inline(dog, 0)) {
        return;
    }
    ClearDogAction(dog);
}

void UpdateDogWalkStartLookCamera(struct DogObject *dog) {

    if (!TryRoadStopToStateTrick_inline(dog, 0)) {
        return;
    }
    ClearDogAction(dog);
    SetDogStat(dog, 1, DOG_STAT_MAX);
    SetDogStat(dog, 5, 0);
    SetWalkCameraDogView();
}

void UpdateDogRoadLookAtCamera(struct DogObject *dog) {
    s32 subPose;
    Vec3 cameraPos;

    if (!IsFirstLeadHeld() && (gFieldControl->mTouch.mFlags & TOUCH_STATE_PRESSED) != 0) {
        dog->mStateCounter = 0;
    }
    if (dog->mStateCounter < 0x64) {
        cameraPos = gFieldControl->mCamera->mCamera.mPos;
        subPose = GetDogAnimSubPose(dog);
        switch (subPose) {
            case 0:
            case 4:
            case 5:
            case 6:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 9);
                dog->mLookMode = DOG_LOOK_AT_POINT;
                dog->mLookTargetPos = cameraPos;
                break;
            case 1:
            case 2:
            case 3:
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 6);
                dog->mLookMode = DOG_LOOK_TWIST;
                dog->mLookTargetPos = cameraPos;
                break;
        }
    }
    if (GetDogHeldItem(dog) == NULL) {
        return;
    }
    SetDogNextAnim(dog, DOG_ANIM_SLOT_MOUTH, 1);
}

static inline BOOL TryStartDogWalkDustChase_inline(struct DogObject *dog, struct ItemObject *item) {
    Vec3 itemPos;
    s32 itemX;

    if (item != NULL && !IsItemUnavailable_inline(item) && item->mStatus.mCategory == ITEM_CLASS_WALK_DUST) {
        itemPos = item->mMotion.mPos;
        itemX = itemPos.x;
        if (itemX > 0 && itemX < 0x1000) {
            SetDogState(dog, DOG_STATE_WALK_ITEM_CHASE);
            return TRUE;
        }
    }
    return FALSE;
}

BOOL UpdateDogRoadStop(struct DogObject *dog, s32 pose, BOOL leaveAtAnimEnd) {
    struct ItemObject *item;

    HoldDogWalkRoad_inline(dog);
    UpdateDogRoadLookAtCamera(dog);
    if (TryRoadStopToStateTrick_inline(dog, pose)) {
        return TRUE;
    }
    item = GetItemOrNull_inline(gFieldControl->mItemIndex);
    if (TryStartDogWalkDustChase_inline(dog, item)) {
        return TRUE;
    }
    if (leaveAtAnimEnd && IsDogAnimAtEnd(dog)) {
        SetDogRoadStopOrGait_inline(dog);
        return TRUE;
    }
    if (dog->mStateFrames > 0x3c && PickRandomBelow_inline(0x64) == 0) {
        SetDogRoadStopOrGait_inline(dog);
        return TRUE;
    }
    return FALSE;
}

void UpdateDogWalkStopWaitLookCamera(struct DogObject *dog) {
    UpdateDogRoadStop(dog, 0, FALSE);
}

void UpdateDogWalkStopWaitE(struct DogObject *dog) {
    UpdateDogAnimParticle(dog, UpdateDogRoadStop(dog, 0, TRUE));
}

void UpdateDogWalkStopSit(struct DogObject *dog) {
    UpdateDogRoadStop(dog, 1, FALSE);
}

void UpdateDogWalkStopSitLeftToStand(struct DogObject *dog) {
    UpdateDogRoadStop(dog, 2, TRUE);
}

void UpdateDogWalkStopSitRightToStand(struct DogObject *dog) {
    UpdateDogRoadStop(dog, 3, TRUE);
}

void UpdateDogRoadStopToState(struct DogObject *dog, s32 pose, s32 nextState, BOOL leaveAtAnimEnd) {
    struct ItemObject *item;

    HoldDogWalkRoad_inline(dog);
    if (TryRoadStopToStateTrick_inline(dog, pose)) {
        return;
    }
    item = GetItemOrNull_inline(gFieldControl->mItemIndex);
    if (TryStartDogWalkDustChase_inline(dog, item)) {
        SetDogState(dog, nextState);
        return;
    }
    if (leaveAtAnimEnd && IsDogAnimAtEnd(dog)) {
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

void UpdateDogWalkStopWait(struct DogObject *dog) {
    UpdateDogRoadStopToState(dog, 0, 0x4a7, TRUE);
}

void UpdateDogWalkStopWaitToWaitE(struct DogObject *dog) {
    UpdateDogRoadStopToState(dog, 0, 0x4a8, TRUE);
}

void UpdateDogWalkStopStandToSit(struct DogObject *dog) {
    UpdateDogRoadStopToState(dog, 1, 0x4a9, TRUE);
}

void UpdateDogWalkStopStandToSitLeft(struct DogObject *dog) {
    UpdateDogRoadStopToState(dog, 2, 0x4b1, TRUE);
}

void UpdateDogWalkStopStandToSitRight(struct DogObject *dog) {
    UpdateDogRoadStopToState(dog, 3, 0x4b2, TRUE);
}

void UpdateDogWalkStopSitLeftStartE(struct DogObject *dog) {
    UpdateDogRoadStopToState(dog, 2, 0x4aa, TRUE);
}

void UpdateDogWalkStopSitRightStartE(struct DogObject *dog) {
    UpdateDogRoadStopToState(dog, 3, 0x4ab, TRUE);
}

void UpdateDogWalkStopSitLeft(struct DogObject *dog) {
    UpdateDogRandomParticle(dog);
    UpdateDogRoadStopToState(dog, 2, 0x4b3, FALSE);
}

void UpdateDogWalkStopSitRight(struct DogObject *dog) {
    UpdateDogRandomParticle(dog);
    UpdateDogRoadStopToState(dog, 3, 0x4b4, FALSE);
}

BOOL UpdateDogRoadWalk(struct DogObject *dog, BOOL shouldCheckItem) {
    s32 distanceSquared;
    struct ItemObject *item;

    dog->mPos.x -= dog->mEventValue;
    dog->mMoveTargetPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    SetDogFaceTargetAhead(dog);
    dog->mLookTargetPos = dog->mMoveTargetPos;
    distanceSquared = UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    StartDogBaseAnim(dog);
    UpdateDogRoadLookAtCamera(dog);
    if (TryRoadStopToStateTrick_inline(dog, 0)) {
        return TRUE;
    }
    if (shouldCheckItem) {
        item = GetItemOrNull_inline2(gFieldControl->mItemIndex);
        if (TryStartDogWalkDustChase_inline(dog, item)) {
            return TRUE;
        }
    }
    if (distanceSquared < GetDogBodySize(dog) << 2 || dog->mMoveTargetPos.x < -(GetDogBodySize(dog) << 2)) {
        SetDogRoadStopOrGait_inline(dog);
        return TRUE;
    }
    return FALSE;
}

static inline BOOL TryStartDogWalkActionTrick_inline(struct DogObject *dog, s32 pose) {
    if (dog->mCounters.mActionDelayTimer != 0) {
        return FALSE;
    }
    switch (dog->mAction) {
        case 0:
            break;
        case DOG_ACTION_NONE:
            return FALSE;
    }
    if (IsDogDoingAnyTrick(dog)) {
        return SetDogActionTransition(dog, FALSE, pose, GetDogActionTrickId(dog), dog->mActionVariant, TRUE);
    }
    ClearDogAction(dog);
    return FALSE;
}

void UpdateDogWalkItemWalkOn(struct DogObject *dog) {
    if (dog->mStateFrames < 0x190) {
        SetDogRoadTargetAndSpeed(dog);
    }
    UpdateDogRoadWalk(dog, FALSE);
    if (dog->mState == DOG_STATE_WALK_ITEM_WALK_ON) {
        return;
    }
    SetMusicMode(MUSIC_MODE_WALK);
}

void UpdateDogWalkRoadWalk(struct DogObject *dog) {
    SetDogFaceForCondition0(dog);
    UpdateDogRoadWalk(dog, TRUE);
}

void UpdateDogWalkRoadTrot(struct DogObject *dog) {
    SetDogFaceForCondition0(dog);
    UpdateDogRoadWalk(dog, TRUE);
}

void UpdateDogWalkRoadRunA(struct DogObject *dog) {
    SetDogFaceForCondition1(dog);
    UpdateDogRoadWalk(dog, TRUE);
}

void UpdateDogWalkRoadRunB(struct DogObject *dog) {
    s32 bodySize;

    SetDogFaceForCondition1(dog);
    if (!IsFirstLeadHeld()) {
        dog->mStep = 1;
    }
    if (dog->mStep == 0) {
        SetDogRoadTargetAndSpeed(dog);
    } else {
        bodySize = GetDogBodySize(dog);
        dog->mEventValue = MUL_FIXED12_ROUNDED(bodySize, 0x1c0);
    }
    UpdateDogRoadWalk(dog, TRUE);
}

static inline void UpdateDogWalkRoadJumpState_inline(struct DogObject *dog, s32 landFrame) {
    dog->mPos.x -= dog->mEventValue;
    dog->mMoveTargetPos.x -= dog->mEventValue;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    dog->mMoveTargetPos = dog->mPos;
    dog->mMoveTargetPos.x += 0x64000;
    SetDogFaceTargetAhead(dog);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    StartDogBaseAnim(dog);
    UpdateDogRoadLookAtCamera(dog);
    if (!IsDogAnimFrameAtLeast(dog, landFrame)) {
        return;
    }
    SetDogRoadTargetAndSpeed(dog);
    SetDogState(dog, DOG_STATE_WALK_ROAD_RUN_B);
}

void UpdateDogWalkRoadJumpB(struct DogObject *dog) {
    s32 bodySize;

    if (IsDogAnimFrame(dog, 0xa)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x40);
        dog->mVelocity.y = -(dog->mGravity << 4);
    }
    UpdateDogWalkRoadJumpState_inline(dog, 0x2f);
}

void UpdateDogWalkRoadJumpC(struct DogObject *dog) {
    s32 bodySize;

    if (IsDogAnimFrame(dog, 0xa)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x30);
        dog->mVelocity.y = dog->mGravity * -0xe;
    }
    UpdateDogWalkRoadJumpState_inline(dog, 0x2f);
}

void UpdateDogWalkRoadJumpD(struct DogObject *dog) {
    s32 bodySize;

    if (IsDogAnimFrame(dog, 0xa)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x41);
        dog->mVelocity.y = dog->mGravity * -0x11;
    }
    UpdateDogWalkRoadJumpState_inline(dog, 0x3c);
}

void UpdateDogWalkRoadJumpE(struct DogObject *dog) {
    s32 bodySize;

    if (IsDogAnimFrame(dog, 0xa)) {
        bodySize = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(bodySize, -0x40);
        dog->mVelocity.y = -(dog->mGravity << 4);
    }
    UpdateDogWalkRoadJumpState_inline(dog, 0x3e);
}

BOOL SetDogStateByItemDistance(struct DogObject *dog, struct ItemObject *item, s32 distanceSquared, s32 itemRadius) {
    s32 reach;
    s32 bodySize;
    s32 scaledReach;

    if (item == NULL) {
        return FALSE;
    }
    if (item->mStatus.mCategory == ITEM_CLASS_WALK_DUST) {
        if (distanceSquared >= GetDogBodySize(dog) << 2) {
            return FALSE;
        }
        SetDogState(dog, DOG_STATE_WALK_ITEM_SMELL);
        return TRUE;
    }
    reach = itemRadius + 0x1000;
    bodySize = GetDogBodySize(dog);
    scaledReach = MUL_FIXED12_ROUNDED(reach, bodySize);
    if (distanceSquared > MUL_FIXED12_ROUNDED(scaledReach, scaledReach)) {
        SetDogState(dog, DOG_STATE_WALK_ITEM_HOP);
        return TRUE;
    }
    SetDogState(dog, DOG_STATE_WALK_ITEM_CRAWL_A);
    return TRUE;
}

void UpdateDogWalkItemChase(struct DogObject *dog) {
    s32 itemRadius;
    s32 distanceSquared;
    BOOL isOutOfReach;
    struct ItemObject *item;
    Vec3 *moveTarget;
    s32 category;
    s32 targetX;
    s32 dogScale;
    s32 itemX;
    s32 reach;
    s32 bodySize;
    s16 moveKind;

    item = GetItemOrNull_inline2(gFieldControl->mItemIndex);
    itemRadius = 0;
    dog->mEventValue = itemRadius;
    distanceSquared = 0;
    dog->mPos.x -= dog->mEventValue;
    isOutOfReach = TRUE;
    dog->mAimPoints[0].x -= dog->mEventValue;
    dog->mAimPoints[1].x -= dog->mEventValue;
    dog->mStateCounter++;
    if (IsRoadLoaded()) {
        SetRoadScrollSpeed(dog->mEventValue);
    }
    if (item != NULL) {
        itemRadius = item->mRadius;
        moveTarget = &dog->mMoveTargetPos;
        *moveTarget = item->mMotion.mPos;
        dog->mLookTargetPos = *moveTarget;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
        distanceSquared = PredictDogItemPos(dog, item, &dog->mMoveTargetPos, &dog->mMoveTargetPos, &moveKind);
        category = item->mStatus.mCategory;
        if (category != ITEM_CLASS_ITEM_BOX) {
            if (category == ITEM_CLASS_WALK_DUST) {
                targetX = dog->mMoveTargetPos.x;
                isOutOfReach = TRUE;
                if (targetX - dog->mPos.x >= -(GetDogBodySize(dog) << 2) && targetX >= -0x5000) {
                    isOutOfReach = FALSE;
                }
            }
        } else {
            isOutOfReach = TRUE;
            dogScale = GetDogScale(dog);
            itemX = dog->mMoveTargetPos.x;
            if (itemX >= -(gField->mRadius - MUL_FIXED12_ROUNDED(dogScale, 0x14cc)) && itemX <= 0x8000) {
                isOutOfReach = FALSE;
            }
        }
    }
    SetDogFaceForCondition1(dog);
    if (TryStartDogWalkActionTrick_inline(dog, 0)) {
        return;
    }
    if (item == NULL) {
        SetDogRoadStopOrGait_inline(dog);
    } else if (isOutOfReach) {
        SetDogRoadStopOrGait_inline(dog);
    } else {
        if (IsDogAtMoveTarget(dog)) {
            SetDogState(dog, DOG_STATE_WALK_ITEM_WALK_BACKWARD);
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

void UpdateDogWalkItemPulledCall(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *moveTarget;

    item = GetItemOrNull_inline(gFieldControl->mItemIndex);
    HoldDogWalkRoad_inline(dog);
    if (item != NULL) {
        moveTarget = &dog->mMoveTargetPos;
        *moveTarget = item->mMotion.mPos;
        dog->mLookTargetPos = *moveTarget;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    }
    if (TryStartDogWalkActionTrick_inline(dog, 0)) {
        return;
    }
    if (item == NULL) {
        SetDogRoadStopOrGait_inline(dog);
    } else {
        if (!IsDogLayerAnimAtEnd(dog, 1)) {
            return;
        }
        SetDogState(dog, DOG_STATE_WALK_ITEM_CHASE);
    }
}

void UpdateDogWalkItemWalkBackward(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *moveTarget;

    item = GetItemOrNull_inline(gFieldControl->mItemIndex);
    HoldDogWalkRoad_inline(dog);
    if (item != NULL) {
        moveTarget = &dog->mMoveTargetPos;
        *moveTarget = item->mMotion.mPos;
        dog->mFaceTargetPos = *moveTarget;
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    }
    if (TryStartDogWalkActionTrick_inline(dog, 0)) {
        return;
    }
    if (item == NULL) {
        SetDogRoadStopOrGait_inline(dog);
    } else {
        if (IsDogNearMoveTarget(dog)) {
            return;
        }
        SetDogState(dog, DOG_STATE_WALK_ITEM_CHASE);
    }
}

void UpdateDogWalkItemCrawlBAndHop(struct DogObject *dog, s32 walkFlags) {
    struct ItemObject *item;
    Vec3 *moveTarget;
    BOOL isItemTaken;

    item = GetItemOrNull_inline(gFieldControl->mItemIndex);
    HoldDogWalkRoad_inline(dog);
    if (item != NULL) {
        moveTarget = &dog->mMoveTargetPos;
        *moveTarget = item->mMotion.mPos;
        dog->mFaceTargetPos = *moveTarget;
        dog->mLookTargetPos = *moveTarget;
        UpdateDogWalkToTarget(dog, walkFlags);
    }
    if (TryStartDogWalkActionTrick_inline(dog, 0)) {
        return;
    }
    if (item == NULL) {
        SetDogRoadStopOrGait_inline(dog);
    } else {
        if (GetDogHeldItem(dog) == NULL) {
            isItemTaken = FALSE;
        } else {
            SetLoadedDogReadyIfNone(dog->mDogIndex);
            SetDogActionIfFree(dog, DOG_ACTION_FIND_ITEM, 1);
            SetDogState(dog, DOG_STATE_BRING_CARRY);
            isItemTaken = TRUE;
        }
        if (isItemTaken) {
            return;
        }
        if (!IsDogAnimAtEnd(dog)) {
            return;
        }
        SetDogState(dog, DOG_STATE_WALK_ITEM_CHASE);
    }
}

void UpdateDogWalkItemHop(struct DogObject *dog) {
    s32 walkFlags;
    s32 bodySize;
    s32 bodySize2;

    walkFlags = dog->mMoveState == 0 ? 0x100 : IsDogAnimFrameAtMost(dog, 0xa) ? 0x112 : 0x100;
    bodySize = GetDogBodySize(dog);
    if (!AddDogFrontVelocityUpToFrame(dog, 0x12, MUL_FIXED12_ROUNDED(bodySize, 0x500))) {
        bodySize2 = GetDogBodySize(dog);
        AddDogFrontVelocityUpToFrame(dog, 0x22, MUL_FIXED12_ROUNDED(bodySize2, 0x140));
    }
    UpdateDogWalkItemCrawlBAndHop(dog, walkFlags);
}

void UpdateDogWalkItemCrawlA(struct DogObject *dog) {
    s32 itemRadius;
    s32 distanceSquared;
    struct ItemObject *item;
    BOOL isItemTaken;
    s32 reach;
    s32 bodySize;
    s32 nearReach;
    s32 bodySize2;

    item = GetItemOrNull_inline2(gFieldControl->mItemIndex);
    itemRadius = 0;
    dog->mEventValue = itemRadius;
    distanceSquared = 0;
    ScrollDogWalkRoad_inline(dog);
    if (item != NULL) {
        dog->mMoveTargetPos = item->mMotion.mPos;
        SetDogFaceTargetAhead(dog);
        UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS | DOG_WALK_AVOID_DOGS |
                                       DOG_WALK_AVOID_POINTS);
        distanceSquared = GetDogFrontDistanceSquared(dog, &dog->mMoveTargetPos);
        dog->mLookTargetPos = dog->mMoveTargetPos;
        itemRadius = item->mRadius;
    }
    if (TryStartDogWalkActionTrick_inline(dog, 0)) {
        return;
    }
    if (item == NULL) {
        SetDogRoadStopOrGait_inline(dog);
    } else {
        if (GetDogHeldItem(dog) == NULL) {
            isItemTaken = FALSE;
        } else {
            SetLoadedDogReadyIfNone(dog->mDogIndex);
            SetDogActionIfFree(dog, DOG_ACTION_FIND_ITEM, 1);
            SetDogState(dog, DOG_STATE_BRING_CARRY);
            isItemTaken = TRUE;
        }
        if (isItemTaken) {
            return;
        }
        reach = itemRadius + 0x10000;
        bodySize = GetDogBodySize(dog);
        if (distanceSquared > MUL_FIXED12_ROUNDED(reach, bodySize)) {
            SetDogState(dog, DOG_STATE_WALK_ITEM_CHASE);
            return;
        }
        nearReach = itemRadius + 0x2000;
        bodySize2 = GetDogBodySize(dog);
        if (distanceSquared >= MUL_FIXED12_ROUNDED(nearReach, bodySize2)) {
            return;
        }
        SetDogState(dog, DOG_STATE_WALK_ITEM_CRAWL_B);
    }
}

void UpdateDogWalkItemCrawlB(struct DogObject *dog) {
    UpdateDogWalkItemCrawlBAndHop(dog, 0x100);
}

void UpdateDogWalkItemSmell(struct DogObject *dog) {
    struct ItemObject *item;
    Vec3 *moveTarget;
    s32 step;
    s32 distanceSquared;
    s32 dogScale;
    s32 bodySize;
    s32 bodySize2;

    HoldDogWalkRoad_inline(dog);
    item = GetItemOrNull_inline(gFieldControl->mItemIndex);
    if (item != NULL) {
        moveTarget = &dog->mMoveTargetPos;
        *moveTarget = item->mMotion.mPos;
        dog->mLookTargetPos = *moveTarget;
    }
    step = dog->mStep;
    switch (step) {
        case 0:
            SetDogFaceTargetAhead(dog);
            distanceSquared = UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD |
                                                             DOG_WALK_AVOID_DOGS_LIGHT | DOG_WALK_AVOID_POINTS);
            if (GetDogFrontDistanceSquared(dog, &dog->mLookTargetPos) < 0x3000) {
                dog->mStep = 1;
                dog->mStateValue = 0;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0);
                SetDogTurnMotion(dog);
            } else if (distanceSquared < GetDogBodySize(dog) * 3) {
                dog->mStep = 3;
                dog->mStateValue = 0;
                dog->mLookMode = DOG_LOOK_AT_POINT;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x8e);
                SetDogBackWalkMotion(dog);
            }
            break;
        case 1:
            SniffDogWalkSpot_inline(dog);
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
                dog->mLookMode = DOG_LOOK_AT_POINT;
                SetDogNextAnim(dog, DOG_ANIM_SLOT_MAIN, 0x8e);
                SetDogTurnMotion180(dog);
            }
            break;
        case 2:
            AddDogSideVelocity(dog, dog->mStateValue2);
            dog->mFaceTargetPos = dog->mMoveTargetPos;
            SetDogMoveTargetToPos(dog);
            UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_AVOID_POINTS);
            dog->mMoveTargetPos = dog->mFaceTargetPos;
            dog->mStateValue++;
            if (dog->mStateValue > 0xf) {
                ResumeDogWalkTrot_inline(dog);
            }
            break;
        case 3:
            dog->mStateValue++;
            if (dog->mStateValue > 0x1e) {
                ResumeDogWalkTrot_inline(dog);
            }
            break;
    }
    if (dog->mStateFrames != 0x64) {
        return;
    }
    SetDogState(dog, DOG_STATE_WALK_ITEM_EAT);
}

void UpdateDogWalkItemEat(struct DogObject *dog) {
    struct ItemObject *item;
    struct SPLManager *splManager;

    item = GetItemOrNull_inline(gFieldControl->mItemIndex);
    HoldDogWalkRoad_inline(dog);
    if (item != NULL) {
        dog->mVelocity.x = 0;
        dog->mVelocity.z = 0;
        if (IsDogAnimFrame(dog, gDogEffectFrames11[dog->mStateValue])) {
            dog->mStateValue++;
            if (gDogEffectFrames11[dog->mStateValue] == -1) {
                dog->mStateValue = 0;
            }
            splManager = gEffects != NULL ? gEffects->mManager : NULL;
            CreateEmitterAtOrigin(splManager, EFFECT_FOOD, gDogFloorEmitterCallbacks[dog->mDogIndex]);
            PlayDogEventSound(&dog->mSound, -2, 0);
        }
    }
    if (TryStartDogWalkActionTrick_inline(dog, 0)) {
        return;
    }
    if (item == NULL) {
        SetDogRoadStopOrGait_inline(dog);
    } else {
        if (dog->mStateFrames <= 0x96) {
            return;
        }
        SetDogState(dog, DOG_STATE_WALK_ITEM_FUNG);
    }
}

void UpdateDogWalkItemFung(struct DogObject *dog) {

    HoldDogWalkRoad_inline(dog);
    if (TryStartDogWalkActionTrick_inline(dog, 0)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_WALK_ITEM_WALK_ON);
}

void UpdateDogWalkLeaveWait(struct DogObject *dog) {

    HoldDogWalkRoad_inline(dog);
    dog->mMoveTargetPos.x = 0x64000;
    dog->mMoveTargetPos.y = 0;
    dog->mMoveTargetPos.z = 0;
    SetDogFaceTargetAhead(dog);
    dog->mLookTargetPos = dog->mMoveTargetPos;
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD);
    if (!IsDogDoingTrick(dog, DOG_TRICK_FIND_ITEM) && !IsDogDoingTrick(dog, DOG_TRICK_WALK_ARRIVE)) {
        if (TryStartDogWalkActionTrick_inline(dog, 0)) {
            return;
        }
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    if (GetLeads() != NULL) {
        SetLeadTouchEnabled(FALSE);
    }
    HoldWalkCamera();
    SetDogState(dog, DOG_STATE_WALK_LEAVE_RUN);
}

void UpdateDogWalkLeaveWaitA(struct DogObject *dog) {
    if (dog->mStateFrames == 0x13) {
        PlayDogSound(GetDogSoundEmitter(dog), 0);
    }
    UpdateDogWalkLeaveWait(dog);
}

void UpdateDogWalkLeaveWaitC(struct DogObject *dog) {
    s32 frames;

    frames = dog->mStateFrames;
    if (frames == 0x14) {
        PlayDogSound(GetDogSoundEmitter(dog), 1);
    } else if (frames == 0x20) {
        PlayDogSound(GetDogSoundEmitter(dog), 0);
    }
    UpdateDogWalkLeaveWait(dog);
}

void UpdateDogWalkLeaveThreaten(struct DogObject *dog) {
    s32 frames;

    frames = dog->mStateFrames;
    if (frames == 0x14) {
        PlayDogSound(GetDogSoundEmitter(dog), 1);
    } else if (frames == 0x23) {
        PlayDogSound(GetDogSoundEmitter(dog), 0);
    }
    UpdateDogWalkLeaveWait(dog);
}

void UpdateDogWalkLeaveRun(struct DogObject *dog) {
    s32 action;

    HoldDogWalkRoad_inline(dog);
    dog->mMoveTargetPos.x = 0x64000;
    dog->mMoveTargetPos.y = 0;
    dog->mMoveTargetPos.z = 0;
    SetDogFaceTargetAhead(dog);
    dog->mLookTargetPos = dog->mMoveTargetPos;
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN);
    if (!IsDogDoingTrick(dog, DOG_TRICK_FIND_ITEM) && !IsDogDoingTrick(dog, DOG_TRICK_WALK_ARRIVE)) {
        if (TryStartDogWalkActionTrick_inline(dog, 0)) {
            return;
        }
    }
    if (!IsDogAtBoundary(dog)) {
        return;
    }
    action = dog->mAction;
    switch (action) {
        default:
            return;
        case DOG_ACTION_FIND_ITEM:
            SetLoadedDogReadyIfNone(dog->mDogIndex);
            SetDogState(dog, DOG_STATE_BRING_CARRY);
            return;
        case DOG_ACTION_WALK_ARRIVE:
            SetWalkEventReady();
            ClearDogAction(dog);
            dog->mCollisionMask &= ~DOG_COLLIDE_BOUNDARY;
            return;
    }
}

void UpdateDogWalkPoop(struct DogObject *dog, s32 placeIndex) {
    s32 dogScale;
    s16 emitterScale;
    s16 i;
    struct ParticleEmitter *emitter;

    HoldDogWalkRoad_inline(dog);
    UpdateDogRoadLookAtCamera(dog);
    if (dog->mStateFrames == 0x1e) {
        struct DogEmitterOffsets emitterOffsets = {{{0x548, -0x63d, 0xc00}, {0x548, -0x63d, -0xc00}, {0x1000, 0, 0}}};

        dogScale = GetDogScale(dog);
        emitterScale = MUL_FIXED12_ROUNDED_S64(dogScale, 0x133);
        dog->mStep = CreateDogEmitter(dog, 0x2e, 2, 1, 4, 0, &emitterOffsets.mOffsets[placeIndex], NULL, 0);
        dog->mStateValue = CreateDogEmitter(dog, 0x2f, 2, 1, 4, 0, &emitterOffsets.mOffsets[placeIndex], NULL, 0);
        for (i = 0; i < 2; i++) {
            emitter = dog->mEmitters[(&dog->mStep)[i]];
            emitter->mAxisSpeed = emitterScale;
        }
    }
    if (dog->mStateFrames == 0x3c && IsTakeWalkActive() && dog->mAction == DOG_ACTION_WALK_MARK) {
        ClearDogAction(dog);
        ResumeDogWalkStop_inline(dog);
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

void UpdateDogWalkPoopLeftStartB(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 0xe, 0x28, MUL_FIXED12_ROUNDED(bodySize, 0x9d));
    bodySize2 = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x11, 0x23, MUL_FIXED12_ROUNDED(bodySize2, -0x44));
    HoldDogWalkRoad_inline(dog);
    UpdateDogRoadLookAtCamera(dog);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_WALK_POOP_LEFT_B);
}

void UpdateDogWalkPoopRightStartB(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 0xe, 0x28, MUL_FIXED12_ROUNDED(bodySize, 0x9d));
    bodySize2 = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 0x11, 0x23, -MUL_FIXED12_ROUNDED(bodySize2, -0x44));
    HoldDogWalkRoad_inline(dog);
    UpdateDogRoadLookAtCamera(dog);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_WALK_POOP_RIGHT_B);
}

void UpdateDogWalkPoopStartA(struct DogObject *dog) {
    HoldDogWalkRoad_inline(dog);
    UpdateDogRoadLookAtCamera(dog);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_WALK_POOP_A);
}

void UpdateDogWalkPoopLeftB(struct DogObject *dog) {
    UpdateDogWalkPoop(dog, 0);
}

void UpdateDogWalkPoopRightB(struct DogObject *dog) {
    UpdateDogWalkPoop(dog, 1);
}

void UpdateDogWalkPoopA(struct DogObject *dog) {
    UpdateDogWalkPoop(dog, 2);
}

void UpdateDogWalkPoopLeftEndB(struct DogObject *dog) {
    s32 bodySize;
    s32 bodySize2;

    bodySize = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 1, 0x17, MUL_FIXED12_ROUNDED(bodySize, 0xba));
    bodySize2 = GetDogBodySize(dog);
    AddDogSideVelocityBetweenFrames(dog, 3, 0x18, MUL_FIXED12_ROUNDED(bodySize2, 0x3a));
    HoldDogWalkRoad_inline(dog);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    EndDogWalkPoop_inline(dog);
}
