#include "Item/item_mouth_grip.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "vector_length_and_normalize.h"
#include "vector_cross_product.h"
#include "vector_add_subtract_dot.h"
#include "System/vector_matrix_math.h"
#include "DogCamera/camera_orbit.h"
#include "Item/item_object_init.h"

// Turns an item with an upright axis to the mouth and records the grip.
void StartItemGrip(struct ItemObject *item) {
    s32 jointXY;
    s32 jointXZ;
    s32 jointYX;
    s32 jointYY;
    s32 jointYZ;
    s32 jointZX;
    s32 jointZY;
    s32 jointZZ;
    s32 itemXZ;
    s32 itemXY;
    s32 itemYZ;
    s32 itemYY;
    s32 itemZZ;
    s32 itemZY;
    s32 xDot;
    s32 xFlipY;
    s32 xFlipZ;
    s32 xNegXy;
    s32 xNegXz;
    s32 xNegYx;
    s32 xNegYy;
    s32 xNegYz;
    Vec3 *xCross;
    s32 xZeroXy;
    s32 xZeroXz;
    s32 xZeroYx;
    s32 xZeroYy;
    s32 xZeroYz;
    s32 yDot;
    s32 yFlipY;
    s32 yFlipZ;
    s32 yNegYy;
    s32 yNegYz;
    s32 yNegXx;
    s32 yNegXy;
    s32 yNegXz;
    Vec3 *yCross;
    s32 yZeroYy;
    s32 yZeroYz;
    s32 yZeroXx;
    s32 yZeroXy;
    s32 yZeroXz;
    s32 zDot;
    s32 zFlipY;
    s32 zFlipZ;
    s32 zNegXy;
    s32 zNegXz;
    s32 zNegYx;
    s32 zNegYy;
    s32 zNegYz;
    Vec3 *zCross;
    s32 zZeroXy;
    s32 zZeroXz;
    s32 zZeroYx;
    s32 zZeroYy;
    s32 zZeroYz;
    s32 bothXDot;
    s32 bothZDot;
    s32 bothXFlipY;
    s32 bothXFlipZ;
    s32 bothZFlipY;
    s32 bothZFlipZ;
    s32 pairYDot;
    s32 pairZDot;
    s32 pairYFlipY;
    s32 pairYFlipZ;
    s32 pairZFlipY;
    s32 pairZFlipZ;
    s32 oldXY;
    s32 oldXZ;
    s32 oldYZ;
    MtxFx43 jointRot;
    Vec3 jointX;
    Vec3 jointY;
    Vec3 jointZ;
    Vec3 axisX;
    Vec3 axisY;
    Vec3 axisZ;

    GetDogJointRotation(GetDogObject(item->mStatus.mHolderIndex), &jointRot, 0xc);
    jointXY = jointRot.mRows[0].y;
    jointXZ = jointRot.mRows[0].z;
    jointYX = jointRot.mRows[1].x;
    jointYY = jointRot.mRows[1].y;
    jointYZ = jointRot.mRows[1].z;
    jointZX = jointRot.mRows[2].x;
    jointZY = jointRot.mRows[2].y;
    jointZZ = jointRot.mRows[2].z;
    jointX.x = jointRot.mRows[0].x;
    jointX.y = jointXY;
    jointX.z = jointXZ;
    jointY.x = jointYX;
    jointY.y = jointYY;
    jointY.z = jointYZ;
    jointZ.x = jointZX;
    jointZ.y = jointZY;
    jointZ.z = jointZZ;
    itemXZ = item->mMotion.mRotation.mRows[0].z;
    itemXY = item->mMotion.mRotation.mRows[0].y;
    axisX.x = item->mMotion.mRotation.mRows[0].x;
    axisX.y = itemXY;
    axisX.z = itemXZ;
    itemYZ = item->mMotion.mRotation.mRows[1].z;
    itemYY = item->mMotion.mRotation.mRows[1].y;
    axisY.x = item->mMotion.mRotation.mRows[1].x;
    axisY.y = itemYY;
    axisY.z = itemYZ;
    itemZZ = item->mMotion.mRotation.mRows[2].z;
    itemZY = item->mMotion.mRotation.mRows[2].y;
    axisZ.x = item->mMotion.mRotation.mRows[2].x;
    axisZ.y = itemZY;
    axisZ.z = itemZZ;
    switch (item->mUprightAxis) {
        case 1:
            xDot = VEC_DotProduct(&axisX, &jointZ);
            if (xDot > 0) {
                axisX = jointZ;
            } else {
                xFlipY = -jointZ.y;
                xFlipZ = -jointZ.z;
                axisX.x = -jointZ.x;
                axisX.y = xFlipY;
                axisX.z = xFlipZ;
            }
            VEC_CrossProduct(&axisX, &axisY, &axisZ);
            if (axisZ.x == 0 && axisZ.y == 0 && axisZ.z == 0) {
                if (xDot > 0) {
                    axisY = jointX;
                    axisZ = jointY;
                } else {
                    xNegXy = -jointX.y;
                    xNegXz = -jointX.z;
                    xNegYx = -jointY.x;
                    xNegYy = -jointY.y;
                    xNegYz = -jointY.z;
                    axisY.x = -jointX.x;
                    axisY.y = xNegXy;
                    axisY.z = xNegXz;
                    axisZ.x = xNegYx;
                    axisZ.y = xNegYy;
                    axisZ.z = xNegYz;
                }
            } else {
                xCross = &axisZ;
                VEC_Normalize(xCross, xCross);
                if (axisZ.x == 0 && axisZ.y == 0 && axisZ.z == 0) {
                    if (xDot > 0) {
                        axisY = jointX;
                        axisZ = jointY;
                    } else {
                        xZeroXy = -jointX.y;
                        xZeroXz = -jointX.z;
                        xZeroYx = -jointY.x;
                        xZeroYy = -jointY.y;
                        xZeroYz = -jointY.z;
                        axisY.x = -jointX.x;
                        axisY.y = xZeroXy;
                        axisY.z = xZeroXz;
                        axisZ.x = xZeroYx;
                        axisZ.y = xZeroYy;
                        axisZ.z = xZeroYz;
                    }
                } else {
                    VEC_CrossProduct(&axisZ, &axisX, &axisY);
                }
            }
            break;
        case 2:
            yDot = VEC_DotProduct(&axisY, &jointZ);
            if (yDot > 0) {
                axisY = jointZ;
            } else {
                yFlipY = -jointZ.y;
                yFlipZ = -jointZ.z;
                axisY.x = -jointZ.x;
                axisY.y = yFlipY;
                axisY.z = yFlipZ;
            }
            VEC_CrossProduct(&axisY, &axisZ, &axisX);
            if (axisX.x == 0 && axisX.y == 0 && axisX.z == 0) {
                if (yDot > 0) {
                    axisX = jointY;
                    axisZ = jointX;
                } else {
                    yNegYy = -jointY.y;
                    yNegYz = -jointY.z;
                    yNegXx = -jointX.x;
                    yNegXy = -jointX.y;
                    yNegXz = -jointX.z;
                    axisX.x = -jointY.x;
                    axisX.y = yNegYy;
                    axisX.z = yNegYz;
                    axisZ.x = yNegXx;
                    axisZ.y = yNegXy;
                    axisZ.z = yNegXz;
                }
            } else {
                yCross = &axisX;
                VEC_Normalize(yCross, yCross);
                if (axisX.x == 0 && axisX.y == 0 && axisX.z == 0) {
                    if (yDot > 0) {
                        axisX = jointY;
                        axisZ = jointX;
                    } else {
                        yZeroYy = -jointY.y;
                        yZeroYz = -jointY.z;
                        yZeroXx = -jointX.x;
                        yZeroXy = -jointX.y;
                        yZeroXz = -jointX.z;
                        axisX.x = -jointY.x;
                        axisX.y = yZeroYy;
                        axisX.z = yZeroYz;
                        axisZ.x = yZeroXx;
                        axisZ.y = yZeroXy;
                        axisZ.z = yZeroXz;
                    }
                } else {
                    VEC_CrossProduct(&axisX, &axisY, &axisZ);
                }
            }
            break;
        case 3:
            zDot = VEC_DotProduct(&axisZ, &jointZ);
            if (zDot > 0) {
                axisZ = jointZ;
            } else {
                zFlipY = -jointZ.y;
                zFlipZ = -jointZ.z;
                axisZ.x = -jointZ.x;
                axisZ.y = zFlipY;
                axisZ.z = zFlipZ;
            }
            VEC_CrossProduct(&axisZ, &axisX, &axisY);
            if (axisY.x == 0 && axisY.y == 0 && axisY.z == 0) {
                if (zDot > 0) {
                    axisX = jointX;
                    axisY = jointY;
                } else {
                    zNegXy = -jointX.y;
                    zNegXz = -jointX.z;
                    zNegYx = -jointY.x;
                    zNegYy = -jointY.y;
                    zNegYz = -jointY.z;
                    axisX.x = -jointX.x;
                    axisX.y = zNegXy;
                    axisX.z = zNegXz;
                    axisY.x = zNegYx;
                    axisY.y = zNegYy;
                    axisY.z = zNegYz;
                }
            } else {
                zCross = &axisY;
                VEC_Normalize(zCross, zCross);
                if (axisY.x == 0 && axisY.y == 0 && axisY.z == 0) {
                    if (zDot > 0) {
                        axisX = jointX;
                        axisY = jointY;
                    } else {
                        zZeroXy = -jointX.y;
                        zZeroXz = -jointX.z;
                        zZeroYx = -jointY.x;
                        zZeroYy = -jointY.y;
                        zZeroYz = -jointY.z;
                        axisX.x = -jointX.x;
                        axisX.y = zZeroXy;
                        axisX.z = zZeroXz;
                        axisY.x = zZeroYx;
                        axisY.y = zZeroYy;
                        axisY.z = zZeroYz;
                    }
                } else {
                    VEC_CrossProduct(&axisY, &axisZ, &axisX);
                }
            }
            break;
        case 4:
            bothXDot = VEC_DotProduct(&axisX, &jointZ);
            bothZDot = VEC_DotProduct(&axisZ, &jointY);
            if (bothXDot > 0) {
                axisX = jointZ;
            } else {
                bothXFlipY = -jointZ.y;
                bothXFlipZ = -jointZ.z;
                axisX.x = -jointZ.x;
                axisX.y = bothXFlipY;
                axisX.z = bothXFlipZ;
            }
            if (bothZDot > 0) {
                axisZ = jointY;
            } else {
                bothZFlipY = -jointY.y;
                bothZFlipZ = -jointY.z;
                axisZ.x = -jointY.x;
                axisZ.y = bothZFlipY;
                axisZ.z = bothZFlipZ;
            }
            VEC_CrossProduct(&axisZ, &axisX, &axisY);
            break;
        case 5:
            pairYDot = VEC_DotProduct(&axisY, &jointZ);
            pairZDot = VEC_DotProduct(&axisZ, &jointY);
            if (pairYDot > 0) {
                axisY = jointZ;
            } else {
                pairYFlipY = -jointZ.y;
                pairYFlipZ = -jointZ.z;
                axisY.x = -jointZ.x;
                axisY.y = pairYFlipY;
                axisY.z = pairYFlipZ;
            }
            if (pairZDot > 0) {
                axisZ = jointY;
            } else {
                pairZFlipY = -jointY.y;
                pairZFlipZ = -jointY.z;
                axisZ.x = -jointY.x;
                axisZ.y = pairZFlipY;
                axisZ.z = pairZFlipZ;
            }
            VEC_CrossProduct(&axisY, &axisZ, &axisX);
            break;
    }
    item->mMotion.mRotation.mRows[0].x = axisX.x;
    item->mMotion.mRotation.mRows[0].y = axisX.y;
    item->mMotion.mRotation.mRows[0].z = axisX.z;
    item->mMotion.mRotation.mRows[1].x = axisY.x;
    item->mMotion.mRotation.mRows[1].y = axisY.y;
    item->mMotion.mRotation.mRows[1].z = axisY.z;
    item->mMotion.mRotation.mRows[2].x = axisZ.x;
    item->mMotion.mRotation.mRows[2].y = axisZ.y;
    item->mMotion.mRotation.mRows[2].z = axisZ.z;
    item->mGripMtx = jointRot;
    // transposing the joint rotation inverts it
    oldXY = item->mGripMtx.mRows[0].y;
    oldXZ = item->mGripMtx.mRows[0].z;
    oldYZ = item->mGripMtx.mRows[1].z;
    item->mGripMtx.mRows[0].y = item->mGripMtx.mRows[1].x;
    item->mGripMtx.mRows[0].z = item->mGripMtx.mRows[2].x;
    item->mGripMtx.mRows[1].z = item->mGripMtx.mRows[2].y;
    item->mGripMtx.mRows[1].x = oldXY;
    item->mGripMtx.mRows[2].x = oldXZ;
    item->mGripMtx.mRows[2].y = oldYZ;
    ConcatMtx43(&item->mMotion.mRotation, &item->mGripMtx, &item->mGripMtx);
    item->mHoldEaseTimer = ITEM_HOLD_EASE_FRAMES;
    item->mPrevUsedGrip = TRUE;
    item->mPosCopy = item->mMotion.mPos;
    PlayItemSound(&item->mSound, 3);
}
