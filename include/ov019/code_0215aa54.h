#pragma once

#include "matrix_4x3_basic_2.h"
#include "main/code_020ca3a8.h"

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
    /* 00 */ BOOL mUnk_00;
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
void NopEnterNoItemState0(void);
void NopEnterNoItemState1(void);
void NopEnterNoItemState2(void);
void NopEnterNoItemState3(void);
void NopEnterNoItemState4(void);
void NopEnterNoItemState5(void);
void EnterNoItemState(struct TestItem *item);
void NopUpdateNoItemState0(void);
void NopUpdateNoItemState1(void);
void NopUpdateNoItemState2(void);
void NopUpdateNoItemState3(void);
void NopUpdateNoItemState4(void);
void NopUpdateNoItemState5(void);
void UpdateNoItem(struct TestItem *item);
void SetupHoopBall(struct TestItem *item, s32 *heap);
void EnterHoopBallState0(struct TestItem *item);
void EnterHoopBallState1(struct TestItem *item);
void EnterHoopBallState2(struct TestItem *item);
void EnterHoopBallState3(struct TestItem *item);
void EnterHoopBallState4(struct TestItem *item);
void EnterHoopBallState5(struct TestItem *item);
void EnterHoopBallState6(struct TestItem *item);
void EnterHoopBallState7(struct TestItem *item);
void EnterHoopBallState(struct TestItem *item);
void NopUpdateHoopBallState0(void);
void NopUpdateHoopBallState1(void);
void UpdateHoopBallState2(struct TestItem *item);
void UpdateHoopBallState3(struct TestItem *item);
void NopUpdateHoopBallState4(void);
void NopUpdateHoopBallState5(void);
void UpdateHoopBallState6(struct TestItem *item);
void NopUpdateHoopBallState7(void);
void UpdateHoopBall(struct TestItem *item);
void SetupHoopBoard(struct TestItem *item);
void NopEnterHoopBoardState0(void);
void NopEnterHoopBoardState1(void);
void NopEnterHoopBoardState2(void);
void NopEnterHoopBoardState3(void);
void NopEnterHoopBoardState4(void);
void NopEnterHoopBoardState5(void);
void EnterHoopBoardState(struct TestItem *item);
void NopUpdateHoopBoardState0(void);
void NopUpdateHoopBoardState1(void);
void NopUpdateHoopBoardState2(void);
void NopUpdateHoopBoardState3(void);
void NopUpdateHoopBoardState4(void);
void NopUpdateHoopBoardState5(void);
void UpdateHoopBoard(struct TestItem *item);
void SetupHoop(struct TestItem *item);
void NopEnterHoopState0(void);
void NopEnterHoopState1(void);
void NopEnterHoopState2(void);
void NopEnterHoopState3(void);
void NopEnterHoopState4(void);
void NopEnterHoopState5(void);
void EnterHoopState(struct TestItem *item);
void NopUpdateHoopState0(void);
void NopUpdateHoopState1(void);
void NopUpdateHoopState2(void);
void NopUpdateHoopState3(void);
void NopUpdateHoopState4(void);
void NopUpdateHoopState5(void);
void UpdateHoop(struct TestItem *item);
void SetupRimMarker(struct TestItem *item);
void NopEnterRimMarkerState0(void);
void NopEnterRimMarkerState1(void);
void NopEnterRimMarkerState2(void);
void NopEnterRimMarkerState3(void);
void NopEnterRimMarkerState4(void);
void NopEnterRimMarkerState5(void);
void EnterRimMarkerState(struct TestItem *item);
void NopUpdateRimMarkerState0(void);
void NopUpdateRimMarkerState1(void);
void NopUpdateRimMarkerState2(void);
void NopUpdateRimMarkerState3(void);
void NopUpdateRimMarkerState4(void);
void NopUpdateRimMarkerState5(void);
void UpdateRimMarker(struct TestItem *item);
void SetupRope(struct TestItem *item, s32 *heap);
void NopEnterRopeState0(void);
void NopEnterRopeState1(void);
void NopEnterRopeState2(void);
void NopEnterRopeState3(void);
void NopEnterRopeState4(void);
void NopEnterRopeState5(void);
void EnterRopeState(struct TestItem *item);
void NopUpdateRopeState0(void);
void NopUpdateRopeState1(void);
void NopUpdateRopeState2(void);
void UpdateRopeState3(struct TestItem *item);
void NopUpdateRopeState4(void);
void NopUpdateRopeState5(void);
void UpdateRope(struct TestItem *item);
void SetupRopeLink(struct TestItem *item);
void NopEnterRopeLinkState0(void);
void NopEnterRopeLinkState1(void);
void NopEnterRopeLinkState2(void);
void NopEnterRopeLinkState3(void);
void NopEnterRopeLinkState4(void);
void NopEnterRopeLinkState5(void);
void EnterRopeLinkState(struct TestItem *item);
void NopUpdateRopeLinkState0(void);
void NopUpdateRopeLinkState1(void);
void NopUpdateRopeLinkState2(void);
void NopUpdateRopeLinkState3(void);
void NopUpdateRopeLinkState4(void);
void NopUpdateRopeLinkState5(void);
void UpdateRopeLink(struct TestItem *item);
void SetupDomino(struct TestItem *item, s32 *heap);
void EnterDominoState0(struct TestItem *item);
void NopEnterDominoState1(void);
void NopEnterDominoState2(void);
void EnterDominoState3(struct TestItem *item);
void NopEnterDominoState4(void);
void NopEnterDominoState5(void);
void EnterDominoState6(struct TestItem *item);
void NopEnterDominoState7(void);
void EnterDominoState(struct TestItem *item);
void NopUpdateDominoState0(void);
void UpdateDominoState1(struct TestItem *item);
void NopUpdateDominoState2(void);
void UpdateDominoState3(struct TestItem *item);
void NopUpdateDominoState4(void);
void NopUpdateDominoState5(void);
void UpdateDominoState6(struct TestItem *item);
void NopUpdateDominoState7(void);
void UpdateDomino(struct TestItem *item);
void SetupStick(struct TestItem *item, NNSFndHeapHandle heap);
void NopEnterStickState0(void);
void NopEnterStickState1(void);
void NopEnterStickState2(void);
void NopEnterStickState3(void);
void NopEnterStickState4(void);
void NopEnterStickState5(void);
void EnterStickState(struct TestItem *item);
void NopUpdateStickState0(void);
void NopUpdateStickState1(void);
void UpdateStickState2(struct TestItem *item);
void BlendRotationMtx(MtxFx43 *first, MtxFx43 *second, MtxFx43 *out, s32 weight);
void UpdateStickState3(struct TestItem *item);
void NopUpdateStickState4(void);
void NopUpdateStickState5(void);
void UpdateStick(struct TestItem *item);
void SetupAssemblyBase(struct TestItem *item, NNSFndHeapHandle heap);
void NopEnterAssemblyBaseState0(void);
void NopEnterAssemblyBaseState1(void);
void NopEnterAssemblyBaseState2(void);
void NopEnterAssemblyBaseState3(void);
void NopEnterAssemblyBaseState4(void);
void NopEnterAssemblyBaseState5(void);
void NopEnterAssemblyBaseState6(void);
void EnterAssemblyBaseState(struct TestItem *item);
void NopUpdateAssemblyBaseState0(void);
void NopUpdateAssemblyBaseState1(void);
void NopUpdateAssemblyBaseState2(void);
void NopUpdateAssemblyBaseState3(void);
void NopUpdateAssemblyBaseState4(void);
void NopUpdateAssemblyBaseState5(void);
void NopUpdateAssemblyBaseState6(void);
void UpdateAssemblyBase(struct TestItem *item);
void PlaceAssemblyCube(struct TestItem *item);
void SetupAssemblyCube(struct TestItem *item);
void NopEnterAssemblyCubeState0(void);
void NopEnterAssemblyCubeState1(void);
void NopEnterAssemblyCubeState2(void);
void NopEnterAssemblyCubeState3(void);
void NopEnterAssemblyCubeState4(void);
void NopEnterAssemblyCubeState5(void);
void NopEnterAssemblyCubeState6(void);
void EnterAssemblyCubeState(struct TestItem *item);
void NopUpdateAssemblyCubeState0(void);
void UpdateAssemblyCubeState1(struct TestItem *item);
void NopUpdateAssemblyCubeState2(void);
void NopUpdateAssemblyCubeState3(void);
void NopUpdateAssemblyCubeState4(void);
void NopUpdateAssemblyCubeState5(void);
void NopUpdateAssemblyCubeState6(void);
void UpdateAssemblyCube(struct TestItem *item);
void PlaceAssemblyPlate(struct TestItem *item);
void SetupAssemblyPlate(struct TestItem *item);
void NopEnterAssemblyPlateState0(void);
void NopEnterAssemblyPlateState1(void);
void NopEnterAssemblyPlateState2(void);
void NopEnterAssemblyPlateState3(void);
void NopEnterAssemblyPlateState4(void);
void NopEnterAssemblyPlateState5(void);
void NopEnterAssemblyPlateState6(void);
void EnterAssemblyPlateState(struct TestItem *item);
void NopUpdateAssemblyPlateState0(void);
void UpdateAssemblyPlateState1(struct TestItem *item);
void NopUpdateAssemblyPlateState2(void);
void NopUpdateAssemblyPlateState3(void);
void NopUpdateAssemblyPlateState4(void);
void NopUpdateAssemblyPlateState5(void);
void NopUpdateAssemblyPlateState6(void);
void UpdateAssemblyPlate(struct TestItem *item);
void PlaceAssemblyBar(struct TestItem *item);
void SetupAssemblyBar(struct TestItem *item);
void NopEnterAssemblyBarState0(void);
void NopEnterAssemblyBarState1(void);
void NopEnterAssemblyBarState2(void);
void NopEnterAssemblyBarState3(void);
void NopEnterAssemblyBarState4(void);
void NopEnterAssemblyBarState5(void);
void NopEnterAssemblyBarState6(void);
void EnterAssemblyBarState(struct TestItem *item);
void NopUpdateAssemblyBarState0(void);
void UpdateAssemblyBarState1(struct TestItem *item);
void NopUpdateAssemblyBarState2(void);
void NopUpdateAssemblyBarState3(void);
void NopUpdateAssemblyBarState4(void);
void NopUpdateAssemblyBarState5(void);
void NopUpdateAssemblyBarState6(void);
void UpdateAssemblyBar(struct TestItem *item);
void PlaceAssemblyBall(struct TestItem *item);
void SetupAssemblyBall(struct TestItem *item);
void NopEnterAssemblyBallState0(void);
void NopEnterAssemblyBallState1(void);
void NopEnterAssemblyBallState2(void);
void NopEnterAssemblyBallState3(void);
void NopEnterAssemblyBallState4(void);
void NopEnterAssemblyBallState5(void);
void NopEnterAssemblyBallState6(void);
void EnterAssemblyBallState(struct TestItem *item);
void NopUpdateAssemblyBallState0(void);
void UpdateAssemblyBallState1(struct TestItem *item);
void NopUpdateAssemblyBallState2(void);
void NopUpdateAssemblyBallState3(void);
void NopUpdateAssemblyBallState4(void);
void NopUpdateAssemblyBallState5(void);
void NopUpdateAssemblyBallState6(void);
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
