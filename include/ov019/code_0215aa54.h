#pragma once

#include "types.h"
#include "matrix_4x3_basic_2.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"

struct View3d;
struct Motion;
struct Unk0207d42cB;
struct Unk020ca3a8;
struct TouchPointCopy;
struct TestItem;
struct TestRoomObjects;

struct TouchPointCopy {
    /* 0 */ Vec3 mPoint;
    /* c */ s32 pad_0c[1];
};

struct TestRoomObjects {
    /* 00 */ struct TestRoomControl *mControls[1];
    /* 04 */ struct TestItem *mItems[50];
    /* cc */ void *mItemHeaps[1];
};

extern void (*gAssemblyBarEnterFuncs[])();
extern void (*gAssemblyBarUpdateFuncs[])();
extern void (*gAssemblyBallEnterFuncs[])();
extern void (*gAssemblyBallUpdateFuncs[])();
extern void (*gTestItemSetupFuncs[])();
extern void (*gTestItemEnterFuncs[])();
extern void (*gTestItemUpdateFuncs[])();
extern struct Unk020ca3a8 *gTestRoomShadowModelRes;
extern struct Unk020ca3a8 *gTestRoomHoopModelRes;
extern struct Unk020ca3a8 *gTestRoomDominoModelRes;
extern struct Unk020ca3a8 *gTestRoomCubeModelRes;
extern struct Unk020ca3a8 *gTestRoomBallModelRes;

BOOL IsTouchNearPoint(struct TestRoomControl *control, Vec3 *point, s32 maxDistanceSq);
void GetTouchFloorPoint(struct TestRoomControl *control, Vec3 *out);
void GetTouchPoint(struct TestRoomControl *control, Vec3 *out);
BOOL IsTouchDown(struct TestRoomControl *control);
void GetCameraUpAxis(struct TestRoomControl *control, Vec3 *out);
void GetCameraRightAxis(struct TestRoomControl *control, Vec3 *out);
void GetCameraForward(struct TestRoomControl *control, Vec3 *out);
void GetCameraPos(struct TestRoomControl *control, Vec3 *out);
s32 GetTouchDragY(struct TestRoomControl *control);
s32 GetTouchDragX(struct TestRoomControl *control);
s32 GetDominoMode(struct TestRoomControl *control);
struct TestRoomControl *CreateTestRoomControl(struct Unk0207d42cB **heap, s16 index);
struct TestRoomControl *GetTestRoomControl(s32 index);
void *GetTestItemModel(struct TestItem *item);
void ResetTestItem(struct TestItem *item);
void SetTestItemControlIndex(struct TestItem *item, s32 controlIndex);
s32 GetTestItemState(struct TestItem *item);
void UpdateTestItem(struct TestItem *item);
#define TEST_ITEM_COUNT 0x32
void SetTestItemState(struct TestItem *item, s32 state);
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
void RequestTestItemKind(struct TestItem *item, s32 kind);
struct TestItem *CreateTestItem(s32 *heap, s32 index);
struct TestItem *GetTestItem(s32 index);
void UpdateAssemblyBall(struct TestItem *item);
void NopUpdateAssemblyBallState6(void);
void NopUpdateAssemblyBallState5(void);
void NopUpdateAssemblyBallState4(void);
void NopUpdateAssemblyBallState3(void);
void NopUpdateAssemblyBallState2(void);
void UpdateAssemblyBallState1(struct TestItem *item);
void NopUpdateAssemblyBallState0(void);
void EnterAssemblyBallState(struct TestItem *item);
void NopEnterAssemblyBallState6(void);
void NopEnterAssemblyBallState5(void);
void NopEnterAssemblyBallState4(void);
void NopEnterAssemblyBallState3(void);
void NopEnterAssemblyBallState2(void);
void NopEnterAssemblyBallState1(void);
void NopEnterAssemblyBallState0(void);
void SetupAssemblyBall(struct TestItem *item);
void PlaceAssemblyBall(struct TestItem *item);
void UpdateAssemblyBar(struct TestItem *item);
void NopUpdateAssemblyBarState6(void);
void NopUpdateAssemblyBarState5(void);
void NopUpdateAssemblyBarState4(void);
void NopUpdateAssemblyBarState3(void);
void NopUpdateAssemblyBarState2(void);
void UpdateAssemblyBarState1(struct TestItem *item);
void NopUpdateAssemblyBarState0(void);
void EnterAssemblyBarState(struct TestItem *item);
void NopEnterAssemblyBarState6(void);
void NopEnterAssemblyBarState5(void);
void NopEnterAssemblyBarState4(void);
void NopEnterAssemblyBarState3(void);
void NopEnterAssemblyBarState2(void);
void NopEnterAssemblyBarState1(void);
void NopEnterAssemblyBarState0(void);
void SetupAssemblyBar(struct TestItem *item);

struct StickWork;

struct StickWork {
    /* 0 */ Vec3 mTouchPoint;
    /* c */ MtxFx43 mTargetMtx;
};

extern void (*gStickUpdateFuncs[])();
extern void (*gStickEnterFuncs[])();
extern void (*gAssemblyBaseEnterFuncs[])();
extern void (*gAssemblyBaseUpdateFuncs[])();
extern void (*gAssemblyCubeEnterFuncs[])();
extern void (*gAssemblyCubeUpdateFuncs[])();
extern void (*gAssemblyPlateEnterFuncs[])();
extern void (*gAssemblyPlateUpdateFuncs[])();
extern void (*gDominoUpdateFuncs[])();

void PlaceAssemblyBar(struct TestItem *item);
void UpdateAssemblyPlate(struct TestItem *item);
void NopUpdateAssemblyPlateState6(void);
void NopUpdateAssemblyPlateState5(void);
void NopUpdateAssemblyPlateState4(void);
void NopUpdateAssemblyPlateState3(void);
void NopUpdateAssemblyPlateState2(void);
void UpdateAssemblyPlateState1(struct TestItem *item);
void NopUpdateAssemblyPlateState0(void);
void EnterAssemblyPlateState(struct TestItem *item);
void NopEnterAssemblyPlateState6(void);
void NopEnterAssemblyPlateState5(void);
void NopEnterAssemblyPlateState4(void);
void NopEnterAssemblyPlateState3(void);
void NopEnterAssemblyPlateState2(void);
void NopEnterAssemblyPlateState1(void);
void NopEnterAssemblyPlateState0(void);
void SetupAssemblyPlate(struct TestItem *item);
void PlaceAssemblyPlate(struct TestItem *item);
void UpdateAssemblyCube(struct TestItem *item);
void NopUpdateAssemblyCubeState6(void);
void NopUpdateAssemblyCubeState5(void);
void NopUpdateAssemblyCubeState4(void);
void NopUpdateAssemblyCubeState3(void);
void NopUpdateAssemblyCubeState2(void);
void UpdateAssemblyCubeState1(struct TestItem *item);
void NopUpdateAssemblyCubeState0(void);
void EnterAssemblyCubeState(struct TestItem *item);
void NopEnterAssemblyCubeState6(void);
void NopEnterAssemblyCubeState5(void);
void NopEnterAssemblyCubeState4(void);
void NopEnterAssemblyCubeState3(void);
void NopEnterAssemblyCubeState2(void);
void NopEnterAssemblyCubeState1(void);
void NopEnterAssemblyCubeState0(void);
void SetupAssemblyCube(struct TestItem *item);
void PlaceAssemblyCube(struct TestItem *item);
void UpdateAssemblyBase(struct TestItem *item);
void NopUpdateAssemblyBaseState6(void);
void NopUpdateAssemblyBaseState5(void);
void NopUpdateAssemblyBaseState4(void);
void NopUpdateAssemblyBaseState3(void);
void NopUpdateAssemblyBaseState2(void);
void NopUpdateAssemblyBaseState1(void);
void NopUpdateAssemblyBaseState0(void);
void EnterAssemblyBaseState(struct TestItem *item);
void NopEnterAssemblyBaseState6(void);
void NopEnterAssemblyBaseState5(void);
void NopEnterAssemblyBaseState4(void);
void NopEnterAssemblyBaseState3(void);
void NopEnterAssemblyBaseState2(void);
void NopEnterAssemblyBaseState1(void);
void NopEnterAssemblyBaseState0(void);
void SetupAssemblyBase(struct TestItem *item, struct Unk0207d42cB **heap);
void UpdateStick(struct TestItem *item);
void NopUpdateStickState5(void);
void NopUpdateStickState4(void);
void UpdateStickState3(struct TestItem *item);
void BlendRotationMtx(MtxFx43 *first, MtxFx43 *second, MtxFx43 *out, s32 weight);
void UpdateStickState2(struct TestItem *item);
void NopUpdateStickState1(void);
void NopUpdateStickState0(void);
void EnterStickState(struct TestItem *item);
void NopEnterStickState5(void);
void NopEnterStickState4(void);
void NopEnterStickState3(void);
void NopEnterStickState2(void);
void NopEnterStickState1(void);
void NopEnterStickState0(void);
void SetupStick(struct TestItem *item, struct Unk0207d42cB **heap);
void UpdateDomino(struct TestItem *item);
void NopUpdateDominoState7(void);

extern void (*gRopeUpdateFuncs[])();
extern void (*gRopeLinkUpdateFuncs[])();
extern void (*gRopeLinkEnterFuncs[])();
extern void (*gDominoEnterFuncs[])();

void UpdateDominoState6(struct TestItem *item);
void NopUpdateDominoState5(void);
void NopUpdateDominoState4(void);
void UpdateDominoState3(struct TestItem *item);
void NopUpdateDominoState2(void);
void UpdateDominoState1(struct TestItem *item);
void NopUpdateDominoState0(void);
void EnterDominoState(struct TestItem *item);
void NopEnterDominoState7(void);
void EnterDominoState6(struct TestItem *item);
void NopEnterDominoState5(void);
void NopEnterDominoState4(void);
void EnterDominoState3(struct TestItem *item);
void NopEnterDominoState2(void);
void NopEnterDominoState1(void);
void EnterDominoState0(struct TestItem *item);
void SetupDomino(struct TestItem *item, s32 *heap);
void UpdateRopeLink(struct TestItem *item);
void NopUpdateRopeLinkState5(void);
void NopUpdateRopeLinkState4(void);
void NopUpdateRopeLinkState3(void);
void NopUpdateRopeLinkState2(void);
void NopUpdateRopeLinkState1(void);
void NopUpdateRopeLinkState0(void);
void EnterRopeLinkState(struct TestItem *item);
void NopEnterRopeLinkState5(void);
void NopEnterRopeLinkState4(void);
void NopEnterRopeLinkState3(void);
void NopEnterRopeLinkState2(void);
void NopEnterRopeLinkState1(void);
void NopEnterRopeLinkState0(void);
void SetupRopeLink(struct TestItem *item);
void UpdateRope(struct TestItem *item);
void NopUpdateRopeState5(void);
void NopUpdateRopeState4(void);

struct RopeWork {
    /* 000 */ Vec3 mEndPos[2];
    /* 018 */ Vec3 mUnk_18[2];
    /* 030 */ Vec3 mPointPos[8];
    /* 090 */ Vec3 mPrevPointPos[8];
    /* 0f0 */ Vec3 mPointVelocity[8];
};

void UpdateRopeState3(struct TestItem *item);

extern void (*gRopeEnterFuncs[])();

void NopUpdateRopeState2(void);
void NopUpdateRopeState1(void);
void NopUpdateRopeState0(void);
void EnterRopeState(struct TestItem *item);
void NopEnterRopeState5(void);
void NopEnterRopeState4(void);
void NopEnterRopeState3(void);
void NopEnterRopeState2(void);
void NopEnterRopeState1(void);
void NopEnterRopeState0(void);

extern void (*gHoopUpdateFuncs[])();
extern void (*gHoopEnterFuncs[])();
extern void (*gRimMarkerEnterFuncs[])();
extern void (*gRimMarkerUpdateFuncs[])();
extern void (*gHoopBoardUpdateFuncs[])();
extern void (*gHoopBoardEnterFuncs[])();

void SetupRope(struct TestItem *item, s32 *heap);
void UpdateRimMarker(struct TestItem *item);
void NopUpdateRimMarkerState5(void);
void NopUpdateRimMarkerState4(void);
void NopUpdateRimMarkerState3(void);
void NopUpdateRimMarkerState2(void);
void NopUpdateRimMarkerState1(void);
void NopUpdateRimMarkerState0(void);
void EnterRimMarkerState(struct TestItem *item);
void NopEnterRimMarkerState5(void);
void NopEnterRimMarkerState4(void);
void NopEnterRimMarkerState3(void);
void NopEnterRimMarkerState2(void);
void NopEnterRimMarkerState1(void);
void NopEnterRimMarkerState0(void);
void SetupRimMarker(struct TestItem *item);
void UpdateHoop(struct TestItem *item);
void NopUpdateHoopState5(void);
void NopUpdateHoopState4(void);
void NopUpdateHoopState3(void);
void NopUpdateHoopState2(void);
void NopUpdateHoopState1(void);
void NopUpdateHoopState0(void);
void EnterHoopState(struct TestItem *item);
void NopEnterHoopState5(void);
void NopEnterHoopState4(void);
void NopEnterHoopState3(void);
void NopEnterHoopState2(void);
void NopEnterHoopState1(void);
void NopEnterHoopState0(void);
void SetupHoop(struct TestItem *item);
void UpdateHoopBoard(struct TestItem *item);
void NopUpdateHoopBoardState5(void);
void NopUpdateHoopBoardState4(void);
void NopUpdateHoopBoardState3(void);
void NopUpdateHoopBoardState2(void);
void NopUpdateHoopBoardState1(void);
void NopUpdateHoopBoardState0(void);
void EnterHoopBoardState(struct TestItem *item);
void NopEnterHoopBoardState5(void);
void NopEnterHoopBoardState4(void);
void NopEnterHoopBoardState3(void);
void NopEnterHoopBoardState2(void);
void NopEnterHoopBoardState1(void);
void NopEnterHoopBoardState0(void);
void SetupHoopBoard(struct TestItem *item);

extern void (*gHoopBallUpdateFuncs[])();

void UpdateHoopBall(struct TestItem *item);

extern void (*gNoItemUpdateFuncs[])();
extern void (*gHoopBallEnterFuncs[])();

void NopUpdateHoopBallState7(void);
void UpdateHoopBallState6(struct TestItem *item);
void NopUpdateHoopBallState5(void);
void NopUpdateHoopBallState4(void);
void UpdateHoopBallState3(struct TestItem *item);
void UpdateHoopBallState2(struct TestItem *item);
void NopUpdateHoopBallState1(void);
void NopUpdateHoopBallState0(void);
void EnterHoopBallState(struct TestItem *item);
void EnterHoopBallState7(struct TestItem *item);
void EnterHoopBallState6(struct TestItem *item);
void EnterHoopBallState5(struct TestItem *item);
void EnterHoopBallState4(struct TestItem *item);
void EnterHoopBallState3(struct TestItem *item);
void EnterHoopBallState2(struct TestItem *item);
void EnterHoopBallState1(struct TestItem *item);
void EnterHoopBallState0(struct TestItem *item);
void SetupHoopBall(struct TestItem *item, s32 *heap);
void UpdateNoItem(struct TestItem *item);
void NopUpdateNoItemState5(void);
void NopUpdateNoItemState4(void);
void NopUpdateNoItemState3(void);
void NopUpdateNoItemState2(void);
void NopUpdateNoItemState1(void);
void NopUpdateNoItemState0(void);

struct TestRoomWork;

struct TestRoomWork {
    /* 0 */ struct View3d *mView3d;
    /* 4 */ s32 mUnk_04;
};

extern void (*gNoItemEnterFuncs[])();
extern struct Unk020ca3a8 *gTestRoomModelRes;
extern struct TestRoomWork *gTestRoom;
extern struct TestRoomObjects gTestRoomObjects;

void EnterNoItemState(struct TestItem *item);
void NopEnterNoItemState5(void);
void NopEnterNoItemState4(void);
void NopEnterNoItemState3(void);
void NopEnterNoItemState2(void);
void NopEnterNoItemState1(void);
void NopEnterNoItemState0(void);
void SetupNoItem(void);
void RunTestRoom(void);
void NopDrawTestRoomWhileFading(void);
void UpdateTestRoomWhileFading(void);
void InitTestRoom(void);
struct View3d *CreateTestRoomView3d(void *heap);
void NopTestRoomCallback(void);
struct TestRoomObjects *GetTestRoomObjects(void);
