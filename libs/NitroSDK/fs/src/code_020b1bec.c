#include "code_020b1bec.h"
#include "code_020b182c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_020681f8.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_020a60fc.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020aa218.h"
#include "main/code_020ae7b8.h"
#include "code_020af22c.h"
#include "code_020af390.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020dbb00.h"

static inline BOOL PushOutOfSphere_inline(Vec3 *center, Vec3 *point, s32 radius, Vec3 *push) {
    s32 diffY;
    s32 diffX;
    s32 diffZ;
    s32 distSq;
    s32 dist;
    s32 ratio;

    diffY = point->y - center->y;
    if (diffY < radius && diffY > -radius) {
        diffX = point->x - center->x;
        if (diffX < radius && diffX > -radius) {
            diffZ = point->z - center->z;
            if (diffZ < radius && diffZ > -radius) {
                distSq = MUL_FIXED12_ROUNDED(diffZ, diffZ) +
                         (MUL_FIXED12_ROUNDED(diffX, diffX) + MUL_FIXED12_ROUNDED(diffY, diffY));
                if (distSq != 0 && distSq < MUL_FIXED12_ROUNDED(radius, radius)) {
                    dist = FX_Sqrt(distSq);
                    ratio = FX_Div(radius - dist, dist);
                    push->x += MUL_FIXED12_ROUNDED(diffX, ratio);
                    push->y += MUL_FIXED12_ROUNDED(diffY, ratio);
                    push->z += MUL_FIXED12_ROUNDED(diffZ, ratio);
                    return TRUE;
                }
            }
        }
    }
    return FALSE;
}

// Item carried by a dog: a touch near it starts a pen grab
void UpdateDogHeldItem(struct ItemObject *item, s32 grabArg) {
    void *holder;
    void *control;
    s32 hitRadius;

    holder = GetDogObject(item->mStatus.mHolderIndex);
    control = GetFieldControl(0);
    UpdateHeldItem(item);
    hitRadius = item->mHitRadius;
    if (IsTouchPressedNear(control, &item->mMotion.mPos, (hitRadius >> 1) + (hitRadius >> 3)) != 0) {
        RequestItemPenGrab(item, grabArg);
        return;
    }
    if (GetDogTakesHoldBit(holder) != 0) {
        return;
    }
    RequestItemFree(item);
}

// Item held with the pen: it follows halfway to the touch point each frame
void UpdatePenGrabbedItem(struct ItemObject *item) {
    void *holder;
    struct FieldControl *control;
    Vec3 touchPos;

    holder = GetDogObject(item->mStatus.mHolderIndex);
    GetFieldControl(0);
    UpdateHeldItem(item);
    control = gFieldControl;
    if ((control->mTouch.mFlags & 1) != 0) {
        touchPos = control->mTouchPos;
        item->mMotion.mPos.x = (item->mMotion.mPos.x >> 1) + (touchPos.x >> 1);
        item->mMotion.mPos.y = (item->mMotion.mPos.y >> 1) + (touchPos.y >> 1);
        item->mMotion.mPos.z = (item->mMotion.mPos.z >> 1) + (touchPos.z >> 1);
    }
    if ((gFieldControl->mTouch.mFlags & 1) == 0) {
        RequestItemDogHold(item);
        return;
    }
    if (GetDogBlocksItemDragBit(holder) != 0) {
        return;
    }
    RequestItemDrag(item);
    PlayItemSound(&item->mSound, 6);
}

BOOL DoSpheresOverlap(Vec3 *center, s32 radius, Vec3 *sphere, s32 otherRadius) {
    s32 reach;
    s32 diffY;
    s32 absY;
    s32 diffX;
    s32 absX;
    s32 diffZ;
    s32 absZ;

    reach = radius + otherRadius;
    diffY = center->y - sphere->y;
    absY = diffY > 0 ? diffY : -diffY;
    if (absY < reach) {
        diffX = center->x - sphere->x;
        absX = diffX > 0 ? diffX : -diffX;
        if (absX < reach) {
            diffZ = center->z - sphere->z;
            absZ = diffZ > 0 ? diffZ : -diffZ;
            if (absZ < reach && MUL_FIXED12_ROUNDED(diffZ, diffZ) +
                                        (MUL_FIXED12_ROUNDED(diffX, diffX) + MUL_FIXED12_ROUNDED(diffY, diffY)) <
                                    MUL_FIXED12_ROUNDED(reach, reach)) {
                return TRUE;
            }
        }
    }
    return FALSE;
}

BOOL PushOutOfDogBody(void *dog, void *point, s32 radius, void *push) {
    Vec3 center;
    Vec3 bodyPosB;
    Vec3 bodyPosA;
    s32 size;
    s32 size2;

    GetDogWaistPos(dog, &bodyPosA);
    GetDogChestPos(dog, &bodyPosB);
    VEC_Add(&bodyPosA, &bodyPosB, &center);
    center.x >>= 1;
    center.y >>= 1;
    center.z >>= 1;
    size = GetDogScale(dog);
    size2 = GetDogScale(dog);
    return PushOutOfSphere_inline(&center, point, radius + ((size << 1) + (size2 >> 2)), push);
}

BOOL PushOutOfDogFront(void *dog, void *point, s32 radius, void *push) {
    Vec3 center;

    GetDogMouthPos(dog, &center);
    return PushOutOfSphere_inline(&center, point, radius + GetDogFrontRadius(dog), push);
}

BOOL AddFloorPush(Vec3 *pos, s32 floorY, Vec3 *push) {
    s32 height;

    height = pos->y;
    if (height < floorY) {
        push->y += floorY - height;
        return TRUE;
    }
    return FALSE;
}

// Radius of the circle items are kept inside
s32 ComputeItemWallRadius(u32 activeFrames, s32 itemRadius) {
    struct Field *field;
    s32 doubled;
    s32 fieldRadius;
    s32 shrink;
    s32 wallRadius;

    field = gField;
    fieldRadius = field->mRadius;
    wallRadius = fieldRadius + 0x1b34;
    if (itemRadius < 0x800) {
        doubled = itemRadius << 1;
        shrink = 0x1000 - doubled;
        wallRadius -= shrink;
    }
    if (activeFrames > 0x3c) {
        activeFrames = 0x3c;
    }
    return wallRadius + (0x3c - activeFrames) * 0x199;
}

// Wall push toward the middle, skipping the sides already blocked
BOOL AddUnblockedWallPush(Vec3 *pos, s32 itemRadius, s32 wallRadius, Vec3 *push, Vec3 *blocked) {
    s32 posX;
    s32 posZ;
    s32 distSq;
    s32 dist;
    s32 ratio;
    s32 sideX;
    s32 sideZ;

    posZ = pos->z;
    posX = pos->x;
    distSq = MUL_FIXED12_ROUNDED(posX, posX) + MUL_FIXED12_ROUNDED(posZ, posZ);
    if (distSq > MUL_FIXED12_ROUNDED(wallRadius, wallRadius)) {
        dist = FX_Sqrt(distSq);
        ratio = FX_Div(wallRadius - dist, dist);
        sideX = pos->x;
        if (sideX >= 0) {
            if (blocked->x <= 0) {
                push->x += MUL_FIXED12_ROUNDED(sideX, ratio);
            }
        } else if (blocked->x >= 0) {
            push->x += MUL_FIXED12_ROUNDED(sideX, ratio);
        }
        sideZ = pos->z;
        if (sideZ >= 0) {
            if (blocked->z <= 0) {
                push->z += MUL_FIXED12_ROUNDED(sideZ, ratio);
            }
        } else if (blocked->z >= 0) {
            push->z += MUL_FIXED12_ROUNDED(sideZ, ratio);
        }
        return TRUE;
    }
    return FALSE;
}
