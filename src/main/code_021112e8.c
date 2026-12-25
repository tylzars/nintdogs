#include "main/code_021112e8.h"
#include "animation_lookup.h"
#include "code_020033f8.h"
#include "code_0205ece8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020a6ff8.h"
#include "code_020a7af4.h"
#include "code_020a85bc.h"
#include "code_020aff08.h"
#include "code_020b0e44.h"
#include "code_020b1bec.h"
#include "code_020c3b7c.h"
#include "code_020c4038.h"
#include "main/code_020a8df4.h"
#include "main/code_02110abc.h"
#include "main/code_0211a140.h"
#include "main/code_020c9720.h"
#include "main/code_02118a30.h"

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

    InitItem(item, ITEM_KIND_DOG_DOLL);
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
    item->mModelObject.mModelFlags |= MODEL_FLAG_CAMERA_WITH_BASE;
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
        case ITEM_STATE_HIDDEN:
            HideItem(object);
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            tdog = object->mWork;
            for (node = 0; node < 7; node++) {
                tdog->mStarted[node] = FALSE;
            }
            ShowItem(object);
            return;
        case ITEM_STATE_DRAG:
            object->mStatus.mMoveLevel = 0;
            return;
        case ITEM_STATE_DOG_CATCH:
            StartItemGrip(object);
            return;
        case ITEM_STATE_FREE:
        case ITEM_STATE_DOG_HOLD:
        case ITEM_STATE_DRAG_GRAB:
        case ITEM_STATE_DOGS_GRAB:
        case ITEM_STATE_PEN_GRAB:
        default:
            return;
    }
}

void BounceTdogOffDog(struct ItemObject *item, Vec3 *push) {
    struct TdogWork *work = item->mWork;
    BounceItemOffDog(item, push, work->mPhysicsParams->mMotionParams[3]);
}

void BounceTdogOnFloor(struct ItemObject *item, Vec3 *push, struct RestRotation *restRotation) {
    struct ItemPhysicsParams *params;

    params = GetItemPhysicsWork_inline(item)->mPhysicsParams;
    BounceAndSettleItem(item, push, restRotation, params->mMotionParams[1], params->mMotionParams[4], 0);
}

void BounceTdogOffWall(struct ItemObject *item, Vec3 *push) {
    struct ItemPhysicsParams **work = item->mWork;
    BounceItemOffWall(item, push, (*work)->mMotionParams[2], 0);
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
        case ITEM_STATE_AWAIT_TOUCH:
            HoldTdogBeforeCamera(item);
            return;
        case ITEM_STATE_DRAG:
            UpdateDraggedTdog(item);
            return;
        case ITEM_STATE_FREE:
            UpdateFreeTdog(item);
            return;
        case ITEM_STATE_DOG_CATCH:
            dropParams = &localParams;
            *dropParams = gTdogHeldParams.mParams;
            UpdateCaughtItem(item, CollideTdog, dropParams);
            return;
        case ITEM_STATE_DOG_HOLD:
            UpdateDogHeldItem(item, 0x1000);
            return;
        case ITEM_STATE_PEN_GRAB:
            UpdatePenGrabbedItem(item);
            return;
        case ITEM_STATE_HIDDEN:
        case ITEM_STATE_DRAG_GRAB:
        case ITEM_STATE_DOGS_GRAB:
        default:
            return;
    }
}
