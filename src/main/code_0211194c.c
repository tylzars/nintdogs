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

void InitJerkyItem(struct ItemObject *item, struct Unk0207d42cB **heap) {
    struct Unk02111dac *work;

    func_020a7924(item, 0x3b);
    item->mEnterStateCallback = EnterTreatState;
    item->mUpdateStateCallback = UpdateTreatState;
    item->mRemoveCallback = NopRemoveTreat;
    item->mWork = func_020038a8(heap, 4);
    work = item->mWork;
    work->mUnk_00 = GetItemPhysicsParams(0x1a);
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
            func_020a7460(item);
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
            func_02006a20(rightVec, rightVec);
            lookVec = &look;
            func_02006a20(lookVec, lookVec);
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
            func_020a7470(item);
            return;
        case 3:
            item->mStatus.mMoveLevel = 0;
            for (dogIndex = 0; dogIndex < 3; dogIndex++) {
                dog = func_01ffdb08(dogIndex);
                if (dog != NULL) {
                    func_02029008(dog, 0x4b, 1);
                }
            }
            return;
        default:
            return;
    }
}

void BounceTreatOffDog(struct ItemObject *item, Vec3 *pushVec) {
    struct Unk0210d688 *v1 = item->mWork;
    func_020b15c0(item, pushVec, v1->mUnk_00->mUnk_0c);
}

void BounceTreatOnFloor(struct ItemObject *item, Vec3 *pushVec, struct Unk020b114cB *rotation) {
    struct Unk0214a3d0 *params;

    params = GetItemPhysicsWork_inline(item)->mUnk_00;
    func_020b114c(item, pushVec, rotation, params->mUnk_00[1], params->mUnk_00[4], 0);
}

void BounceTreatOffWall(struct ItemObject *item, Vec3 *pushVec) {
    struct Unk020c3b60C **v1 = item->mWork;
    func_020b103c(item, pushVec, (*v1)->mUnk_08, 0);
}

// gives the treat to a dog that accepts it and removes the item
void FeedTreatToDog(struct ItemObject *item, s32 dogIndex) {
    void *dog;

    dog = func_01ffdb08(dogIndex);
    if (func_02034208(dog) == 0) {
        return;
    }
    RequestDogEvent(dog, 0x23);
    SetDogEventItemKind(dog, item->mStatus.mKind);
    func_020dc1f4(item->mStatus.mKind);
    func_020afc54(item);
}

// one step of the flight: gravity, movement, rotation and collisions
void UpdateTreatFlight(struct ItemObject *item) {
    struct Unk02111dac *work;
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
    item->mMotion.mVelocity.y += work->mUnk_00->mUnk_00[0];
    VEC_Add(position, &item->mMotion.mVelocity, position);
    func_020a7ea0(item, work->mUnk_00->mUnk_30[11]);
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
    func_02006a20(rightVec, rightVec);
    lookVec = &look;
    func_02006a20(lookVec, lookVec);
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
    func_020aff08(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                  func_020b1d6c(item->mStatus.mActiveFrames, item->mRadius), BounceTreatOffDog, NULL,
                  BounceTreatOnFloor, (s32(*)()) BounceTreatOffWall, FeedTreatToDog);
}

void UpdateTreatState(struct ItemObject *item) {
    s32 state;
    struct Unk0214a3d0 *params;
    struct Unk02111dac *work;

    state = item->mStatus.mState;
    switch (state) {
        case 1:
            UpdateTreatFlight(item);
            break;
        case 2:
            func_020b27dc(item);
            break;
        case 3:
            work = item->mWork;
            params = work->mUnk_00;
            func_020b26f0(item, params->mUnk_30[6], params->mUnk_30[7], params->mUnk_30[8], params->mUnk_30[9],
                          params->mUnk_30[10], 4);
            func_020aff08(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                          func_020b1d6c(item->mStatus.mActiveFrames, item->mRadius), BounceTreatOffDog, NULL,
                          BounceTreatOnFloor, (s32(*)()) BounceTreatOffWall, FeedTreatToDog);
            break;
        case 0:
        default:
            break;
    }
}
