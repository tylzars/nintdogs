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

u8 gTdogLeftLegNodeName[] = "Lleg";
u8 gTdogRightLegNodeName[] = "Rleg";
u8 gTdogNeckNodeName[] = "neck";
u8 gTdogRightArmNodeName[] = "Rarm";
u8 gTdogTailNodeName[] = "tail";
u8 gTdogLeftArmNodeName[] = "Larm";
u8 gTdogRootNodeName[] = "skl_root";
struct TdogHeldParams gTdogHeldParams = {{0, 0, 0, 1, 1, 0x4ce}};
u8 *gTdogNodeNames[7] = {
    gTdogRootNodeName,     gTdogLeftArmNodeName, gTdogRightArmNodeName, gTdogLeftLegNodeName,
    gTdogRightLegNodeName, gTdogNeckNodeName,    gTdogTailNodeName,
};

// Finds the seven swinging nodes of the model and sets the item callbacks.
void InitTdogItem(struct ItemObject *item, s32 *heap) {
    struct TdogWork *tdog;
    s32 node;
    void *nodeDict;
    u8 *nodeName;
    struct TdogNodeName resName;

    InitItem(item, 0x32);
    item->mEnterStateCallback = EnterTdogState;
    item->mUpdateStateCallback = UpdateTdogState;
    item->mRemoveCallback = RemoveTdog;
    item->mWork = HeapAlloc(heap, 0x234);
    tdog = item->mWork;
    if (item) {
        nodeDict = &item->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo;
        for (node = 0; node < 7; node++) {
            nodeName = gTdogNodeNames[node];
            resName.mFirstWord = 0;
            resName.mSecondWord = 0;
            resName.mThirdWord = 0;
            resName.mFourthWord = 0;
            snprintf(&resName, 0x10, nodeName);
            tdog->mNodeIds[node] = NNS_G3dGetResDictIdxByName(nodeDict, &resName);
            SetModelNodeCallback(&item->mModelObject, (s16) tdog->mNodeIds[node], SwingTdogNode);
        }
    }
    tdog->mPhysicsParams = GetItemPhysicsParams(0x21);
    ApplyItemPhysicsParams(0x21, item);
    item->mModelObject.mModelFlags |= 0x10;
}

void RemoveTdog(struct ItemObject *item) {
    HideItem(item);
}

void EnterTdogState(struct ItemObject *object) {
    s32 state;
    struct TdogWork *tdog;
    s32 node;

    state = object->mStatus.mState;
    switch (state) {
        case 0:
            HideItem(object);
            return;
        case 2:
            tdog = object->mWork;
            for (node = 0; node < 7; node++) {
                tdog->mStarted[node] = 0;
            }
            ShowItem(object);
            return;
        case 3:
            object->mStatus.mMoveLevel = 0;
            return;
        case 4:
            StartItemGrip(object);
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

void BounceTdogOffDog(struct ItemObject *item, Vec3 *push) {
    struct Unk0210d688 *v1 = item->mWork;
    BounceItemOffDog(item, push, v1->mUnk_00->mMotionParams[3]);
}

void BounceTdogOnFloor(struct ItemObject *item, Vec3 *push, struct Unk020b114cB *restRotation) {
    struct ItemPhysicsParams *params;

    params = GetItemPhysicsWork_inline(item)->mUnk_00;
    BounceAndSettleItem(item, push, restRotation, params->mMotionParams[1], params->mMotionParams[4], 0);
}

void BounceTdogOffWall(struct ItemObject *item, Vec3 *push) {
    struct ItemPhysicsParams **v1 = item->mWork;
    BounceItemOffWall(item, push, (*v1)->mMotionParams[2], 0);
}

void CatchTdogOnDogTouch(struct ItemObject *item, s32 dogIndex) {
    CatchOrFreeItemOnDogTouch(item, dogIndex);
}

// Turns the rotation a quarter turn about its second row.
void TurnTdogAxes(struct ItemObject *item) {
    s32 topZ;
    s32 topY;
    s32 topX;
    Vec3 side;
    Vec3 front;
    Vec3 oldSide;

    side.x = item->mMotion.mRotation.mRows[0].x;
    side.y = item->mMotion.mRotation.mRows[0].y;
    side.z = item->mMotion.mRotation.mRows[0].z;
    topZ = item->mMotion.mRotation.mRows[1].z;
    topY = item->mMotion.mRotation.mRows[1].y;
    topX = item->mMotion.mRotation.mRows[1].x;
    front.x = item->mMotion.mRotation.mRows[2].x;
    front.y = item->mMotion.mRotation.mRows[2].y;
    front.z = item->mMotion.mRotation.mRows[2].z;
    oldSide = side;
    side = front;
    front.x = -oldSide.x;
    front.y = -oldSide.y;
    front.z = -oldSide.z;
    item->mMotion.mRotation.mRows[0].x = side.x;
    item->mMotion.mRotation.mRows[0].y = side.y;
    item->mMotion.mRotation.mRows[0].z = side.z;
    item->mMotion.mRotation.mRows[1].x = topX;
    item->mMotion.mRotation.mRows[1].y = topY;
    item->mMotion.mRotation.mRows[1].z = topZ;
    item->mMotion.mRotation.mRows[2].x = front.x;
    item->mMotion.mRotation.mRows[2].y = front.y;
    item->mMotion.mRotation.mRows[2].z = front.z;
}

void HoldTdogBeforeCamera(struct ItemObject *item) {
    HoldItemAheadOfCamera(item);
    TurnTdogAxes(item);
}

void UpdateDraggedTdog(struct ItemObject *item) {
    struct ItemPhysicsParams *params;
    struct TdogWork *tdog;

    tdog = item->mWork;
    params = tdog->mPhysicsParams;
    DragOrThrowItem(item, params->mFaceThrowRollParams[6], params->mFaceThrowRollParams[7],
                    params->mFaceThrowRollParams[8], params->mFaceThrowRollParams[9], params->mFaceThrowRollParams[10],
                    4);
    TurnTdogAxes(item);
    CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceTdogOffDog, NULL,
                BounceTdogOnFloor, (s32(*)()) BounceTdogOffWall, CatchTdogOnDogTouch);
}

void UpdateFreeTdog(struct ItemObject *item) {
    struct TdogWork *tdog;
    Vec3 *pos;
    s32 sideZ;
    s32 sideY;
    s32 topZ;
    s32 topY;
    Vec3 *sideAxis;
    Vec3 *frontAxis;
    Vec3 side;
    Vec3 top;
    Vec3 front;

    tdog = item->mWork;
    pos = &item->mMotion.mPos;
    item->mMotion.mVelocity.y += tdog->mPhysicsParams->mMotionParams[0];
    VEC_Add(pos, &item->mMotion.mVelocity, pos);
    RollItem(item, tdog->mPhysicsParams->mFaceThrowRollParams[11]);
    sideZ = item->mMotion.mRotation.mRows[0].z;
    sideY = item->mMotion.mRotation.mRows[0].y;
    side.x = item->mMotion.mRotation.mRows[0].x;
    side.y = sideY;
    side.z = sideZ;
    topZ = item->mMotion.mRotation.mRows[1].z;
    topY = item->mMotion.mRotation.mRows[1].y;
    top.x = item->mMotion.mRotation.mRows[1].x;
    top.y = topY;
    top.z = topZ;
    VEC_CrossProduct(&side, &top, &front);
    sideAxis = &side;
    NormalizeAndGetLength(sideAxis, sideAxis);
    frontAxis = &front;
    NormalizeAndGetLength(frontAxis, frontAxis);
    VEC_CrossProduct(&front, &side, &top);
    item->mMotion.mRotation.mRows[0].x = side.x;
    item->mMotion.mRotation.mRows[0].y = side.y;
    item->mMotion.mRotation.mRows[0].z = side.z;
    item->mMotion.mRotation.mRows[1].x = top.x;
    item->mMotion.mRotation.mRows[1].y = top.y;
    item->mMotion.mRotation.mRows[1].z = top.z;
    item->mMotion.mRotation.mRows[2].x = front.x;
    item->mMotion.mRotation.mRows[2].y = front.y;
    item->mMotion.mRotation.mRows[2].z = front.z;
    CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceTdogOffDog, NULL,
                BounceTdogOnFloor, (s32(*)()) BounceTdogOffWall, CatchTdogOnDogTouch);
}

void CollideTdog(struct ItemObject *item) {
    CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceTdogOffDog, NULL,
                BounceTdogOnFloor, (s32(*)()) BounceTdogOffWall, CatchTdogOnDogTouch);
}

void UpdateTdogState(struct ItemObject *item) {
    s32 state;
    struct ItemHeldParams *dropParams;
    struct ItemHeldParams localParams;

    state = item->mStatus.mState;
    switch (state) {
        case 2:
            HoldTdogBeforeCamera(item);
            return;
        case 3:
            UpdateDraggedTdog(item);
            return;
        case 1:
            UpdateFreeTdog(item);
            return;
        case 4:
            dropParams = &localParams;
            *dropParams = gTdogHeldParams.mParams;
            UpdateCaughtItem(item, CollideTdog, dropParams);
            return;
        case 5:
            UpdateDogHeldItem(item, 0x1000);
            return;
        case 8:
            UpdatePenGrabbedItem(item);
            return;
        case 0:
        case 6:
        case 7:
        default:
            return;
    }
}
