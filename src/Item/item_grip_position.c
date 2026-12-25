#include "Item/item_grip_position.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Item/item_object_init.h"
#include "System/vector_matrix_math.h"

// Point of the dog mouth where the item is gripped.
void GetItemGripPos(struct ItemObject *item, void *dog, Vec3 *pos) {
    s32 xAxisY;
    s32 xAxisZ;
    s32 yAxisX;
    s32 yAxisY;
    s32 yAxisZ;
    s32 dogScale;
    s32 mouthSize;
    s32 scaledMouthSize;
    s32 halfMouthSize;
    s32 offsetKind;
    s32 thickness0;
    s32 length1;
    s32 thickness1;
    s32 aheadLength1;
    s32 thickness2;
    s32 thickness3;
    s32 length4;
    MtxFx43 jointRot;
    Vec3 anchor;
    Vec3 axisX;
    Vec3 axisY;

    GetDogMouthPos(dog, &anchor);
    GetDogJointRotation(dog, &jointRot, 0xc);
    xAxisY = jointRot.mRows[0].y;
    xAxisZ = jointRot.mRows[0].z;
    yAxisX = jointRot.mRows[1].x;
    axisX.x = jointRot.mRows[0].x;
    yAxisY = jointRot.mRows[1].y;
    axisX.y = xAxisY;
    yAxisZ = jointRot.mRows[1].z;
    axisX.z = xAxisZ;
    axisY.x = yAxisX;
    axisY.y = yAxisY;
    axisY.z = yAxisZ;
    dogScale = GetDogScale(dog);
    mouthSize = GetDogBreedMouthSize(dog);
    scaledMouthSize = MUL_FIXED12_ROUNDED(mouthSize, dogScale);
    halfMouthSize = MUL_FIXED12_ROUNDED(scaledMouthSize, 0x800);
    offsetKind = item->mGripOffsetKind;
    switch (offsetKind) {
        case 0:
            thickness0 = item->mGripThickness;
            AddScaledVec3(MUL_FIXED12_NO_ROUND(1 - (s64) thickness0, 0x800), &axisY, &anchor, pos);
            AddScaledVec3(MUL_FIXED12_ROUNDED(halfMouthSize, -0x400), &axisX, pos, pos);
            return;
        case 1:
            length1 = item->mGripLength;
            thickness1 = item->mGripThickness;
            AddScaledVec3(-(MUL_FIXED12_ROUNDED(thickness1, 0x800) + MUL_FIXED12_ROUNDED(length1, 0x333)), &axisY,
                          &anchor, pos);
            aheadLength1 = item->mGripLength;
            AddScaledVec3(MUL_FIXED12_ROUNDED(aheadLength1, 0xccd), &axisX, pos, pos);
            return;
        case 2:
            thickness2 = item->mGripThickness;
            AddScaledVec3(-MUL_FIXED12_ROUNDED(thickness2, 0x800), &axisY, &anchor, pos);
            AddScaledVec3(item->mGripLength - halfMouthSize, &axisX, pos, pos);
            return;
        case 3:
            thickness3 = item->mGripThickness;
            AddScaledVec3(-MUL_FIXED12_ROUNDED(thickness3, 0xb33), &axisY, &anchor, pos);
            AddScaledVec3(item->mGripLength, &axisX, pos, pos);
            return;
        case 4:
            length4 = item->mGripLength;
            AddScaledVec3(MUL_FIXED12_ROUNDED(length4, -0x333), &axisY, &anchor, pos);
            AddScaledVec3(item->mGripLength - halfMouthSize, &axisX, pos, pos);
            return;
        default:
            return;
    }
}

void GetHolderGripPos(struct ItemObject *item, Vec3 *pos) {
    GetItemGripPos(item, GetDogObject(item->mStatus.mHolderIndex), pos);
}
