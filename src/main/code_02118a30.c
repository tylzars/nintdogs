#include "main/code_02118a30.h"
#include "code_020033f8.h"
#include "main/code_0211194c.h"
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
#include "main/code_0211a140.h"
#include "animation_lookup.h"
#include "code_0205ece8.h"
#include "main/code_021181ac.h"
#include "main/code_020c9720.h"
#include "main/data_021314d4.h"

struct ItemPhysicsParams gPhotoFramePhysicsParams[1] = {
    {{-0x52, 0x666, 0x666, 0x800, 0x99a},
     0x19a,
     0x4b0,
     0x666,
     {0x4cd, 0x666, 0x19a},
     0x4cd,
     {0x29, 0x29, 0x29, 0x29, 0x1000, 0x1000, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     5,
     {0, 0, 0},
     2,
     0},
};
struct ItemPhysicsParams gDiamondPhysicsParams[1] = {
    {{-0x52, 0x666, 0x99a, 0x666, 0x99a},
     0xcd,
     0x148,
     0x333,
     {0x19a, 0x19a, 0x19a},
     0x19a,
     {0x19a, 0x19a, 0x19a, 0x19a, 0x800, 0x800, 0x40, 0x40, 0x60, 0x1ec, 0x800, 0x800},
     2,
     {0, 0, 0},
     0,
     2},
};
struct ItemPhysicsParams gGoldPhysicsParams[1] = {
    {{-0x52, 0x666, 0x666, 0x800, 0x99a},
     0x4cd,
     0x578,
     0xccd,
     {0xee1, 0x4cd, 0x733},
     0x333,
     {0x29, 0x29, 0xa000, 0xa000, 0x29, 0x29, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     1,
     {0, 0, 0},
     1,
     2},
};
struct ItemPhysicsParams gTBearPhysicsParams[1] = {
    {{-0x52, 0x666, 0x666, 0x800, 0x99a},
     0x4cd,
     0x960,
     0x1800,
     {0x1000, 0x1c52, 0xb33},
     0x666,
     {0x3000, 0x3000, 0x29, 0x1000, 0x1000, 0xa000, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     2,
     {0, 0, 0},
     1,
     2},
};
struct ItemPhysicsParams gCameraPhysicsParams[1] = {
    {{-0x52, 0x666, 0x666, 0x800, 0x99a},
     0x4cd,
     0x578,
     0xccd,
     {0xe66, 0x800, 0x400},
     0x800,
     {0x800, 0x800, 0x1000, 0x1000, 0x5000, 0x5000, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     1,
     {0, 0, 0},
     1,
     2},
};
struct ItemPhysicsParams gMeteoPhysicsParams[1] = {
    {{-0x29, 0x99a, 0x99a, 0x800, 0xf33},
     0x4cd,
     0xb33,
     0x1000,
     {0x1000, 0x1000, 0x1000},
     0x666,
     {0x800, 0x800, 0x800, 0x800, 0x800, 0x800, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     2,
     {0, 0, 0},
     1,
     2},
};
struct ItemPhysicsParams gMoaiPhysicsParams[1] = {
    {{-0x7b, 0x666, 0x666, 0x800, 0x99a},
     0x4cd,
     0x7d0,
     0x1333,
     {0x800, 0x1400, 0x800},
     0x666,
     {0x3000, 0x3000, 0x29, 0x19a, 0x3000, 0xa000, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     2,
     {0, 0, 0},
     1,
     2},
};
struct ItemPhysicsParams gTissuePhysicsParams[1] = {
    {{-0x4a, 0x666, 0x666, 0x800, 0x99a},
     0x4cd,
     0x7d0,
     0x1333,
     {0x1733, 0x8cd, 0xe66},
     0x666,
     {0x1000, 0x1000, 0xa000, 0xa000, 0x2000, 0x2000, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     1,
     {0, 0, 0},
     1,
     2},
};
u8 gDollLlegNodeName[] = "Lleg";
u8 gDollRarmNodeName[] = "Rarm";
u8 gDollSklRootNodeName[] = "skl_root";
u8 gDollLarmNodeName[] = "Larm";
struct ItemPhysicsParams gShoeBPhysicsParams[1] = {
    {{-82, 0x4cd, 0x666, 0x666, 0x666},
     0x19a,
     0x960,
     0x14cd,
     {0x666, 0x1800, 0x1000},
     0x333,
     {0x9000, 0x9000, 0x29, 0x29, 0x29, 0x29, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x400},
     2,
     {0, 0, 0},
     1,
     2}};
struct ItemPhysicsParams gShoeAPhysicsParams[1] = {
    {{-82, 0x99a, 0x99a, 0x99a, 0x99a},
     0x4cd,
     0x708,
     0x1333,
     {0x800, 0x800, 0x1666},
     0x800,
     {0x6000, 0x6000, 0x1000, 0x9000, 0x29, 0x29, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x400},
     3,
     {0, 0, 0},
     1,
     2}};
u8 gDollNeckNodeName[] = "neck";
struct PhysicsItemHeldParams gPhysicsItemHeldParams = {{0, 0, 0, 1, 1, 0x4ce}};
struct ItemPhysicsParams gBoxIAPhysicsParams[1] = {
    {{-82, 0x666, 0x666, 0x19a, 0x99a},
     0x4cd,
     0x960,
     0x1000,
     {0x1000, 0x1000, 0x1000},
     0x1000,
     {0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x1000},
     0,
     {0, 0, 0},
     1,
     2}};
struct ItemPhysicsParams gBoxIBPhysicsParams[1] = {
    {{-82, 0x666, 0x666, 0x19a, 0x99a},
     0x4cd,
     0x4b0,
     0xc00,
     {0xc00, 0xc00, 0xc00},
     0xc00,
     {0xc00, 0xc00, 0xc00, 0xc00, 0xc00, 0xc00, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x1000},
     0,
     {0, 0, 0},
     1,
     2}};
struct ItemPhysicsParams gBottlePhysicsParams[1] = {
    {{-82, 0x666, 0x666, 0x333, 0x99a},
     0x4cd,
     0x4b0,
     0xb33,
     {0x733, 0xccd, 0x733},
     0x800,
     {0x9000, 0x9000, 0x29, 0x1000, 0x9000, 0x9000, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x555},
     2,
     {0, 0, 0},
     0,
     2}};
struct ItemPhysicsParams gShoeCPhysicsParams[1] = {
    {{-82, 0x4cd, 0x666, 0x666, 0x99a},
     0x19a,
     0x960,
     0x14cd,
     {0x666, 0x1800, 0x1000},
     0x333,
     {0x9000, 0x9000, 0x29, 0x29, 0x29, 0x29, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x400},
     2,
     {0, 0, 0},
     1,
     2}};
struct ItemPhysicsParams gBoneDPhysicsParams[1] = {
    {{-82, 0x99a, 0x99a, 0x4cd, 0x99a},
     0x4cd,
     0x708,
     0xccd,
     {0xe66, 0x333, 0x5c3},
     0x29,
     {0x29, 0x29, 0x3000, 0x3000, 0x29, 0x29, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     1,
     {0, 0, 0},
     0,
     0}};
struct ItemPhysicsParams gBoneCPhysicsParams[1] = {
    {{-82, 0x99a, 0x99a, 0x4cd, 0x99a},
     0x4cd,
     0x708,
     0xccd,
     {0xe66, 0x333, 0x5c3},
     0x29,
     {0x29, 0x29, 0x3000, 0x3000, 0x29, 0x29, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     1,
     {0, 0, 0},
     0,
     0}};
u8 gDollRlegNodeName[] = "Rleg";
struct DollNodeLengths gDollNodeLengths[2] = {
    {{0, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000}},
    {{0, 0x2000, 0x2000, 0x2000, 0x2000, 0x2000}},
};
struct ItemPhysicsParams gTwigPhysicsParams[1] = {
    {{-82, 0x800, 0x99a, 0x4cd, 0x99a},
     0x4cd,
     0x708,
     0xccd,
     {0x1666, 0x333, 0x4cd},
     0x333,
     {0x29, 0x29, 0x3000, 0x3000, 0x29, 0x29, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     1,
     {0, 0, 0},
     0,
     0}};
struct DollHeldParams gDollHeldParams = {{0, 0, 0, 1, 1, 0x4ce}};
struct ItemPhysicsParams gBoxICPhysicsParams[1] = {
    {{-82, 0x666, 0x666, 0x19a, 0x99a},
     0x4cd,
     0x4b0,
     0x800,
     {0x800, 0x800, 0x800},
     0x800,
     {0x800, 0x800, 0x800, 0x800, 0x800, 0x800, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x1000},
     0,
     {0, 0, 0},
     1,
     2}};
struct ItemPhysicsParams gShoeDPhysicsParams[1] = {
    {{-82, 0x666, 0x666, 0x666, 0x99a},
     0x4cd,
     0x708,
     0x1333,
     {0x666, 0x733, 0x119a},
     0x666,
     {0x5000, 0x5000, 0x29, 0x800, 0x29, 0x29, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x400},
     3,
     {0, 0, 0},
     1,
     2}};
struct ItemPhysicsParams gItemPhysicsParams[1] = {
    {{-82, 0x99a, 0x99a, 0x4cd, 0x99a},
     0x4cd,
     0x708,
     0xccd,
     {0xe66, 0x333, 0x5c3},
     0x29,
     {0x29, 0x29, 0x3000, 0x3000, 0x29, 0x29, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     1,
     {0, 0, 0},
     0,
     0}};
u8 *gDollNodeNames[6] = {
    gDollSklRootNodeName, gDollLarmNodeName, gDollRarmNodeName, gDollLlegNodeName, gDollRlegNodeName, gDollNeckNodeName,
};
struct ItemPhysicsParams gShuttlePhysicsParams[1] = {
    {{-20, 0x666, 0x666, 0x19a, 0x99a},
     0x800,
     0xaf0,
     0x199a,
     {0x1000, 0x800, 0x2000},
     0x666,
     {0x333, 0x333, 0x19a, 0x3000, 0x29, 0x29, 0x50, 0x10, 0x70, 0x1ec, 0x800, 0},
     3,
     {0, 0, 0},
     1,
     2}};
struct ItemPhysicsParams gShoeEPhysicsParams[1] = {
    {{-0x52, 0x666, 0x666, 0x666, 0x99a},
     0x4cd,
     0x708,
     0x1333,
     {0x666, 0x8cd, 0x119a},
     0x666,
     {0x5000, 0x5000, 0x29, 0x800, 0x29, 0x29, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x400},
     3,
     {0, 0, 0},
     1,
     2},
};
struct ItemPhysicsParams gBoneBPhysicsParams[1] = {
    {{-82, 0x99a, 0x99a, 0x4cd, 0x99a},
     0x4cd,
     0x708,
     0xccd,
     {0xe66, 0x333, 0x5c3},
     0x29,
     {0x29, 0x29, 0x3000, 0x3000, 0x29, 0x29, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     1,
     {0, 0, 0},
     0,
     0}};
struct ItemPhysicsParams gEarthPhysicsParams[1] = {
    {{-0x52, 0x666, 0x666, 0x800, 0x99a},
     0x4cd,
     0x7d0,
     0x1333,
     {0xd9a, 0x1400, 0xd9a},
     0x666,
     {0x1000, 0x1000, 0x29, 0x19a, 0x1000, 0x1000, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     2,
     {0, 0, 0},
     1,
     2},
};
// The rest of the item physics table, from the row of BookA on.
struct ItemPhysicsParams gItemPhysicsParamsFromBookA[12] = {
    {{-0x52, 0x666, 0x666, 0x666, 0x99a},
     0x19a,
     0x578,
     0xb33,
     {0xb33, 0x99a, 0x19a},
     0x99a,
     {0x29, 0x29, 0x29, 0x29, 0x1000, 0x1000, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     4,
     {0, 0, 0},
     2,
     0},
    {{-0x52, 0x666, 0x666, 0x4cd, 0x99a},
     0x19a,
     0x266,
     0x4cd,
     {0x4cd, 0xcd, 0x333},
     0x333,
     {0x29, 0x29, 0x5000, 0x5000, 0x29, 0x29, 0x40, 0x40, 0x60, 0x1ec, 0x800, 0x800},
     2,
     {0, 0, 0},
     1,
     2},
    {{-0x52, 0x666, 0x666, 0x800, 0x99a},
     0x19a,
     0x333,
     0x666,
     {0x19a, 0x800, 0x19a},
     0x666,
     {0x5000, 0x5000, 0x29, 0x19a, 0x5000, 0x5000, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x800},
     2,
     {0, 0, 0},
     1,
     2},
    {{-0x52, 0x666, 0x666, 0x800, 0x99a},
     0x270f000,
     0x800,
     0x1000,
     {0x1000, 0xccd, 0x1000},
     0x666,
     {0x1000, 0x1000, 0xa000, 0xa000, 0x1000, 0x1000, 0x14, 0x29, 0x29, 0x1ec, 0x800, 0x333},
     2,
     {0, 0, 0},
     1,
     2},
    {{-0x3d, 0x666, 0x666, 0x800, 0x99a},
     0x270f000,
     0x800,
     0x1333,
     {0xe66, 0x159a, 0xe66},
     0x666,
     {0x5000, 0x5000, 0x800, 0x1000, 0x5000, 0x5000, 0x14, 0x14, 0x14, 0x1ec, 0x800, 0x333},
     2,
     {0, 0, 0},
     1,
     2},
    {{-0x3d, 0x666, 0x666, 0x800, 0x99a},
     0x270f000,
     0x800,
     0x1333,
     {0xe66, 0x1800, 0xe66},
     0x666,
     {0x5000, 0x5000, 0x800, 0x1000, 0x5000, 0x5000, 0x14, 0x14, 0x14, 0x1ec, 0x800, 0x333},
     2,
     {0, 0, 0},
     1,
     2},
    {{-0x52, 0x666, 0x666, 0x800, 0x99a},
     0x270f000,
     0x800,
     0x1000,
     {0xd9a, 0x1000, 0x10cd},
     0x666,
     {0xa000, 0xa000, 0x29, 0xa000, 0x29, 0x29, 0x14, 0x29, 0x29, 0x1ec, 0x800, 0x333},
     2,
     {0, 0, 0},
     1,
     2},
    {{-0x52, 0x666, 0x666, 0x800, 0x99a},
     0x4cd,
     0x800,
     0x1333,
     {0x99a, 0x1266, 0xccd},
     0x99a,
     {0x2000, 0x2000, 0x29, 0x1000, 0x29, 0x29, 0x14, 0x29, 0x29, 0x1ec, 0x800, 0x333},
     2,
     {0, 0, 0},
     1,
     2},
    {{-0x52, 0x800, 0x40, 0x800, 0x99a},
     0x19a,
     0x640,
     0x99a,
     {0x8f6, 0xe66, 0x852},
     0x800,
     {0x8f6, 0x8f6, 0x29, 0x800, 0x852, 0x29, 0, 0, 0, 0, 0, 0x6aa},
     2,
     {0, 0, 0},
     1,
     0},
    {{-0x52, 0x666, 0x666, 0x333, 0x99a},
     0x19a,
     0x7d0,
     0x1000,
     {0x666, 0x666, 0xa66},
     0x800,
     {0x299a, 0x299a, 0x29, 0x299a, 0x29, 0x29, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x400},
     3,
     {0, 0, 0},
     1,
     0},
    {{-0x52, 0x4cd, 0x666, 0x333, 0x666},
     0x19a,
     0x7d0,
     0x1000,
     {0x666, 0x1333, 0x400},
     0x800,
     {0x400, 0x400, 0x29, 0x29, 0x5000, 0x5000, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x400},
     2,
     {0, 0, 0},
     0,
     0},
    {{-0x52, 0x4cd, 0x666, 0x333, 0x666},
     0x19a,
     0x7d0,
     0x1000,
     {0x666, 0x1333, 0x400},
     0x800,
     {0x400, 0x400, 0x29, 0x29, 0x5000, 0x5000, 0x50, 0x50, 0x70, 0x1ec, 0x800, 0x400},
     2,
     {0, 0, 0},
     0,
     0},
};

void RemovePhysicsItem(struct ItemObject *item) {
    HideItem(item);
}

void EnterPhysicsItemState(struct ItemObject *object) {
    s32 state;
    s32 xAxisZ;
    s32 xAxisY;
    s32 yAxisZ;
    s32 yAxisY;
    Vec3 *xAxisPtr;
    Vec3 *zAxisPtr;
    struct ItemObject *item;
    Vec3 xAxis;
    Vec3 yAxis;
    Vec3 zAxis;

    item = object;
    state = item->mStatus.mState;
    switch (state) {
        case ITEM_STATE_HIDDEN:
            HideItem(object);
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            ShowItem(object);
            return;
        case ITEM_STATE_DRAG:
            item->mStatus.mMoveLevel = 0;
            return;
        case ITEM_STATE_FREE:
            xAxisZ = item->mMotion.mRotation.mRows[0].z;
            xAxisY = item->mMotion.mRotation.mRows[0].y;
            xAxis.x = item->mMotion.mRotation.mRows[0].x;
            xAxis.y = xAxisY;
            xAxis.z = xAxisZ;
            yAxisZ = item->mMotion.mRotation.mRows[1].z;
            yAxisY = item->mMotion.mRotation.mRows[1].y;
            yAxis.x = item->mMotion.mRotation.mRows[1].x;
            yAxis.y = yAxisY;
            yAxis.z = yAxisZ;
            VEC_CrossProduct(&xAxis, &yAxis, &zAxis);
            xAxisPtr = &xAxis;
            NormalizeAndGetLength(xAxisPtr, xAxisPtr);
            zAxisPtr = &zAxis;
            NormalizeAndGetLength(zAxisPtr, zAxisPtr);
            VEC_CrossProduct(&zAxis, &xAxis, &yAxis);
            item->mMotion.mRotation.mRows[0].x = xAxis.x;
            item->mMotion.mRotation.mRows[0].y = xAxis.y;
            item->mMotion.mRotation.mRows[0].z = xAxis.z;
            item->mMotion.mRotation.mRows[1].x = yAxis.x;
            item->mMotion.mRotation.mRows[1].y = yAxis.y;
            item->mMotion.mRotation.mRows[1].z = yAxis.z;
            item->mMotion.mRotation.mRows[2].x = zAxis.x;
            item->mMotion.mRotation.mRows[2].y = zAxis.y;
            item->mMotion.mRotation.mRows[2].z = zAxis.z;
            return;
        case ITEM_STATE_DOG_CATCH:
            StartItemGrip(object);
            return;
        case ITEM_STATE_DOG_HOLD:
        case ITEM_STATE_DRAG_GRAB:
        case ITEM_STATE_DOGS_GRAB:
        case ITEM_STATE_PEN_GRAB:
        default:
            return;
    }
}

void BouncePhysicsItemOffDog(struct ItemObject *item, Vec3 *push) {
    struct ItemPhysicsWork *work = item->mWork;
    BounceItemOffDog(item, push, work->mPhysicsParams->mMotionParams[3]);
}

void BouncePhysicsItemOnFloor(struct ItemObject *item, Vec3 *push, struct RestRotation *restRotation) {
    struct ItemPhysicsParams *params;

    params = GetItemPhysicsWork_inline(item)->mPhysicsParams;
    BounceAndSettleItem(item, push, restRotation, params->mMotionParams[1], params->mMotionParams[4], 0);
}

void BouncePhysicsItemOffWall(struct ItemObject *item, Vec3 *push) {
    struct ItemPhysicsParams **work = item->mWork;
    BounceItemOffWall(item, push, (*work)->mMotionParams[2], 0);
}

void CatchOrFreePhysicsItemOnDogTouch(struct ItemObject *item, s32 dogIndex) {
    CatchOrFreeItemOnDogTouch(item, dogIndex);
}

static inline void NegateShuttleVec(s32 *vec) {
    vec[0] = -vec[0];
    vec[1] = -vec[1];
    vec[2] = -vec[2];
}

// The shuttle is turned half a turn about its up axis.
void TurnShuttleAround(struct ItemObject *item) {
    Vec3 xAxis;
    Vec3 yAxis;
    Vec3 zAxis;

    if (item->mStatus.mKind != ITEM_KIND_SHUTTLE) {
        return;
    }
    SetVec3_inline(&xAxis, item->mMotion.mRotation.mRows[0].x, item->mMotion.mRotation.mRows[0].y,
                   item->mMotion.mRotation.mRows[0].z);
    SetVec3_inline(&yAxis, item->mMotion.mRotation.mRows[1].x, item->mMotion.mRotation.mRows[1].y,
                   item->mMotion.mRotation.mRows[1].z);
    SetVec3_inline(&zAxis, item->mMotion.mRotation.mRows[2].x, item->mMotion.mRotation.mRows[2].y,
                   item->mMotion.mRotation.mRows[2].z);
    NegateShuttleVec((s32 *) &xAxis);
    NegateShuttleVec((s32 *) &zAxis);
    item->mMotion.mRotation.mRows[0].x = xAxis.x;
    item->mMotion.mRotation.mRows[0].y = xAxis.y;
    item->mMotion.mRotation.mRows[0].z = xAxis.z;
    item->mMotion.mRotation.mRows[1].x = yAxis.x;
    item->mMotion.mRotation.mRows[1].y = yAxis.y;
    item->mMotion.mRotation.mRows[1].z = yAxis.z;
    item->mMotion.mRotation.mRows[2].x = zAxis.x;
    item->mMotion.mRotation.mRows[2].y = zAxis.y;
    item->mMotion.mRotation.mRows[2].z = zAxis.z;
}

void UpdateHeldPhysicsItem(struct ItemObject *item) {
    HoldItemAheadOfCamera(item);
    TurnShuttleAround(item);
}

void UpdateDraggedPhysicsItem(struct ItemObject *item) {
    struct ItemPhysicsParams *params;
    struct ItemPhysicsWork *work;

    work = item->mWork;
    params = work->mPhysicsParams;
    DragOrThrowItem(item, params->mFaceThrowRollParams[6], params->mFaceThrowRollParams[7],
                    params->mFaceThrowRollParams[8], params->mFaceThrowRollParams[9], params->mFaceThrowRollParams[10],
                    4);
    TurnShuttleAround(item);
    CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BouncePhysicsItemOffDog, NULL,
                BouncePhysicsItemOnFloor, (s32(*)()) BouncePhysicsItemOffWall, CatchOrFreePhysicsItemOnDogTouch);
}

void UpdatePhysicsItemFlight(struct ItemObject *item) {
    struct ItemPhysicsWork *work;
    Vec3 *pos;
    s32 xAxisZ;
    s32 xAxisY;
    s32 yAxisZ;
    s32 yAxisY;
    Vec3 *xAxisPtr;
    Vec3 *zAxisPtr;
    Vec3 xAxis;
    Vec3 yAxis;
    Vec3 zAxis;

    work = item->mWork;
    pos = &item->mMotion.mPos;
    item->mMotion.mVelocity.y += work->mPhysicsParams->mMotionParams[0];
    VEC_Add(pos, &item->mMotion.mVelocity, pos);
    RollItem(item, work->mPhysicsParams->mFaceThrowRollParams[11]);
    xAxisZ = item->mMotion.mRotation.mRows[0].z;
    xAxisY = item->mMotion.mRotation.mRows[0].y;
    xAxis.x = item->mMotion.mRotation.mRows[0].x;
    xAxis.y = xAxisY;
    xAxis.z = xAxisZ;
    yAxisZ = item->mMotion.mRotation.mRows[1].z;
    yAxisY = item->mMotion.mRotation.mRows[1].y;
    yAxis.x = item->mMotion.mRotation.mRows[1].x;
    yAxis.y = yAxisY;
    yAxis.z = yAxisZ;
    VEC_CrossProduct(&xAxis, &yAxis, &zAxis);
    xAxisPtr = &xAxis;
    NormalizeAndGetLength(xAxisPtr, xAxisPtr);
    zAxisPtr = &zAxis;
    NormalizeAndGetLength(zAxisPtr, zAxisPtr);
    VEC_CrossProduct(&zAxis, &xAxis, &yAxis);
    item->mMotion.mRotation.mRows[0].x = xAxis.x;
    item->mMotion.mRotation.mRows[0].y = xAxis.y;
    item->mMotion.mRotation.mRows[0].z = xAxis.z;
    item->mMotion.mRotation.mRows[1].x = yAxis.x;
    item->mMotion.mRotation.mRows[1].y = yAxis.y;
    item->mMotion.mRotation.mRows[1].z = yAxis.z;
    item->mMotion.mRotation.mRows[2].x = zAxis.x;
    item->mMotion.mRotation.mRows[2].y = zAxis.y;
    item->mMotion.mRotation.mRows[2].z = zAxis.z;
    CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BouncePhysicsItemOffDog, NULL,
                BouncePhysicsItemOnFloor, (s32(*)()) BouncePhysicsItemOffWall, CatchOrFreePhysicsItemOnDogTouch);
}

void CollidePhysicsItem(struct ItemObject *item) {
    CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BouncePhysicsItemOffDog, NULL,
                BouncePhysicsItemOnFloor, (s32(*)()) BouncePhysicsItemOffWall, CatchOrFreePhysicsItemOnDogTouch);
}

void UpdatePhysicsItemState(struct ItemObject *item) {
    s32 state;
    struct ItemHeldParams *heldParamsPtr;
    struct ItemHeldParams heldParams;

    state = item->mStatus.mState;
    switch (state) {
        case ITEM_STATE_AWAIT_TOUCH:
            UpdateHeldPhysicsItem(item);
            return;
        case ITEM_STATE_DRAG:
            UpdateDraggedPhysicsItem(item);
            return;
        case ITEM_STATE_FREE:
            UpdatePhysicsItemFlight(item);
            return;
        case ITEM_STATE_DOG_CATCH:
            heldParamsPtr = &heldParams;
            *heldParamsPtr = gPhysicsItemHeldParams.mParams;
            UpdateCaughtItem(item, CollidePhysicsItem, heldParamsPtr);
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

static inline struct ItemPhysicsWork *GetPhysicsItemInitWork(struct ItemObject *item) {
    return item->mWork;
}

void InitShuttleItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_SHUTTLE);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gShuttlePhysicsParams;
    ApplyItemPhysicsParams(5, item);
}

void InitBoxIAItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_DICE);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gBoxIAPhysicsParams;
    ApplyItemPhysicsParams(6, item);
}

void InitBoxIBItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_DICE_B);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gBoxIBPhysicsParams;
    ApplyItemPhysicsParams(7, item);
}

void InitBoxICItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_DICE_C);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gBoxICPhysicsParams;
    ApplyItemPhysicsParams(8, item);
}

void InitBoneAItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_BONE_A);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gItemPhysicsParams;
    ApplyItemPhysicsParams(0, item);
}

void InitBoneBItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_BONE_B);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gBoneBPhysicsParams;
    ApplyItemPhysicsParams(1, item);
}

void InitBoneCItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_BONE_C);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gBoneCPhysicsParams;
    ApplyItemPhysicsParams(2, item);
}

void InitBoneDItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_BONE_D);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gBoneDPhysicsParams;
    ApplyItemPhysicsParams(3, item);
}

void InitTwigItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_TWIG);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gTwigPhysicsParams;
    ApplyItemPhysicsParams(4, item);
}

void InitBottleItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_BOTTLE);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gBottlePhysicsParams;
    ApplyItemPhysicsParams(9, item);
}

void InitShoeAItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_SHOE_A);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gShoeAPhysicsParams;
    ApplyItemPhysicsParams(0xa, item);
}

void InitShoeBItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_SHOE_B);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gShoeBPhysicsParams;
    ApplyItemPhysicsParams(0xb, item);
}

void InitShoeCItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_SHOE_C);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gShoeCPhysicsParams;
    ApplyItemPhysicsParams(0xc, item);
}

void InitShoeDItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_SHOE_D);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gShoeDPhysicsParams;
    ApplyItemPhysicsParams(0xd, item);
}

void InitShoeEItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_SHOE_E);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gShoeEPhysicsParams;
    ApplyItemPhysicsParams(0xe, item);
}

void InitEarthItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_EARTH);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gEarthPhysicsParams;
    ApplyItemPhysicsParams(0xf, item);
}

void InitTissueItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_TISSUE);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gTissuePhysicsParams;
    ApplyItemPhysicsParams(0x10, item);
}

void InitMoaiItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_MOAI);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gMoaiPhysicsParams;
    ApplyItemPhysicsParams(0x11, item);
}

void InitMeteoItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_METEO);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gMeteoPhysicsParams;
    ApplyItemPhysicsParams(0x12, item);
}

void InitCameraItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_CAMERA);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gCameraPhysicsParams;
    ApplyItemPhysicsParams(0x13, item);
}

void InitTBearItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_BEAR);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gTBearPhysicsParams;
    ApplyItemPhysicsParams(0x14, item);
}

void InitGoldItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_GOLD);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gGoldPhysicsParams;
    ApplyItemPhysicsParams(0x15, item);
}

void InitDiamondItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_DIAMOND);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gDiamondPhysicsParams;
    ApplyItemPhysicsParams(0x16, item);
}

void InitPhotoFrameItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_PHOTO_FRAME);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gPhotoFramePhysicsParams;
    ApplyItemPhysicsParams(0x17, item);
}

void InitBookAItem(struct ItemObject *item, NNSFndHeapHandle heap) {
    InitItem(item, ITEM_KIND_BOOK_A);
    item->mEnterStateCallback = EnterPhysicsItemState;
    item->mUpdateStateCallback = UpdatePhysicsItemState;
    item->mRemoveCallback = RemovePhysicsItem;
    item->mWork = HeapAlloc(heap, 4);
    GetPhysicsItemInitWork(item)->mPhysicsParams = gItemPhysicsParamsFromBookA;
    ApplyItemPhysicsParams(0x18, item);
}

void InitDollItem(void *object, s32 *heap, s32 kind, s32 physicsRow, s32 dollKind) {
    struct DollWork *work;
    s32 i;
    void *nodeDict;
    u8 *nodeName;
    s32 rowIndex;
    u32 nameBuf[4];
    struct ItemObject *item;

    InitItem(object, (s16) kind);
    item = object;
    item->mEnterStateCallback = EnterDollState;
    item->mUpdateStateCallback = UpdateDollState;
    item->mRemoveCallback = RemoveDollItem;
    item->mWork = HeapAlloc(heap, 0x1e8);
    work = item->mWork;
    if (object != NULL) {
        nodeDict = &item->mModelObject.mModel->mRenderObj.mResMdl->mNodeInfo;
        for (i = 0; i < 6; i++) {
            nodeName = gDollNodeNames[i];
            nameBuf[0] = 0;
            nameBuf[1] = 0;
            nameBuf[2] = 0;
            nameBuf[3] = 0;
            snprintf(nameBuf, 0x10, nodeName);
            work->mNodeIds[i] = NNS_G3dGetResDictIdxByName(nodeDict, nameBuf);
            SetModelNodeCallback(object, (s16) work->mNodeIds[i], SwingDollNode);
        }
    }
    rowIndex = physicsRow;
    work->mNodeLengths = gDollNodeLengths[dollKind].mLengths;
    work->mPhysicsParams = GetItemPhysicsParams(rowIndex);
    ApplyItemPhysicsParams(physicsRow, object);
    item->mModelObject.mModelFlags |= MODEL_FLAG_CAMERA_WITH_BASE;
}

void InitAlienItem(void *object, s32 *heap) {
    InitDollItem(object, heap, 0x33, 0x22, 0);
}

void InitTDollItem(void *object, s32 *heap) {
    InitDollItem(object, heap, 0x34, 0x23, 1);
}

void RemoveDollItem(struct ItemObject *item) {
    HideItem(item);
}

void EnterDollState(struct ItemObject *object) {
    s32 state;
    struct DollWork *work;
    s32 i;
    struct ItemObject *doll;

    state = object->mStatus.mState;
    switch (state) {
        case ITEM_STATE_HIDDEN:
            HideItem(object);
            return;
        case ITEM_STATE_AWAIT_TOUCH:
            doll = object;
            work = doll->mWork;
            for (i = 0; i < 6; i++) {
                work->mStarted[i] = FALSE;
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

void BounceDollOffDog(struct ItemObject *item, Vec3 *push) {
    struct DollWork *work = item->mWork;
    BounceItemOffDog(item, push, work->mPhysicsParams->mMotionParams[3]);
}

void BounceDollOnFloor(struct ItemObject *item, Vec3 *push, struct RestRotation *restRotation) {
    struct ItemPhysicsParams *params;

    params = GetItemPhysicsWork_inline(item)->mPhysicsParams;
    BounceAndSettleItem(item, push, restRotation, params->mMotionParams[1], params->mMotionParams[4], 0);
}

void BounceDollOffWall(struct ItemObject *item, Vec3 *push) {
    struct ItemPhysicsParams **work = item->mWork;
    BounceItemOffWall(item, push, (*work)->mMotionParams[2], 0);
}

void CatchOrFreeDollOnDogTouch(struct ItemObject *item, s32 dogIndex) {
    CatchOrFreeItemOnDogTouch(item, dogIndex);
}

void UpdateDollFlight(struct ItemObject *item) {
    struct DollWork *work;
    Vec3 *pos;
    s32 xAxisZ;
    s32 xAxisY;
    s32 yAxisZ;
    s32 yAxisY;
    Vec3 *xAxisPtr;
    Vec3 *zAxisPtr;
    Vec3 xAxis;
    Vec3 yAxis;
    Vec3 zAxis;

    work = item->mWork;
    pos = &item->mMotion.mPos;
    item->mMotion.mVelocity.y += work->mPhysicsParams->mMotionParams[0];
    VEC_Add(pos, &item->mMotion.mVelocity, pos);
    RollItem(item, work->mPhysicsParams->mFaceThrowRollParams[11]);
    xAxisZ = item->mMotion.mRotation.mRows[0].z;
    xAxisY = item->mMotion.mRotation.mRows[0].y;
    xAxis.x = item->mMotion.mRotation.mRows[0].x;
    xAxis.y = xAxisY;
    xAxis.z = xAxisZ;
    yAxisZ = item->mMotion.mRotation.mRows[1].z;
    yAxisY = item->mMotion.mRotation.mRows[1].y;
    yAxis.x = item->mMotion.mRotation.mRows[1].x;
    yAxis.y = yAxisY;
    yAxis.z = yAxisZ;
    VEC_CrossProduct(&xAxis, &yAxis, &zAxis);
    xAxisPtr = &xAxis;
    NormalizeAndGetLength(xAxisPtr, xAxisPtr);
    zAxisPtr = &zAxis;
    NormalizeAndGetLength(zAxisPtr, zAxisPtr);
    VEC_CrossProduct(&zAxis, &xAxis, &yAxis);
    item->mMotion.mRotation.mRows[0].x = xAxis.x;
    item->mMotion.mRotation.mRows[0].y = xAxis.y;
    item->mMotion.mRotation.mRows[0].z = xAxis.z;
    item->mMotion.mRotation.mRows[1].x = yAxis.x;
    item->mMotion.mRotation.mRows[1].y = yAxis.y;
    item->mMotion.mRotation.mRows[1].z = yAxis.z;
    item->mMotion.mRotation.mRows[2].x = zAxis.x;
    item->mMotion.mRotation.mRows[2].y = zAxis.y;
    item->mMotion.mRotation.mRows[2].z = zAxis.z;
    CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceDollOffDog, NULL,
                BounceDollOnFloor, (s32(*)()) BounceDollOffWall, CatchOrFreeDollOnDogTouch);
}

void CollideDoll(struct ItemObject *item) {
    CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceDollOffDog, NULL,
                BounceDollOnFloor, (s32(*)()) BounceDollOffWall, CatchOrFreeDollOnDogTouch);
}

void UpdateDollState(struct ItemObject *item) {
    s32 state;
    struct ItemPhysicsParams *params;
    struct ItemHeldParams *heldParamsPtr;
    struct ItemHeldParams heldParams;
    struct DollWork *work;

    state = item->mStatus.mState;
    switch (state) {
        case ITEM_STATE_AWAIT_TOUCH:
            HoldItemAheadOfCamera(item);
            return;
        case ITEM_STATE_DRAG:
            work = item->mWork;
            params = work->mPhysicsParams;
            DragOrThrowItem(item, params->mFaceThrowRollParams[6], params->mFaceThrowRollParams[7],
                            params->mFaceThrowRollParams[8], params->mFaceThrowRollParams[9],
                            params->mFaceThrowRollParams[10], 4);
            CollideItem(item, item->mRadius, &item->mHalfExtents, &item->mFaceWeights,
                        ComputeItemWallRadius(item->mStatus.mActiveFrames, item->mRadius), BounceDollOffDog, NULL,
                        BounceDollOnFloor, (s32(*)()) BounceDollOffWall, CatchOrFreeDollOnDogTouch);
            return;
        case ITEM_STATE_FREE:
            UpdateDollFlight(item);
            return;
        case ITEM_STATE_DOG_CATCH:
            heldParamsPtr = &heldParams;
            *heldParamsPtr = gDollHeldParams.mParams;
            UpdateCaughtItem(item, CollideDoll, heldParamsPtr);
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
