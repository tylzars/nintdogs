#include "code_020a85bc.h"
#include "code_020af390.h"
#include "animation_lookup.h"
#include "code_020033f8.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_020682a4.h"
#include "code_020a6ff8.h"
#include "code_020aa218.h"
#include "code_020af22c.h"
#include "code_020b1bec.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020b0180.h"
#include "sin_cos_table.h"
#include "itcm/code_01ffe698.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"

const u8 gRopeJoint07Name[16] = "joint07";
const u8 gRopeJoint03Name[16] = "joint03";
const u8 gRopeJoint06Name[16] = "joint06";
const u8 gRopeJoint01Name[16] = "joint01";
const u8 gRopeJoint02Name[16] = "joint02";
const u8 gRopeJoint09Name[16] = "joint09";
const u8 gRopeJoint04Name[16] = "joint04";
const u8 gRopeJoint05Name[16] = "joint05";
const u8 gRopeJoint08Name[16] = "joint08";
const u8 gRopeJoint10Name[16] = "joint10";

s32 CollideItemLongReach(struct ItemObject *item, s32 radius, void *halfExtents, void *faceWeights, s32 wallRadius,
                         void (*onDog)(), void (*onFloor)(), void (*onBoxFloor)(), s32 (*onWall)(), void (*onCatch)()) {
    s16 i;
    BOOL touched;
    void *dog;
    s32 catchRadius;
    Vec3 *pushPtr;
    s32 state;
    s32 holderIndex;
    Vec3 *floorPushPtr;
    s32 newState;
    Vec3 *wallPushPtr;
    s32 hitWall;
    Vec3 dogPush;
    Vec3 floorPush;
    struct RestRotation rotation;
    Vec3 wallPush;

    touched = FALSE;
    FillVec3_inline(&dogPush, 0);
    pushPtr = &dogPush;
    state = item->mStatus.mState;
    if (state != ITEM_STATE_HIDDEN && state != ITEM_STATE_AWAIT_TOUCH && state != ITEM_STATE_DRAG_GRAB &&
        state != ITEM_STATE_PEN_GRAB) {
        catchRadius = radius * 3;
        for (i = 0; i < 3; i++) {
            dog = GetDogObject(i);
            holderIndex = item->mStatus.mHolderIndex;
            if (dog != NULL && i != holderIndex && !IsDogThreatenState(dog)) {
                if (PushOutOfDogBody(dog, &item->mMotion.mPos, radius, pushPtr)) {
                    item->mContactFlags |= 1 << (i + 3);
                    touched = TRUE;
                }
                if (IsDogInCatchWindow(dog) && item->mStatus.mContactTimer == 0 && (item->mContactFlags & 7) == 0 &&
                    PushOutOfDogFront(dog, &item->mMotion.mPos, catchRadius, pushPtr)) {
                    item->mContactFlags |= (1 << i);
                    onCatch(item, i);
                    touched = TRUE;
                }
                if (item->mStatus.mState == ITEM_STATE_DOG_CATCH || item->mNextState == ITEM_STATE_DOG_CATCH) {
                    dogPush.x = 0;
                    dogPush.y = 0;
                    dogPush.z = 0;
                }
            }
        }
        if (touched) {
            onDog(item, &dogPush);
        }
    }
    if (item->mStatus.mState == ITEM_STATE_FREE && item->mNextState != ITEM_STATE_DOG_CATCH) {
        floorPushPtr = (Vec3 *) &floorPush.x;
        floorPushPtr->x = 0;
        floorPushPtr->y = 0;
        floorPushPtr->z = 0;
        if (onBoxFloor != NULL) {
            if (ComputeItemFloorContact(item, halfExtents, faceWeights, floorPushPtr, &rotation)) {
                onBoxFloor(item, &floorPush, &rotation);
            }
        } else if (PushAboveFloor_inline(item, radius, &floorPush)) {
            onFloor(item, &floorPush);
        }
    }
    newState = item->mStatus.mState;
    if (newState != ITEM_STATE_FREE) {
        return newState;
    }
    wallPushPtr = &wallPush;
    FillVec3_inline(wallPushPtr, 0);
    hitWall = AddUnblockedWallPush(&item->mMotion.mPos, radius, wallRadius, wallPushPtr, &dogPush);
    if (hitWall == 0) {
        return hitWall;
    }
    return onWall(item, &wallPush);
}

BOOL RequestItemHide(struct ItemObject *item) {
    return RequestItemState(item, ITEM_STATE_HIDDEN, -1, -1) != 0;
}

BOOL RequestItemAwaitTouch(struct ItemObject *item) {
    return RequestItemState(item, ITEM_STATE_AWAIT_TOUCH, -1, -1) != 0;
}

BOOL RequestItemDrag(struct ItemObject *item) {
    return RequestItemState(item, ITEM_STATE_DRAG, -1, -1) != 0;
}

BOOL RequestItemFree(struct ItemObject *item) {
    return RequestItemState(item, ITEM_STATE_FREE, -1, -1) != 0;
}

BOOL RequestItemDogCatch(struct ItemObject *item, s32 dogIndex) {
    void *dog;

    if (RequestItemState(item, ITEM_STATE_DOG_CATCH, dogIndex, -1)) {
        dog = GetDogObject(dogIndex);
        switch (item->mStatus.mState) {
            case ITEM_STATE_DRAG_GRAB:
                RequestDogEvent(dog, DOG_EVENT_ITEM_DRAG_CATCH);
                break;
            default:
                RequestDogEvent(dog, DOG_EVENT_ITEM_CATCH);
                break;
        }
        return TRUE;
    }
    return FALSE;
}

BOOL RequestItemDogHold(struct ItemObject *item) {
    if (RequestItemState(item, ITEM_STATE_DOG_HOLD, item->mStatus.mHolderIndex, -1)) {
        if (item->mStatus.mState == ITEM_STATE_PEN_GRAB) {
            RequestDogEvent(GetDogObject(item->mStatus.mHolderIndex), DOG_EVENT_PEN_LET_GO);
        }
        return TRUE;
    }
    return FALSE;
}

BOOL RequestItemPenGrab(struct ItemObject *item, s32 eventValue) {
    void *dog;

    if (!RequestItemState(item, ITEM_STATE_PEN_GRAB, item->mStatus.mHolderIndex, -1)) {
        return FALSE;
    }
    dog = GetDogObject(item->mStatus.mHolderIndex);
    RequestDogEvent(dog, DOG_EVENT_ITEM_PEN_GRAB);
    SetDogEventValue2(dog, eventValue);
    return TRUE;
}

BOOL RequestStringToyPenGrab(struct ItemObject *item, s32 eventValue) {
    void *dog;

    if (!RequestItemState(item, ITEM_STATE_PEN_GRAB, item->mStatus.mHolderIndex, -1)) {
        return FALSE;
    }
    dog = GetDogObject(item->mStatus.mHolderIndex);
    RequestDogEvent(dog, DOG_EVENT_STRING_PEN_GRAB);
    SetDogEventValue2(dog, eventValue);
    return TRUE;
}

BOOL RequestItemDragGrab(struct ItemObject *item, s32 eventValue, s32 dogIndex) {
    void *dog;

    if (!RequestItemState(item, ITEM_STATE_DRAG_GRAB, dogIndex, -1)) {
        return FALSE;
    }
    dog = GetDogObject(dogIndex);
    RequestDogEvent(dog, DOG_EVENT_ITEM_DRAG_GRAB);
    SetDogEventValue2(dog, eventValue);
    return TRUE;
}

BOOL RequestItemDogsGrab(struct ItemObject *item, s32 eventValue, s32 otherDogIndex) {
    void *dog;
    void *otherDog;

    if (RequestItemState(item, ITEM_STATE_DOGS_GRAB, item->mStatus.mHolderIndex, otherDogIndex)) {
        dog = GetDogObject(item->mStatus.mHolderIndex);
        otherDog = GetDogObject(otherDogIndex);
        RequestDogEvent(dog, DOG_EVENT_ITEM_SHARED_GRAB);
        RequestDogEvent(otherDog, DOG_EVENT_ITEM_SHARED_GRAB);
        SetDogEventValue2(dog, eventValue);
        SetDogEventValue2(otherDog, eventValue);
        SetDogPartnerIndex(dog, (s8) otherDogIndex);
        SetDogPartnerIndex(otherDog, (s8) item->mStatus.mHolderIndex);
        return TRUE;
    }
    return FALSE;
}

void SetRopeSegmentMtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx, s32 segment) {
    Vec3 *points;
    s32 length;
    s32 pitch;
    s32 yaw;
    s32 rollAngle;
    s32 deltaX;
    u16 pitchAngle;
    s32 flatLengthSquared;
    u16 yawAngle;
    Vec3 direction;
    Vec3 startPos;
    MtxFx43 rotation;
    MtxFx43 scaleMtx;
    MtxFx43 pitchMtx;
    MtxFx43 yawMtx;
    MtxFx43 rollMtx;
    struct ItemObject *item = (struct ItemObject *) gCurrentModelObject;

    points = item->mWork;
    VEC_Subtract(&points[segment + 1], &points[segment], &direction);
    length = VEC_Mag(&direction);
    flatLengthSquared = direction.z;
    deltaX = direction.x;
    flatLengthSquared =
        MUL_FIXED12_ROUNDED_S64(flatLengthSquared, flatLengthSquared) + MUL_FIXED12_ROUNDED_S64(deltaX, deltaX);
    startPos = points[segment];
    pitch = FX_Atan2(direction.y, FX_Sqrt(flatLengthSquared));
    pitchAngle = -(u16) (((s64) pitch * 0x28be60db9391LL + 0x80000000000LL) >> 44);
    yaw = FX_Atan2(direction.x, direction.z);
    yawAngle = ((s64) yaw * 0x28be60db9391LL + 0x80000000000LL) >> 44;
    if (direction.y > 0) {
        rollAngle = -yawAngle;
    } else {
        rollAngle = yawAngle;
    }
    MTX_RotX43_(&pitchMtx, SIN_OF_ANGLE(pitchAngle), COS_OF_ANGLE(pitchAngle));
    MTX_RotY43_(&yawMtx, SIN_OF_ANGLE(yawAngle), COS_OF_ANGLE(yawAngle));
    MTX_RotZ43_(&rollMtx, SIN_OF_ANGLE((u16) rollAngle), COS_OF_ANGLE((u16) rollAngle));
    ConcatMtx43(&pitchMtx, &yawMtx, &rotation);
    ConcatMtx43(&rollMtx, &rotation, &rotation);
    MTX_Scale43_(&scaleMtx, 0x1000, 0x1000, FX_Div(length, 0x2000));
    MI_Copy48B(&rotation, outMtx);
    ConcatMtx43(&scaleMtx, outMtx, outMtx);
    outMtx->mRows[3].x = startPos.x;
    outMtx->mRows[3].y = startPos.y;
    outMtx->mRows[3].z = startPos.z;
}

void SetRopeSegment0Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx) {
    SetRopeSegmentMtx(jointArg, outMtx, 0);
}

void SetRopeSegment1Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx) {
    SetRopeSegmentMtx(jointArg, outMtx, 1);
}

void SetRopeSegment2Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx) {
    SetRopeSegmentMtx(jointArg, outMtx, 2);
}

void SetRopeSegment3Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx) {
    SetRopeSegmentMtx(jointArg, outMtx, 3);
}

void SetRopeSegment4Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx) {
    SetRopeSegmentMtx(jointArg, outMtx, 4);
}

void SetRopeSegment5Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx) {
    SetRopeSegmentMtx(jointArg, outMtx, 5);
}

void SetRopeSegment6Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx) {
    SetRopeSegmentMtx(jointArg, outMtx, 6);
}

void SetRopeSegment7Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx) {
    SetRopeSegmentMtx(jointArg, outMtx, 7);
}

void SetRopeSegment8Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx) {
    SetRopeSegmentMtx(jointArg, outMtx, 8);
}

void SetRopeSegment9Mtx(struct NNSG3dRS *jointArg, MtxFx43 *outMtx) {
    SetRopeSegmentMtx(jointArg, outMtx, 9);
}

static inline struct RopeItemWork *GetRopeItemWork_inline(struct ItemObject *item) {
    return item->mWork;
}

void GetRopeItemPoint1Pos(struct ItemObject *item, Vec3 *outPos) {
    *outPos = GetRopeItemWork_inline(item)->mPoints[1];
}

void InitRopeItem(struct ItemObject *item, s32 *heap) {
    s16 point;
    Vec3 *points;

    InitItem(item, ITEM_KIND_ROPE);
    item->mEnterStateCallback = EnterRopeItemState;
    item->mUpdateStateCallback = UpdateRopeItemState;
    item->mRemoveCallback = NopRemoveRopeItem;
    item->mPlaceCallback = PlaceRopeItem;
    item->mMoveLevelCallback = UpdateRopeMoveLevel;
    item->mGripThickness = 0x19a;
    item->mStatus.mReactionOverride = DOG_ITEM_REACTION_LIKE;
    item->mWork = HeapAlloc(heap, sizeof(struct RopeItemWork));
    points = item->mWork;
// points[11] is the velocity of the same rope point
    for (point = 0; point < 0xb; points++) {
        points->x = 0;
        points->y = 0;
        points->z = point * -0x1000;
        point = point + 1;
        points[11].x = 0;
        points[11].y = 0;
        points[11].z = 0;
    }
    if (item != NULL) {
        item->mModelObject.mScale.x = 0x1000;
        item->mModelObject.mScale.y = 0x1000;
        item->mModelObject.mScale.z = 0x1000;
    }
    SetModelNodeCallback(
        &item->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gRopeJoint01Name),
        SetRopeSegment0Mtx);
    SetModelNodeCallback(
        &item->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gRopeJoint02Name),
        SetRopeSegment1Mtx);
    SetModelNodeCallback(
        &item->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gRopeJoint03Name),
        SetRopeSegment2Mtx);
    SetModelNodeCallback(
        &item->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gRopeJoint04Name),
        SetRopeSegment3Mtx);
    SetModelNodeCallback(
        &item->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gRopeJoint05Name),
        SetRopeSegment4Mtx);
    SetModelNodeCallback(
        &item->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gRopeJoint06Name),
        SetRopeSegment5Mtx);
    SetModelNodeCallback(
        &item->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gRopeJoint07Name),
        SetRopeSegment6Mtx);
    SetModelNodeCallback(
        &item->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gRopeJoint08Name),
        SetRopeSegment7Mtx);
    SetModelNodeCallback(
        &item->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gRopeJoint09Name),
        SetRopeSegment8Mtx);
    SetModelNodeCallback(
        &item->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gRopeJoint10Name),
        SetRopeSegment9Mtx);
}
