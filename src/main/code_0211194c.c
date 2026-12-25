#include "main/code_0211194c.h"
#include "code_020033f8.h"
#include "main/code_020208f4.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020a6ff8.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020af390.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b1bec.h"
#include "code_020c3b7c.h"
#include "code_020c4038.h"
#include "main/code_020dbb00.h"
#include "main/code_0211a140.h"
#include "main/code_02118a30.h"

void InitJerkyItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    struct ItemPhysicsWork *work;

    InitItem(item, ITEM_KIND_JERKY);
    item->mEnterStateCallback = EnterTreatState;
    item->mUpdateStateCallback = UpdateTreatState;
    item->mRemoveCallback = NopRemoveTreat;
    item->mWork = HeapAlloc(heap, 4);
    work = item->mWork;
    work->mPhysicsParams = GetItemPhysicsParams(0x1a);
    ApplyItemPhysicsParams(0x1a, item);
    item->mStatus.mReactionOverride = DOG_ITEM_REACTION_LIKE;
}

void NopRemoveTreat(struct ItemObject *item) {}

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
        case ITEM_STATE_HIDDEN:
            HideItem(item);
            return;
        case ITEM_STATE_FREE:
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
        case ITEM_STATE_AWAIT_TOUCH:
            ShowItem(item);
            return;
        case ITEM_STATE_DRAG:
            item->mStatus.mMoveLevel = 0;
            for (dogIndex = 0; dogIndex < 3; dogIndex++) {
                dog = GetDogObject(dogIndex);
                if (dog != NULL) {
                    RequestDogActionIfFree(dog, DOG_ACTION_GO_TO_ITEM, 1);
                }
            }
            return;
        default:
            return;
    }
}

void BounceTreatOffDog(struct ItemObject *item, Vec3 *pushVec) {
    struct ItemPhysicsWork *work = item->mWork;
    BounceItemOffDog(item, pushVec, work->mPhysicsParams->mMotionParams[3]);
}

void BounceTreatOnFloor(struct ItemObject *item, Vec3 *pushVec, struct RestRotation *rotation) {
    struct ItemPhysicsParams *params;

    params = GetItemPhysicsWork_inline(item)->mPhysicsParams;
    BounceAndSettleItem(item, pushVec, rotation, params->mMotionParams[1], params->mMotionParams[4], 0);
}

void BounceTreatOffWall(struct ItemObject *item, Vec3 *pushVec) {
    struct ItemPhysicsParams **work = item->mWork;
    BounceItemOffWall(item, pushVec, (*work)->mMotionParams[2], 0);
}

// gives the treat to a dog that accepts it and removes the item
void FeedTreatToDog(struct ItemObject *item, s32 dogIndex) {
    void *dog;

    dog = GetDogObject(dogIndex);
    if (!RollDogCatch(dog)) {
        return;
    }
    RequestDogEvent(dog, DOG_EVENT_TREAT);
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
        case ITEM_STATE_FREE:
            UpdateTreatFlight(item);
            break;
        case ITEM_STATE_AWAIT_TOUCH:
            HoldItemAheadOfCamera(item);
            break;
        case ITEM_STATE_DRAG:
            work = item->mWork;
            params = work->mPhysicsParams;
            DragOrThrowItem(item, params->mFaceThrowRollParams[6], params->mFaceThrowRollParams[7],
                            params->mFaceThrowRollParams[8], params->mFaceThrowRollParams[9],
                            params->mFaceThrowRollParams[10], 4);
            CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                        ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceTreatOffDog, NULL,
                        BounceTreatOnFloor, (s32(*)()) BounceTreatOffWall, FeedTreatToDog);
            break;
        case ITEM_STATE_HIDDEN:
        default:
            break;
    }
}
