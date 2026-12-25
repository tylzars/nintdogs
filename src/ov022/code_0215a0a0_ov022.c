#include "ov022/code_0215a0a0_ov022.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02075030.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d44f4.h"
#include "vram_transfer_queue.h"
#include "sin_cos_table.h"

s32 data_ov022_0215a744 = -128;
s32 data_ov022_0215a740 = -1024;
struct Unkov022_0215a7c0B *data_ov022_0215a7c0;

void func_ov022_0215a728(void) {}

void func_ov022_0215a670(struct OrbitCamera *a0) {
    if ((u16) (gKeyState.mDown & 0x40) != 0) {
        a0->mPitch += 0x100;
        if (a0->mPitch == 0x4000) {
            a0->mPitch = 0x3f00;
        }
    }
    if ((u16) (gKeyState.mDown & 0x80) != 0) {
        a0->mPitch -= 0x100;
        if (a0->mPitch == 0xc000) {
            a0->mPitch = 0xc100;
        }
    }
    if ((u16) (gKeyState.mDown & 0x20) != 0) {
        a0->mYaw -= 0x200;
    }
    if ((u16) (gKeyState.mDown & 0x10) != 0) {
        a0->mYaw += 0x200;
    }
    UpdateOrbitCamera(a0);
}

struct OrbitCamera *func_ov022_0215a608(s32 *a0) {
    struct OrbitCamera *v1;

    v1 = CreateOrbitCamera(a0);
    v1->mCamera.mFovSin = FX_SinCosTable_[0x1c6];
    v1->mCamera.mFovCos = FX_SinCosTable_[0x1c7];
    v1->mCamera.mNear = 0x1000;
    v1->mCamera.mFar = 0x2bc000;
    v1->mCamera.mTarget.x = 0;
    v1->mCamera.mTarget.y = 0x2000;
    v1->mCamera.mTarget.z = 0;
    SetNodeUpdateCallback(&v1->mCamera.mNode, func_ov022_0215a670);
    v1->mDistance = 0x19000;
    return v1;
}

void func_ov022_0215a5fc(void *a0) {
    UpdateModelAnims(a0);
}

void func_ov022_0215a5dc(struct ModelObject *a0) {
    a0->mNsbtaAnims->mUnk_08 = *(&data_ov022_0215a740);
    UpdateModelAnims(a0);
}

void func_ov022_0215a598(struct ModelObject *a0) {
    s32 *v1;

    a0->mPos.z += data_ov022_0215a744;
    v1 = &a0->mPos.z;
    if (a0->mPos.z < -0xc8000) {
        *v1 += 0x190000;
    }
    UpdateModelAnims(a0);
}

struct DisplaySettings *func_ov022_0215a4e8(NNSFndHeapHandle a0) {
    struct DisplaySettings *v1;
    struct DisplaySettingsDesc b16;

    InitDisplaySettingsDesc(&b16);
    b16.mMainDisplayMask = 1;
    EnableMessageWindowPlanes(&b16);
    b16.mMainBgMode = 0;
    b16.mBankForBG = 0x20;
    b16.mBankForTex = 3;
    b16.mBankForTexPltt = 0x10;
    b16.mBankForOBJ = 0x40;
    b16.mDispMode = 1;
    b16.mBg0As = 1;
    b16.mBankForSubBG = 4;
    v1 = CreateDisplaySettings(a0, &b16);
    SetBg0Record(&v1->mMainBgRecords, 1, 0, 0, 1, 5, 1, 0);
    SetMessageWindowBgs(v1);
    return v1;
}

struct View3d *func_ov022_0215a268(NNSFndHeapHandle a0) {
    struct View3d *v5;
    struct Unk020ca3a8 *v1;
    struct Unk020ca3a8 *v2;
    struct Unk020ca3a8 *v3;
    void *v4;
    struct GroupNode *v6;
    struct ModelObject *v7;
    struct Unk020c93d4 *v8;
    s16 v9;
    struct ModelObject *v11;
    struct ModelObject *v12;
    struct Unkov022_0215a268X b8;
    struct View3dParams b16;

    InitG3dManager(a0);
    v1 = FindOrAddModelRes(a0, 0);
    v2 = FindOrAddModelRes(a0, LoadNsbmdFile(a0, "/Field/RD_road_a.nsbmd"));
    v3 = FindOrAddModelRes(a0, LoadNsbmdFile(a0, "/Field/RD_road_vr.nsbmd"));
    b8.mUnk_00[0] = FindOrAddModelRes(a0, LoadNsbmdFile(a0, "/Field/RD_block_a.nsbmd"));
    b8.mUnk_00[1] = FindOrAddModelRes(a0, LoadNsbmdFile(a0, "/Field/RD_block_b.nsbmd"));
    LoadDogKeepArchive(a0);
    data_ov022_0215a7c0->mUnk_08 = LoadDogAnm(a0, 0);
    data_ov022_0215a7c0->mUnk_0c = LoadDogAnm(a0, 4);
    SetupModelResList();
    InitView3dParams(&b16);
    b16.mCameraCallback = (struct ObjectNode * (*) ()) func_ov022_0215a608;
    v4 = CreateView3d(a0, &b16);
    v5 = v4;
    v6 = GetView3dNode(v4, 0);
    AddChildNode(v6, CreateModelObject(a0, 0x88, v3));
    v7 = CreateModelObject(a0, 0x88, v2);
    SetNodeUpdateCallback(&v7->mNode, func_ov022_0215a5dc);
    CreateModelNsbtaAnims(v7, a0, 1);
    v8 = v7->mNsbtaAnims;
    SetMatAnim(v8, LoadFirstFileEntry(a0, "/Field/RD_road_a.nsbta"));
    v8->mUnk_08 = data_ov022_0215a740;
    v8->mUnk_00 = 0;
    AddChildNode(v6, &v7->mNode);
    v9 = 0;
    do {
        v11 = CreateModelObject(a0, 0x88, b8.mUnk_00[v9 & 1]);
        v11->mPos.z = v9 * 0x64000;
        SetNodeUpdateCallback(&v11->mNode, func_ov022_0215a598);
        AddChildNode(v6, &v11->mNode);
        v9 = v9 + 1;
    } while (v9 < 4);
    v12 = CreateModelObject(a0, 0x88, v1);
    data_ov022_0215a7c0->mUnk_04 = v12;
    AddChildNode(v6, &v12->mNode);
    SetModelEmission(v12, 0x2108);
    CreateModelNsbcaAnims(v12, a0, 1);
    SetModelNsbcaAnim(v12, data_ov022_0215a7c0->mUnk_0c);
    SetNodeUpdateCallback(&v12->mNode, func_ov022_0215a5fc);
    return v5;
}

void func_ov022_0215a180(void) {
    void *v1;
    struct DisplaySettings *v2;
    struct Unkov022_0215a7c0B *v3;
    struct Unk020068b4Z b0;

    v1 = GetHeap(GetCurrentHeapCall());
    b0.mUnk_00 = 0xff;
    b0.mUnk_02 = 0;
    func_020068b4(v1, &b0);
    func_020068b0(v1, 4);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_020067c8);
    func_020066f0(2, func_02006724);
    func_020066f0(3, func_ov022_0215a728);
    v2 = func_ov022_0215a4e8(v1);
    v3 = HeapAlloc(v1, 0x10);
    v3->mUnk_00 = 0;
    v3->mUnk_04 = 0;
    v3->mUnk_08 = 0;
    v3->mUnk_0c = 0;
    data_ov022_0215a7c0 = v3;
    InitDisplayFromSettings(v2);
    data_ov022_0215a7c0->mUnk_00 = func_ov022_0215a268(v1);
    func_020075b8(v1);
    UploadMessageWindow();
    WaitIrqAndTurnOnDisplays();
}

void func_ov022_0215a164(void) {
    DrawView3d(data_ov022_0215a7c0->mUnk_00);
}

void func_ov022_0215a158(void) {
    NNS_GfdDoVramTransfer();
}

s32 func_ov022_0215a0a0(void) {
    s32 v1;

    v1 = 1;
    func_ov022_0215a180();
    StartFadeToClear(0x1e);
    do {
        PrepareDisplayFrame();
        DrawView3d(data_ov022_0215a7c0->mUnk_00);
        if (AreBrightnessFadesClear() != 0 && (u16) (gKeyState.mPressed & 8) != 0) {
            v1 = 0;
        }
        FinishDisplayFrame();
        NNS_GfdDoVramTransfer();
        RecordFrameTimes();
    } while (v1 != 0);
    StartFadeToFadedNegative(0x3c);
    RunFramesUntilFaded(func_ov022_0215a164, func_ov022_0215a158);
    ReleaseDogKeepArchive();
    ReleaseG3dManager();
    DisableAllBanksAndNullDisplaySettings();
    func_020075a4();
    func_02006894();
    *(&data_ov022_0215a7c0) = 0;
    return 0;
}
