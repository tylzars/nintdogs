#include "Item/rope_segment_joints.h"
#include "resource_name_lookup.h"
#include "System/game_heap_helpers.h"
#include "fixed_divide_and_inverse.h"
#include "vector_length_and_normalize.h"
#include "fixed_arctangent_radians.h"
#include "Item/rope_item_updates.h"
#include "Item/rope_item_layout.h"
#include "System/vector_matrix_math.h"
#include "sin_cos_table.h"
#include "Graphics/model_node_commands.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "vector_add_subtract_dot.h"
#include "Item/item_object_init.h"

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
