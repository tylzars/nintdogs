#pragma once

#include "code_02071e20.h"
#include "code_0200658c.h"
#include "code_0206810c.h"
#include "matrix_4x3_basic_2.h"

struct ItemObject;
struct RestRotation;

struct ItemPhysicsWork {
    /* 0 */ struct ItemPhysicsParams *mPhysicsParams;
};

void InitJerkyItem(struct ItemObject *item, NNSFndHeapHandle heap);
void NopRemoveTreat(struct ItemObject *item);
void EnterTreatState(struct ItemObject *item);
void BounceTreatOffDog(struct ItemObject *item, Vec3 *pushVec);
void BounceTreatOnFloor(struct ItemObject *item, Vec3 *pushVec, struct RestRotation *rotation);
void BounceTreatOffWall(struct ItemObject *item, Vec3 *pushVec);
void FeedTreatToDog(struct ItemObject *item, s32 dogIndex);
void UpdateTreatFlight(struct ItemObject *item);
void UpdateTreatState(struct ItemObject *item);

// Renormalizes the X and Z rows and rebuilds Y and Z so the three are at right angles again.
static inline void OrthonormalizeRotation_inline(MtxFx43 *rotation) {
    s32 rowXz;
    s32 rowXy;
    s32 rowYz;
    s32 rowYy;
    Vec3 *rowXPtr;
    Vec3 *rowZPtr;
    Vec3 rowX;
    Vec3 rowY;
    Vec3 rowZ;

    rowXz = rotation->mRows[0].z;
    rowXy = rotation->mRows[0].y;
    rowX.x = rotation->mRows[0].x;
    rowX.y = rowXy;
    rowX.z = rowXz;
    rowYz = rotation->mRows[1].z;
    rowYy = rotation->mRows[1].y;
    rowY.x = rotation->mRows[1].x;
    rowY.y = rowYy;
    rowY.z = rowYz;
    VEC_CrossProduct(&rowX, &rowY, &rowZ);
    rowXPtr = &rowX;
    NormalizeAndGetLength(rowXPtr, rowXPtr);
    rowZPtr = &rowZ;
    NormalizeAndGetLength(rowZPtr, rowZPtr);
    VEC_CrossProduct(&rowZ, &rowX, &rowY);
    rotation->mRows[0].x = rowX.x;
    rotation->mRows[0].y = rowX.y;
    rotation->mRows[0].z = rowX.z;
    rotation->mRows[1].x = rowY.x;
    rotation->mRows[1].y = rowY.y;
    rotation->mRows[1].z = rowY.z;
    rotation->mRows[2].x = rowZ.x;
    rotation->mRows[2].y = rowZ.y;
    rotation->mRows[2].z = rowZ.z;
}
