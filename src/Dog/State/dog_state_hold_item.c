#include "Dog/State/dog_state_hold_item.h"
#include "Dog/State/dog_state_piano_queue.h"
#include "Item/flying_disc_items.h"
#include "System/vector_matrix_math.h"
#include "Field/field_state_control.h"
#include "vector_add_subtract_dot.h"
#include "global_camera_base_transform.h"
#include "Camera/field_camera_control.h"
#include "Dog/State/dog_state_idle_anims.h"

// The camera matrix columns
static inline void GetDogCameraAxes_inline(Vec3 *rightAxis, Vec3 *upAxis, Vec3 *backAxis) {
    rightAxis->x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
    rightAxis->y = NNS_G3dGlb.mCameraMtx.mRows[1].x;
    rightAxis->z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
    upAxis->x = NNS_G3dGlb.mCameraMtx.mRows[0].y;
    upAxis->y = NNS_G3dGlb.mCameraMtx.mRows[1].y;
    upAxis->z = NNS_G3dGlb.mCameraMtx.mRows[2].y;
    backAxis->x = NNS_G3dGlb.mCameraMtx.mRows[0].z;
    backAxis->y = NNS_G3dGlb.mCameraMtx.mRows[1].z;
    backAxis->z = NNS_G3dGlb.mCameraMtx.mRows[2].z;
}

static inline void ScaleDogCameraAxis_inline(Vec3 *axis, s32 length, Vec3 *result) {
    result->x = MUL_FIXED12_ROUNDED(axis->x, length);
    result->y = MUL_FIXED12_ROUNDED(axis->y, length);
    result->z = MUL_FIXED12_ROUNDED(axis->z, length);
}

// Holding states: the dog looks at the touched point while a timer runs down.
void UpdateDogHoldItemState(struct DogObject *dog, BOOL hops) {
    BOOL isPastRight;
    BOOL isPastLeft;
    Vec3 *lookTarget;
    void *lookTargetPtr;
    Vec3 *lookTargetAgain;
    s32 size;
    s32 pullY;
    s32 pullZ;
    s32 sideY;
    s32 sideZ;
    s32 sideDistance;
    Vec3 toTouch;
    Vec3 rightPart;
    Vec3 upPart;
    Vec3 backPart;
    Vec3 rightAxis;
    Vec3 upAxis;
    Vec3 backAxis;
    Vec3 pullAxis;
    Vec3 pull;
    Vec3 sideAxis;
    Vec3 toLook;

    isPastRight = FALSE;
    isPastLeft = FALSE;
    TurnDogToCamera(dog);
    lookTarget = &dog->mLookTargetPos;
    *lookTarget = gFieldControl->mTouchPos;
    VEC_Subtract(lookTarget, &dog->mChestPos, &toTouch);
    GetDogCameraAxes_inline(&rightAxis, &upAxis, &backAxis);
    ScaleDogCameraAxis_inline(&rightAxis, VEC_DotProduct(&rightAxis, &toTouch), &rightPart);
    ScaleDogCameraAxis_inline(&upAxis, VEC_DotProduct(&upAxis, &toTouch), &upPart);
    ScaleDogCameraAxis_inline(&backAxis, VEC_DotProduct(&backAxis, &toTouch), &backPart);
    AddScaledVec3(0x2008, &rightPart, &dog->mChestPos, &dog->mLookTargetPos);
    lookTargetPtr = &dog->mLookTargetPos;
    AddScaledVec3(0x300c, &upPart, lookTargetPtr, lookTargetPtr);
    lookTargetAgain = &dog->mLookTargetPos;
    VEC_Add(&backPart, lookTargetAgain, lookTargetAgain);
    if (hops) {
        if (IsDogAnimFrame(dog, 7)) {
            size = GetDogBodySize(dog);
            dog->mGravity = MUL_FIXED12_ROUNDED(size, -0xf);
            dog->mVelocity.y = dog->mGravity * -9;
        }
        if (IsDogAnimFrameAtLeast(dog, 7) && IsDogAnimFrameAtMost(dog, 0x19)) {
            pullY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
            pullZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
            pullAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
            pullAxis.y = pullY;
            pullAxis.z = pullZ;
            VEC_Subtract(&dog->mLookTargetPos, &dog->mMouthPos, &pull);
            ScaleDogCameraAxis_inline(&pullAxis, VEC_DotProduct(&pullAxis, &pull), &pull);
            dog->mVelocity.x = pull.x >> 5;
            dog->mVelocity.z = pull.z >> 5;
        }
    } else {
        sideY = NNS_G3dGlb.mCameraMtx.mRows[1].x;
        sideZ = NNS_G3dGlb.mCameraMtx.mRows[2].x;
        sideAxis.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
        sideAxis.y = sideY;
        sideAxis.z = sideZ;
        VEC_Subtract(&dog->mLookTargetPos, &dog->mPos, &toLook);
        sideDistance = VEC_DotProduct(&sideAxis, &toLook);
        if (sideDistance > 0x2000) {
            isPastRight = TRUE;
        } else if (sideDistance < -0x2000) {
            isPastLeft = TRUE;
        }
    }
    switch (PickRandomBelow_inline(0x1e)) {
        case 0:
            dog->mHeadTwistAngle = 0;
            break;
        case 1:
            dog->mHeadTwistAngle = 0x400;
            break;
        case 2:
            dog->mHeadTwistAngle = 0xfc00;
            break;
    }
    PlayDogSoundLoop(&dog->mSound, DOG_SOUND_ITEM_HOLD_LOOP);
    dog->mStateCounter2--;
    if (TryEndDogItemHold(dog)) {
        return;
    }
    if (!IsFieldDogCameraDogSized()) {
        ClearDogAction(dog);
        RemoveDogFromFrontRow(dog);
        PickDogConditionState(dog);
        FinishDogTarget(dog);
        return;
    }
    if (dog->mStateCounter2 <= 0) {
        AddDogSkill(dog, 5, 0x19);
        SetDogState(dog, DOG_STATE_ITEM_PLAY_HOP_END);
        return;
    }
    if (isPastRight) {
        SetDogState(dog, DOG_STATE_HOLD_ITEM_UP_WALK_LEFT);
        return;
    }
    if (isPastLeft) {
        SetDogState(dog, DOG_STATE_HOLD_ITEM_UP_WALK_RIGHT);
        return;
    }
    if (!hops) {
        return;
    }
    if (!IsDogAnimAtEnd(dog)) {
        return;
    }
    SetDogState(dog, DOG_STATE_HOLD_ITEM_UP);
}

void UpdateDogHoldItemUp(struct DogObject *dog) {
    UpdateDogHoldItemState(dog, FALSE);
}

void UpdateDogHoldItemUpWalkLeft(struct DogObject *dog) {
    UpdateDogHoldItemState(dog, TRUE);
}

void UpdateDogHoldItemUpWalkRight(struct DogObject *dog) {
    UpdateDogHoldItemState(dog, TRUE);
}

// The dog holds the item and looks at the pulled end; with pulls set it tugs against it.
void UpdateDogTugItemState(struct DogObject *dog, BOOL randomSubAnim, BOOL jumps, BOOL pulls, BOOL changesState) {
    struct ItemObject *item;
    s32 slack;
    Vec3 *lookTarget;
    Vec3 *lookTargetPtr;
    Vec3 *lookTargetAgain;
    s32 sideDistance;
    s32 size;
    s32 spotDepth;
    s32 backX;
    s32 backY;
    s32 backZ;
    s32 scale;
    Vec3 *spotPtr;
    s32 otherScale;
    Vec3 *otherSpotPtr;
    Vec3 *toEndLeftPtr;
    Vec3 *toEndRightPtr;
    Vec3 toEnd;
    Vec3 rightPart;
    Vec3 upPart;
    Vec3 backPart;
    Vec3 rightAxis;
    Vec3 upAxis;
    Vec3 backAxis;
    Vec3 endPos;
    Vec3 spot;

    item = GetDogTargetItem(dog);
    slack = dog->mEventValue >> 3;
    TurnDogToCamera(dog);
    if (item->mStatus.mCategory == ITEM_CLASS_STRING_TOY) {
        GetStringToyPlayerEndPos(item, &endPos);
    } else {
        endPos = gFieldControl->mTouchPos;
    }
    lookTarget = &dog->mLookTargetPos;
    *lookTarget = endPos;
    VEC_Subtract(lookTarget, &dog->mChestPos, &toEnd);
    GetDogCameraAxes_inline(&rightAxis, &upAxis, &backAxis);
    ScaleDogCameraAxis_inline(&rightAxis, VEC_DotProduct(&rightAxis, &toEnd), &rightPart);
    ScaleDogCameraAxis_inline(&upAxis, VEC_DotProduct(&upAxis, &toEnd), &upPart);
    ScaleDogCameraAxis_inline(&backAxis, VEC_DotProduct(&backAxis, &toEnd), &backPart);
    AddScaledVec3(0x2008, &rightPart, &dog->mChestPos, &dog->mLookTargetPos);
    lookTargetPtr = &dog->mLookTargetPos;
    AddScaledVec3(0x300c, &upPart, lookTargetPtr, lookTargetPtr);
    lookTargetAgain = &dog->mLookTargetPos;
    VEC_Add(&backPart, lookTargetAgain, lookTargetAgain);
    VEC_Subtract(&endPos, &dog->mMouthPos, &toEnd);
    sideDistance = VEC_DotProduct(&rightAxis, &toEnd);
    if (jumps) {
        size = GetDogBodySize(dog);
        dog->mGravity = MUL_FIXED12_ROUNDED(size, -0xf);
        dog->mVelocity.y = dog->mGravity * -9;
    }
    if (pulls) {
        GetDogViewSpot(dog, &spot, NULL);
        spotDepth = VEC_DotProduct(&backAxis, &spot);
        backX = backAxis.x;
        backY = backAxis.y;
        backZ = backAxis.z;
        spot.x = MUL_FIXED12_ROUNDED(backX, spotDepth);
        spot.y = MUL_FIXED12_ROUNDED(backY, spotDepth);
        spot.z = MUL_FIXED12_ROUNDED(backZ, spotDepth);
        if (sideDistance > 0) {
            scale = GetDogScale(dog);
            spotPtr = &spot;
            AddScaledVec3(MUL_FIXED12_ROUNDED(scale, -0x300c), &rightAxis, spotPtr, spotPtr);
        } else {
            otherScale = GetDogScale(dog);
            otherSpotPtr = &spot;
            AddScaledVec3(MUL_FIXED12_ROUNDED(otherScale, 0x300c), &rightAxis, otherSpotPtr, otherSpotPtr);
        }
        dog->mVelocity.x = spot.x - dog->mPos.x >> 4;
        dog->mVelocity.z = spot.z - dog->mPos.z >> 4;
        if (sideDistance > slack) {
            toEndRightPtr = &toEnd;
            AddScaledVec3(sideDistance - slack, &rightAxis, toEndRightPtr, toEndRightPtr);
        } else if (sideDistance < -slack) {
            toEndLeftPtr = &toEnd;
            AddScaledVec3(sideDistance - slack, &rightAxis, toEndLeftPtr, toEndLeftPtr);
        }
        dog->mVelocity.x += (toEnd.x >> 6);
        dog->mVelocity.z += (toEnd.z >> 6);
    }
    SetRandomDogSubAnimOrAngle(dog, randomSubAnim);
    PlayDogSoundLoop(&dog->mSound, DOG_SOUND_ITEM_HOLD_LOOP);
    dog->mStateCounter2--;
    if (TryEndDogItemHold(dog)) {
        return;
    }
    if (!IsFieldDogCameraDogSized()) {
        ClearDogAction(dog);
        RemoveDogFromFrontRow(dog);
        PickDogConditionState(dog);
        FinishDogTarget(dog);
        return;
    }
    if (dog->mStateCounter2 <= 0) {
        AddDogSkill(dog, 5, 0x19);
        SetDogState(dog, DOG_STATE_ITEM_PLAY_HOP_END);
        return;
    }
    if (!changesState) {
        return;
    }
    switch (PickRandomBelow_inline(7)) {
        default:
            SetDogState(dog, DOG_STATE_TUG_ITEM_UP);
            return;
        case 0:
            SetDogState(dog, DOG_STATE_TUG_ITEM_UP_C);
            return;
        case 1:
            if (sideDistance > 0) {
                SetDogState(dog, DOG_STATE_TUG_ITEM_UP_WALK_RIGHT);
                return;
            }
            SetDogState(dog, DOG_STATE_TUG_ITEM_UP_WALK_LEFT);
            return;
    }
}

void UpdateDogTugItemUp(struct DogObject *dog) {
    UpdateDogTugItemState(dog, FALSE, FALSE, FALSE, TRUE);
}

void UpdateDogTugItemUpC(struct DogObject *dog) {
    UpdateDogTugItemState(dog, TRUE, FALSE, TRUE, IsDogAnimAtEnd(dog));
}

static inline void UpdateDogTugItemUpWalkState_inline(struct DogObject *dog) {
    BOOL pulls;
    BOOL jumps;

    pulls = IsDogAnimFrameAtLeast(dog, 7) && IsDogAnimFrameAtMost(dog, 0x19);
    jumps = IsDogAnimFrame(dog, 7);
    UpdateDogTugItemState(dog, FALSE, jumps, pulls, IsDogAnimAtEnd(dog));
}

void UpdateDogTugItemUpWalkLeft(struct DogObject *dog) {
    UpdateDogTugItemUpWalkState_inline(dog);
}

void UpdateDogTugItemUpWalkRight(struct DogObject *dog) {
    UpdateDogTugItemUpWalkState_inline(dog);
}
