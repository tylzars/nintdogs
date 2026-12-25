#include "ov019/code_0215aa54.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020681f8.h"
#include "code_02071e20.h"
#include "code_02075030.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "frame_heap_create_allocate_and_free.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "model_set_and_texture_getters.h"
#include "ov019/code_0215a0a0_ov019.h"
#include "registers.h"
#include "code_0206810c.h"
#include "fixed_divide_and_square_root.h"
#include "matrix_4x3_basic_2.h"
#include "code_02067ef8.h"
#include "code_02066fe4.h"
#include "code_020748c0.h"
#include "sin_cos_table.h"

#define TEST_HOOP_RIM_POINT_COUNT 0x10
#define TEST_HOOP_RIM_RADIUS 0x1405
#define TEST_HOOP_POS_Y 0x6000
#define TEST_HOOP_POS_Z 0xfffe159f
#define TEST_ROOM_WALL 0x1f664
// height of the ball resting on the floor
#define TEST_BALL_FLOOR_Y 0x99c
#define TEST_ROPE_SEGMENT_LENGTH 0x267a
#define TEST_DOMINO_FALL_SPEED 0x200
#define TEST_DOMINO_FALL_SPEED_BACK 0xfe00
// turn at which a falling domino lies flat, one for each way
#define TEST_DOMINO_FLAT_ANGLE 0x4000
#define TEST_DOMINO_FLAT_ANGLE_BACK 0xc000
struct TestRoomObjects *GetTestRoomObjects(void) {
    return &gTestRoomObjects;
}

void (*gStickEnterFuncs[6])() = {NopEnterStickState0, NopEnterStickState1, NopEnterStickState2,
                                 NopEnterStickState3, NopEnterStickState4, NopEnterStickState5};
void (*gRopeLinkUpdateFuncs[6])() = {NopUpdateRopeLinkState0, NopUpdateRopeLinkState1, NopUpdateRopeLinkState2,
                                     NopUpdateRopeLinkState3, NopUpdateRopeLinkState4, NopUpdateRopeLinkState5};
void (*gRopeLinkEnterFuncs[6])() = {NopEnterRopeLinkState0, NopEnterRopeLinkState1, NopEnterRopeLinkState2,
                                    NopEnterRopeLinkState3, NopEnterRopeLinkState4, NopEnterRopeLinkState5};
void (*gHoopEnterFuncs[6])() = {NopEnterHoopState0, NopEnterHoopState1, NopEnterHoopState2,
                                NopEnterHoopState3, NopEnterHoopState4, NopEnterHoopState5};
void (*gStickUpdateFuncs[6])() = {NopUpdateStickState0, NopUpdateStickState1, UpdateStickState2,
                                  UpdateStickState3,    NopUpdateStickState4, NopUpdateStickState5};
void (*gRimMarkerUpdateFuncs[6])() = {NopUpdateRimMarkerState0, NopUpdateRimMarkerState1, NopUpdateRimMarkerState2,
                                      NopUpdateRimMarkerState3, NopUpdateRimMarkerState4, NopUpdateRimMarkerState5};
void (*gHoopUpdateFuncs[6])() = {NopUpdateHoopState0, NopUpdateHoopState1, NopUpdateHoopState2,
                                 NopUpdateHoopState3, NopUpdateHoopState4, NopUpdateHoopState5};
void (*gHoopBoardUpdateFuncs[6])() = {NopUpdateHoopBoardState0, NopUpdateHoopBoardState1, NopUpdateHoopBoardState2,
                                      NopUpdateHoopBoardState3, NopUpdateHoopBoardState4, NopUpdateHoopBoardState5};
void (*gRimMarkerEnterFuncs[6])() = {NopEnterRimMarkerState0, NopEnterRimMarkerState1, NopEnterRimMarkerState2,
                                     NopEnterRimMarkerState3, NopEnterRimMarkerState4, NopEnterRimMarkerState5};
void (*gHoopBoardEnterFuncs[6])() = {NopEnterHoopBoardState0, NopEnterHoopBoardState1, NopEnterHoopBoardState2,
                                     NopEnterHoopBoardState3, NopEnterHoopBoardState4, NopEnterHoopBoardState5};
void (*gNoItemUpdateFuncs[6])() = {NopUpdateNoItemState0, NopUpdateNoItemState1, NopUpdateNoItemState2,
                                   NopUpdateNoItemState3, NopUpdateNoItemState4, NopUpdateNoItemState5};
void (*gRopeUpdateFuncs[6])() = {NopUpdateRopeState0, NopUpdateRopeState1, NopUpdateRopeState2,
                                 UpdateRopeState3,    NopUpdateRopeState4, NopUpdateRopeState5};
void (*gRopeEnterFuncs[6])() = {NopEnterRopeState0, NopEnterRopeState1, NopEnterRopeState2,
                                NopEnterRopeState3, NopEnterRopeState4, NopEnterRopeState5};
void (*gNoItemEnterFuncs[6])() = {NopEnterNoItemState0, NopEnterNoItemState1, NopEnterNoItemState2,
                                  NopEnterNoItemState3, NopEnterNoItemState4, NopEnterNoItemState5};
void (*gAssemblyBarEnterFuncs[7])() = {NopEnterAssemblyBarState0, NopEnterAssemblyBarState1, NopEnterAssemblyBarState2,
                                       NopEnterAssemblyBarState3, NopEnterAssemblyBarState4, NopEnterAssemblyBarState5,
                                       NopEnterAssemblyBarState6};
void (*gAssemblyBaseEnterFuncs[7])() = {
    NopEnterAssemblyBaseState0, NopEnterAssemblyBaseState1, NopEnterAssemblyBaseState2, NopEnterAssemblyBaseState3,
    NopEnterAssemblyBaseState4, NopEnterAssemblyBaseState5, NopEnterAssemblyBaseState6};
void (*gAssemblyBaseUpdateFuncs[7])() = {
    NopUpdateAssemblyBaseState0, NopUpdateAssemblyBaseState1, NopUpdateAssemblyBaseState2, NopUpdateAssemblyBaseState3,
    NopUpdateAssemblyBaseState4, NopUpdateAssemblyBaseState5, NopUpdateAssemblyBaseState6};
void (*gAssemblyBarUpdateFuncs[7])() = {
    NopUpdateAssemblyBarState0, UpdateAssemblyBarState1,    NopUpdateAssemblyBarState2, NopUpdateAssemblyBarState3,
    NopUpdateAssemblyBarState4, NopUpdateAssemblyBarState5, NopUpdateAssemblyBarState6};
void (*gAssemblyCubeEnterFuncs[7])() = {
    NopEnterAssemblyCubeState0, NopEnterAssemblyCubeState1, NopEnterAssemblyCubeState2, NopEnterAssemblyCubeState3,
    NopEnterAssemblyCubeState4, NopEnterAssemblyCubeState5, NopEnterAssemblyCubeState6};
void (*gAssemblyCubeUpdateFuncs[7])() = {
    NopUpdateAssemblyCubeState0, UpdateAssemblyCubeState1,    NopUpdateAssemblyCubeState2, NopUpdateAssemblyCubeState3,
    NopUpdateAssemblyCubeState4, NopUpdateAssemblyCubeState5, NopUpdateAssemblyCubeState6};
void (*gAssemblyBallEnterFuncs[7])() = {
    NopEnterAssemblyBallState0, NopEnterAssemblyBallState1, NopEnterAssemblyBallState2, NopEnterAssemblyBallState3,
    NopEnterAssemblyBallState4, NopEnterAssemblyBallState5, NopEnterAssemblyBallState6};
void (*gAssemblyPlateEnterFuncs[7])() = {
    NopEnterAssemblyPlateState0, NopEnterAssemblyPlateState1, NopEnterAssemblyPlateState2, NopEnterAssemblyPlateState3,
    NopEnterAssemblyPlateState4, NopEnterAssemblyPlateState5, NopEnterAssemblyPlateState6};
void (*gAssemblyBallUpdateFuncs[7])() = {
    NopUpdateAssemblyBallState0, UpdateAssemblyBallState1,    NopUpdateAssemblyBallState2, NopUpdateAssemblyBallState3,
    NopUpdateAssemblyBallState4, NopUpdateAssemblyBallState5, NopUpdateAssemblyBallState6};
void (*gAssemblyPlateUpdateFuncs[7])() = {NopUpdateAssemblyPlateState0, UpdateAssemblyPlateState1,
                                          NopUpdateAssemblyPlateState2, NopUpdateAssemblyPlateState3,
                                          NopUpdateAssemblyPlateState4, NopUpdateAssemblyPlateState5,
                                          NopUpdateAssemblyPlateState6};
void (*gHoopBallEnterFuncs[8])() = {EnterHoopBallState0, EnterHoopBallState1, EnterHoopBallState2, EnterHoopBallState3,
                                    EnterHoopBallState4, EnterHoopBallState5, EnterHoopBallState6, EnterHoopBallState7};
void (*gHoopBallUpdateFuncs[8])() = {NopUpdateHoopBallState0, NopUpdateHoopBallState1, UpdateHoopBallState2,
                                     UpdateHoopBallState3,    NopUpdateHoopBallState4, NopUpdateHoopBallState5,
                                     UpdateHoopBallState6,    NopUpdateHoopBallState7};
void (*gDominoEnterFuncs[8])() = {EnterDominoState0, NopEnterDominoState1, NopEnterDominoState2,
                                  EnterDominoState3, NopEnterDominoState4, NopEnterDominoState5,
                                  EnterDominoState6, NopEnterDominoState7};
void (*gDominoUpdateFuncs[8])() = {NopUpdateDominoState0, UpdateDominoState1,    NopUpdateDominoState2,
                                   UpdateDominoState3,    NopUpdateDominoState4, NopUpdateDominoState5,
                                   UpdateDominoState6,    NopUpdateDominoState7};
void (*gTestItemSetupFuncs[14])() = {SetupNoItem,      SetupHoopBall,     SetupHoopBoard,    SetupHoop,
                                     SetupRimMarker,   SetupRope,         SetupRopeLink,     SetupDomino,
                                     SetupStick,       SetupAssemblyBase, SetupAssemblyCube, SetupAssemblyPlate,
                                     SetupAssemblyBar, SetupAssemblyBall};
void (*gTestItemEnterFuncs[14])() = {EnterNoItemState,       EnterHoopBallState,     EnterHoopBoardState,
                                     EnterHoopState,         EnterRimMarkerState,    EnterRopeState,
                                     EnterRopeLinkState,     EnterDominoState,       EnterStickState,
                                     EnterAssemblyBaseState, EnterAssemblyCubeState, EnterAssemblyPlateState,
                                     EnterAssemblyBarState,  EnterAssemblyBallState};
void (*gTestItemUpdateFuncs[14])() = {UpdateNoItem,      UpdateHoopBall,     UpdateHoopBoard,    UpdateHoop,
                                      UpdateRimMarker,   UpdateRope,         UpdateRopeLink,     UpdateDomino,
                                      UpdateStick,       UpdateAssemblyBase, UpdateAssemblyCube, UpdateAssemblyPlate,
                                      UpdateAssemblyBar, UpdateAssemblyBall};
struct ModelRes *gTestRoomModelRes;
struct ModelRes *gTestRoomDominoModelRes;
struct ModelRes *gTestRoomShadowModelRes;

void NopTestRoomCallback(void) {}

struct View3d *CreateTestRoomView3d(void *heap) {
    void *direction;
    NNSG3dResFileHeader *dominoFile;
    struct View3d *view;
    NNSG3dResFileHeader *shadowFile;
    struct ModelObject *shadow;
    struct ModelObject *roomModel;
    NNSG3dResFileHeader *cubeFile;
    s16 i;
    NNSG3dResFileHeader *roomFile;
    NNSG3dResFileHeader *ballFile;
    s16 j;
    struct GroupNode *rootNode;
    s32 scale;
    void *itemHeap;
    struct ModelObject *model;
    void *control;
    NNSG3dResFileHeader *hoopFile;
    struct Camera *camera;
    struct View3dParams viewParams;

    roomFile = LoadNsbmdFile(heap, "/Field/Test_Room.nsbmd");
    ballFile = LoadNsbmdFile(heap, "/Item/Model/Bwlg_b_a.nsbmd");
    cubeFile = LoadNsbmdFile(heap, "/Item/Model/cube_a.nsbmd");
    dominoFile = LoadNsbmdFile(heap, "/Item/Model/domino_a.nsbmd");
    hoopFile = LoadNsbmdFile(heap, "/Item/Model/hoop_a.nsbmd");
    shadowFile = LoadNsbmdFile(heap, "/Shadow/Dg_shadow.nsbmd");
    InitG3dManager(heap);
    gTestRoomModelRes = FindOrAddModelRes(heap, roomFile);
    gTestRoomBallModelRes = FindOrAddModelRes(heap, ballFile);
    gTestRoomCubeModelRes = FindOrAddModelRes(heap, cubeFile);
    gTestRoomDominoModelRes = FindOrAddModelRes(heap, dominoFile);
    gTestRoomHoopModelRes = FindOrAddModelRes(heap, hoopFile);
    gTestRoomShadowModelRes = FindOrAddModelRes(heap, shadowFile);
    SetupModelResList();
    InitView3dParams(&viewParams);
    view = CreateView3d(heap, &viewParams);
    camera = GetView3dCamera(view);
    camera->mPos.x = 0;
    camera->mPos.y = 0x4812;
    camera->mPos.z = 0x8000;
    camera->mTarget.x = 0;
    camera->mTarget.y = 0x4010;
    camera->mTarget.z = 0;
    VEC_Subtract(&camera->mTarget, &camera->mPos, &camera->mForward);
    direction = &camera->mForward;
    NormalizeAndGetLength(direction, direction);
    camera->mFovSin = FX_SinCosTable_[0x200];
    camera->mFovCos = FX_SinCosTable_[0x201];
    itemHeap = CreateFrmHeapFromFront(heap, 0x7d000);
    gTestRoomObjects.mItemHeaps[0] = itemHeap;
    NNS_FndRecordStateForFrmHeap(itemHeap, 1);
    rootNode = GetView3dNode(view, 0);
    control = CreateTestRoomControl(heap, 0);
    gTestRoomObjects.mControls[0] = control;
    AddChildNode(rootNode, control);
    for (i = 0; i < TEST_ITEM_COUNT; i++) {
        gTestRoomObjects.mItems[i] = CreateTestItem(heap, i);
        AddChildNode(rootNode, &gTestRoomObjects.mItems[i]->mNode);
        for (j = 0; j < 0xc; j++) {
            model = gTestRoomObjects.mItems[i]->mModels[j];
            if (model != NULL) {
                AddChildNode(rootNode, &model->mNode);
            }
        }
        shadow = gTestRoomObjects.mItems[i]->mShadowModel;
        if (shadow != NULL) {
            AddChildNode(rootNode, &shadow->mNode);
        }
    }
    roomModel = CreateModelObject(heap, 0x88, gTestRoomModelRes);
    AddChildNode(rootNode, &roomModel->mNode);
    scale = DivideUnlessZero(0x20000, 0x10000);
    roomModel->mScale.x = scale;
    roomModel->mScale.y = scale;
    roomModel->mScale.z = scale;
    roomModel->mPos.y = -0x100;
    return view;
}

void InitTestRoom(void) {
    void *heap;
    struct DisplaySettings *display;
    struct TestRoomWork *work;
    struct DebugMonitorParams fillParams;
    struct DisplaySettingsDesc displayParams;

    heap = GetHeap(GetCurrentHeapCall());
    fillParams.mGroupId = 0xff;
    fillParams.mUnk_02 = 0;
    CreateDebugMonitor(heap, &fillParams);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(0, NopDebugMonitorCallback);
    SetDebugMonitorCallback(1, MeasureHeapUsage);
    SetDebugMonitorCallback(2, MeasureVramUsage);
    SetDebugMonitorCallback(3, NopTestRoomCallback);
    InitDisplaySettingsDesc(&displayParams);
    displayParams.mMainDisplayMask = 1;
    displayParams.mDispMode = 1;
    displayParams.mBg0As = 1;
    displayParams.mMainBgMode = 0;
    displayParams.mBankForBG = 8;
    displayParams.mBankForTex = 7;
    displayParams.mBankForTexPltt = 0x10;
    display = CreateDisplaySettings(heap, &displayParams);
    SetBg0Record(&display->mMainBgRecords, 1, 0, 0, 1, 5, 1, 0);
    work = HeapAlloc(heap, 8);
    work->mView3d = NULL;
    work->mUnk_04 = 0;
    gTestRoom = work;
    InitDisplayFromSettings(display);
    gTestRoom->mView3d = CreateTestRoomView3d(heap);
    reg_GX_POWCNT &= ~0x8000;
    WaitIrqAndTurnOnDisplays();
}

void UpdateTestRoomWhileFading(void) {
    DrawView3d(gTestRoom->mView3d);
}

void NopDrawTestRoomWhileFading(void) {}

void RunTestRoom(void) {
    enum { RunTestRoom_enum } workSlot;
    BOOL running;

    running = TRUE;
    InitTestRoom();
    StartFadeToClear(0x1e);
    do {
        PrepareDisplayFrame();
        DrawView3d(gTestRoom->mView3d);
        if (AreBrightnessFadesClear() != 0 && (u16) (gKeyState.mPressed & 8) != 0) {
            running = FALSE;
        }
        FinishDisplayFrame();
        RecordFrameTimes();
    } while (running != 0);
    StartFadeToFadedNegative(0x3c);
    RunFramesUntilFaded(UpdateTestRoomWhileFading, NopDrawTestRoomWhileFading);
    ReleaseG3dManager();
    DisableAllBanksAndNullDisplaySettings();
    ClearDebugMonitorPointer();
    reg_GX_POWCNT |= 0x8000;
    workSlot = (s32) &gTestRoom;
    *(s32 *) workSlot = 0;
}

void SetupNoItem(void) {}

void NopEnterNoItemState0(void) {}

void NopEnterNoItemState1(void) {}

void NopEnterNoItemState2(void) {}

void NopEnterNoItemState3(void) {}

void NopEnterNoItemState4(void) {}

void NopEnterNoItemState5(void) {}

void EnterNoItemState(struct TestItem *item) {
    gNoItemEnterFuncs[item->mState](item);
}

void NopUpdateNoItemState0(void) {}

void NopUpdateNoItemState1(void) {}

void NopUpdateNoItemState2(void) {}

void NopUpdateNoItemState3(void) {}

void NopUpdateNoItemState4(void) {}

void NopUpdateNoItemState5(void) {}

void UpdateNoItem(struct TestItem *item) {
    gNoItemUpdateFuncs[item->mState](item);
}

void SetupHoopBall(struct TestItem *item, s32 *heap) {
    Vec3 *work;
    Vec3 *vectors;
    Vec3 *push;
    struct ModelObject *model;
    s16 itemIndex;
    s16 boardIndex;
    struct TestItem *board;
    s32 boardKind;
    s16 hoopIndex;
    struct TestItem *hoop;
    s32 hoopKind;
    s16 i;
    s32 markerIndex;
    struct TestItem *marker;
    s32 markerKind;

    item->mWorkVecs = HeapAlloc(heap, 0x18);
    work = item->mWorkVecs;
    if (work != NULL) {
        work->x = 0;
        item->mWorkVecs->y = 0;
        item->mWorkVecs->z = 0;
        vectors = item->mWorkVecs;
        vectors[1].x = 0;
        push = &vectors[1];
        push->y = 0;
        push->z = 0;
    }
    model = GetTestItemModel(item);
    if (model != NULL) {
        model->mScale.x = 0xb36;
        model->mScale.y = 0xb36;
        model->mScale.z = 0xb36;
    }
    itemIndex = item->mIndex;
    boardIndex = itemIndex + 1;
    board = boardIndex < 0 || boardIndex >= TEST_ITEM_COUNT ? NULL : GetTestRoomObjects()->mItems[boardIndex];
    if (board != NULL && (boardKind = board ? board->mKind : -1) != TEST_ITEM_HOOP_BOARD) {
        board->mRequestedKind = TEST_ITEM_HOOP_BOARD;
        board->mState = 1;
    }
    hoopIndex = itemIndex + 2;
    hoop = hoopIndex < 0 || hoopIndex >= TEST_ITEM_COUNT ? NULL : GetTestRoomObjects()->mItems[hoopIndex];
    if (hoop != NULL && (hoopKind = hoop ? hoop->mKind : -1) != TEST_ITEM_HOOP) {
        hoop->mRequestedKind = TEST_ITEM_HOOP;
        hoop->mState = 1;
    }
    itemIndex += 3;
    for (i = 0; i < TEST_HOOP_RIM_POINT_COUNT; i++) {
        markerIndex = itemIndex;
        itemIndex++;
        marker = markerIndex < 0 || markerIndex >= TEST_ITEM_COUNT ? NULL : GetTestRoomObjects()->mItems[markerIndex];
        if (marker != NULL && (markerKind = marker ? marker->mKind : -1) != TEST_ITEM_RIM_MARKER) {
            marker->mRequestedKind = TEST_ITEM_RIM_MARKER;
            marker->mState = 1;
        }
    }
}

void EnterHoopBallState0(struct TestItem *item) {
    struct ModelObject *model;

    model = GetTestItemModel(item);
    if (model) {
        model->mModelFlags |= 1;
        model->mNode.mListFlags |= 1;
    }
    item->mWorkVecs->x = 0;
    item->mWorkVecs->y = 0;
}

void EnterHoopBallState1(struct TestItem *item) {
    item->mWorkVecs->x = 1;
    item->mWorkVecs->y = 1;
}

void EnterHoopBallState2(struct TestItem *item) {
    struct ModelObject *model;
    struct ModelObject *shownModel;

    model = GetTestItemModel(item);
    if (model) {
        model->mScale.x = 0xb36;
        model->mScale.y = 0xb36;
        model->mScale.z = 0xb36;
    }
    shownModel = GetTestItemModel(item);
    if (shownModel) {
        shownModel->mModelFlags &= ~1;
        shownModel->mNode.mListFlags &= ~1;
    }
    MTX_Identity43_(&item->mModelMtx);
    item->mWorkVecs->x = 0;
    item->mWorkVecs->y = 0;
}

void EnterHoopBallState3(struct TestItem *item) {
    struct ModelObject *model;

    model = GetTestItemModel(item);
    if (model) {
        model->mModelFlags &= ~1;
        model->mNode.mListFlags &= ~1;
    }
    item->mWorkVecs->x = 0;
    item->mWorkVecs->y = 0;
}

void EnterHoopBallState4(struct TestItem *item) {
    item->mWorkVecs->x = 0;
    item->mWorkVecs->y = 0;
}

void EnterHoopBallState5(struct TestItem *item) {
    item->mWorkVecs->x = 0;
    item->mWorkVecs->y = 0;
}

void EnterHoopBallState6(struct TestItem *item) {
    item->mWorkVecs->x = 1;
    item->mWorkVecs->y = 1;
    item->mWorkVecs->z = 0;
}

void EnterHoopBallState7(struct TestItem *item) {
    item->mWorkVecs->x = 1;
    item->mWorkVecs->y = 1;
}

void EnterHoopBallState(struct TestItem *item) {
    gHoopBallEnterFuncs[item->mState](item);
}

void NopUpdateHoopBallState0(void) {}

void NopUpdateHoopBallState1(void) {}

void UpdateHoopBallState2(struct TestItem *item) {
    struct TestRoomControl *control;
    Vec3 cameraForward;
    Vec3 cameraPos;

    control = GetTestRoomControl(item->mControlIndex);
    if (control == NULL) {
        return;
    }
    GetCameraForward(control, &cameraForward);
    GetCameraPos(control, &cameraPos);
    AddScaledVec3(0x5000, &cameraForward, &cameraPos, &item->mPos);
    if (IsTouchNearPoint(control, &item->mPos, 0x99c) != 0) {
        item->mState = 3;
    }
}

void UpdateHoopBallState3(struct TestItem *item) {
    s32 speedY;
    s32 dragY;
    Vec3 *awayPtr;
    Vec3 *throwAwayPtr;
    struct TestRoomControl *control;
    Vec3 rightAxis;
    Vec3 upward;
    Vec3 away;
    Vec3 throwRight;
    Vec3 upAxis;
    Vec3 throwAway;

    control = GetTestRoomControl(item->mControlIndex);
    if (control == NULL) {
        return;
    }
    GetTouchPoint(control, &item->mPos);
    if (IsTouchDown(control) == 0) {
        GetCameraRightAxis(control, &rightAxis);
        upward.x = 0;
        upward.y = 0x1000;
        upward.z = 0;
        GetCameraPos(control, &away);
        awayPtr = &away;
        VEC_Subtract(&item->mPos, awayPtr, awayPtr);
        TryNormalizeVec3(&away);
        item->mVelocity.x = 0;
        item->mVelocity.y = 0;
        item->mVelocity.z = 0;
        dragY = GetTouchDragY(control);
        AddScaledVec3(GetTouchDragX(control) * 0x2e, &rightAxis, &item->mVelocity, &item->mVelocity);
        AddScaledVec3(dragY * 0xe0, &upward, &item->mVelocity, &item->mVelocity);
        if (dragY < 0) {
            dragY = -dragY;
        }
        AddScaledVec3(dragY * 0x2e, &away, &item->mVelocity, &item->mVelocity);
        speedY = item->mVelocity.y;
        if (speedY > 0xc80) {
            item->mVelocity.y = 0xc80;
        } else if (speedY < -0xc80) {
            item->mVelocity.y = -0xc80;
        }
        item->mState = 1;
    } else {
        if (GetTouchDragY(control) >= -0xa) {
            return;
        }
        GetCameraRightAxis(control, &throwRight);
        GetCameraUpAxis(control, &upAxis);
        GetCameraPos(control, &throwAway);
        throwAwayPtr = &throwAway;
        VEC_Subtract(&item->mPos, throwAwayPtr, throwAwayPtr);
        TryNormalizeVec3(&throwAway);
        item->mVelocity.x = 0;
        item->mVelocity.y = 0;
        item->mVelocity.z = 0;
        AddScaledVec3(GetTouchDragX(control) * 0x30, &throwRight, &item->mVelocity, &item->mVelocity);
        AddScaledVec3(-0xd80, &upAxis, &item->mVelocity, &item->mVelocity);
        AddScaledVec3(-0x10, &throwAway, &item->mVelocity, &item->mVelocity);
        item->mState = 6;
    }
}

void NopUpdateHoopBallState4(void) {}

void NopUpdateHoopBallState5(void) {}

void UpdateHoopBallState6(struct TestItem *item) {
    struct TestRoomControl *control;
    Vec3 *toTouchPtr;
    s32 deltaX;
    Vec3 toTouch;

    control = GetTestRoomControl(item->mControlIndex);
    if (control == NULL) {
        return;
    }
    if (item->mVelocity.y > 0) {
        item->mWorkVecs->z = 1;
    }
    if (item->mWorkVecs->z == 0) {
        return;
    }
    GetTouchPoint(control, &toTouch);
    toTouchPtr = &toTouch;
    VEC_Subtract(toTouchPtr, &item->mPos, toTouchPtr);
    item->mVelocity.x = item->mVelocity.x + toTouch.x >> 2;
    item->mVelocity.z = item->mVelocity.z + toTouch.z >> 2;
    deltaX = toTouch.x;
    if (MulFixedRoundedWide_inline(deltaX, deltaX) + MulFixedRoundedWide_inline(toTouch.y, toTouch.y) +
            MulFixedRoundedWide_inline(toTouch.z, toTouch.z) <
        0x802) {
        item->mState = 3;
    }
}

void NopUpdateHoopBallState7(void) {}

// ball physics: gravity, spin, the hoop rim points, the floor and the walls
void UpdateHoopBall(struct TestItem *item) {
    s16 i;
    BOOL hitRim;

    gHoopBallUpdateFuncs[item->mState](item);
    if (item->mWorkVecs->x != 0) {
        s32 spin;

        item->mVelocity.y -= 0xcd;
        VEC_Add(&item->mPos, &item->mVelocity, &item->mPos);
        spin = FX_Sqrt(MUL_FIXED12_ROUNDED_S64(item->mVelocity.x, item->mVelocity.x) +
                       MUL_FIXED12_ROUNDED_S64(item->mVelocity.z, item->mVelocity.z));
        spin = MUL_FIXED12_ROUNDED_S64(spin, 0x1aaa);
        if (spin > 0x10) {
            Vec3 upward;
            Vec3 spinAxis;
            MtxFx43 spinMtx;

            SetVec3_inline(&upward, 0, 0x1000, 0);
            VEC_CrossProduct(&upward, &item->mVelocity, &spinAxis);
            TryNormalizeVec3(&spinAxis);
            MTX_RotAxis43(&spinMtx, &spinAxis, SIN_OF_ANGLE(spin), COS_OF_ANGLE(spin));
            ConcatMtx43(&item->mModelMtx, &spinMtx, &item->mModelMtx);
        }
    }
    SetVec3_inline(&item->mWorkVecs[1], 0, 0, 0);
    hitRim = FALSE;
    for (i = 0; i < TEST_HOOP_RIM_POINT_COUNT; i++) {
        s32 angle = i * 0x1000;
        s32 x = MUL_FIXED12_ROUNDED_S64(SIN_OF_ANGLE(angle), TEST_HOOP_RIM_RADIUS);
        s32 z = MUL_FIXED12_ROUNDED_S64(COS_OF_ANGLE(angle), TEST_HOOP_RIM_RADIUS) - 0x1ea61;
        s32 deltaY = item->mPos.y - TEST_HOOP_POS_Y;

        if (deltaY < 0xd9c) {
            s32 deltaX = item->mPos.x - x;

            if (deltaX < 0xd9c) {
                s32 deltaZ = item->mPos.z - z;

                if (deltaZ < 0xd9c) {
                    s32 distanceSq = MUL_FIXED12_ROUNDED_S64(deltaX, deltaX) + MUL_FIXED12_ROUNDED_S64(deltaY, deltaY) +
                                     MUL_FIXED12_ROUNDED_S64(deltaZ, deltaZ);

                    if (distanceSq != 0 && distanceSq < 0xb93) {
                        s32 distance = FX_Sqrt(distanceSq);
                        s32 push = DivideUnlessZero(0xd9c - distance, distance);

                        item->mWorkVecs[1].x += MUL_FIXED12_ROUNDED_S64(deltaX, push);
                        item->mWorkVecs[1].y += MUL_FIXED12_ROUNDED_S64(deltaY, push);
                        item->mWorkVecs[1].z += MUL_FIXED12_ROUNDED_S64(deltaZ, push);
                        hitRim = TRUE;
                    }
                }
            }
        }
    }
    if (hitRim != 0) {
        VEC_Add(&item->mPos, &item->mWorkVecs[1], &item->mPos);
        item->mVelocity.x = item->mWorkVecs[1].x;
        item->mVelocity.y = item->mWorkVecs[1].y;
        item->mVelocity.z = item->mWorkVecs[1].z;
    }
    if (item->mPos.y < TEST_BALL_FLOOR_Y) {
        item->mPos.y = TEST_BALL_FLOOR_Y;
        if (item->mVelocity.y < 0) {
            item->mVelocity.y = MUL_FIXED12_ROUNDED_S64(item->mVelocity.y, -0xb36);
            item->mVelocity.x = MUL_FIXED12_ROUNDED_S64(item->mVelocity.x, 0xe6a);
            item->mVelocity.z = MUL_FIXED12_ROUNDED_S64(item->mVelocity.z, 0xe6a);
            if (item->mVelocity.y > 0x400) {
                Vec3 xAxis;
                Vec3 yAxis;
                Vec3 zAxis;

                SetVec3_inline(&xAxis, item->mModelMtx.mRows[0].x, item->mModelMtx.mRows[0].y,
                               item->mModelMtx.mRows[0].z);
                SetVec3_inline(&yAxis, item->mModelMtx.mRows[1].x, item->mModelMtx.mRows[1].y,
                               item->mModelMtx.mRows[1].z);
                SetVec3_inline(&zAxis, item->mModelMtx.mRows[2].x, item->mModelMtx.mRows[2].y,
                               item->mModelMtx.mRows[2].z);
                VEC_CrossProduct(&xAxis, &yAxis, &zAxis);
                VEC_CrossProduct(&yAxis, &zAxis, &xAxis);
                TryNormalizeVec3(&xAxis);
                TryNormalizeVec3(&yAxis);
                TryNormalizeVec3(&zAxis);
                item->mModelMtx.mRows[0].x = xAxis.x;
                item->mModelMtx.mRows[0].y = xAxis.y;
                item->mModelMtx.mRows[0].z = xAxis.z;
                item->mModelMtx.mRows[1].x = yAxis.x;
                item->mModelMtx.mRows[1].y = yAxis.y;
                item->mModelMtx.mRows[1].z = yAxis.z;
                item->mModelMtx.mRows[2].x = zAxis.x;
                item->mModelMtx.mRows[2].y = zAxis.y;
                item->mModelMtx.mRows[2].z = zAxis.z;
            } else if (item->mState != 7) {
                item->mState = 7;
            }
        }
    }
    if (item->mPos.z < -TEST_ROOM_WALL) {
        item->mPos.z = -TEST_ROOM_WALL;
        if (item->mVelocity.z < 0) {
            item->mVelocity.z = MUL_FIXED12_ROUNDED_S64(item->mVelocity.z, -0x334);
            item->mVelocity.x = MUL_FIXED12_ROUNDED_S64(item->mVelocity.x, 0xe6a);
            item->mVelocity.y = MUL_FIXED12_ROUNDED_S64(item->mVelocity.y, 0xe6a);
        }
    }
    if (item->mPos.z > TEST_ROOM_WALL) {
        item->mPos.z = TEST_ROOM_WALL;
        if (item->mVelocity.z > 0) {
            item->mVelocity.z = MUL_FIXED12_ROUNDED_S64(item->mVelocity.z, -0x334);
            item->mVelocity.x = MUL_FIXED12_ROUNDED_S64(item->mVelocity.x, 0xe6a);
            item->mVelocity.y = MUL_FIXED12_ROUNDED_S64(item->mVelocity.y, 0xe6a);
        }
    }
    if (item->mPos.x < -TEST_ROOM_WALL) {
        item->mPos.x = -TEST_ROOM_WALL;
        if (item->mVelocity.x < 0) {
            item->mVelocity.x = MUL_FIXED12_ROUNDED_S64(item->mVelocity.x, -0x334);
            item->mVelocity.y = MUL_FIXED12_ROUNDED_S64(item->mVelocity.y, 0xe6a);
            item->mVelocity.z = MUL_FIXED12_ROUNDED_S64(item->mVelocity.z, 0xe6a);
        }
    }
    if (item->mPos.x > TEST_ROOM_WALL) {
        item->mPos.x = TEST_ROOM_WALL;
        if (item->mVelocity.x > 0) {
            item->mVelocity.x = MUL_FIXED12_ROUNDED_S64(item->mVelocity.x, -0x334);
            item->mVelocity.y = MUL_FIXED12_ROUNDED_S64(item->mVelocity.y, 0xe6a);
            item->mVelocity.z = MUL_FIXED12_ROUNDED_S64(item->mVelocity.z, 0xe6a);
        }
    }
}

void SetupHoopBoard(struct TestItem *item) {
    struct ModelObject *model;
    struct ModelObject *shownModel;

    model = GetTestItemModel(item);
    if (model) {
        model->mScale.x = 0xe07;
        model->mScale.y = 0x29;
        model->mScale.z = 0xe07;
    }
    shownModel = GetTestItemModel(item);
    if (shownModel) {
        shownModel->mModelFlags &= ~1;
        shownModel->mNode.mListFlags &= ~1;
    }
    item->mPos.x = 0;
    item->mPos.y = 0x6e07;
    item->mPos.z = -0x20000;
    item->mModelMtx.mRows[0].x = 0x1000;
    item->mModelMtx.mRows[0].y = 0;
    item->mModelMtx.mRows[0].z = 0;
    item->mModelMtx.mRows[1].x = 0;
    item->mModelMtx.mRows[1].y = 0;
    item->mModelMtx.mRows[1].z = 0x1000;
    item->mModelMtx.mRows[2].x = 0;
    item->mModelMtx.mRows[2].y = -0x1000;
    item->mModelMtx.mRows[2].z = 0;
}

void NopEnterHoopBoardState0(void) {}

void NopEnterHoopBoardState1(void) {}

void NopEnterHoopBoardState2(void) {}

void NopEnterHoopBoardState3(void) {}

void NopEnterHoopBoardState4(void) {}

void NopEnterHoopBoardState5(void) {}

void EnterHoopBoardState(struct TestItem *item) {
    gHoopBoardEnterFuncs[item->mState](item);
}

void NopUpdateHoopBoardState0(void) {}

void NopUpdateHoopBoardState1(void) {}

void NopUpdateHoopBoardState2(void) {}

void NopUpdateHoopBoardState3(void) {}

void NopUpdateHoopBoardState4(void) {}

void NopUpdateHoopBoardState5(void) {}

void UpdateHoopBoard(struct TestItem *item) {
    gHoopBoardUpdateFuncs[item->mState](item);
}

void SetupHoop(struct TestItem *item) {
    struct ModelObject *model;
    struct ModelObject *shownModel;

    model = GetTestItemModel(item);
    if (model) {
        model->mScale.x = 0x503;
        model->mScale.y = 0x400;
        model->mScale.z = 0x503;
    }
    shownModel = GetTestItemModel(item);
    if (shownModel) {
        shownModel->mModelFlags &= ~1;
        shownModel->mNode.mListFlags &= ~1;
    }
    item->mPos.x = 0;
    item->mPos.y = TEST_HOOP_POS_Y;
    item->mPos.z = TEST_HOOP_POS_Z;
    item->mModelMtx.mRows[0].x = 0x1000;
    item->mModelMtx.mRows[0].y = 0;
    item->mModelMtx.mRows[0].z = 0;
    item->mModelMtx.mRows[1].x = 0;
    item->mModelMtx.mRows[1].y = -0x1000;
    item->mModelMtx.mRows[1].z = 0;
    item->mModelMtx.mRows[2].x = 0;
    item->mModelMtx.mRows[2].y = 0;
    item->mModelMtx.mRows[2].z = -0x1000;
}

void NopEnterHoopState0(void) {}

void NopEnterHoopState1(void) {}

void NopEnterHoopState2(void) {}

void NopEnterHoopState3(void) {}

void NopEnterHoopState4(void) {}

void NopEnterHoopState5(void) {}

void EnterHoopState(struct TestItem *item) {
    gHoopEnterFuncs[item->mState](item);
}

void NopUpdateHoopState0(void) {}

void NopUpdateHoopState1(void) {}

void NopUpdateHoopState2(void) {}

void NopUpdateHoopState3(void) {}

void NopUpdateHoopState4(void) {}

void NopUpdateHoopState5(void) {}

void UpdateHoop(struct TestItem *item) {
    gHoopUpdateFuncs[item->mState](item);
}

void SetupRimMarker(struct TestItem *item) {
    struct ModelObject *model;
    struct ModelObject *shownModel;

    model = GetTestItemModel(item);
    if (model != NULL) {
        model->mScale.x = 0x29;
        model->mScale.y = 0x29;
        model->mScale.z = 0x29;
    }
    shownModel = GetTestItemModel(item);
    if (shownModel != NULL) {
        shownModel->mModelFlags &= ~1;
        shownModel->mNode.mListFlags &= ~1;
    }
    item->mPos.x = MulFixedRoundedWide_inline(SIN_OF_ANGLE((item->mIndex - 3) << 12), TEST_HOOP_RIM_RADIUS);
    item->mPos.y = TEST_HOOP_POS_Y;
    item->mPos.z =
        MulFixedRoundedWide_inline(COS_OF_ANGLE((item->mIndex - 3) << 12), TEST_HOOP_RIM_RADIUS) + TEST_HOOP_POS_Z;
    MTX_Identity43_(&item->mModelMtx);
}

void NopEnterRimMarkerState0(void) {}

void NopEnterRimMarkerState1(void) {}

void NopEnterRimMarkerState2(void) {}

void NopEnterRimMarkerState3(void) {}

void NopEnterRimMarkerState4(void) {}

void NopEnterRimMarkerState5(void) {}

void EnterRimMarkerState(struct TestItem *item) {
    gRimMarkerEnterFuncs[item->mState](item);
}

void NopUpdateRimMarkerState0(void) {}

void NopUpdateRimMarkerState1(void) {}

void NopUpdateRimMarkerState2(void) {}

void NopUpdateRimMarkerState3(void) {}

void NopUpdateRimMarkerState4(void) {}

void NopUpdateRimMarkerState5(void) {}

void UpdateRimMarker(struct TestItem *item) {
    gRimMarkerUpdateFuncs[item->mState](item);
}

static inline struct TestItem *GetAssemblyItem_inline(s32 index) {
    if (index < 0 || index >= TEST_ITEM_COUNT) {
        return NULL;
    }
    return GetTestRoomObjects()->mItems[index];
}

static inline s32 GetAssemblyItemKind_inline(struct TestItem *item) {
    return item ? item->mKind : -1;
}

void SetupRope(struct TestItem *item, s32 *heap) {
    s16 endIndex;
    s16 pointIndex;
    struct ModelObject *model;
    struct ModelObject *shownModel;
    s16 linkIndex;
    struct TestItem *link;

    item->mRopeWork = HeapAlloc(heap, 0x150);
    if (item->mRopeWork) {
        for (endIndex = 0; endIndex < 2; endIndex++) {
            SetVec3_inline(&item->mRopeWork->mEndPos[endIndex], 0, 0, -0x8000);
            SetVec3_inline(&item->mRopeWork->mUnk_18[endIndex], 0, 0, 0);
        }
        for (pointIndex = 0; pointIndex < 8; pointIndex++) {
            SetVec3_inline(&item->mRopeWork->mPointPos[pointIndex], 0, 0, -((u32) pointIndex << 0xc));
            item->mRopeWork->mPrevPointPos[pointIndex] = item->mRopeWork->mPointPos[pointIndex];
            SetVec3_inline(&item->mRopeWork->mPointVelocity[pointIndex], 0, 0, 0);
        }
    }
    model = GetTestItemModel(item);
    if (model) {
        model->mScale.x = 0x100;
        model->mScale.y = 0x100;
        model->mScale.z = 0xcd0;
    }
    shownModel = GetTestItemModel(item);
    if (shownModel) {
        shownModel->mModelFlags &= ~1;
        shownModel->mNode.mListFlags &= ~1;
    }
    for (linkIndex = item->mIndex + 1; linkIndex < 7; linkIndex++) {
        link = GetAssemblyItem_inline(linkIndex);
        if (link && GetAssemblyItemKind_inline(link) != TEST_ITEM_ROPE_LINK) {
            link->mRequestedKind = TEST_ITEM_ROPE_LINK;
            link->mState = 1;
        }
    }
}

void NopEnterRopeState0(void) {}

void NopEnterRopeState1(void) {}

void NopEnterRopeState2(void) {}

void NopEnterRopeState3(void) {}

void NopEnterRopeState4(void) {}

void NopEnterRopeState5(void) {}

void EnterRopeState(struct TestItem *item) {
    gRopeEnterFuncs[item->mState](item);
}

void NopUpdateRopeState0(void) {}

void NopUpdateRopeState1(void) {}

void NopUpdateRopeState2(void) {}

static inline struct TestItem *GetRopeLinkItem_inline(s16 index) {
    if (index < 0 || index >= TEST_ITEM_COUNT) {
        return NULL;
    }
    return GetTestRoomObjects()->mItems[index];
}

static inline void SetRopeLinkPos_inline(struct TestItem *item, const Vec3 *pos) {
    if (item) {
        item->mPos = *pos;
    }
}

static inline void SetRopeLinkMtx_inline(struct TestItem *item, const MtxFx43 *mtx) {
    if (item) {
        item->mModelMtx = *mtx;
    }
}

static inline struct RopeWork *GetRopeWork_inline(struct TestItem *item) {
    return item->mRopeWork;
}

// moves the rope points, shortens overlong segments from both ends and places the link items
void UpdateRopeState3(struct TestItem *item) {
    s16 firstFree;
    s16 i;
    s16 j;
    struct TestRoomControl *control;
    Vec3 prevPoint;
    Vec3 fromPrev;
    s32 prevLength;
    Vec3 nextPoint;
    Vec3 fromNext;
    s32 nextLength;
    Vec3 correction;
    Vec3 sideAxis;
    Vec3 upAxis;
    Vec3 segment;
    Vec3 middle;
    MtxFx43 linkMtx;
    Vec3 newPos[8];

    firstFree = 0;
    control = GetTestRoomControl(item->mControlIndex);
    for (i = 0; i < 8; i++) {
        GetRopeWork_inline(item)->mPrevPointPos[i] = GetRopeWork_inline(item)->mPointPos[i];
    }
    if (control) {
        GetTouchPoint(control, &GetRopeWork_inline(item)->mEndPos[0]);
        GetRopeWork_inline(item)->mPointPos[0] = GetRopeWork_inline(item)->mEndPos[0];
        SetVec3_inline(&GetRopeWork_inline(item)->mUnk_18[0], 0, 0, 0);
        firstFree = 1;
    }
    GetRopeWork_inline(item)->mEndPos[1] = GetRopeWork_inline(item)->mEndPos[0];
    ScaleRopeVec_inline(&GetRopeWork_inline(item)->mEndPos[1], 0x802);
    GetRopeWork_inline(item)->mEndPos[1].z = -0xa000;
    GetRopeWork_inline(item)->mPointPos[7] = GetRopeWork_inline(item)->mEndPos[1];
    SetVec3_inline(&GetRopeWork_inline(item)->mUnk_18[1], 0, 0, 0);
    for (j = firstFree; j < 7; j++) {
        ScaleRopeVec_inline(&GetRopeWork_inline(item)->mPointVelocity[j], 0xff8);
        GetRopeWork_inline(item)->mPointVelocity[j].y -= 0x40;
        VEC_Add(&GetRopeWork_inline(item)->mPointPos[j], &GetRopeWork_inline(item)->mPointVelocity[j],
                &GetRopeWork_inline(item)->mPointPos[j]);
        if (GetRopeWork_inline(item)->mPointPos[j].y < 0) {
            GetRopeWork_inline(item)->mPointPos[j].y = 0;
            if (GetRopeWork_inline(item)->mPointVelocity[j].y < 0) {
                GetRopeWork_inline(item)->mPointVelocity[j].y = 0;
            }
            GetRopeWork_inline(item)->mPointVelocity[j].x =
                MulFixedRounded_inline(GetRopeWork_inline(item)->mPointVelocity[j].x, 0xf00);
            GetRopeWork_inline(item)->mPointVelocity[j].z =
                MulFixedRounded_inline(GetRopeWork_inline(item)->mPointVelocity[j].z, 0xf00);
        }
    }
    for (i = 0; i < 8; i++) {
        newPos[i] = GetRopeWork_inline(item)->mPointPos[i];
    }
    for (i = firstFree; i < 7; i++) {
        if (i > 0) {
            prevPoint = newPos[i - 1];
            VEC_Subtract(&newPos[i], &prevPoint, &fromPrev);
            prevLength = VEC_Mag(&fromPrev);
            if (prevLength > TEST_ROPE_SEGMENT_LENGTH) {
                s32 shrink;

                shrink = DivideUnlessZero(TEST_ROPE_SEGMENT_LENGTH, prevLength);
                fromPrev.x = MulFixedRounded_inline(fromPrev.x, shrink);
                fromPrev.y = MulFixedRounded_inline(fromPrev.y, shrink);
                fromPrev.z = MulFixedRounded_inline(fromPrev.z, shrink);
                VEC_Add(&prevPoint, &fromPrev, &newPos[i]);
            }
        }
    }
    for (i = 6; i >= firstFree; i--) {
        if (i < 7) {
            nextPoint = newPos[i + 1];
            VEC_Subtract(&newPos[i], &nextPoint, &fromNext);
            nextLength = VEC_Mag(&fromNext);
            if (nextLength > TEST_ROPE_SEGMENT_LENGTH) {
                s32 nextShrink;

                nextShrink = DivideUnlessZero(TEST_ROPE_SEGMENT_LENGTH, nextLength);
                fromNext.x = MulFixedRounded_inline(fromNext.x, nextShrink);
                fromNext.y = MulFixedRounded_inline(fromNext.y, nextShrink);
                fromNext.z = MulFixedRounded_inline(fromNext.z, nextShrink);
                VEC_Add(&nextPoint, &fromNext, &newPos[i]);
            }
        }
    }
    for (i = firstFree; i < 7; i++) {
        VEC_Subtract(&newPos[i], &GetRopeWork_inline(item)->mPointPos[i], &correction);
        ScaleRopeVec_inline(&correction, 0x668);
        VEC_Add(&GetRopeWork_inline(item)->mPointVelocity[i], &correction,
                &GetRopeWork_inline(item)->mPointVelocity[i]);
        GetRopeWork_inline(item)->mPointPos[i] = newPos[i];
    }
    for (i = 0; i < 7; i++) {
        struct TestItem *link;

        link = GetRopeLinkItem_inline(item->mIndex + i);
        if (link) {
            VEC_Add(&GetRopeWork_inline(item)->mPointPos[i + 1], &GetRopeWork_inline(item)->mPointPos[i], &middle);
            ScaleRopeVec_inline(&middle, 0x800);
            VEC_Subtract(&GetRopeWork_inline(item)->mPointPos[i + 1], &GetRopeWork_inline(item)->mPointPos[i],
                         &segment);
            if (segment.x == 0 && segment.z == 0) {
                SetVec3_inline(&upAxis, 0x1000, 0, 0);
            } else {
                SetVec3_inline(&upAxis, 0, 0x1000, 0);
            }
            VEC_CrossProduct(&upAxis, &segment, &sideAxis);
            VEC_CrossProduct(&segment, &sideAxis, &upAxis);
            TryNormalizeVec3(&sideAxis);
            TryNormalizeVec3(&upAxis);
            TryNormalizeVec3(&segment);
            linkMtx.mRows[0].x = sideAxis.x;
            linkMtx.mRows[0].y = sideAxis.y;
            linkMtx.mRows[0].z = sideAxis.z;
            linkMtx.mRows[1].x = upAxis.x;
            linkMtx.mRows[1].y = upAxis.y;
            linkMtx.mRows[1].z = upAxis.z;
            linkMtx.mRows[2].x = segment.x;
            linkMtx.mRows[2].y = segment.y;
            linkMtx.mRows[2].z = segment.z;
            SetRopeLinkPos_inline(link, &middle);
            SetRopeLinkMtx_inline(link, &linkMtx);
        }
    }
}

void NopUpdateRopeState4(void) {}

void NopUpdateRopeState5(void) {}

void UpdateRope(struct TestItem *item) {
    gRopeUpdateFuncs[item->mState](item);
}

void SetupRopeLink(struct TestItem *item) {
    struct ModelObject *model;
    struct ModelObject *shownModel;

    model = GetTestItemModel(item);
    if (model) {
        model->mScale.x = 0x100;
        model->mScale.y = 0x100;
        model->mScale.z = 0xcd0;
    }
    shownModel = GetTestItemModel(item);
    if (!shownModel) {
        return;
    }
    shownModel->mModelFlags &= ~1;
    shownModel->mNode.mListFlags &= ~1;
}

void NopEnterRopeLinkState0(void) {}

void NopEnterRopeLinkState1(void) {}

void NopEnterRopeLinkState2(void) {}

void NopEnterRopeLinkState3(void) {}

void NopEnterRopeLinkState4(void) {}

void NopEnterRopeLinkState5(void) {}

void EnterRopeLinkState(struct TestItem *item) {
    gRopeLinkEnterFuncs[item->mState](item);
}

void NopUpdateRopeLinkState0(void) {}

void NopUpdateRopeLinkState1(void) {}

void NopUpdateRopeLinkState2(void) {}

void NopUpdateRopeLinkState3(void) {}

void NopUpdateRopeLinkState4(void) {}

void NopUpdateRopeLinkState5(void) {}

void UpdateRopeLink(struct TestItem *item) {
    gRopeLinkUpdateFuncs[item->mState](item);
}

void SetupDomino(struct TestItem *item, s32 *heap) {
    s16 i;
    struct ModelObject *model;

    item->mDominoWork = HeapAlloc(heap, 0x3c);
    if (item->mDominoWork != NULL) {
        item->mDominoWork->mUnk_00 = 0;
        item->mDominoWork->mFallAngle = 0;
        item->mDominoWork->mFallAnglePerFrame = 0;
        for (i = 0; i < 8; i++) {
            item->mDominoWork->mNearbyIndices[i] = -1;
        }
        SetVec3_inline(&item->mDominoWork->mTopPos, 0, 0, 0);
        SetVec3_inline(&item->mDominoWork->mLeftTopPos, 0, 0, 0);
        SetVec3_inline(&item->mDominoWork->mRightTopPos, 0, 0, 0);
    }
    model = GetTestItemModel(item);
    if (model == NULL) {
        return;
    }
    model->mScale.x = 0x200;
    model->mScale.y = 0x400;
    model->mScale.z = 0x80;
}

void EnterDominoState0(struct TestItem *item) {
    struct ModelObject *model;

    model = GetTestItemModel(item);
    if (!model) {
        return;
    }
    model->mModelFlags |= 1;
    model->mNode.mListFlags |= 1;
}

void NopEnterDominoState1(void) {}

void NopEnterDominoState2(void) {}

static inline s32 GetDominoState_inline(struct TestItem *item) {
    return item != NULL ? item->mState : -1;
}

static inline s32 GetDominoKind_inline(struct TestItem *item) {
    return item != NULL ? item->mKind : -1;
}

static inline s32 GetFloorDistanceSq_inline(Vec3 *first, Vec3 *second) {
    s32 deltaX;
    s32 deltaZ;

    deltaX = first->x;
    deltaX -= second->x;
    deltaZ = first->z;
    deltaZ -= second->z;
    return MulFixedRoundedWide_inline(deltaX, deltaX) + MulFixedRoundedWide_inline(deltaZ, deltaZ);
}

static inline void AddNearbyDomino_inline(s32 index, void *work) {
    s16 i;
    struct DominoWork *list = work;

    for (i = 0; i < 8; i++) {
        if (list->mNearbyIndices[i] == -1) {
            list->mNearbyIndices[i] = index;
            break;
        }
    }
}

void EnterDominoState3(struct TestItem *item) {
    struct TestRoomControl *control;
    struct ModelObject *model;
    s16 i;
    struct TestItem *other;
    Vec3 otherPos;

    control = GetTestRoomControl(item->mControlIndex);
    model = GetTestItemModel(item);
    if (model != NULL) {
        model->mModelFlags &= ~1;
        model->mNode.mListFlags &= ~1;
    }
    if (control == NULL) {
        return;
    }
    GetTouchFloorPoint(control, &item->mPos);
    item->mState = 3;
    for (i = 0; i < TEST_ITEM_COUNT; i++) {
        other = GetAssemblyItem_inline(i);
        if (i != item->mIndex && other != NULL && GetDominoKind_inline(other) == TEST_ITEM_DOMINO) {
            if (GetDominoState_inline(other) == 1 || GetDominoState_inline(other) == 3) {
                if (other != NULL) {
                    otherPos = other->mPos;
                }
                if (GetFloorDistanceSq_inline(&otherPos, &item->mPos) < 0x2400) {
                    AddNearbyDomino_inline(other->mIndex, item->mDominoWork);
                    AddNearbyDomino_inline(item->mIndex, other->mDominoWork);
                }
            }
        }
    }
}

void NopEnterDominoState4(void) {}

void NopEnterDominoState5(void) {}

void EnterDominoState6(struct TestItem *item) {
    item->mDominoWork->mUnk_00 = 0;
    item->mDominoWork->mFallAngle = 0;
}

void NopEnterDominoState7(void) {}

void EnterDominoState(struct TestItem *item) {
    gDominoEnterFuncs[item->mState](item);
}

void NopUpdateDominoState0(void) {}

void UpdateDominoState1(struct TestItem *item) {
    struct TestRoomControl *control;
    s32 frontZ;
    s32 frontY;
    Vec3 cameraPos;
    Vec3 front;
    Vec3 fromCamera;

    control = GetTestRoomControl(item->mControlIndex);
    if (control == NULL) {
        return;
    }
    if (IsTouchNearPoint(control, &item->mDominoWork->mTopPos, 0x19a) == 0) {
        return;
    }
    if (GetDominoMode(control) != 3) {
        return;
    }
    GetCameraPos(control, &cameraPos);
    frontZ = item->mModelMtx.mRows[2].z;
    frontY = item->mModelMtx.mRows[2].y;
    front.x = item->mModelMtx.mRows[2].x;
    front.y = frontY;
    front.z = frontZ;
    VEC_Subtract(&item->mPos, &cameraPos, &fromCamera);
    if (IsDotPositive(&front, &fromCamera) != 0) {
        item->mDominoWork->mFallAnglePerFrame = TEST_DOMINO_FALL_SPEED;
    } else {
        item->mDominoWork->mFallAnglePerFrame = TEST_DOMINO_FALL_SPEED_BACK;
    }
    item->mState = 6;
}

void NopUpdateDominoState2(void) {}

void UpdateDominoState3(struct TestItem *item) {
    struct TestRoomControl *control;
    s32 deltaZ;
    struct DominoWork *topWork;
    Vec3 *top;
    struct DominoWork *leftWork;
    Vec3 *left;
    struct DominoWork *rightWork;
    Vec3 *right;
    Vec3 *topTurn;
    Vec3 *leftTurn;
    Vec3 *rightTurn;
    Vec3 *topMove;
    Vec3 *leftMove;
    Vec3 *rightMove;
    Vec3 floorPoint;
    Vec3 side;
    Vec3 upward;
    Vec3 toTouch;

    control = GetTestRoomControl(item->mControlIndex);
    if (control == NULL) {
        return;
    }
    GetTouchFloorPoint(control, &floorPoint);
    deltaZ = floorPoint.z - item->mPos.z;
    toTouch.x = floorPoint.x - item->mPos.x;
    toTouch.y = 0;
    toTouch.z = deltaZ;
    upward.x = 0;
    upward.y = 0x1000;
    upward.z = 0;
    VEC_CrossProduct(&upward, &toTouch, &side);
    TryNormalizeVec3(&side);
    TryNormalizeVec3(&toTouch);
    item->mModelMtx.mRows[0].x = side.x;
    item->mModelMtx.mRows[0].y = side.y;
    item->mModelMtx.mRows[0].z = side.z;
    item->mModelMtx.mRows[1].x = upward.x;
    item->mModelMtx.mRows[1].y = upward.y;
    item->mModelMtx.mRows[1].z = upward.z;
    item->mModelMtx.mRows[2].x = toTouch.x;
    item->mModelMtx.mRows[2].y = toTouch.y;
    item->mModelMtx.mRows[2].z = toTouch.z;
    if (IsTouchDown(control) != 0) {
        return;
    }
    topWork = item->mDominoWork;
    topWork->mTopPos.x = 0;
    top = &topWork->mTopPos;
    top->y = 0x1800;
    top->z = 0;
    leftWork = item->mDominoWork;
    leftWork->mLeftTopPos.x = -0x600;
    left = &leftWork->mLeftTopPos;
    left->y = 0x1800;
    left->z = 0;
    rightWork = item->mDominoWork;
    rightWork->mRightTopPos.x = 0x600;
    right = &rightWork->mRightTopPos;
    right->y = 0x1800;
    right->z = 0;
    topTurn = &item->mDominoWork->mTopPos;
    TransformPoint(topTurn, &item->mModelMtx, topTurn);
    leftTurn = &item->mDominoWork->mLeftTopPos;
    TransformPoint(leftTurn, &item->mModelMtx, leftTurn);
    rightTurn = &item->mDominoWork->mRightTopPos;
    TransformPoint(rightTurn, &item->mModelMtx, rightTurn);
    topMove = &item->mDominoWork->mTopPos;
    VEC_Add(&item->mPos, topMove, topMove);
    leftMove = &item->mDominoWork->mLeftTopPos;
    VEC_Add(&item->mPos, leftMove, leftMove);
    rightMove = &item->mDominoWork->mRightTopPos;
    VEC_Add(&item->mPos, rightMove, rightMove);
    item->mState = 1;
}

void NopUpdateDominoState4(void) {}

void NopUpdateDominoState5(void) {}

static inline void RemoveNearbyDomino_inline(s32 index, struct DominoWork *work) {
    s16 i;

    for (i = 0; i < 8; i++) {
        if (index == work->mNearbyIndices[i]) {
            work->mNearbyIndices[i] = -1;
            break;
        }
    }
}

static inline void RemoveFromNearbyList_inline(void *work, s32 index) {
    s16 i;
    struct DominoWork *list = work;

    for (i = 0; i < 8; i++) {
        if (index == list->mNearbyIndices[i]) {
            list->mNearbyIndices[i] = -1;
            break;
        }
    }
}

// turns the domino as it falls and knocks over the near ones it reaches
void UpdateDominoState6(struct TestItem *item) {
    struct TestItem *other;
    s16 i;
    s32 value;
    s32 reach;
    s32 axisZ;
    s32 axisX;
    s32 negAxisZ;
    s32 cornerAX;
    s32 cornerAZ;
    s32 cornerBX;
    s32 cornerBZ;
    BOOL boxReady;
    Vec3 side;
    MtxFx43 fallMtx;
    Vec3 otherTop;
    Vec3 otherLeft;
    Vec3 otherRight;
    Vec3 boxCenter;
    Vec3 otherFront;
    Vec3 fromSelf;

    SetVec3_inline(&side, item->mModelMtx.mRows[0].x, item->mModelMtx.mRows[0].y, item->mModelMtx.mRows[0].z);
    value = item->mDominoWork->mFallAnglePerFrame >> 4 << 1;
    MTX_RotAxis43(&fallMtx, &side, FX_SinCosTable_[value], FX_SinCosTable_[value + 1]);
    ConcatMtx43(&item->mModelMtx, &fallMtx, &item->mModelMtx);
    item->mDominoWork->mFallAngle += item->mDominoWork->mFallAnglePerFrame;
    boxReady = FALSE;
    for (i = 0; i < 8; i++) {
        value = item->mDominoWork->mNearbyIndices[i];
        if (value == -1) {
            continue;
        }
        other = GetAssemblyItem_inline(value);
        if (other == NULL || GetDominoKind_inline(other) != TEST_ITEM_DOMINO || GetDominoState_inline(other) != 1) {
            continue;
        }
        if (boxReady == 0) {
            SetVec3_inline(&boxCenter, 0, 0xc00, 0);
            TransformPoint(&boxCenter, &item->mModelMtx, &boxCenter);
            VEC_Add(&item->mPos, &boxCenter, &boxCenter);
            reach = MulFixedRoundedWide_inline(SIN_OF_ANGLE(item->mDominoWork->mFallAngle), 0x400) * 6;
            if (reach < 0) {
                reach = -reach;
            }
            if (item->mDominoWork->mFallAnglePerFrame < 0x8000) {
                axisZ = -side.z;
                axisX = side.x;
            } else {
                axisZ = side.z;
                axisX = -side.x;
            }
            negAxisZ = -axisZ;
            cornerAX =
                boxCenter.x + MulFixedRoundedWide_inline(axisX, 0x600) + MulFixedRounded_inline(axisZ, reach >> 1);
            cornerBX =
                boxCenter.x - MulFixedRoundedWide_inline(axisX, 0x600) - MulFixedRounded_inline(axisZ, reach >> 1);
            cornerAZ =
                boxCenter.z + MulFixedRoundedWide_inline(negAxisZ, 0x600) + MulFixedRounded_inline(axisX, reach >> 1);
            cornerBZ =
                boxCenter.z - MulFixedRoundedWide_inline(negAxisZ, 0x600) - MulFixedRounded_inline(axisX, reach >> 1);
            boxReady = TRUE;
        }
        if (other != NULL) {
            otherTop = other->mDominoWork->mTopPos;
        }
        if (other != NULL) {
            otherLeft = other->mDominoWork->mLeftTopPos;
        }
        if (other != NULL) {
            otherRight = other->mDominoWork->mRightTopPos;
        }
        if (IsPointBetweenCorners(&otherTop, axisX, negAxisZ, axisZ, axisX, cornerAX, cornerAZ, cornerBX, cornerBZ) !=
                0 ||
            IsPointBetweenCorners(&otherLeft, axisX, negAxisZ, axisZ, axisX, cornerAX, cornerAZ, cornerBX, cornerBZ) !=
                0 ||
            IsPointBetweenCorners(&otherRight, axisX, negAxisZ, axisZ, axisX, cornerAX, cornerAZ, cornerBX, cornerBZ) !=
                0) {
            item->mDominoWork->mUnk_00 = 1;
            SetVec3_inline(&otherFront, other->mModelMtx.mRows[2].x, other->mModelMtx.mRows[2].y,
                           other->mModelMtx.mRows[2].z);
            VEC_Subtract(&other->mPos, &item->mPos, &fromSelf);
            if (IsDotPositive(&otherFront, &fromSelf) != 0) {
                other->mDominoWork->mFallAnglePerFrame = TEST_DOMINO_FALL_SPEED;
            } else {
                other->mDominoWork->mFallAnglePerFrame = TEST_DOMINO_FALL_SPEED_BACK;
            }
            other->mState = 6;
            RemoveNearbyDomino_inline(other->mIndex, item->mDominoWork);
            RemoveFromNearbyList_inline(other->mDominoWork, item->mIndex);
        }
    }
    if (item->mDominoWork->mFallAnglePerFrame < 0x8000 && item->mDominoWork->mFallAngle >= TEST_DOMINO_FLAT_ANGLE) {
        item->mState = 7;
        return;
    }
    if (item->mDominoWork->mFallAnglePerFrame > 0x8000 &&
        item->mDominoWork->mFallAngle <= TEST_DOMINO_FLAT_ANGLE_BACK) {
        item->mState = 7;
    }
}

void NopUpdateDominoState7(void) {}

void UpdateDomino(struct TestItem *item) {
    gDominoUpdateFuncs[item->mState](item);
}

void SetupStick(struct TestItem *item, NNSFndHeapHandle heap) {
    Vec3 *work;
    struct ModelObject *model;
    struct ModelObject *shownModel;

    item->mWorkVecs = HeapAlloc(heap, 0x3c);
    work = item->mWorkVecs;
    if (work) {
        work->x = 0;
        work->y = 0;
        work->z = 0;
        MTX_Identity43_(&item->mStickWork->mTargetMtx);
    }
    model = GetTestItemModel(item);
    if (model) {
        model->mScale.x = 0x19a;
        model->mScale.y = 0x1806;
        model->mScale.z = 0x19a;
    }
    shownModel = GetTestItemModel(item);
    if (shownModel) {
        shownModel->mModelFlags &= ~1;
        shownModel->mNode.mListFlags &= ~1;
    }
    MTX_Identity43_(&item->mModelMtx);
}

void NopEnterStickState0(void) {}

void NopEnterStickState1(void) {}

void NopEnterStickState2(void) {}

void NopEnterStickState3(void) {}

void NopEnterStickState4(void) {}

void NopEnterStickState5(void) {}

void EnterStickState(struct TestItem *item) {
    gStickEnterFuncs[item->mState](item);
}

void NopUpdateStickState0(void) {}

void NopUpdateStickState1(void) {}

void UpdateStickState2(struct TestItem *item) {
    struct TestRoomControl *control;
    Vec3 cameraForward;
    Vec3 cameraPos;

    control = GetTestRoomControl(item->mControlIndex);
    if (control == NULL) {
        return;
    }
    GetCameraForward(control, &cameraForward);
    GetCameraPos(control, &cameraPos);
    AddScaledVec3(0x5000, &cameraForward, &cameraPos, &item->mPos);
    if (IsTouchNearPoint(control, &item->mPos, 0x1000) != 0) {
        item->mState = 3;
    }
}

// writes a weighted blend of two rotations, with the three axes made perpendicular again
void BlendRotationMtx(MtxFx43 *first, MtxFx43 *second, MtxFx43 *out, s32 weight) {
    s32 xAxisX;
    s32 xAxisXDiff;
    s32 xAxisY;
    s32 xAxisYDiff;
    s32 xAxisZ;
    s32 xAxisZDiff;
    s32 yAxisX;
    s32 yAxisXDiff;
    s32 yAxisY;
    s32 yAxisYDiff;
    s32 yAxisZ;
    s32 yAxisZDiff;
    Vec3 xAxis;
    Vec3 yAxis;
    Vec3 zAxis;

    xAxisX = first->mRows[0].x;
    xAxisXDiff = second->mRows[0].x - xAxisX;
    xAxis.x = xAxisX + MUL_FIXED12_ROUNDED(xAxisXDiff, weight);
    xAxisY = first->mRows[0].y;
    xAxisYDiff = second->mRows[0].y - xAxisY;
    xAxis.y = xAxisY + MUL_FIXED12_ROUNDED(xAxisYDiff, weight);
    xAxisZ = first->mRows[0].z;
    xAxisZDiff = second->mRows[0].z - xAxisZ;
    xAxis.z = xAxisZ + MUL_FIXED12_ROUNDED(xAxisZDiff, weight);
    yAxisX = first->mRows[1].x;
    yAxisXDiff = second->mRows[1].x - yAxisX;
    yAxis.x = yAxisX + MUL_FIXED12_ROUNDED(yAxisXDiff, weight);
    yAxisY = first->mRows[1].y;
    yAxisYDiff = second->mRows[1].y - yAxisY;
    yAxis.y = yAxisY + MUL_FIXED12_ROUNDED(yAxisYDiff, weight);
    yAxisZ = first->mRows[1].z;
    yAxisZDiff = second->mRows[1].z - yAxisZ;
    yAxis.z = yAxisZ + MUL_FIXED12_ROUNDED(yAxisZDiff, weight);
    VEC_CrossProduct(&xAxis, &yAxis, &zAxis);
    VEC_CrossProduct(&zAxis, &xAxis, &yAxis);
    TryNormalizeVec3(&xAxis);
    TryNormalizeVec3(&yAxis);
    TryNormalizeVec3(&zAxis);
    out->mRows[0].x = xAxis.x;
    out->mRows[0].y = xAxis.y;
    out->mRows[0].z = xAxis.z;
    out->mRows[1].x = yAxis.x;
    out->mRows[1].y = yAxis.y;
    out->mRows[1].z = yAxis.z;
    out->mRows[2].x = zAxis.x;
    out->mRows[2].y = zAxis.y;
    out->mRows[2].z = zAxis.z;
}

void UpdateStickState3(struct TestItem *item) {
    struct TestRoomControl *control;
    s32 sideZ;
    s32 sideY;
    s32 upZ;
    s32 upY;
    s32 frontZ;
    s32 frontY;
    Vec3 *fromCameraPtr;
    Vec3 *movePtr;
    MtxFx43 *targetMtx;
    MtxFx43 *itemMtx;
    Vec3 move;
    Vec3 side;
    Vec3 upward;
    Vec3 front;
    Vec3 fromCamera;

    control = GetTestRoomControl(item->mControlIndex);
    if (control == NULL) {
        return;
    }
    if (IsTouchDown(control) == 0) {
        return;
    }
    move = item->mStickWork->mTouchPoint;
    GetTouchPoint(control, &item->mStickWork->mTouchPoint);
    sideZ = item->mModelMtx.mRows[0].z;
    sideY = item->mModelMtx.mRows[0].y;
    side.x = item->mModelMtx.mRows[0].x;
    side.y = sideY;
    side.z = sideZ;
    upZ = item->mModelMtx.mRows[1].z;
    upY = item->mModelMtx.mRows[1].y;
    upward.x = item->mModelMtx.mRows[1].x;
    upward.y = upY;
    upward.z = upZ;
    frontZ = item->mModelMtx.mRows[2].z;
    frontY = item->mModelMtx.mRows[2].y;
    front.x = item->mModelMtx.mRows[2].x;
    front.y = frontY;
    front.z = frontZ;
    GetCameraPos(control, &fromCamera);
    fromCameraPtr = &fromCamera;
    VEC_Subtract(&item->mStickWork->mTouchPoint, fromCameraPtr, fromCameraPtr);
    movePtr = &move;
    VEC_Subtract(movePtr, &item->mStickWork->mTouchPoint, movePtr);
    if (VEC_Mag(&move) > 0x148) {
        AddScaledVec3(0xfffcdf38, &move, &fromCamera, &upward);
        VEC_CrossProduct(&upward, &front, &side);
        VEC_CrossProduct(&side, &upward, &front);
        TryNormalizeVec3(&side);
        TryNormalizeVec3(&upward);
        TryNormalizeVec3(&front);
        targetMtx = &item->mStickWork->mTargetMtx;
        targetMtx->mRows[0].x = side.x;
        targetMtx->mRows[0].y = side.y;
        targetMtx->mRows[0].z = side.z;
        targetMtx->mRows[1].x = upward.x;
        targetMtx->mRows[1].y = upward.y;
        targetMtx->mRows[1].z = upward.z;
        targetMtx->mRows[2].x = front.x;
        targetMtx->mRows[2].y = front.y;
        targetMtx->mRows[2].z = front.z;
    }
    itemMtx = &item->mModelMtx;
    BlendRotationMtx(itemMtx, &item->mStickWork->mTargetMtx, itemMtx, 0x100);
    item->mPos = item->mStickWork->mTouchPoint;
}

void NopUpdateStickState4(void) {}

void NopUpdateStickState5(void) {}

void UpdateStick(struct TestItem *item) {
    gStickUpdateFuncs[item->mState](item);
}

void SetupAssemblyBase(struct TestItem *item, NNSFndHeapHandle heap) {
    Vec3 *work;
    struct ModelObject *model;
    struct ModelObject *shownModel;
    s32 itemIndex;
    s16 cubeIndex;
    struct TestItem *cube;
    s32 cubeControlIndex;
    s16 plateIndex;
    struct TestItem *plate;
    s32 plateControlIndex;
    s16 barIndex;
    struct TestItem *bar;
    s32 barControlIndex;
    s16 ballIndex;
    struct TestItem *ball;
    s32 ballControlIndex;

    item->mWorkVecs = HeapAlloc(heap, 0xc);
    work = item->mWorkVecs;
    if (work) {
        work->x = 0;
        work->y = 0;
        work->z = 0;
    }
    model = GetTestItemModel(item);
    if (model) {
        model->mScale.x = 0x40;
        model->mScale.y = 0x800;
        model->mScale.z = 0x40;
    }
    shownModel = GetTestItemModel(item);
    if (shownModel) {
        shownModel->mModelFlags &= ~1;
        shownModel->mNode.mListFlags &= ~1;
    }
    item->mPos.x = 0;
    item->mPos.y = 0x1000;
    item->mPos.z = 0;
    item->mModelMtx.mRows[0].x = 0x1000;
    item->mModelMtx.mRows[0].y = 0;
    item->mModelMtx.mRows[0].z = 0;
    item->mModelMtx.mRows[1].x = 0;
    item->mModelMtx.mRows[1].y = 0;
    item->mModelMtx.mRows[1].z = 0x1000;
    item->mModelMtx.mRows[2].x = 0;
    item->mModelMtx.mRows[2].y = -0x1000;
    item->mModelMtx.mRows[2].z = 0;
    itemIndex = item->mIndex;
    cubeIndex = itemIndex + (s16) (itemIndex + 1);
    cube = cubeIndex < 0 || cubeIndex >= TEST_ITEM_COUNT ? NULL : GetTestRoomObjects()->mItems[cubeIndex];
    if (cube) {
        cubeControlIndex = item->mControlIndex;
        if (cube) {
            cube->mControlIndex = cubeControlIndex;
        }
        cube->mRequestedKind = TEST_ITEM_ASSEMBLY_CUBE;
        cube->mState = 1;
    }
    plateIndex = item->mIndex + (s16) (itemIndex + 2);
    plate = plateIndex < 0 || plateIndex >= TEST_ITEM_COUNT ? NULL : GetTestRoomObjects()->mItems[plateIndex];
    if (plate) {
        plateControlIndex = item->mControlIndex;
        if (plate) {
            plate->mControlIndex = plateControlIndex;
        }
        plate->mRequestedKind = TEST_ITEM_ASSEMBLY_PLATE;
        plate->mState = 1;
    }
    barIndex = item->mIndex + (s16) (itemIndex + 3);
    bar = barIndex < 0 || barIndex >= TEST_ITEM_COUNT ? NULL : GetTestRoomObjects()->mItems[barIndex];
    if (bar) {
        barControlIndex = item->mControlIndex;
        if (bar) {
            bar->mControlIndex = barControlIndex;
        }
        bar->mRequestedKind = TEST_ITEM_ASSEMBLY_BAR;
        bar->mState = 1;
    }
    ballIndex = item->mIndex + (s16) (itemIndex + 4);
    ball = ballIndex < 0 || ballIndex >= TEST_ITEM_COUNT ? NULL : GetTestRoomObjects()->mItems[ballIndex];
    if (!ball) {
        return;
    }
    ballControlIndex = item->mControlIndex;
    if (ball) {
        ball->mControlIndex = ballControlIndex;
    }
    ball->mRequestedKind = TEST_ITEM_ASSEMBLY_BALL;
    ball->mState = 1;
}

void NopEnterAssemblyBaseState0(void) {}

void NopEnterAssemblyBaseState1(void) {}

void NopEnterAssemblyBaseState2(void) {}

void NopEnterAssemblyBaseState3(void) {}

void NopEnterAssemblyBaseState4(void) {}

void NopEnterAssemblyBaseState5(void) {}

void NopEnterAssemblyBaseState6(void) {}

void EnterAssemblyBaseState(struct TestItem *item) {
    gAssemblyBaseEnterFuncs[item->mState](item);
}

void NopUpdateAssemblyBaseState0(void) {}

void NopUpdateAssemblyBaseState1(void) {}

void NopUpdateAssemblyBaseState2(void) {}

void NopUpdateAssemblyBaseState3(void) {}

void NopUpdateAssemblyBaseState4(void) {}

void NopUpdateAssemblyBaseState5(void) {}

void NopUpdateAssemblyBaseState6(void) {}

void UpdateAssemblyBase(struct TestItem *item) {
    gAssemblyBaseUpdateFuncs[item->mState](item);
}

void PlaceAssemblyCube(struct TestItem *item) {
    s16 baseIndex;
    struct TestItem *base;
    s32 baseKind;
    MtxFx43 *turnMtx;
    MtxFx43 *mtx;
    Vec3 offset;

    baseIndex = item->mIndex - 1;
    base = baseIndex < 0 || baseIndex >= TEST_ITEM_COUNT ? NULL : GetTestRoomObjects()->mItems[baseIndex];
    if (!base) {
        return;
    }
    baseKind = base ? base->mKind : -1;
    if (baseKind != TEST_ITEM_ASSEMBLY_BASE) {
        return;
    }
    item->mModelMtx.mRows[0].x = 0x1000;
    item->mModelMtx.mRows[0].y = 0;
    item->mModelMtx.mRows[0].z = 0;
    item->mModelMtx.mRows[1].x = 0;
    item->mModelMtx.mRows[1].y = 0;
    item->mModelMtx.mRows[1].z = 0x1000;
    turnMtx = &item->mModelMtx;
    item->mModelMtx.mRows[2].x = 0;
    item->mModelMtx.mRows[2].y = -0x1000;
    item->mModelMtx.mRows[2].z = 0;
    TransposeMtx43AndClearTrans(turnMtx, turnMtx);
    mtx = &item->mModelMtx;
    ConcatMtx43(mtx, &base->mModelMtx, mtx);
    offset.x = 0;
    offset.y = 0x1000;
    offset.z = 0x802;
    TransformPoint(&offset, &item->mModelMtx, &item->mPos);
}

void SetupAssemblyCube(struct TestItem *item) {
    struct ModelObject *model;
    struct ModelObject *shownModel;

    model = GetTestItemModel(item);
    if (model) {
        model->mScale.x = 0x1000;
        model->mScale.y = 0x1000;
        model->mScale.z = 0x1000;
    }
    shownModel = GetTestItemModel(item);
    if (shownModel) {
        shownModel->mModelFlags &= ~1;
        shownModel->mNode.mListFlags &= ~1;
    }
    PlaceAssemblyCube(item);
}

void NopEnterAssemblyCubeState0(void) {}

void NopEnterAssemblyCubeState1(void) {}

void NopEnterAssemblyCubeState2(void) {}

void NopEnterAssemblyCubeState3(void) {}

void NopEnterAssemblyCubeState4(void) {}

void NopEnterAssemblyCubeState5(void) {}

void NopEnterAssemblyCubeState6(void) {}

void EnterAssemblyCubeState(struct TestItem *item) {
    gAssemblyCubeEnterFuncs[item->mState](item);
}

void NopUpdateAssemblyCubeState0(void) {}

void UpdateAssemblyCubeState1(struct TestItem *item) {
    PlaceAssemblyCube(item);
}

void NopUpdateAssemblyCubeState2(void) {}

void NopUpdateAssemblyCubeState3(void) {}

void NopUpdateAssemblyCubeState4(void) {}

void NopUpdateAssemblyCubeState5(void) {}

void NopUpdateAssemblyCubeState6(void) {}

void UpdateAssemblyCube(struct TestItem *item) {
    gAssemblyCubeUpdateFuncs[item->mState](item);
}

void PlaceAssemblyPlate(struct TestItem *item) {
    s16 baseIndex;
    struct TestItem *base;
    s32 baseKind;
    MtxFx43 *turnMtx;
    MtxFx43 *mtx;
    Vec3 offset;

    baseIndex = item->mIndex - 2;
    base = baseIndex < 0 || baseIndex >= TEST_ITEM_COUNT ? NULL : GetTestRoomObjects()->mItems[baseIndex];
    if (!base) {
        return;
    }
    baseKind = base ? base->mKind : -1;
    if (baseKind != TEST_ITEM_ASSEMBLY_BASE) {
        return;
    }
    item->mModelMtx.mRows[0].x = 0x1000;
    item->mModelMtx.mRows[0].y = 0;
    item->mModelMtx.mRows[0].z = 0;
    item->mModelMtx.mRows[1].x = 0;
    item->mModelMtx.mRows[1].y = 0;
    item->mModelMtx.mRows[1].z = 0x1000;
    turnMtx = &item->mModelMtx;
    item->mModelMtx.mRows[2].x = 0;
    item->mModelMtx.mRows[2].y = -0x1000;
    item->mModelMtx.mRows[2].z = 0;
    TransposeMtx43AndClearTrans(turnMtx, turnMtx);
    mtx = &item->mModelMtx;
    ConcatMtx43(mtx, &base->mModelMtx, mtx);
    offset.x = 0;
    offset.y = 0x1000;
    offset.z = 0x2b3e;
    TransformPoint(&offset, &item->mModelMtx, &item->mPos);
}

void SetupAssemblyPlate(struct TestItem *item) {
    struct ModelObject *model;
    struct ModelObject *shownModel;

    model = GetTestItemModel(item);
    if (model) {
        model->mScale.x = 0x100;
        model->mScale.y = 0x1000;
        model->mScale.z = 0x40;
    }
    shownModel = GetTestItemModel(item);
    if (shownModel) {
        shownModel->mModelFlags &= ~1;
        shownModel->mNode.mListFlags &= ~1;
    }
    PlaceAssemblyPlate(item);
}

void NopEnterAssemblyPlateState0(void) {}

void NopEnterAssemblyPlateState1(void) {}

void NopEnterAssemblyPlateState2(void) {}

void NopEnterAssemblyPlateState3(void) {}

void NopEnterAssemblyPlateState4(void) {}

void NopEnterAssemblyPlateState5(void) {}

void NopEnterAssemblyPlateState6(void) {}

void EnterAssemblyPlateState(struct TestItem *item) {
    gAssemblyPlateEnterFuncs[item->mState](item);
}

void NopUpdateAssemblyPlateState0(void) {}

void UpdateAssemblyPlateState1(struct TestItem *item) {
    PlaceAssemblyPlate(item);
}

void NopUpdateAssemblyPlateState2(void) {}

void NopUpdateAssemblyPlateState3(void) {}

void NopUpdateAssemblyPlateState4(void) {}

void NopUpdateAssemblyPlateState5(void) {}

void NopUpdateAssemblyPlateState6(void) {}

void UpdateAssemblyPlate(struct TestItem *item) {
    gAssemblyPlateUpdateFuncs[item->mState](item);
}

void PlaceAssemblyBar(struct TestItem *item) {
    s16 baseIndex;
    struct TestItem *base;
    s32 baseKind;
    MtxFx43 *baseMtxPtr;
    MtxFx43 *composedMtx;
    Vec3 offset;
    MtxFx43 turnMtx;
    MtxFx43 baseMtx;

    baseIndex = item->mIndex - 3;
    base = baseIndex < 0 || baseIndex >= TEST_ITEM_COUNT ? NULL : GetTestRoomObjects()->mItems[baseIndex];
    if (!base) {
        return;
    }
    baseKind = base ? base->mKind : -1;
    if (baseKind != TEST_ITEM_ASSEMBLY_BASE) {
        return;
    }
    baseMtxPtr = &baseMtx;
    baseMtx.mRows[0].x = 0x1000;
    baseMtx.mRows[0].y = 0;
    baseMtx.mRows[0].z = 0;
    baseMtx.mRows[1].x = 0;
    baseMtx.mRows[1].y = 0;
    baseMtx.mRows[1].z = 0x1000;
    baseMtx.mRows[2].x = 0;
    baseMtx.mRows[2].y = -0x1000;
    baseMtx.mRows[2].z = 0;
    TransposeMtx43AndClearTrans(baseMtxPtr, baseMtxPtr);
    composedMtx = &baseMtx;
    ConcatMtx43(composedMtx, &base->mModelMtx, composedMtx);
    offset.x = 0;
    offset.y = 0x14d2;
    offset.z = 0x2b3e;
    turnMtx.mRows[0].x = 0;
    turnMtx.mRows[0].y = -0x1000;
    turnMtx.mRows[0].z = 0;
    turnMtx.mRows[1].x = 0x1000;
    turnMtx.mRows[1].y = 0;
    turnMtx.mRows[1].z = 0;
    turnMtx.mRows[2].x = 0;
    turnMtx.mRows[2].y = 0;
    turnMtx.mRows[2].z = 0x1000;
    ConcatMtx43(&turnMtx, &baseMtx, &item->mModelMtx);
    TransformPoint(&offset, &baseMtx, &item->mPos);
}

void SetupAssemblyBar(struct TestItem *item) {
    struct ModelObject *model;
    struct ModelObject *shownModel;

    model = GetTestItemModel(item);
    if (model) {
        model->mScale.x = 0x40;
        model->mScale.y = 0x1000;
        model->mScale.z = 0x40;
    }
    shownModel = GetTestItemModel(item);
    if (shownModel) {
        shownModel->mModelFlags &= ~1;
        shownModel->mNode.mListFlags &= ~1;
    }
    PlaceAssemblyBar(item);
}

void NopEnterAssemblyBarState0(void) {}

void NopEnterAssemblyBarState1(void) {}

void NopEnterAssemblyBarState2(void) {}

void NopEnterAssemblyBarState3(void) {}

void NopEnterAssemblyBarState4(void) {}

void NopEnterAssemblyBarState5(void) {}

void NopEnterAssemblyBarState6(void) {}

void EnterAssemblyBarState(struct TestItem *item) {
    gAssemblyBarEnterFuncs[item->mState](item);
}

void NopUpdateAssemblyBarState0(void) {}

void UpdateAssemblyBarState1(struct TestItem *item) {
    PlaceAssemblyBar(item);
}

void NopUpdateAssemblyBarState2(void) {}

void NopUpdateAssemblyBarState3(void) {}

void NopUpdateAssemblyBarState4(void) {}

void NopUpdateAssemblyBarState5(void) {}

void NopUpdateAssemblyBarState6(void) {}

void UpdateAssemblyBar(struct TestItem *item) {
    gAssemblyBarUpdateFuncs[item->mState](item);
}

void PlaceAssemblyBall(struct TestItem *item) {
    s16 baseIndex;
    struct TestItem *base;
    MtxFx43 *turnMtx;
    MtxFx43 *mtx;
    Vec3 offset;

    baseIndex = item->mIndex - 4;
    base = GetAssemblyItem_inline(baseIndex);
    if (!base) {
        return;
    }
    if (GetAssemblyItemKind_inline(base) != TEST_ITEM_ASSEMBLY_BASE) {
        return;
    }
    if (base) {
        item->mModelMtx = base->mModelMtx;
    }
    item->mModelMtx.mRows[0].x = 0x1000;
    item->mModelMtx.mRows[0].y = 0;
    item->mModelMtx.mRows[0].z = 0;
    item->mModelMtx.mRows[1].x = 0;
    item->mModelMtx.mRows[1].y = 0;
    item->mModelMtx.mRows[1].z = 0x1000;
    turnMtx = &item->mModelMtx;
    item->mModelMtx.mRows[2].x = 0;
    item->mModelMtx.mRows[2].y = -0x1000;
    item->mModelMtx.mRows[2].z = 0;
    TransposeMtx43AndClearTrans(turnMtx, turnMtx);
    mtx = &item->mModelMtx;
    ConcatMtx43(mtx, &base->mModelMtx, mtx);
    offset.x = 0;
    offset.y = 0x1000;
    offset.z = 0;
    TransformPoint(&offset, &item->mModelMtx, &item->mPos);
}

void SetupAssemblyBall(struct TestItem *item) {
    struct ModelObject *model;
    struct ModelObject *shownModel;

    model = GetTestItemModel(item);
    if (model) {
        model->mScale.x = 0x200;
        model->mScale.y = 0x1000;
        model->mScale.z = 0x80;
    }
    shownModel = GetTestItemModel(item);
    if (shownModel) {
        shownModel->mModelFlags &= ~1;
        shownModel->mNode.mListFlags &= ~1;
    }
    PlaceAssemblyBall(item);
}

void NopEnterAssemblyBallState0(void) {}

void NopEnterAssemblyBallState1(void) {}

void NopEnterAssemblyBallState2(void) {}

void NopEnterAssemblyBallState3(void) {}

void NopEnterAssemblyBallState4(void) {}

void NopEnterAssemblyBallState5(void) {}

void NopEnterAssemblyBallState6(void) {}

void EnterAssemblyBallState(struct TestItem *item) {
    gAssemblyBallEnterFuncs[item->mState](item);
}

void NopUpdateAssemblyBallState0(void) {}

void UpdateAssemblyBallState1(struct TestItem *item) {
    PlaceAssemblyBall(item);
}

void NopUpdateAssemblyBallState2(void) {}

void NopUpdateAssemblyBallState3(void) {}

void NopUpdateAssemblyBallState4(void) {}

void NopUpdateAssemblyBallState5(void) {}

void NopUpdateAssemblyBallState6(void) {}

void UpdateAssemblyBall(struct TestItem *item) {
    gAssemblyBallUpdateFuncs[item->mState](item);
}

struct TestItem *GetTestItem(s32 index) {
    if (index < 0 || index >= TEST_ITEM_COUNT) {
        return NULL;
    }
    return GetTestRoomObjects()->mItems[index];
}

struct TestItem *CreateTestItem(s32 *heap, s32 index) {
    struct TestItem *item;
    struct ModelRes *ballRes;
    struct ModelRes *cubeRes;
    struct ModelRes *dominoRes;
    struct ModelRes *hoopRes;
    s16 i;
    struct ModelObject *model;
    struct ModelObject *hiddenModel;
    struct ModelObject *unlistedModel;
    struct ModelObject *shadow;
    struct ModelObject *hiddenShadow;
    struct ModelRes *kindRes[12];

    item = HeapAlloc(heap, 0xb0);
    if (item) {
        ballRes = gTestRoomBallModelRes;
        cubeRes = gTestRoomCubeModelRes;
        dominoRes = gTestRoomDominoModelRes;
        hoopRes = gTestRoomHoopModelRes;
        kindRes[0] = ballRes;
        kindRes[1] = cubeRes;
        kindRes[2] = hoopRes;
        kindRes[3] = cubeRes;
        kindRes[4] = cubeRes;
        kindRes[5] = dominoRes;
        kindRes[6] = dominoRes;
        kindRes[7] = dominoRes;
        kindRes[8] = cubeRes;
        kindRes[9] = cubeRes;
        kindRes[10] = cubeRes;
        kindRes[11] = ballRes;
        InitObjectNode(&item->mNode, 0xff);
        for (i = 0; i < 0xc; i++) {
            item->mModels[i] = NULL;
            item->mModels[i] = CreateModelObject(heap, 0x88, kindRes[i]);
            model = item->mModels[i];
            if (model) {
                SetModelEmission(model, 0x5294);
                SetModelSpecular(item->mModels[i], 0x7fff);
                SetModelLightFlags(item->mModels[i], 3);
                hiddenModel = item->mModels[i];
                hiddenModel->mModelFlags |= 1;
                unlistedModel = item->mModels[i];
                unlistedModel->mNode.mListFlags |= 1;
            }
        }
        item->mShadowModel = NULL;
        item->mShadowModel = CreateModelObject(heap, 0x88, gTestRoomShadowModelRes);
        shadow = item->mShadowModel;
        if (shadow) {
            SetModelAlpha(shadow, 0x14);
            SetModelPolygonId(item->mShadowModel, (index + 0x1e) & 0xff);
            hiddenShadow = item->mShadowModel;
            hiddenShadow->mModelFlags |= 1;
        }
        item->mIndex = index;
        item->mState = 0;
        item->mEnteredState = 0;
        item->mPrevEnteredState = 0;
        item->mKind = TEST_ITEM_NONE;
        item->mSetupKind = TEST_ITEM_NONE;
        item->mRequestedKind = TEST_ITEM_KIND_UNSET;
        item->mUnk_2a = -1;
        item->mControlIndex = -1;
        item->mPos.x = 0;
        item->mPos.y = 0;
        item->mPos.z = 0;
        item->mVelocity.x = 0;
        item->mVelocity.y = 0;
        item->mVelocity.z = 0;
        MTX_Identity43_(&item->mModelMtx);
        SetNodeUpdateCallback(&item->mNode, UpdateTestItem);
    }
    return item;
}

void RequestTestItemKind(struct TestItem *item, s32 kind) {
    item->mRequestedKind = kind;
}

void SetTestItemState(struct TestItem *item, s32 state) {
    item->mState = state;
}

static inline void *GetItemHeap_inline(s32 controlIndex) {
    return GetTestRoomObjects()->mItemHeaps[controlIndex];
}

static inline void PlaceItemShadow_inline(struct TestItem *item, s32 scale) {
    Vec3 *shadowScale;

    item->mShadowModel->mModelFlags = item->mShadowModel->mModelFlags & ~1;
    item->mShadowModel->mPos = item->mPos;
    item->mShadowModel->mPos.y = 0;
    shadowScale = &item->mShadowModel->mScale;
    shadowScale->x = scale;
    shadowScale->y = scale;
    shadowScale->z = scale;
}

// switches to a requested kind, runs the handlers of the kind and places its model and shadow
void UpdateTestItem(struct TestItem *item) {
    struct ModelObject *oldModel;
    struct ModelObject *model;
    s16 i;
    struct ModelObject *kindModel;

    item->mPrevEnteredState = item->mEnteredState;
    if (item->mRequestedKind != TEST_ITEM_KIND_UNSET) {
        item->mKind = item->mRequestedKind;
        oldModel = GetTestItemModel(item);
        if (oldModel) {
            oldModel->mNode.mListFlags &= ~1;
        }
        gTestItemSetupFuncs[item->mKind](item, GetItemHeap_inline(item->mControlIndex));
        gTestItemEnterFuncs[item->mKind](item);
        item->mSetupKind = item->mKind;
        item->mEnteredState = item->mState;
    } else if (item->mState != item->mEnteredState) {
        gTestItemEnterFuncs[item->mKind](item);
        item->mEnteredState = item->mState;
    }
    item->mRequestedKind = TEST_ITEM_KIND_UNSET;
    gTestItemUpdateFuncs[item->mKind](item);
    model = GetTestItemModel(item);
    for (i = 0; i < 0xc; i++) {
        kindModel = item->mModels[i];
        kindModel->mNode.mListFlags |= 1;
    }
    if (model) {
        model->mNode.mListFlags &= ~1;
        model->mPos = item->mPos;
        model->mModelMtx = item->mModelMtx;
    }
    if (!item->mShadowModel) {
        return;
    }
    if (item->mState == 0) {
        item->mShadowModel->mModelFlags |= 1;
        return;
    }
    if (item->mKind == TEST_ITEM_BALL) {
        PlaceItemShadow_inline(item, 0x7d0);
    } else if (item->mKind == TEST_ITEM_HOOP) {
        PlaceItemShadow_inline(item, 0x960);
    } else if (item->mKind == TEST_ITEM_RIM_MARKER) {
        PlaceItemShadow_inline(item, 0xc8);
    } else if (item->mKind == TEST_ITEM_ROPE) {
        PlaceItemShadow_inline(item, 0xc8);
    } else if (item->mKind == TEST_ITEM_ROPE_LINK) {
        PlaceItemShadow_inline(item, 0xc8);
    }
}

s32 GetTestItemState(struct TestItem *item) {
    return item ? item->mState : -1;
}

void SetTestItemControlIndex(struct TestItem *item, s32 controlIndex) {
    if (item) {
        item->mControlIndex = controlIndex;
    }
}

void ResetTestItem(struct TestItem *item) {
    if (!item) {
        return;
    }
    item->mRequestedKind = TEST_ITEM_NONE;
    item->mState = 0;
    item->mUnk_2a = -1;
    item->mControlIndex = -1;
}

void *GetTestItemModel(struct TestItem *item) {
    if (item) {
        switch (item->mKind) {
            case TEST_ITEM_BALL:
                return item->mModels[0];
            case TEST_ITEM_HOOP_BOARD:
                return item->mModels[1];
            case TEST_ITEM_HOOP:
                return item->mModels[2];
            case TEST_ITEM_RIM_MARKER:
                return item->mModels[3];
            case TEST_ITEM_ROPE:
            case TEST_ITEM_ROPE_LINK:
                return item->mModels[4];
            case TEST_ITEM_DOMINO:
                return item->mModels[5];
            case TEST_ITEM_STICK:
                return item->mModels[6];
            case TEST_ITEM_ASSEMBLY_BASE:
                return item->mModels[7];
            case TEST_ITEM_ASSEMBLY_CUBE:
                return item->mModels[8];
            case TEST_ITEM_ASSEMBLY_PLATE:
                return item->mModels[9];
            case TEST_ITEM_ASSEMBLY_BAR:
                return item->mModels[10];
            case TEST_ITEM_ASSEMBLY_BALL:
                return item->mModels[11];
            default:
                return NULL;
        }
    }
    return NULL;
}

struct TestRoomControl *GetTestRoomControl(s32 index) {
    if (index < 0 || index >= 1) {
        return NULL;
    }
    return GetTestRoomObjects()->mControls[index];
}

struct TestRoomControl *CreateTestRoomControl(NNSFndHeapHandle heap, s16 index) {
    struct TestRoomControl *control;

    control = HeapAlloc(heap, 0xc4);
    if (control) {
        InitObjectNode(&control->mNode, 0xff);
        control->mIndex = index;
        control->mUnk_1e = 0;
        control->mSelectedDogIndex = -1;
        control->mItemIndex = index;
        control->mPrevItemIndex = index;
        control->mItemKind = TEST_ITEM_KIND_UNSET;
        control->mDominoMode = 0;
        control->mTouchDown = 0;
        control->mTouchPressed = 0;
        control->mTouchReleased = 0;
        control->mUnk_38 = 0;
        control->mTouchX = 0;
        control->mTouchY = 0;
        control->mPrevTouchX = 0;
        control->mPrevTouchY = 0;
        control->mEarlierTouchX = 0;
        control->mEarlierTouchY = 0;
        control->mOldestTouchX = 0;
        control->mOldestTouchY = 0;
        control->mTouchPoint.x = 0;
        control->mTouchPoint.y = 0;
        control->mTouchPoint.z = 0;
        control->mCameraPos.x = 0;
        control->mCameraPos.y = 0;
        control->mCameraPos.z = 0;
        control->mCameraTarget.x = 0;
        control->mCameraTarget.y = 0;
        control->mCameraTarget.z = 0;
        control->mCameraForward.x = 0;
        control->mCameraForward.y = 0;
        control->mCameraForward.z = 0;
        control->mCameraAngleX = 0;
        control->mCameraAngleY = 0;
        control->mCameraAngleZ = 0;
        SetNodeUpdateCallback(&control->mNode, UpdateTestRoomControl);
    }
    return control;
}

s32 GetDominoMode(struct TestRoomControl *control) {
    return control ? control->mDominoMode : -1;
}

s32 GetTouchDragX(struct TestRoomControl *control) {
    s32 diff;

    if (!control) {
        return 0;
    }
    diff = control->mTouchX - control->mEarlierTouchX;
    return MUL_FIXED12_ROUNDED(diff, 0xb36);
}

s32 GetTouchDragY(struct TestRoomControl *control) {
    s32 diff;

    if (!control) {
        return 0;
    }
    diff = control->mTouchY - control->mEarlierTouchY;
    return MUL_FIXED12_ROUNDED(diff, 0xb36);
}

void GetCameraPos(struct TestRoomControl *control, Vec3 *out) {
    if (control) {
        *out = control->mCameraPos;
    }
}

void GetCameraForward(struct TestRoomControl *control, Vec3 *out) {
    if (control) {
        *out = control->mCameraForward;
    }
}

void GetCameraRightAxis(struct TestRoomControl *control, Vec3 *out) {
    s32 axisZ;
    s32 axisY;

    if (!control) {
        return;
    }
    axisZ = control->mCameraMtx.mRows[2].x;
    axisY = control->mCameraMtx.mRows[1].x;
    out->x = control->mCameraMtx.mRows[0].x;
    out->y = axisY;
    out->z = axisZ;
}

void GetCameraUpAxis(struct TestRoomControl *control, Vec3 *out) {
    s32 axisZ;
    s32 axisY;

    if (!control) {
        return;
    }
    axisZ = control->mCameraMtx.mRows[2].y;
    axisY = control->mCameraMtx.mRows[1].y;
    out->x = control->mCameraMtx.mRows[0].y;
    out->y = axisY;
    out->z = axisZ;
}

BOOL IsTouchDown(struct TestRoomControl *control) {
    return control ? control->mTouchDown : 0;
}

void GetTouchPoint(struct TestRoomControl *control, Vec3 *out) {
    if (control) {
        *out = control->mTouchPoint;
    }
}

void GetTouchFloorPoint(struct TestRoomControl *control, Vec3 *out) {
    Vec3 planePoint;
    Vec3 planeNormal;

    if (control == NULL) {
        return;
    }
    planePoint.x = 0;
    planePoint.y = 0;
    planePoint.z = 0;
    planeNormal.x = 0;
    planeNormal.y = 0x1000;
    planeNormal.z = 0;
    ComputeLinePlanePoint(out, &control->mCameraPos, &control->mTouchPoint, &planePoint, &planeNormal);
}

static inline s32 IsTouchDown_inline(struct TestRoomControl *control) {
    return control ? control->mTouchDown : 0;
}

static inline void CopyTouchPoint_inline(struct TestRoomControl *control, struct TouchPointCopy *copy) {
    if (control) {
        copy->mPoint = control->mTouchPoint;
    }
}

// TRUE while the screen is touched and point is close to the line from the camera through the touch point
BOOL IsTouchNearPoint(struct TestRoomControl *control, Vec3 *point, s32 maxDistanceSq) {
    struct TouchPointCopy touchPoint;

    if (control && IsTouchDown_inline(control)) {
        CopyTouchPoint_inline(control, &touchPoint);
        if (MeasureSquaredDistanceToLine(point, &control->mCameraPos, &touchPoint) < maxDistanceSq) {
            return TRUE;
        }
    }
    return FALSE;
}

struct ModelRes *gTestRoomBallModelRes;
struct TestRoomWork *gTestRoom;
struct TestRoomObjects gTestRoomObjects;
struct ModelRes *gTestRoomCubeModelRes;
struct ModelRes *gTestRoomHoopModelRes;
