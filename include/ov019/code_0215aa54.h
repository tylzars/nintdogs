#pragma once

#include "matrix_4x3_basic_2.h"
#include "main/code_020ca3a8.h"

struct View3d;

#define TEST_ITEM_COUNT 0x32
// kinds of test item
#define TEST_ITEM_NONE 0
#define TEST_ITEM_BALL 1
#define TEST_ITEM_HOOP_BOARD 2
#define TEST_ITEM_HOOP 3
#define TEST_ITEM_RIM_MARKER 4
#define TEST_ITEM_ROPE 5
#define TEST_ITEM_ROPE_LINK 6
#define TEST_ITEM_DOMINO 7
#define TEST_ITEM_STICK 8
#define TEST_ITEM_ASSEMBLY_BASE 9
#define TEST_ITEM_ASSEMBLY_CUBE 0xa
#define TEST_ITEM_ASSEMBLY_PLATE 0xb
#define TEST_ITEM_ASSEMBLY_BAR 0xc
#define TEST_ITEM_ASSEMBLY_BALL 0xd
// no kind requested or selected
#define TEST_ITEM_KIND_UNSET 0xe

struct TouchPointCopy {
    /* 0 */ Vec3 mPoint;
    /* c */ s32 pad_0c[1];
};

struct TestRoomObjects {
    /* 00 */ struct TestRoomControl *mControls[1];
    /* 04 */ struct TestItem *mItems[50];
    /* cc */ void *mItemHeaps[1];
};

struct StickWork {
    /* 0 */ Vec3 mTouchPoint;
    /* c */ MtxFx43 mTargetMtx;
};

struct RopeWork {
    /* 000 */ Vec3 mEndPos[2];
    /* 018 */ Vec3 mUnk_18[2];
    /* 030 */ Vec3 mPointPos[8];
    /* 090 */ Vec3 mPrevPointPos[8];
    /* 0f0 */ Vec3 mPointVelocity[8];
};

struct TestRoomWork {
    /* 0 */ struct View3d *mView3d;
    /* 4 */ s32 mUnk_04;
};

struct TestRoomControl {
    /* 00 */ struct ObjectNode mNode;
    /* 1c */ s16 mIndex;
    /* 1e */ s16 mUnk_1e;
    /* 20 */ s16 mSelectedDogIndex;
    /* 22 */ s16 mItemIndex;
    /* 24 */ s16 mPrevItemIndex;
    /* 26 */ s16 mItemKind;
    /* 28 */ s16 mDominoMode;
    /* 2a */ u8 pad_2a[0x2];
// Stylus state this frame: down, newly down, newly up.
    /* 2c */ BOOL mTouchDown;
    /* 30 */ BOOL mTouchPressed;
    /* 34 */ BOOL mTouchReleased;
    /* 38 */ s32 mUnk_38;
    /* 3c */ s32 mTouchX;
    /* 40 */ s32 mTouchY;
    /* 44 */ s32 mPrevTouchX;
    /* 48 */ s32 mPrevTouchY;
    /* 4c */ s32 mEarlierTouchX;
    /* 50 */ s32 mEarlierTouchY;
    /* 54 */ s32 mOldestTouchX;
    /* 58 */ s32 mOldestTouchY;
    /* 5c */ Vec3 mTouchPoint;
    /* 68 */ Vec3 mCameraPos;
    /* 74 */ Vec3 mCameraTarget;
    /* 80 */ Vec3 mCameraForward;
    /* 8c */ MtxFx43 mCameraMtx;
    /* bc */ u16 mCameraAngleX;
    /* be */ u16 mCameraAngleY;
    /* c0 */ u16 mCameraAngleZ;
};

struct TestItem {
    /* 00 */ struct ObjectNode mNode;
    /* 1c */ s16 mIndex;
    /* 1e */ s16 mState;
    /* 20 */ s16 mEnteredState;
    /* 22 */ u16 mPrevEnteredState;
    /* 24 */ s16 mKind;
    /* 26 */ u16 mSetupKind;
    /* 28 */ s16 mRequestedKind;
    /* 2a */ s16 mUnk_2a;
    /* 2c */ s16 mControlIndex;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ Vec3 mVelocity;
    /* 3c */ Vec3 mPos;
    /* 48 */ MtxFx43 mModelMtx;
    /* 78 */ struct ModelObject *mModels[12];
    /* a8 */ struct ModelObject *mShadowModel;
    union {
        /* ac */ Vec3 *mWorkVecs;
        /* ac */ struct DominoWork *mDominoWork;
        /* ac */ struct RopeWork *mRopeWork;
        /* ac */ struct StickWork *mStickWork;
    };
};

struct DominoWork {
    /* 00 */ BOOL mHasHit;
    /* 04 */ u16 mFallAngle;
    /* 06 */ u16 mFallAnglePerFrame;
    /* 08 */ s16 mNearbyIndices[8];
    /* 18 */ Vec3 mTopPos;
    /* 24 */ Vec3 mLeftTopPos;
    /* 30 */ Vec3 mRightTopPos;
};

extern void (*gAssemblyBarEnterFuncs[])();
extern void (*gAssemblyBarUpdateFuncs[])();
extern void (*gAssemblyBallEnterFuncs[])();
extern void (*gAssemblyBallUpdateFuncs[])();
extern void (*gTestItemSetupFuncs[])();
extern void (*gTestItemEnterFuncs[])();
extern void (*gTestItemUpdateFuncs[])();
extern struct ModelRes *gTestRoomShadowModelRes;
extern struct ModelRes *gTestRoomHoopModelRes;
extern struct ModelRes *gTestRoomDominoModelRes;
extern struct ModelRes *gTestRoomCubeModelRes;
extern struct ModelRes *gTestRoomBallModelRes;

extern void (*gStickUpdateFuncs[])();
extern void (*gStickEnterFuncs[])();
extern void (*gAssemblyBaseEnterFuncs[])();
extern void (*gAssemblyBaseUpdateFuncs[])();
extern void (*gAssemblyCubeEnterFuncs[])();
extern void (*gAssemblyCubeUpdateFuncs[])();
extern void (*gAssemblyPlateEnterFuncs[])();
extern void (*gAssemblyPlateUpdateFuncs[])();
extern void (*gDominoUpdateFuncs[])();

extern void (*gRopeUpdateFuncs[])();
extern void (*gRopeLinkUpdateFuncs[])();
extern void (*gRopeLinkEnterFuncs[])();
extern void (*gDominoEnterFuncs[])();

extern void (*gRopeEnterFuncs[])();

extern void (*gHoopUpdateFuncs[])();
extern void (*gHoopEnterFuncs[])();
extern void (*gRimMarkerEnterFuncs[])();
extern void (*gRimMarkerUpdateFuncs[])();
extern void (*gHoopBoardUpdateFuncs[])();
extern void (*gHoopBoardEnterFuncs[])();

extern void (*gHoopBallUpdateFuncs[])();

extern void (*gNoItemUpdateFuncs[])();
extern void (*gHoopBallEnterFuncs[])();

extern void (*gNoItemEnterFuncs[])();
extern struct ModelRes *gTestRoomModelRes;
extern struct TestRoomWork *gTestRoom;
extern struct TestRoomObjects gTestRoomObjects;

struct TestRoomObjects *GetTestRoomObjects(void);
void NopTestRoomCallback(void);
struct View3d *CreateTestRoomView3d(void *heap);
void InitTestRoom(void);
void UpdateTestRoomWhileFading(void);
void NopDrawTestRoomWhileFading(void);
void RunTestRoom(void);
void SetupNoItem(void);
void NopEnterNoItemHidden(void);
void NopEnterNoItemFree(void);
void NopEnterNoItemAwaitTouch(void);
void NopEnterNoItemDrag(void);
void NopEnterNoItemUnused4(void);
void NopEnterNoItemUnused5(void);
void EnterNoItemState(struct TestItem *item);
void NopUpdateNoItemHidden(void);
void NopUpdateNoItemFree(void);
void NopUpdateNoItemAwaitTouch(void);
void NopUpdateNoItemDrag(void);
void NopUpdateNoItemUnused4(void);
void NopUpdateNoItemUnused5(void);
void UpdateNoItem(struct TestItem *item);
void SetupHoopBall(struct TestItem *item, s32 *heap);
void EnterHoopBallHidden(struct TestItem *item);
void EnterHoopBallFree(struct TestItem *item);
void EnterHoopBallAwaitTouch(struct TestItem *item);
void EnterHoopBallDrag(struct TestItem *item);
void EnterHoopBallStill4(struct TestItem *item);
void EnterHoopBallStill5(struct TestItem *item);
void EnterHoopBallDribble(struct TestItem *item);
void EnterHoopBallSettled(struct TestItem *item);
void EnterHoopBallState(struct TestItem *item);
void NopUpdateHoopBallHidden(void);
void NopUpdateHoopBallFree(void);
void UpdateHoopBallAwaitTouch(struct TestItem *item);
void UpdateHoopBallDrag(struct TestItem *item);
void NopUpdateHoopBallUnused4(void);
void NopUpdateHoopBallUnused5(void);
void UpdateHoopBallDribble(struct TestItem *item);
void NopUpdateHoopBallSettled(void);
void UpdateHoopBall(struct TestItem *item);
void SetupHoopBoard(struct TestItem *item);
void NopEnterHoopBoardHidden(void);
void NopEnterHoopBoardFree(void);
void NopEnterHoopBoardAwaitTouch(void);
void NopEnterHoopBoardDrag(void);
void NopEnterHoopBoardUnused4(void);
void NopEnterHoopBoardUnused5(void);
void EnterHoopBoardState(struct TestItem *item);
void NopUpdateHoopBoardHidden(void);
void NopUpdateHoopBoardFree(void);
void NopUpdateHoopBoardAwaitTouch(void);
void NopUpdateHoopBoardDrag(void);
void NopUpdateHoopBoardUnused4(void);
void NopUpdateHoopBoardUnused5(void);
void UpdateHoopBoard(struct TestItem *item);
void SetupHoop(struct TestItem *item);
void NopEnterHoopHidden(void);
void NopEnterHoopFree(void);
void NopEnterHoopAwaitTouch(void);
void NopEnterHoopDrag(void);
void NopEnterHoopUnused4(void);
void NopEnterHoopUnused5(void);
void EnterHoopState(struct TestItem *item);
void NopUpdateHoopHidden(void);
void NopUpdateHoopFree(void);
void NopUpdateHoopAwaitTouch(void);
void NopUpdateHoopDrag(void);
void NopUpdateHoopUnused4(void);
void NopUpdateHoopUnused5(void);
void UpdateHoop(struct TestItem *item);
void SetupRimMarker(struct TestItem *item);
void NopEnterRimMarkerHidden(void);
void NopEnterRimMarkerFree(void);
void NopEnterRimMarkerAwaitTouch(void);
void NopEnterRimMarkerDrag(void);
void NopEnterRimMarkerUnused4(void);
void NopEnterRimMarkerUnused5(void);
void EnterRimMarkerState(struct TestItem *item);
void NopUpdateRimMarkerHidden(void);
void NopUpdateRimMarkerFree(void);
void NopUpdateRimMarkerAwaitTouch(void);
void NopUpdateRimMarkerDrag(void);
void NopUpdateRimMarkerUnused4(void);
void NopUpdateRimMarkerUnused5(void);
void UpdateRimMarker(struct TestItem *item);
void SetupRope(struct TestItem *item, s32 *heap);
void NopEnterRopeHidden(void);
void NopEnterRopeFree(void);
void NopEnterRopeAwaitTouch(void);
void NopEnterRopeDrag(void);
void NopEnterRopeUnused4(void);
void NopEnterRopeUnused5(void);
void EnterRopeState(struct TestItem *item);
void NopUpdateRopeHidden(void);
void NopUpdateRopeFree(void);
void NopUpdateRopeAwaitTouch(void);
void UpdateRopeDrag(struct TestItem *item);
void NopUpdateRopeUnused4(void);
void NopUpdateRopeUnused5(void);
void UpdateRope(struct TestItem *item);
void SetupRopeLink(struct TestItem *item);
void NopEnterRopeLinkHidden(void);
void NopEnterRopeLinkFree(void);
void NopEnterRopeLinkAwaitTouch(void);
void NopEnterRopeLinkDrag(void);
void NopEnterRopeLinkUnused4(void);
void NopEnterRopeLinkUnused5(void);
void EnterRopeLinkState(struct TestItem *item);
void NopUpdateRopeLinkHidden(void);
void NopUpdateRopeLinkFree(void);
void NopUpdateRopeLinkAwaitTouch(void);
void NopUpdateRopeLinkDrag(void);
void NopUpdateRopeLinkUnused4(void);
void NopUpdateRopeLinkUnused5(void);
void UpdateRopeLink(struct TestItem *item);
void SetupDomino(struct TestItem *item, s32 *heap);
void EnterDominoHidden(struct TestItem *item);
void NopEnterDominoFree(void);
void NopEnterDominoAwaitTouch(void);
void EnterDominoDrag(struct TestItem *item);
void NopEnterDominoUnused4(void);
void NopEnterDominoUnused5(void);
void EnterDominoFall(struct TestItem *item);
void NopEnterDominoSettled(void);
void EnterDominoState(struct TestItem *item);
void NopUpdateDominoHidden(void);
void UpdateDominoFree(struct TestItem *item);
void NopUpdateDominoAwaitTouch(void);
void UpdateDominoDrag(struct TestItem *item);
void NopUpdateDominoUnused4(void);
void NopUpdateDominoUnused5(void);
void UpdateDominoFall(struct TestItem *item);
void NopUpdateDominoSettled(void);
void UpdateDomino(struct TestItem *item);
void SetupStick(struct TestItem *item, NNSFndHeapHandle heap);
void NopEnterStickHidden(void);
void NopEnterStickFree(void);
void NopEnterStickAwaitTouch(void);
void NopEnterStickDrag(void);
void NopEnterStickUnused4(void);
void NopEnterStickUnused5(void);
void EnterStickState(struct TestItem *item);
void NopUpdateStickHidden(void);
void NopUpdateStickFree(void);
void UpdateStickAwaitTouch(struct TestItem *item);
void BlendRotationMtx(MtxFx43 *first, MtxFx43 *second, MtxFx43 *out, s32 weight);
void UpdateStickDrag(struct TestItem *item);
void NopUpdateStickUnused4(void);
void NopUpdateStickUnused5(void);
void UpdateStick(struct TestItem *item);
void SetupAssemblyBase(struct TestItem *item, NNSFndHeapHandle heap);
void NopEnterAssemblyBaseHidden(void);
void NopEnterAssemblyBaseFree(void);
void NopEnterAssemblyBaseAwaitTouch(void);
void NopEnterAssemblyBaseDrag(void);
void NopEnterAssemblyBaseUnused4(void);
void NopEnterAssemblyBaseUnused5(void);
void NopEnterAssemblyBaseUnused6(void);
void EnterAssemblyBaseState(struct TestItem *item);
void NopUpdateAssemblyBaseHidden(void);
void NopUpdateAssemblyBaseFree(void);
void NopUpdateAssemblyBaseAwaitTouch(void);
void NopUpdateAssemblyBaseDrag(void);
void NopUpdateAssemblyBaseUnused4(void);
void NopUpdateAssemblyBaseUnused5(void);
void NopUpdateAssemblyBaseUnused6(void);
void UpdateAssemblyBase(struct TestItem *item);
void PlaceAssemblyCube(struct TestItem *item);
void SetupAssemblyCube(struct TestItem *item);
void NopEnterAssemblyCubeHidden(void);
void NopEnterAssemblyCubeFree(void);
void NopEnterAssemblyCubeAwaitTouch(void);
void NopEnterAssemblyCubeDrag(void);
void NopEnterAssemblyCubeUnused4(void);
void NopEnterAssemblyCubeUnused5(void);
void NopEnterAssemblyCubeUnused6(void);
void EnterAssemblyCubeState(struct TestItem *item);
void NopUpdateAssemblyCubeHidden(void);
void UpdateAssemblyCubeFree(struct TestItem *item);
void NopUpdateAssemblyCubeAwaitTouch(void);
void NopUpdateAssemblyCubeDrag(void);
void NopUpdateAssemblyCubeUnused4(void);
void NopUpdateAssemblyCubeUnused5(void);
void NopUpdateAssemblyCubeUnused6(void);
void UpdateAssemblyCube(struct TestItem *item);
void PlaceAssemblyPlate(struct TestItem *item);
void SetupAssemblyPlate(struct TestItem *item);
void NopEnterAssemblyPlateHidden(void);
void NopEnterAssemblyPlateFree(void);
void NopEnterAssemblyPlateAwaitTouch(void);
void NopEnterAssemblyPlateDrag(void);
void NopEnterAssemblyPlateUnused4(void);
void NopEnterAssemblyPlateUnused5(void);
void NopEnterAssemblyPlateUnused6(void);
void EnterAssemblyPlateState(struct TestItem *item);
void NopUpdateAssemblyPlateHidden(void);
void UpdateAssemblyPlateFree(struct TestItem *item);
void NopUpdateAssemblyPlateAwaitTouch(void);
void NopUpdateAssemblyPlateDrag(void);
void NopUpdateAssemblyPlateUnused4(void);
void NopUpdateAssemblyPlateUnused5(void);
void NopUpdateAssemblyPlateUnused6(void);
void UpdateAssemblyPlate(struct TestItem *item);
void PlaceAssemblyBar(struct TestItem *item);
void SetupAssemblyBar(struct TestItem *item);
void NopEnterAssemblyBarHidden(void);
void NopEnterAssemblyBarFree(void);
void NopEnterAssemblyBarAwaitTouch(void);
void NopEnterAssemblyBarDrag(void);
void NopEnterAssemblyBarUnused4(void);
void NopEnterAssemblyBarUnused5(void);
void NopEnterAssemblyBarUnused6(void);
void EnterAssemblyBarState(struct TestItem *item);
void NopUpdateAssemblyBarHidden(void);
void UpdateAssemblyBarFree(struct TestItem *item);
void NopUpdateAssemblyBarAwaitTouch(void);
void NopUpdateAssemblyBarDrag(void);
void NopUpdateAssemblyBarUnused4(void);
void NopUpdateAssemblyBarUnused5(void);
void NopUpdateAssemblyBarUnused6(void);
void UpdateAssemblyBar(struct TestItem *item);
void PlaceAssemblyBall(struct TestItem *item);
void SetupAssemblyBall(struct TestItem *item);
void NopEnterAssemblyBallHidden(void);
void NopEnterAssemblyBallFree(void);
void NopEnterAssemblyBallAwaitTouch(void);
void NopEnterAssemblyBallDrag(void);
void NopEnterAssemblyBallUnused4(void);
void NopEnterAssemblyBallUnused5(void);
void NopEnterAssemblyBallUnused6(void);
void EnterAssemblyBallState(struct TestItem *item);
void NopUpdateAssemblyBallHidden(void);
void UpdateAssemblyBallFree(struct TestItem *item);
void NopUpdateAssemblyBallAwaitTouch(void);
void NopUpdateAssemblyBallDrag(void);
void NopUpdateAssemblyBallUnused4(void);
void NopUpdateAssemblyBallUnused5(void);
void NopUpdateAssemblyBallUnused6(void);
void UpdateAssemblyBall(struct TestItem *item);
struct TestItem *GetTestItem(s32 index);
struct TestItem *CreateTestItem(s32 *heap, s32 index);
void RequestTestItemKind(struct TestItem *item, s32 kind);
void SetTestItemState(struct TestItem *item, s32 state);
void UpdateTestItem(struct TestItem *item);
s32 GetTestItemState(struct TestItem *item);
void SetTestItemControlIndex(struct TestItem *item, s32 controlIndex);
void ResetTestItem(struct TestItem *item);
void *GetTestItemModel(struct TestItem *item);
struct TestRoomControl *GetTestRoomControl(s32 index);
struct TestRoomControl *CreateTestRoomControl(NNSFndHeapHandle heap, s16 index);
s32 GetDominoMode(struct TestRoomControl *control);
s32 GetTouchDragX(struct TestRoomControl *control);
s32 GetTouchDragY(struct TestRoomControl *control);
void GetCameraPos(struct TestRoomControl *control, Vec3 *out);
void GetCameraForward(struct TestRoomControl *control, Vec3 *out);
void GetCameraRightAxis(struct TestRoomControl *control, Vec3 *out);
void GetCameraUpAxis(struct TestRoomControl *control, Vec3 *out);
BOOL IsTouchDown(struct TestRoomControl *control);
void GetTouchPoint(struct TestRoomControl *control, Vec3 *out);
void GetTouchFloorPoint(struct TestRoomControl *control, Vec3 *out);
BOOL IsTouchNearPoint(struct TestRoomControl *control, Vec3 *point, s32 maxDistanceSq);
