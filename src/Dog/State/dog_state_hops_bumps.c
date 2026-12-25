#include "Dog/State/dog_state_hops_bumps.h"
#include "Dog/State/dog_state_piano_queue.h"
#include "System/vector_matrix_math.h"
#include "Dog/Enter/dog_enter_pair_action.h"
#include "Dog/Choice/dog_touch_state_choice.h"
#include "Dog/dog_particle_emitters.h"
#include "Field/wander_box_geometry.h"

static inline void LookAtOtherDog_inline(struct DogObject *dog) {
    struct DogObject *otherDog;

    otherDog = GetDogOtherDog(dog);
    if (otherDog != NULL) {
        GetDogHeadPos(otherDog, &dog->mLookTargetPos);
    }
}

static inline void ReturnToPrevAtAnimEnd_inline(struct DogObject *dog) {
    BOOL atAnimEnd;

    atAnimEnd = IsDogAnimAtEnd(dog);
    LookAtOtherDog_inline(dog);
    if (TryDogHeldItemEvent_inline(dog)) {
        return;
    }
    if (!atAnimEnd) {
        return;
    }
    SetDogStateToPrev(dog);
}

void UpdateDogHopForwardToPrev(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogFrontVelocityFromFrame(dog, 9, MUL_FIXED12_ROUNDED(scale, 0x200));
    ReturnToPrevAtAnimEnd_inline(dog);
}

void UpdateDogHopBackToPrev(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 9, 0x11, MUL_FIXED12_ROUNDED(scale, -0x276));
    ReturnToPrevAtAnimEnd_inline(dog);
}

void UpdateDogHopLeftToPrev(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityFromFrame(dog, 1, MUL_FIXED12_ROUNDED(scale, 0x1eb));
    ReturnToPrevAtAnimEnd_inline(dog);
}

void UpdateDogHopRightToPrev(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityFromFrame(dog, 1, -MUL_FIXED12_ROUNDED(scale, 0x1eb));
    ReturnToPrevAtAnimEnd_inline(dog);
}

void UpdateDogStepLeftToPrev(struct DogObject *dog) {
    s32 scale;
    Vec3 *velocity;
    BOOL longEnough;
    u32 frames;

    if (IsDogAnimFrameAtMost(dog, 0x28)) {
        scale = GetDogBodySize(dog);
        velocity = &dog->mVelocity;
        AddScaledVec3(MUL_FIXED12_ROUNDED_S64(scale, 0x40), &dog->mSideAxis, velocity, velocity);
    }
    frames = dog->mStateFrames;
    longEnough = frames > 0x1e;
    LookAtOtherDog_inline(dog);
    if (TryDogHeldItemEvent_inline(dog)) {
        return;
    }
    if (!longEnough) {
        return;
    }
    SetDogStateToPrev(dog);
}

void UpdateDogStepRightToPrev(struct DogObject *dog) {
    s32 scale;
    Vec3 *velocity;
    BOOL longEnough;
    u32 frames;

    if (IsDogAnimFrameAtMost(dog, 0x28)) {
        scale = GetDogBodySize(dog);
        velocity = &dog->mVelocity;
        AddScaledVec3(-MUL_FIXED12_ROUNDED_S64(scale, 0x40), &dog->mSideAxis, velocity, velocity);
    }
    frames = dog->mStateFrames;
    longEnough = frames > 0x1e;
    LookAtOtherDog_inline(dog);
    if (TryDogHeldItemEvent_inline(dog)) {
        return;
    }
    if (!longEnough) {
        return;
    }
    SetDogStateToPrev(dog);
}

void UpdateDogRunSlipA(struct DogObject *dog) {
    s32 scale;
    s32 middleScale;
    s32 lastScale;

    scale = GetDogBodySize(dog);
    if (!AddDogFrontVelocityUpToFrame(dog, 7, MUL_FIXED12_ROUNDED(scale, 0x5b6))) {
        middleScale = GetDogBodySize(dog);
        if (!AddDogFrontVelocityUpToFrame(dog, 0x3e, MUL_FIXED12_ROUNDED(middleScale, 0xab))) {
            lastScale = GetDogBodySize(dog);
            AddDogFrontVelocityUpToFrame(dog, 0x49, MUL_FIXED12_ROUNDED(lastScale, 0x279));
        }
    }
    ReturnToPrevAtAnimEnd_inline(dog);
}

void UpdateDogRunSlipC(struct DogObject *dog) {
    s32 scale;
    s32 middleScale;
    s32 lastScale;

    scale = GetDogBodySize(dog);
    if (!AddDogFrontVelocityUpToFrame(dog, 3, MUL_FIXED12_ROUNDED_S64(scale, 0x2aa))) {
        middleScale = GetDogBodySize(dog);
        if (!AddDogFrontVelocityUpToFrame(dog, 0x14, MUL_FIXED12_ROUNDED_S64(middleScale, 0x1e1))) {
            lastScale = GetDogBodySize(dog);
            AddDogFrontVelocityUpToFrame(dog, 0x26, MUL_FIXED12_ROUNDED_S64(lastScale, 0x2aa));
        }
    }
    ReturnToPrevAtAnimEnd_inline(dog);
}

void UpdateDogStopRunning(struct DogObject *dog) {
    s32 scale;
    s32 lastScale;
    BOOL handled;
    struct DogObject *targetDog;
    struct ItemObject *targetItem;
    struct MapToolEntry *targetSpot;
    BOOL isTargetingCamera;

    scale = GetDogBodySize(dog);
    if (!AddDogFrontVelocityUpToFrame(dog, 0xc, MUL_FIXED12_ROUNDED_S64(scale, 0x4aa))) {
        lastScale = GetDogBodySize(dog);
        AddDogFrontVelocityUpToFrame(dog, 0x1d, MUL_FIXED12_ROUNDED_S64(lastScale, 0x121));
    }
    handled = TryDogHeldItemEvent_inline(dog);
    if (handled) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    targetDog = GetDogTargetDog(dog);
    targetItem = GetDogTargetItem(dog);
    targetSpot = GetDogTargetSpot(dog);
    isTargetingCamera = IsDogTargetingCamera(dog);
    if (targetDog != NULL && TryStartDogWatchOtherDog(dog, targetDog)) {
        return;
    }
    if (targetItem != NULL && TryPickDogTargetItemState(dog)) {
        return;
    }
    if (targetSpot != NULL && PickDogTargetState(dog)) {
        return;
    }
    if (isTargetingCamera && SetDogStateByFacing(dog, DOG_SUB_POSE_STAND)) {
        return;
    }
    PickDogSubPoseConditionState(dog, 0);
}

void UpdateDogGoToIdleDog(struct DogObject *dog) {
    s16 i;
    s32 touchedIndex;
    void *otherDog;

    touchedIndex = -1;
    dog->mCounters.mCondition5Frames++;
    dog->mMoveTargetPos.x = 0;
    dog->mMoveTargetPos.y = 0;
    dog->mMoveTargetPos.z = 0;
    for (i = 0; i < 3; i++) {
        if (i != dog->mDogIndex) {
            otherDog = GetDogObject(i);
            if (otherDog != NULL && (IsDogIdleInCondition5(otherDog) || IsDogIdleInCondition4(otherDog))) {
                GetDogHeadPos(otherDog, &dog->mMoveTargetPos);
                if (IsDogCollidingWithDog(dog, i)) {
                    touchedIndex = i;
                }
            }
        }
    }
    SetDogFaceTargetAhead(dog);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS | DOG_WALK_AVOID_DOGS |
                                   DOG_WALK_AVOID_POINTS);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (dog->mMoveState != DOG_SUB_POSE_STAND && touchedIndex == -DOG_SUB_POSE_SIT &&
        dog->mCounters.mCondition5Frames <= 0xc8) {
        return;
    }
    PickDogConditionState(dog);
}

void UpdateDogReturnToCenter(struct DogObject *dog) {
    dog->mCounters.mCondition4Frames++;
    dog->mMoveTargetPos.x = 0;
    dog->mMoveTargetPos.y = 0;
    dog->mMoveTargetPos.z = 0;
    SetDogFaceTargetAhead(dog);
    UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS | DOG_WALK_AVOID_DOGS |
                                   DOG_WALK_AVOID_POINTS);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (dog->mMoveState != 0 && dog->mCounters.mCondition4Frames <= 0x64) {
        return;
    }
    PickDogConditionState(dog);
}

void UpdateDogWander(struct DogObject *dog) {
    struct DogManager *xManager;
    s32 xSeed;
    s32 range;
    s16 xRoll;
    struct DogManager *zManager;
    s32 zSeed;
    s16 zRoll;
    s32 distanceSquared;

    UpdateDogTarget(dog, TRUE);
    if (PickRandomBelow_inline(0x1f4) == 0) {
        range = gField->mRadius * 3 >> 2;
        xManager = gDogManager;
        xSeed = xManager->mRandomSeed * 0x10dcd + 1;
        xRoll = (u16) (xSeed & 0xfff);
        xManager->mRandomSeed = xSeed;
        dog->mMoveTargetPos.x = MUL_FIXED12_ROUNDED_S64(xRoll, range) - (range >> 1);
        zManager = gDogManager;
        zSeed = zManager->mRandomSeed * 0x10dcd + 1;
        zRoll = (u16) (zSeed & 0xfff);
        zManager->mRandomSeed = zSeed;
        dog->mMoveTargetPos.z = MUL_FIXED12_ROUNDED_S64(zRoll, range) - (range >> 1);
    }
    SetDogFaceTargetAhead(dog);
    distanceSquared = UpdateDogWalkToTarget(dog, DOG_WALK_EASE_TURN | DOG_WALK_IN_FIELD | DOG_WALK_DODGE_DOGS |
                                                     DOG_WALK_AVOID_DOGS | DOG_WALK_AVOID_POINTS);
    if (TryStartDogAction(dog, DOG_SUB_POSE_STAND, TRUE)) {
        return;
    }
    if (dog->mStateFrames < 0x190 && distanceSquared >= GetDogBodySize(dog)) {
        return;
    }
    PickDogConditionState(dog);
}

static inline void PlayDogBaseAnimToEnd_inline(struct DogObject *dog) {
    dog->mNextAnimIds[0] = dog->mBaseAnimId;
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    dog->mNextAnimIds[0] = DOG_ANIM_WAIT_A;
    PickDogConditionState(dog);
}

void UpdateDogBumpedHopForward(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogFrontVelocityFromFrame(dog, 9, MUL_FIXED12_ROUNDED(scale, 0x200));
    PlayDogBaseAnimToEnd_inline(dog);
}

void UpdateDogBumpedHopBack(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogFrontVelocityBetweenFrames(dog, 9, 0x11, MUL_FIXED12_ROUNDED_S64(scale, -0x276));
    PlayDogBaseAnimToEnd_inline(dog);
}

void UpdateDogBumpedStepLeft(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocity(dog, MUL_FIXED12_ROUNDED_S64(scale, 0x66));
    PlayDogBaseAnimToEnd_inline(dog);
}

void UpdateDogBumpedStepRight(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocity(dog, -MUL_FIXED12_ROUNDED_S64(scale, 0x66));
    PlayDogBaseAnimToEnd_inline(dog);
}

void UpdateDogBumpedResLeftB(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, MUL_FIXED12_ROUNDED_S64(scale, 0x5d));
    PlayDogBaseAnimToEnd_inline(dog);
}

void UpdateDogBumpedResRightB(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, -MUL_FIXED12_ROUNDED_S64(scale, 0x5d));
    PlayDogBaseAnimToEnd_inline(dog);
}

void UpdateDogBumpedResLeftC(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, MUL_FIXED12_ROUNDED_S64(scale, 0x5d));
    PlayDogBaseAnimToEnd_inline(dog);
}

void UpdateDogBumpedResRightC(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, -MUL_FIXED12_ROUNDED_S64(scale, 0x5d));
    PlayDogBaseAnimToEnd_inline(dog);
}

static inline void UpdateDogEventResEnd_inline(struct DogObject *dog) {
    SetDogFaceByCondition(dog);
    if (TryDogHeldItemEvent_inline(dog)) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    PickDogConditionState(dog);
}

void UpdateDogEventResLeftB(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, MUL_FIXED12_ROUNDED_S64(scale, 0x5d));
    UpdateDogEventResEnd_inline(dog);
}

void UpdateDogEventResRightB(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, -MUL_FIXED12_ROUNDED_S64(scale, 0x5d));
    UpdateDogEventResEnd_inline(dog);
}

void UpdateDogEventResLeftC(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, MUL_FIXED12_ROUNDED(scale, 0x5d));
    UpdateDogEventResEnd_inline(dog);
}

void UpdateDogEventResRightC(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    AddDogSideVelocityUpToFrame(dog, 0xb, -MUL_FIXED12_ROUNDED(scale, 0x5d));
    UpdateDogEventResEnd_inline(dog);
}

void UpdateDogEventThreaten(struct DogObject *dog) {
    if (dog->mStateFrames <= 0x3c) {
        return;
    }
    PickDogConditionState(dog);
}

static inline void SetDogVelocityAlongUp_inline(struct DogObject *dog, s32 speed) {
    s32 upX;
    s32 upY;
    s32 upZ;

    upX = dog->mUpAxis.x;
    dog->mVelocity.x = MUL_FIXED12_ROUNDED(upX, speed);
    upY = dog->mUpAxis.y;
    dog->mVelocity.y = MUL_FIXED12_ROUNDED(upY, speed);
    upZ = dog->mUpAxis.z;
    dog->mVelocity.z = MUL_FIXED12_ROUNDED(upZ, speed);
}

void UpdateDogEventHopF(struct DogObject *dog) {
    s32 scale;

    scale = GetDogBodySize(dog);
    if (AddDogFrontVelocityUpToFrame(dog, 5, MUL_FIXED12_ROUNDED(scale, -0x28f))) {
        if (IsDogAnimFrameAtMost(dog, 1)) {
            SetDogVelocityAlongUp_inline(dog, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), 0x5df));
        } else {
            SetDogVelocityAlongUp_inline(dog, MUL_FIXED12_ROUNDED(GetDogBodySize(dog), -0x177));
        }
    }
    IncrementDogTrickHeldFrames(dog);
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    PickDogConditionState(dog);
}

static inline void UpdateDogTrickSlip_inline(struct DogObject *dog) {
    IncrementDogTrickHeldFrames(dog);
    if (dog->mStateFrames > 1 && dog->mStep == 0 && dog->mPos.y == 0) {
        PlayDogSound(GetDogSoundEmitter(dog), 0x44);
        PlayDogSound(GetDogSoundEmitter(dog), 0x43);
        dog->mStep = 1;
    }
    if (dog->mStateFrames <= 0x3c) {
        return;
    }
    if (dog->mPos.y != 0) {
        return;
    }
    SetDogState(dog, DOG_STATE_TRICK_SLIP_END);
}

void UpdateDogTrickSlipLeft(struct DogObject *dog) {
    UpdateDogTrickSlip_inline(dog);
}

void UpdateDogTrickSlipRight(struct DogObject *dog) {
    UpdateDogTrickSlip_inline(dog);
}

void UpdateDogTrickSlipEnd(struct DogObject *dog) {
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    PickDogConditionState(dog);
}

void UpdateDogPickSpot(struct DogObject *dog) {
    s16 i;

    for (i = 0; i < gMapToolData->mEntryGroups[11].mCount; i++) {
        if (GetMapToolEntry(MAP_GROUP_SPOTS, i) != NULL) {
            SetDogTarget(dog, (s16) (i + 0xd));
            if (PickRandomBelow_inline(5) == 0) {
                break;
            }
        }
    }
    if (GetDogTargetSpot(dog) != NULL) {
        PickDogAtSpotState(dog);
        return;
    }
    SetDogRoamState(dog);
}
