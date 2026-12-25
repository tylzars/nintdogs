#include "code_020af390.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020682a4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020aa218.h"
#include "main/code_020ae7b8.h"
#include "code_020af22c.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020b0180.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "sin_cos_table.h"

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

s32 func_020afc84(struct ItemObject *a0, s32 a1, void *a2, void *a3, s32 a4, void (*a5)(), void (*a6)(), void (*a7)(),
                  s32 (*a8)(), void (*a9)()) {
    s16 v7;
    s32 v1;
    void *v9;
    s32 v6;
    Vec3 *v2;
    s32 v3;
    s32 v10;
    Vec3 *v12;
    s32 v16;
    Vec3 *v17;
    s32 v18;
    Vec3 b12;
    Vec3 b24;
    u8 b36[48];
    Vec3 b84;

    v1 = 0;
    FillVec3_inline(&b12, 0);
    v2 = &b12;
    v3 = a0->mStatus.mState;
    if (v3 != 0 && v3 != 2 && v3 != 6 && v3 != 8) {
        v6 = a1 * 3;
        for (v7 = 0; v7 < 3; v7++) {
            v9 = GetDogObject(v7);
            v10 = a0->mStatus.mHolderIndex;
            if (v9 != NULL && v7 != v10 && IsDogIkakuState(v9) == 0) {
                if (PushOutOfDogBody(v9, &a0->mMotion.mPos, a1, v2) != 0) {
                    a0->mContactFlags |= 1 << (v7 + 3);
                    v1 = 1;
                }
                if (IsDogInCatchWindow(v9) != 0 && a0->mStatus.mContactTimer == 0 && (a0->mContactFlags & 7) == 0 &&
                    PushOutOfDogFront(v9, &a0->mMotion.mPos, v6, v2) != 0) {
                    a0->mContactFlags |= (1 << v7);
                    a9(a0, v7);
                    v1 = 1;
                }
                if (a0->mStatus.mState == 4 || a0->mNextState == 4) {
                    b12.x = 0;
                    b12.y = 0;
                    b12.z = 0;
                }
            }
        }
        if (v1 != 0) {
            a5(a0, &b12);
        }
    }
    if (a0->mStatus.mState == 1 && a0->mNextState != 4) {
        v12 = (Vec3 *) &b24.x;
        v12->x = 0;
        v12->y = 0;
        v12->z = 0;
        if (a7 != NULL) {
            if (ComputeItemFloorContact(a0, a2, a3, v12, b36) != 0) {
                a7(a0, &b24, b36);
            }
        } else if (PushAboveFloor_inline(a0, a1, &b24) != 0) {
            a6(a0, &b24);
        }
    }
    v16 = a0->mStatus.mState;
    if (v16 != 1) {
        return v16;
    }
    v17 = &b84;
    FillVec3_inline(v17, 0);
    v18 = AddUnblockedWallPush(&a0->mMotion.mPos, a1, a4, v17, &b12);
    if (v18 == 0) {
        return v18;
    }
    return a8(a0, &b84);
}

BOOL RequestItemHide(struct ItemObject *item) {
    return RequestItemState(item, 0, -1, -1) != 0;
}

BOOL RequestItemAwaitTouch(struct ItemObject *item) {
    return RequestItemState(item, 2, -1, -1) != 0;
}

BOOL RequestItemDrag(struct ItemObject *item) {
    return RequestItemState(item, 3, -1, -1) != 0;
}

BOOL RequestItemFree(struct ItemObject *item) {
    return RequestItemState(item, 1, -1, -1) != 0;
}

BOOL RequestItemDogCatch(struct ItemObject *item, s32 dogIndex) {
    void *dog;

    if (RequestItemState(item, 4, dogIndex, -1) != 0) {
        dog = GetDogObject(dogIndex);
        switch (item->mStatus.mState) {
            case 6:
                RequestDogEvent(dog, 0x2a);
                break;
            default:
                RequestDogEvent(dog, 0x25);
                break;
        }
        return TRUE;
    }
    return FALSE;
}

BOOL RequestItemDogHold(struct ItemObject *item) {
    if (RequestItemState(item, 5, item->mStatus.mHolderIndex, -1) != 0) {
        if (item->mStatus.mState == 8) {
            RequestDogEvent(GetDogObject(item->mStatus.mHolderIndex), 0x2d);
        }
        return TRUE;
    }
    return FALSE;
}

BOOL RequestItemPenGrab(struct ItemObject *item, s32 eventValue) {
    void *dog;

    if (RequestItemState(item, 8, item->mStatus.mHolderIndex, -1) == 0) {
        return FALSE;
    }
    dog = GetDogObject(item->mStatus.mHolderIndex);
    RequestDogEvent(dog, 0x2b);
    SetDogEventValue2(dog, eventValue);
    return TRUE;
}

BOOL RequestStringToyPenGrab(struct ItemObject *item, s32 eventValue) {
    void *dog;

    if (RequestItemState(item, 8, item->mStatus.mHolderIndex, -1) == 0) {
        return FALSE;
    }
    dog = GetDogObject(item->mStatus.mHolderIndex);
    RequestDogEvent(dog, 0x2c);
    SetDogEventValue2(dog, eventValue);
    return TRUE;
}

BOOL RequestItemDragGrab(struct ItemObject *item, s32 eventValue, s32 dogIndex) {
    void *dog;

    if (RequestItemState(item, 6, dogIndex, -1) == 0) {
        return FALSE;
    }
    dog = GetDogObject(dogIndex);
    RequestDogEvent(dog, 0x29);
    SetDogEventValue2(dog, eventValue);
    return TRUE;
}

BOOL RequestItemDogsGrab(struct ItemObject *item, s32 eventValue, s32 otherDogIndex) {
    void *dog;
    void *otherDog;

    if (RequestItemState(item, 7, item->mStatus.mHolderIndex, otherDogIndex) != 0) {
        dog = GetDogObject(item->mStatus.mHolderIndex);
        otherDog = GetDogObject(otherDogIndex);
        RequestDogEvent(dog, 0x26);
        RequestDogEvent(otherDog, 0x26);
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
    s32 temp;
    u16 yawAngle;
    Vec3 direction;
    Vec3 startPos;
    MtxFx43 rotation;
    MtxFx43 scaleMtx;
    MtxFx43 pitchMtx;
    MtxFx43 yawMtx;
    MtxFx43 rollMtx;

    points = ((struct ItemObject *) data_027c0b64)->mWork;
    VEC_Subtract(&points[segment + 1], &points[segment], &direction);
    length = VEC_Mag(&direction);
    temp = direction.z;
    deltaX = direction.x;
    temp = MUL_FIXED12_ROUNDED_S64(temp, temp) + MUL_FIXED12_ROUNDED_S64(deltaX, deltaX);
    startPos = points[segment];
    pitch = FX_Atan2(direction.y, FX_Sqrt(temp));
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

    InitItem(item, 0x4e);
    item->mEnterStateCallback = EnterRopeItemState;
    item->mUpdateStateCallback = UpdateRopeItemState;
    item->mRemoveCallback = func_020af38c;
    item->mPlaceCallback = PlaceRopeItem;
    item->mMoveLevelCallback = UpdateRopeMoveLevel;
    item->mGripThickness = 0x19a;
    item->mStatus.mReactionOverride = 2;
    item->mWork = HeapAlloc(heap, 0x124);
    points = item->mWork;
    for (point = 0; point < 0xb; points++) {
        points->x = 0;
        points->y = 0;
        points->z = point * -0x1000;
        point = point + 1;
        points[11].x = 0;
        points[11].y = 0;
        points[11].z = 0;
    }
    if (item) {
        item->mModelObject.mScale.x = 0x1000;
        item->mModelObject.mScale.y = 0x1000;
        item->mModelObject.mScale.z = 0x1000;
    }
    SetModelNodeCallback(
        &item->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo, gRopeJoint01Name),
        SetRopeSegment0Mtx);
    SetModelNodeCallback(
        &item->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo, gRopeJoint02Name),
        SetRopeSegment1Mtx);
    SetModelNodeCallback(
        &item->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo, gRopeJoint03Name),
        SetRopeSegment2Mtx);
    SetModelNodeCallback(
        &item->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo, gRopeJoint04Name),
        SetRopeSegment3Mtx);
    SetModelNodeCallback(
        &item->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo, gRopeJoint05Name),
        SetRopeSegment4Mtx);
    SetModelNodeCallback(
        &item->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo, gRopeJoint06Name),
        SetRopeSegment5Mtx);
    SetModelNodeCallback(
        &item->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo, gRopeJoint07Name),
        SetRopeSegment6Mtx);
    SetModelNodeCallback(
        &item->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo, gRopeJoint08Name),
        SetRopeSegment7Mtx);
    SetModelNodeCallback(
        &item->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo, gRopeJoint09Name),
        SetRopeSegment8Mtx);
    SetModelNodeCallback(
        &item->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&item->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo, gRopeJoint10Name),
        SetRopeSegment9Mtx);
}
