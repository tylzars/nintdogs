#include "main/code_0211194c.h"
#include "main/code_021112e8.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020c348c.h"
#include "code_020c3b7c.h"
#include "code_020c4038.h"
#include "code_020c4be4.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020a8df4.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020dbb00.h"
#include "main/code_02110abc.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"

void InitJerkyItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct ItemPhysicsWork *work;

    InitItem(item, 0x3b);
    item->mEnterStateCallback = EnterTreatState;
    item->mUpdateStateCallback = UpdateTreatState;
    item->mRemoveCallback = NopRemoveTreat;
    item->mWork = HeapAlloc(heap, 4);
    work = item->mWork;
    work->mPhysicsParams = GetItemPhysicsParams(0x1a);
    ApplyItemPhysicsParams(0x1a, item);
    item->mStatus.mReactionOverride = 2;
}

void NopRemoveTreat(struct ItemObject *a0) {}

void EnterTreatState(struct ItemObject *item) {
    s32 state;
    s32 rightZ;
    s32 rightY;
    s32 upZ;
    s32 upY;
    Vec3 *rightVec;
    Vec3 *lookVec;
    s16 dogIndex;
    void *dog;
    Vec3 right;
    Vec3 upward;
    Vec3 look;

    state = item->mStatus.mState;
    switch (state) {
        case 0:
            HideItem(item);
            return;
        case 1:
            rightZ = item->mMotion.mRotation.mRows[0].z;
            rightY = item->mMotion.mRotation.mRows[0].y;
            right.x = item->mMotion.mRotation.mRows[0].x;
            right.y = rightY;
            right.z = rightZ;
            upZ = item->mMotion.mRotation.mRows[1].z;
            upY = item->mMotion.mRotation.mRows[1].y;
            upward.x = item->mMotion.mRotation.mRows[1].x;
            upward.y = upY;
            upward.z = upZ;
            VEC_CrossProduct(&right, &upward, &look);
            rightVec = &right;
            NormalizeAndGetLength(rightVec, rightVec);
            lookVec = &look;
            NormalizeAndGetLength(lookVec, lookVec);
            VEC_CrossProduct(&look, &right, &upward);
            item->mMotion.mRotation.mRows[0].x = right.x;
            item->mMotion.mRotation.mRows[0].y = right.y;
            item->mMotion.mRotation.mRows[0].z = right.z;
            item->mMotion.mRotation.mRows[1].x = upward.x;
            item->mMotion.mRotation.mRows[1].y = upward.y;
            item->mMotion.mRotation.mRows[1].z = upward.z;
            item->mMotion.mRotation.mRows[2].x = look.x;
            item->mMotion.mRotation.mRows[2].y = look.y;
            item->mMotion.mRotation.mRows[2].z = look.z;
            return;
        case 2:
            ShowItem(item);
            return;
        case 3:
            item->mStatus.mMoveLevel = 0;
            for (dogIndex = 0; dogIndex < 3; dogIndex++) {
                dog = GetDogObject(dogIndex);
                if (dog != NULL) {
                    RequestDogActionIfFree(dog, 0x4b, 1);
                }
            }
            return;
        default:
            return;
    }
}

void BounceTreatOffDog(struct ItemObject *item, Vec3 *pushVec) {
    struct Unk0210d688 *v1 = item->mWork;
    BounceItemOffDog(item, pushVec, v1->mUnk_00->mMotionParams[3]);
}

void BounceTreatOnFloor(struct ItemObject *item, Vec3 *pushVec, struct RestRotation *rotation) {
    struct ItemPhysicsParams *params;

    params = GetItemPhysicsWork_inline(item)->mUnk_00;
    BounceAndSettleItem(item, pushVec, rotation, params->mMotionParams[1], params->mMotionParams[4], 0);
}

void BounceTreatOffWall(struct ItemObject *item, Vec3 *pushVec) {
    struct ItemPhysicsParams **v1 = item->mWork;
    BounceItemOffWall(item, pushVec, (*v1)->mMotionParams[2], 0);
}

// gives the treat to a dog that accepts it and removes the item
void FeedTreatToDog(struct ItemObject *item, s32 dogIndex) {
    void *dog;

    dog = GetDogObject(dogIndex);
    if (RollDogCatch(dog) == 0) {
        return;
    }
    RequestDogEvent(dog, 0x23);
    SetDogEventItemKind(dog, item->mStatus.mKind);
    RemoveFieldItem(item->mStatus.mKind);
    RequestItemHide(item);
}

// one step of the flight: gravity, movement, rotation and collisions
void UpdateTreatFlight(struct ItemObject *item) {
    struct ItemPhysicsWork *work;
    Vec3 *position;
    s32 rightZ;
    s32 rightY;
    s32 upZ;
    s32 upY;
    Vec3 *rightVec;
    Vec3 *lookVec;
    Vec3 right;
    Vec3 upward;
    Vec3 look;

    work = item->mWork;
    position = &item->mMotion.mPos;
    item->mMotion.mVelocity.y += work->mPhysicsParams->mMotionParams[0];
    VEC_Add(position, &item->mMotion.mVelocity, position);
    RollItem(item, work->mPhysicsParams->mFaceThrowRollParams[11]);
    rightZ = item->mMotion.mRotation.mRows[0].z;
    rightY = item->mMotion.mRotation.mRows[0].y;
    right.x = item->mMotion.mRotation.mRows[0].x;
    right.y = rightY;
    right.z = rightZ;
    upZ = item->mMotion.mRotation.mRows[1].z;
    upY = item->mMotion.mRotation.mRows[1].y;
    upward.x = item->mMotion.mRotation.mRows[1].x;
    upward.y = upY;
    upward.z = upZ;
    VEC_CrossProduct(&right, &upward, &look);
    rightVec = &right;
    NormalizeAndGetLength(rightVec, rightVec);
    lookVec = &look;
    NormalizeAndGetLength(lookVec, lookVec);
    VEC_CrossProduct(&look, &right, &upward);
    item->mMotion.mRotation.mRows[0].x = right.x;
    item->mMotion.mRotation.mRows[0].y = right.y;
    item->mMotion.mRotation.mRows[0].z = right.z;
    item->mMotion.mRotation.mRows[1].x = upward.x;
    item->mMotion.mRotation.mRows[1].y = upward.y;
    item->mMotion.mRotation.mRows[1].z = upward.z;
    item->mMotion.mRotation.mRows[2].x = look.x;
    item->mMotion.mRotation.mRows[2].y = look.y;
    item->mMotion.mRotation.mRows[2].z = look.z;
    CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceTreatOffDog, NULL,
                BounceTreatOnFloor, (s32(*)()) BounceTreatOffWall, FeedTreatToDog);
}

void UpdateTreatState(struct ItemObject *item) {
    s32 state;
    struct ItemPhysicsParams *params;
    struct ItemPhysicsWork *work;

    state = item->mStatus.mState;
    switch (state) {
        case 1:
            UpdateTreatFlight(item);
            break;
        case 2:
            HoldItemAheadOfCamera(item);
            break;
        case 3:
            work = item->mWork;
            params = work->mPhysicsParams;
            DragOrThrowItem(item, params->mFaceThrowRollParams[6], params->mFaceThrowRollParams[7],
                            params->mFaceThrowRollParams[8], params->mFaceThrowRollParams[9],
                            params->mFaceThrowRollParams[10], 4);
            CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                        ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceTreatOffDog, NULL,
                        BounceTreatOnFloor, (s32(*)()) BounceTreatOffWall, FeedTreatToDog);
            break;
        case 0:
        default:
            break;
    }
}
