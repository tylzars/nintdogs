#include "Item/held_item_swing.h"
#include "Item/item_grip_position.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "vector_add_subtract_dot.h"
#include "Item/item_object_init.h"
#include "Item/item_bounce_response.h"
#include "Item/item_body_push.h"
#include "System/vector_matrix_math.h"
#include "Item/item_floor_contact.h"

struct BreedItemReach gBreedItemReach[25] = {
    {0x199a, 0x24cd}, {0x143d, 0x1e66}, {0x199a, 0x24cd}, {0x199a, 0x24cd}, {0x199a, 0x24cd},
    {0x199a, 0x24cd}, {0x199a, 0x24cd}, {0x199a, 0x24cd}, {0x199a, 0x24cd}, {0x143d, 0x1e66},
    {0x199a, 0x24cd}, {0x199a, 0x24cd}, {0x199a, 0x24cd}, {0x199a, 0x24cd}, {0x199a, 0x24cd},
    {0x199a, 0x24cd}, {0x199a, 0x24cd}, {0x199a, 0x24cd}, {0x199a, 0x24cd}, {0x199a, 0x24cd},
    {0x199a, 0x24cd}, {0x199a, 0x24cd}, {0, 0},           {0, 0},           {0, 0}};

void GetHeldItemPos(struct ItemObject *item, Vec3 *pos) {
    void *dog;
    s32 holdKind;
    s32 tipDrop;
    s32 tipAhead;
    s32 gripLength;
    s32 scaledReach;
    struct BreedItemReach *reach;
    MtxFx43 jointRot;
    MtxFx43 tipRot;
    Vec3 anchor;
    Vec3 axisX;
    Vec3 axisY;
    MtxFx43 itemRot;
    Vec3 dogPos;
    MtxFx43 dogMtx;
    Vec3 side;
    Vec3 forward;

    dog = GetDogObject(item->mStatus.mHolderIndex);
    holdKind = item->mHoldKind;
    switch (holdKind) {
        default:
            return;
        case 0:
            GetItemGripPos(item, GetDogObject(item->mStatus.mHolderIndex), pos);
            GetDogJointRotation(dog, &jointRot, 0xc);
            ConcatMtx43(&item->mGripMtx, &jointRot, &item->mMotion.mRotation);
            return;
        case 1:
            GetDogScale(dog);
            GetDogBreedMouthSize(dog);
            GetDogMouthPos(dog, &anchor);
            GetDogJointRotation(dog, &tipRot, 0xc);
            axisX.x = tipRot.mRows[0].x;
            axisX.y = tipRot.mRows[0].y;
            axisX.z = tipRot.mRows[0].z;
            axisY.x = tipRot.mRows[1].x;
            axisY.y = tipRot.mRows[1].y;
            axisY.z = tipRot.mRows[1].z;
            tipDrop = item->mGripLength;
            AddScaledVec3(-MUL_FIXED12_ROUNDED(tipDrop, 0xccd), &axisY, &anchor, pos);
            tipAhead = item->mGripLength;
            AddScaledVec3(MUL_FIXED12_ROUNDED(tipAhead, 0x333), &axisX, pos, pos);
            GetDogJointRotation(dog, &itemRot, 0xc);
            ConcatMtx43(&item->mGripMtx, &itemRot, &item->mMotion.mRotation);
            return;
        case 2:
            gripLength = item->mGripLength;
            reach = &gBreedItemReach[GetDogBreed(dog)];
            GetDogPos(dog, &dogPos);
            GetDogModelMtx(dog, &dogMtx);
            side.x = dogMtx.mRows[0].x;
            side.y = dogMtx.mRows[0].y;
            side.z = dogMtx.mRows[0].z;
            forward.x = dogMtx.mRows[2].x;
            forward.y = dogMtx.mRows[2].y;
            forward.z = dogMtx.mRows[2].z;
            GetDogScale(dog);
            scaledReach = MulFixedRounded_inline(reach->mHeldReach, GetDogScale(dog));
            AddScaledVec3(0, &side, &dogPos, pos);
            AddScaledVec3(gripLength + scaledReach, &forward, pos, pos);
            pos->y = item->mGripLength;
            return;
    }
}

// Spring motion of an item hanging from the mouth while the dog swings it.
void SwingHeldItem(struct ItemObject *item) {
    void *dog;
    s32 gripLength;
    struct BreedItemReach *reach;
    s32 forwardY;
    s32 forwardZ;
    s32 scale;
    s32 flingX;
    s32 flingZ;
    Vec3 *pos;
    s32 gapX;
    s32 gapZ;
    Vec3 *ballPushOut;
    Vec3 *boxPushOut;
    Vec3 target;
    MtxFx43 flingMtx;
    Vec3 ballPush;
    Vec3 boxPush;
    struct RestRotation floorMtx;
    Vec3 dogPos;
    MtxFx43 dogMtx;
    Vec3 forward;

    dog = GetDogObject(item->mStatus.mHolderIndex);
    gripLength = item->mGripLength;
    reach = &gBreedItemReach[GetDogBreed(dog)];
    GetDogPos(dog, &dogPos);
    GetDogModelMtx(dog, &dogMtx);
    forwardY = dogMtx.mRows[2].y;
    forward.x = dogMtx.mRows[2].x;
    forwardZ = dogMtx.mRows[2].z;
    forward.y = forwardY;
    forward.z = forwardZ;
    scale = GetDogScale(dog);
    AddScaledVec3(gripLength + MUL_FIXED12_ROUNDED(reach->mSwingReach, scale), &forward, &dogPos, &target);
    if (IsDogSwingFlingFrame(dog)) {
        GetDogModelMtx(dog, &flingMtx);
        flingX = flingMtx.mRows[2].x;
        flingZ = flingMtx.mRows[2].z;
        item->mMotion.mVelocity.y = 0xcd;
        item->mMotion.mVelocity.x = MUL_FIXED12_ROUNDED(flingX, 0xcd);
        item->mMotion.mVelocity.z = MUL_FIXED12_ROUNDED(flingZ, 0xcd);
    }
    pos = &item->mMotion.mPos;
    item->mMotion.mVelocity.y -= 0x52;
    gapX = target.x - item->mMotion.mPos.x;
    item->mMotion.mVelocity.x += MUL_FIXED12_ROUNDED(gapX, 0x333);
    gapZ = target.z - item->mMotion.mPos.z;
    item->mMotion.mVelocity.z += MUL_FIXED12_ROUNDED(gapZ, 0x333);
    VEC_Add(pos, &item->mMotion.mVelocity, pos);
    if (item->mHoldKind == 1) {
        ballPushOut = (Vec3 *) &ballPush;
        ballPushOut->x = 0;
        ballPushOut->y = 0;
        ballPushOut->z = 0;
        if (!AddFloorPush(&item->mMotion.mPos, item->mRadius, ballPushOut)) {
            return;
        }
        BounceItemOnFloor(item, &ballPush, 0x333, 0x99a, -1);
        return;
    }
    boxPushOut = (Vec3 *) &boxPush;
    boxPushOut->x = 0;
    boxPushOut->y = 0;
    boxPushOut->z = 0;
    if (!ComputeItemFloorContact(item, &item->mHalfExtents, &item->mFaceWeights, boxPushOut, &floorMtx)) {
        return;
    }
    BounceAndSettleItem(item, &boxPush, &floorMtx, 0x333, 0x99a, -1);
}
