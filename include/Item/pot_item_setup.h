#pragma once

#include "Item/item_object_init.h"
#include "Item/jerky_treat_item.h"

struct ToyBirdWork {
    /* 0 */ struct ItemPhysicsParams *mPhysicsParams;
    /* 4 */ BOOL mRecordingPlayed;
};

struct PotWork {
    /* 00 */ struct ItemPhysicsParams *mPhysicsParams;
    /* 04 */ s32 mMoney;
    /* 08 */ s32 mPrizeTier;
};

void InitPotAItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitPotBItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitPotCItem(struct ItemObject *item, NNSFndHeapHandle heap);
void InitPotDItem(struct ItemObject *item, NNSFndHeapHandle heap);
void NopRemovePotItem(struct ItemObject *item);
void RollPotMoney(struct ItemObject *item);

static inline struct ItemPhysicsWork *GetItemPhysicsWork_inline(struct ItemObject *item) {
    return item->mWork;
}

// Makes the rows of the rotation unit length and square again.
static inline void OrthonormalizeItemRotation_inline(struct ItemObject *item) {
    s32 rowXz;
    s32 rowXy;
    s32 rowYz;
    s32 rowYy;
    Vec3 *pAxisX;
    Vec3 *pAxisZ;
    Vec3 axisX;
    Vec3 axisY;
    Vec3 axisZ;

    rowXz = item->mMotion.mRotation.mRows[0].z;
    rowXy = item->mMotion.mRotation.mRows[0].y;
    axisX.x = item->mMotion.mRotation.mRows[0].x;
    axisX.y = rowXy;
    axisX.z = rowXz;
    rowYz = item->mMotion.mRotation.mRows[1].z;
    rowYy = item->mMotion.mRotation.mRows[1].y;
    axisY.x = item->mMotion.mRotation.mRows[1].x;
    axisY.y = rowYy;
    axisY.z = rowYz;
    VEC_CrossProduct(&axisX, &axisY, &axisZ);
    pAxisX = &axisX;
    NormalizeAndGetLength(pAxisX, pAxisX);
    pAxisZ = &axisZ;
    NormalizeAndGetLength(pAxisZ, pAxisZ);
    VEC_CrossProduct(&axisZ, &axisX, &axisY);
    item->mMotion.mRotation.mRows[0].x = axisX.x;
    item->mMotion.mRotation.mRows[0].y = axisX.y;
    item->mMotion.mRotation.mRows[0].z = axisX.z;
    item->mMotion.mRotation.mRows[1].x = axisY.x;
    item->mMotion.mRotation.mRows[1].y = axisY.y;
    item->mMotion.mRotation.mRows[1].z = axisY.z;
    item->mMotion.mRotation.mRows[2].x = axisZ.x;
    item->mMotion.mRotation.mRows[2].y = axisZ.y;
    item->mMotion.mRotation.mRows[2].z = axisZ.z;
}
