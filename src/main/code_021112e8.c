#include "main/code_021112e8.h"
#include "main/code_0211194c.h"
#include "animation_lookup.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_0205ece8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020aa218.h"
#include "code_020af390.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020c348c.h"
#include "code_020c3b7c.h"
#include "code_020c4038.h"
#include "code_020c4be4.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020a8df4.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020dbb00.h"
#include "main/code_02110abc.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"

u8 data_0214a014[] = "Lleg";
u8 data_0214a01c[] = "Rleg";
u8 data_0214a03c[] = "neck";
u8 data_0214a034[] = "Rarm";
u8 data_0214a02c[] = "tail";
u8 data_0214a024[] = "Larm";
u8 data_0214a044[] = "skl_root";
struct Unk0214a050 data_0214a050 = {{0, 0, 0, 1, 1, 0x4ce}};
u8 *data_0214a068[7] = {
    data_0214a044, data_0214a024, data_0214a034, data_0214a014, data_0214a01c, data_0214a03c, data_0214a02c,
};

void func_02111844(struct ItemObject *a0, s32 *a1) {
    struct TdogWork *v1;
    s32 v2;
    void *v3;
    u8 *v6;
    struct Unk02111844W b0;

    InitItem(a0, 0x32);
    a0->mEnterStateCallback = func_02111798;
    a0->mUpdateStateCallback = func_021112e8;
    a0->mRemoveCallback = func_02111838;
    a0->mWork = HeapAlloc(a1, 0x234);
    v1 = a0->mWork;
    if (a0) {
        v3 = &a0->mModelObject.mModel->mUnk_04.mResMdl->mNodeInfo;
        for (v2 = 0; v2 < 7; v2++) {
            v6 = data_0214a068[v2];
            b0.mUnk_00 = 0;
            b0.mUnk_04 = 0;
            b0.mUnk_08 = 0;
            b0.mUnk_0c = 0;
            snprintf(&b0, 0x10, v6);
            v1->mNodeIds[v2] = NNS_G3dGetResDictIdxByName(v3, &b0);
            SetModelNodeCallback(&a0->mModelObject, (s16) v1->mNodeIds[v2], SwingTdogNode);
        }
    }
    v1->mPhysicsParams = GetItemPhysicsParams(0x21);
    ApplyItemPhysicsParams(0x21, a0);
    a0->mModelObject.mModelFlags |= 0x10;
}

void func_02111838(struct ItemObject *a0) {
    HideItem(a0);
}

void func_02111798(struct ItemObject *a0) {
    s32 v1;
    struct TdogWork *v2;
    s32 v3;

    v1 = a0->mStatus.mState;
    switch (v1) {
        case 0:
            HideItem(a0);
            return;
        case 2:
            v2 = a0->mWork;
            for (v3 = 0; v3 < 7; v3++) {
                v2->mStarted[v3] = 0;
            }
            ShowItem(a0);
            return;
        case 3:
            a0->mStatus.mMoveLevel = 0;
            return;
        case 4:
            StartItemGrip(a0);
            return;
        case 1:
        case 5:
        case 6:
        case 7:
        case 8:
        default:
            return;
    }
}

void func_02111780(struct ItemObject *a0, Vec3 *a1) {
    struct Unk0210d688 *v1 = a0->mWork;
    BounceItemOffDog(a0, a1, v1->mUnk_00->mUnk_00[3]);
}

void func_0211174c(struct ItemObject *a0, Vec3 *a1, struct Unk020b114cB *a2) {
    struct Unk0214a3d0 *v1;

    v1 = GetItemPhysicsWork_inline(a0)->mUnk_00;
    BounceAndSettleItem(a0, a1, a2, v1->mUnk_00[1], v1->mUnk_00[4], 0);
}

void func_02111730(struct ItemObject *a0, Vec3 *a1) {
    struct Unk0214a3d0 **v1 = a0->mWork;
    BounceItemOffWall(a0, a1, (*v1)->mUnk_00[2], 0);
}

void func_02111724(struct ItemObject *a0, s32 a1) {
    CatchOrFreeItemOnDogTouch(a0, a1);
}

void func_02111654(struct ItemObject *a0) {
    s32 v3;
    s32 v4;
    s32 v5;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    b0.x = a0->mMotion.mRotation.mRows[0].x;
    b0.y = a0->mMotion.mRotation.mRows[0].y;
    b0.z = a0->mMotion.mRotation.mRows[0].z;
    v3 = a0->mMotion.mRotation.mRows[1].z;
    v4 = a0->mMotion.mRotation.mRows[1].y;
    v5 = a0->mMotion.mRotation.mRows[1].x;
    b12.x = a0->mMotion.mRotation.mRows[2].x;
    b12.y = a0->mMotion.mRotation.mRows[2].y;
    b12.z = a0->mMotion.mRotation.mRows[2].z;
    b24 = b0;
    b0 = b12;
    b12.x = -b24.x;
    b12.y = -b24.y;
    b12.z = -b24.z;
    a0->mMotion.mRotation.mRows[0].x = b0.x;
    a0->mMotion.mRotation.mRows[0].y = b0.y;
    a0->mMotion.mRotation.mRows[0].z = b0.z;
    a0->mMotion.mRotation.mRows[1].x = v5;
    a0->mMotion.mRotation.mRows[1].y = v4;
    a0->mMotion.mRotation.mRows[1].z = v3;
    a0->mMotion.mRotation.mRows[2].x = b12.x;
    a0->mMotion.mRotation.mRows[2].y = b12.y;
    a0->mMotion.mRotation.mRows[2].z = b12.z;
}

void func_02111638(struct ItemObject *a0) {
    HoldItemAheadOfCamera(a0);
    func_02111654(a0);
}

void func_0211158c(struct ItemObject *a0) {
    struct Unk0214a3d0 *v1;
    struct TdogWork *v2;

    v2 = a0->mWork;
    v1 = v2->mPhysicsParams;
    DragOrThrowItem(a0, v1->mUnk_30[6], v1->mUnk_30[7], v1->mUnk_30[8], v1->mUnk_30[9], v1->mUnk_30[10], 4);
    func_02111654(a0);
    func_020aff08(a0, a0->mRadius, &a0->mHalfExtents, &a0->mFaceWeights,
                  ComputeItemWallRadius(a0->mStatus.mActiveFrames, a0->mRadius), func_02111780, 0, func_0211174c,
                  (s32(*)()) func_02111730, func_02111724);
}

void func_02111430(struct ItemObject *a0) {
    struct TdogWork *v1;
    Vec3 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    Vec3 *v7;
    Vec3 *v8;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;

    v1 = a0->mWork;
    v2 = &a0->mMotion.mPos;
    a0->mMotion.mVelocity.y += v1->mPhysicsParams->mUnk_00[0];
    VEC_Add(v2, &a0->mMotion.mVelocity, v2);
    RollItem(a0, v1->mPhysicsParams->mUnk_30[11]);
    v3 = a0->mMotion.mRotation.mRows[0].z;
    v4 = a0->mMotion.mRotation.mRows[0].y;
    b24.x = a0->mMotion.mRotation.mRows[0].x;
    b24.y = v4;
    b24.z = v3;
    v5 = a0->mMotion.mRotation.mRows[1].z;
    v6 = a0->mMotion.mRotation.mRows[1].y;
    b36.x = a0->mMotion.mRotation.mRows[1].x;
    b36.y = v6;
    b36.z = v5;
    VEC_CrossProduct(&b24, &b36, &b48);
    v7 = &b24;
    func_02006a20(v7, v7);
    v8 = &b48;
    func_02006a20(v8, v8);
    VEC_CrossProduct(&b48, &b24, &b36);
    a0->mMotion.mRotation.mRows[0].x = b24.x;
    a0->mMotion.mRotation.mRows[0].y = b24.y;
    a0->mMotion.mRotation.mRows[0].z = b24.z;
    a0->mMotion.mRotation.mRows[1].x = b36.x;
    a0->mMotion.mRotation.mRows[1].y = b36.y;
    a0->mMotion.mRotation.mRows[1].z = b36.z;
    a0->mMotion.mRotation.mRows[2].x = b48.x;
    a0->mMotion.mRotation.mRows[2].y = b48.y;
    a0->mMotion.mRotation.mRows[2].z = b48.z;
    func_020aff08(a0, a0->mRadius, &a0->mHalfExtents, &a0->mFaceWeights,
                  ComputeItemWallRadius(a0->mStatus.mActiveFrames, a0->mRadius), func_02111780, 0, func_0211174c,
                  (s32(*)()) func_02111730, func_02111724);
}

void func_021113bc(struct ItemObject *a0) {
    func_020aff08(a0, a0->mRadius, &a0->mHalfExtents, &a0->mFaceWeights,
                  ComputeItemWallRadius(a0->mStatus.mActiveFrames, a0->mRadius), func_02111780, 0, func_0211174c,
                  (s32(*)()) func_02111730, func_02111724);
}

void func_021112e8(struct ItemObject *a0) {
    s32 v1;
    struct ItemHeldParams *v2;
    struct ItemHeldParams b0;

    v1 = a0->mStatus.mState;
    switch (v1) {
        case 2:
            func_02111638(a0);
            return;
        case 3:
            func_0211158c(a0);
            return;
        case 1:
            func_02111430(a0);
            return;
        case 4:
            v2 = &b0;
            *v2 = data_0214a050.mUnk_00;
            UpdateCaughtItem(a0, func_021113bc, v2);
            return;
        case 5:
            UpdateDogHeldItem(a0, 0x1000);
            return;
        case 8:
            UpdatePenGrabbedItem(a0);
            return;
        case 0:
        case 6:
        case 7:
        default:
            return;
    }
}
