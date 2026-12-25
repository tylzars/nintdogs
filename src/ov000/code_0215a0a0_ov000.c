#include "ov000/code_0215a0a0_ov000.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020681f8.h"
#include "code_0206b9f4.h"
#include "code_02088dd0.h"
#include "main/code_020c9180.h"
#include "main/code_020cba04.h"
#include "main/code_020cbdac.h"
#include "main/code_020d44f4.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020f8f04.h"
#include "main/code_02111ea4.h"
#include "main/code_0211a420.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "code_02073acc.h"
#include "main/code_020dc7dc.h"
#include "code_0206906c.h"

struct DualOamBuffers *gShopOamBuffers;
struct View3d *gShopScene;

void NopShopCallback3(void) {}

struct DisplaySettings *CreateShopDisplay(NNSFndHeapHandle heap) {
    struct DisplaySettings *display;
    struct DisplaySettingsDesc params;

    InitDisplaySettingsDesc(&params);
    params.mMainDisplayMask = DISPLAY_LAYER_BG0 | DISPLAY_LAYER_OBJ;
    params.mDispMode = 1;
    params.mMainBgMode = 0;
    params.mBg0As = 1;
    EnableMessageWindowPlanes(&params);
    params.mBankForTex = VRAM_BANK_A | VRAM_BANK_B;
    params.mBankForTexPltt = VRAM_BANK_E;
    params.mBankForBG = VRAM_BANK_C;
    params.mBankForOBJ = VRAM_BANK_F | VRAM_BANK_G;
    params.mBankForSubBG = VRAM_BANK_H | VRAM_BANK_I;
    params.mBankForSubOBJ = VRAM_BANK_D;
    display = CreateDisplaySettings(heap, &params);
    SetG3xSwapBits(display, 1, 1);
    SetBg0Record(&display->mMainBgRecords, 2, 0, 0, 1, 5, 1, 0);
    SetMessageWindowBgs(display);
    CreateVramTransferQueue(heap);
    return display;
}

void InitShopScreen(s32 shopKind) {
    void *heap;
    struct View3d *scene;
    struct Camera *camera;
    Vec3 *target;
    Vec3 *position;
    Vec3 *direction;
    struct View3d *sceneAgain;
    struct DualOamBuffers *oam;
    struct DebugMonitorParams heapGroup;
    struct View3dParams sceneParams;

    heap = GetHeap(GetCurrentHeapCall());
    heapGroup.mGroupId = 0xff;
    heapGroup.mUnk_02 = 0;
    CreateDebugMonitor(heap, &heapGroup);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(0, NopDebugMonitorCallback);
    SetDebugMonitorCallback(1, MeasureHeapUsage);
    SetDebugMonitorCallback(2, MeasureVramUsage);
    SetDebugMonitorCallback(3, NopShopCallback3);
    InitDisplayFromSettings(CreateShopDisplay(heap));
    reg_GX_POWCNT |= 0x8000;
    UploadMessageWindow();
    InitG3dManager(heap);
    InitView3dParams(&sceneParams);
    SetLightingMode(LIGHTING_MODE_FIXED_DAY);
    sceneParams.mLightCount = 3;
    sceneParams.mLightCallback = (struct ObjectNode * (*) ()) CreateTimeOfDayLight;
    scene = CreateView3d(heap, &sceneParams);
    gShopScene = scene;
    camera = GetView3dCamera(scene);
    target = &camera->mTarget;
    camera->mTarget.x = 0;
    target->y = 0;
    target->z = 0;
    camera->mPos.x = 0;
    position = &camera->mPos;
    position->y = 0;
    position->z = 0x7000;
    VEC_Subtract(target, position, &camera->mForward);
    direction = &camera->mForward;
    NormalizeAndGetLength(direction, direction);
    sceneAgain = gShopScene;
    gShopScene = sceneAgain;
    CreateItemView3d(heap, sceneAgain);
    InitItemView3dVram();
    AddItemView3dDrawList();
    LoadMessageFile(heap, MESSAGE_FILE_ITEM);
    LoadMessageFile(heap, MESSAGE_FILE_SHOP);
    oam = HeapAlloc(heap, 8);
    oam->mMainOam = CreateOamBuffer(heap, 0x80);
    oam->mSubOam = CreateOamBuffer(heap, 0x80);
    gShopOamBuffers = oam;
    CreateConsole(CONSOLE_MODE_SHOP_OR_HOTEL, heap);
    SetConsoleMainOamBuffer(gShopOamBuffers->mMainOam);
    SetConsoleSubOamBuffer(gShopOamBuffers->mSubOam);
    switch (shopKind) {
        case SHOP_KIND_NORMAL:
        case SHOP_KIND_REFORM:
            RequestShopScene(shopKind);
            break;
        case SHOP_KIND_DISCOUNT:
            RequestShopKind1Scene();
            break;
        case SHOP_KIND_RECYCLE:
            RequestRecycleGroupScene();
            break;
    }
    StartScreenSound(SCREEN_SOUND_SHOP);
    WaitIrqAndTurnOnDisplays();
}

void UpdateShopWhileFading(void) {
    if (IsItemView3dCreated()) {
        UpdateItemView3d();
    }
    ResetOamBuffer_inline(gShopOamBuffers->mMainOam);
    ResetOamBuffer_inline(gShopOamBuffers->mSubOam);
    UpdateConsole();
}

void DrawShopWhileFading(void) {
    struct OamBuffer *mainOam;
    struct OamBuffer *subOam;
    void (*callback)(struct CircleWipeState *);

    mainOam = gShopOamBuffers->mMainOam;
    GX_LoadOAM(mainOam->mEntries, 0, mainOam->mMaxEntries << 3);
    subOam = gShopOamBuffers->mSubOam;
    GXS_LoadOAM(subOam->mEntries, 0, subOam->mMaxEntries << 3);
    UpdateConsoleBeforeTransfer();
    callback = gSubCircleWipe.mBeforeTransferCallback;
    if (callback != NULL) {
        callback(&gSubCircleWipe);
    }
    NNS_GfdDoVramTransfer();
    UpdateConsoleAfterTransfer();
}

s32 RunShopScreen(s32 shopKind) {
    BOOL running;
    struct OamBuffer *mainOam;
    struct OamBuffer *subOam;
    void (*callback)(struct CircleWipeState *);

    running = TRUE;
    InitShopScreen(shopKind);
    StartFadeToClear(0x1e);
    while (running) {
        PrepareDisplayFrame();
        if (IsItemView3dCreated()) {
            UpdateItemView3d();
        }
        ResetOamBuffer_inline(gShopOamBuffers->mMainOam);
        ResetOamBuffer_inline(gShopOamBuffers->mSubOam);
        UpdateConsole();
        DrawView3d(gShopScene);
        if (gConsole->mShopParams.mExitRequested) {
            running = FALSE;
        }
        FinishDisplayFrame();
        mainOam = gShopOamBuffers->mMainOam;
        GX_LoadOAM(mainOam->mEntries, 0, mainOam->mMaxEntries << 3);
        subOam = gShopOamBuffers->mSubOam;
        GXS_LoadOAM(subOam->mEntries, 0, subOam->mMaxEntries << 3);
        UpdateConsoleBeforeTransfer();
        callback = gSubCircleWipe.mBeforeTransferCallback;
        if (callback != NULL) {
            callback(&gSubCircleWipe);
        }
        NNS_GfdDoVramTransfer();
        UpdateConsoleAfterTransfer();
        RecordFrameTimes();
    }
    StartFadeToFadedPositive(0x1e);
    RunFramesUntilFaded(UpdateShopWhileFading, DrawShopWhileFading);
    ReleaseItemView3d();
    ClearVramTransferQueuePointer();
    ReleaseG3dManager();
    DisableAllBanksAndNullDisplaySettings();
    ClearDebugMonitorPointer();
    ReleaseSceneDirArchive();
    ClearMessageFiles();
    ResetTempSaveBlocksWrapper();
    HideKeepBackAndNumber();
    ReleaseConsole();
    gShopScene = NULL;
    return 0;
}
