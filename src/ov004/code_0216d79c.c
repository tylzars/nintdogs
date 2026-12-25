#include "ov004/code_0216d79c.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020682a4.h"
#include "code_020a9a88.h"
#include "code_020aa218.h"
#include "code_020bc788.h"
#include "code_020bd278.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d6808.h"
#include "ov004/code_0216c0c4.h"
#include "ov004/code_0216caec.h"
#include "sin_cos_table.h"

const u8 gLeadJoint03Name[16] = "joint03";
const u8 gLeadJoint02Name[16] = "joint02";
const u8 gLeadJoint06Name[16] = "joint06";
const u8 gLead01Name[16] = "lead01";
const u8 gLeadJoint08Name[16] = "joint08";
const u8 gLeadJoint04Name[16] = "joint04";
const u8 gLeadJoint05Name[16] = "joint05";
const u8 gLeadJoint07Name[16] = "joint07";

void SetLead01Mtx(struct NNSG3dRS *unused, MtxFx43 *mtx) {
    struct LeadObject *lead;
    s32 posZ;
    s32 posY;
    u8 scaleMtx[52];

    lead = (struct LeadObject *) gCurrentModelObject;
    mtx->mRows[0].x = lead->mSideAxis.x;
    mtx->mRows[0].y = lead->mSideAxis.y;
    mtx->mRows[0].z = lead->mSideAxis.z;
    mtx->mRows[1].x = lead->mUpAxis.x;
    mtx->mRows[1].y = lead->mUpAxis.y;
    mtx->mRows[1].z = lead->mUpAxis.z;
    mtx->mRows[2].x = lead->mFrontAxis.x;
    mtx->mRows[2].y = lead->mFrontAxis.y;
    mtx->mRows[2].z = lead->mFrontAxis.z;
    MTX_Scale43_(scaleMtx, 0x666, 0x666, 0x666);
    ConcatMtx43(scaleMtx, mtx, mtx);
    posZ = lead->mFreeEndPos.z;
    posY = lead->mFreeEndPos.y;
    mtx->mRows[3].x = lead->mFreeEndPos.x;
    mtx->mRows[3].y = posY;
    mtx->mRows[3].z = posZ;
}

static inline s32 MulLeadSegmentFx32(s32 left, s32 right) {
    return MUL_FIXED12_ROUNDED(left, right);
}

void SetLeadSegmentMtx(struct NNSG3dRS *unused, MtxFx43 *mtx, s32 segment) {
    struct LeadObject *lead;
    struct DogObject *dog;
    s32 length;
    enum { func_ov004_0216da84_enum } width;
    u16 pitch;
    u16 yaw;
    s32 roll;
    Vec3 dir;
    MtxFx43 rotMtx;
    MtxFx43 scaleMtx;
    Vec3 start;
    Vec3 end;
    MtxFx43 pitchMtx;
    MtxFx43 yawMtx;
    MtxFx43 rollMtx;

    lead = (struct LeadObject *) gCurrentModelObject;
    dog = GetLeadDogObject(lead->mDogIndex);
    GetChainPointPos(&lead->mChain, segment, &start);
    GetChainPointPos(&lead->mChain, segment + 1, &end);
    VEC_Subtract(&end, &start, &dir);
    length = VEC_Mag(&dir);
    if (dog != NULL) {
        width = MUL_FIXED12_ROUNDED_S64(GetDogScale(dog), 0xc00);
    } else {
        width = 0xc00;
    }
    pitch =
        -(u16) (((s64) FX_Atan2(dir.y, FX_Sqrt(MulLeadSegmentFx32(dir.z, dir.z) + MulLeadSegmentFx32(dir.x, dir.x))) *
                     0x28be60db9391LL +
                 0x80000000000LL) >>
                44);
    yaw = ((s64) FX_Atan2(dir.x, dir.z) * 0x28be60db9391LL + 0x80000000000LL) >> 44;
    if (dir.y > 0) {
        roll = -yaw;
    } else {
        roll = yaw;
    }
    MTX_RotX43_(&pitchMtx, FX_SinCosTable_[pitch >> 4 << 1], FX_SinCosTable_[(pitch >> 4 << 1) + 1]);
    MTX_RotY43_(&yawMtx, FX_SinCosTable_[yaw >> 4 << 1], FX_SinCosTable_[(yaw >> 4 << 1) + 1]);
    MTX_RotZ43_(&rollMtx, FX_SinCosTable_[(u16) roll >> 4 << 1], FX_SinCosTable_[((u16) roll >> 4 << 1) + 1]);
    ConcatMtx43(&pitchMtx, &yawMtx, &rotMtx);
    ConcatMtx43(&rollMtx, &rotMtx, &rotMtx);
    MTX_Scale43_(&scaleMtx, width, width, MUL_FIXED12_ROUNDED_S64(length, 0x800));
    MI_Copy48B(&rotMtx, mtx);
    ConcatMtx43(&scaleMtx, mtx, mtx);
    SetVec3_inline(&mtx->mRows[3], start.x, start.y, start.z);
}

BOOL IsLeadHeld(struct LeadObject *lead) {
    return lead->mIsHeld != 0;
}

void SetLeadJoint02Mtx(struct NNSG3dRS *unused, MtxFx43 *mtx) {
    SetLeadSegmentMtx(unused, mtx, 1);
}

void SetLeadJoint03Mtx(struct NNSG3dRS *unused, MtxFx43 *mtx) {
    SetLeadSegmentMtx(unused, mtx, 2);
}

void SetLeadJoint04Mtx(struct NNSG3dRS *unused, MtxFx43 *mtx) {
    SetLeadSegmentMtx(unused, mtx, 3);
}

void SetLeadJoint05Mtx(struct NNSG3dRS *unused, MtxFx43 *mtx) {
    SetLeadSegmentMtx(unused, mtx, 4);
}

void SetLeadJoint06Mtx(struct NNSG3dRS *unused, MtxFx43 *mtx) {
    SetLeadSegmentMtx(unused, mtx, 5);
}

void SetLeadJoint07Mtx(struct NNSG3dRS *unused, MtxFx43 *mtx) {
    SetLeadSegmentMtx(unused, mtx, 6);
}

void SetLeadJoint08Mtx(struct NNSG3dRS *unused, MtxFx43 *mtx) {
    SetLeadSegmentMtx(unused, mtx, 7);
}

struct LeadObject *CreateLead(NNSFndHeapHandle heap, void *model) {
    struct LeadObject *lead;
    Vec3 dogEndPos;

    lead = CreateModelObject(heap, 0xe4, model);
    SetModelEmission(&lead->mModelObject, 0x39ce);
    SetModelDiffuse(&lead->mModelObject, 0x7fff);
    SetModelLightFlags(&lead->mModelObject, 3);
    SetNodeUpdateCallback(&lead->mModelObject.mNode, UpdateLead);
    lead->mIsHeld = FALSE;
    lead->mFreeEndPos.x = 0;
    lead->mFreeEndPos.y = 0x6000;
    lead->mFreeEndPos.z = 0;
    InitPointChain((struct PointChain *) lead->mChain, heap, 9, 0x99a);
    PlacePointChain((struct PointChain *) lead->mChain, &lead->mFreeEndPos);
    PinChainPoint(lead->mChain, 0, &lead->mFreeEndPos);
    dogEndPos.x = 0;
    dogEndPos.z = 0;
    dogEndPos.y = 0x5000;
    PinChainPoint(lead->mChain, 8, &dogEndPos);
    SetChainAnchorMode(lead->mChain, CHAIN_ANCHOR_BOTH);
    SetModelNodeCallback(
        &lead->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&lead->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gLead01Name),
        SetLead01Mtx);
    SetModelNodeCallback(
        &lead->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&lead->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gLeadJoint02Name),
        SetLeadJoint02Mtx);
    SetModelNodeCallback(
        &lead->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&lead->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gLeadJoint03Name),
        SetLeadJoint03Mtx);
    SetModelNodeCallback(
        &lead->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&lead->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gLeadJoint04Name),
        SetLeadJoint04Mtx);
    SetModelNodeCallback(
        &lead->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&lead->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gLeadJoint05Name),
        SetLeadJoint05Mtx);
    SetModelNodeCallback(
        &lead->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&lead->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gLeadJoint06Name),
        SetLeadJoint06Mtx);
    SetModelNodeCallback(
        &lead->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&lead->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gLeadJoint07Name),
        SetLeadJoint07Mtx);
    SetModelNodeCallback(
        &lead->mModelObject,
        (s16) NNS_G3dGetResDictIdxByName(&lead->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo, gLeadJoint08Name),
        SetLeadJoint08Mtx);
    return lead;
}
