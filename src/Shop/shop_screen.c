#include "Shop/shop_screen.h"
#include "System/game_heap_helpers.h"
#include "Graphics/brightness_fades.h"
#include "Graphics/display_settings_setup.h"
#include "System/frame_loop_and_fading.h"
#include "System/clock_and_touch.h"
#include "Graphics/circle_wipe_windows.h"
#include "Graphics/vram_upload_queue.h"
#include "vector_add_subtract_dot.h"
#include "palette_obj_oam_loading.h"
#include "Sound/sound_setup_and_voices.h"
#include "Graphics/material_animation_setup.h"
#include "Text/message_file_lookup.h"
#include "Text/message_file_loading.h"
#include "Menu/message_window_slides.h"
#include "Menu/console_frame_update.h"
#include "Menu/console_scene_switching.h"
#include "Menu/kept_button_slides.h"
#include "Field/time_of_day_light.h"
#include "Menu/item_model_view.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "Field/field_state_control.h"
#include "vram_bank_assign.h"
#include "System/system_globals_setup.h"
#include "Graphics/oam_cell_loading.h"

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
    struct DualOamBuffers *oamBuffers;
    struct DebugMonitorParams monitorParams;
    struct View3dParams sceneParams;

    heap = GetHeap(GetCurrentHeapCall());
    monitorParams.mGroupId = 0xff;
    monitorParams.mUnk_02 = 0;
    CreateDebugMonitor(heap, &monitorParams);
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
    oamBuffers = HeapAlloc(heap, sizeof(*oamBuffers));
    oamBuffers->mMainOam = CreateOamBuffer(heap, 0x80);
    oamBuffers->mSubOam = CreateOamBuffer(heap, 0x80);
    gShopOamBuffers = oamBuffers;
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

static inline void UploadShopFrame_inline(void) {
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

void DrawShopWhileFading(void) {
    UploadShopFrame_inline();
}

s32 RunShopScreen(s32 shopKind) {
    BOOL running;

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
        UploadShopFrame_inline();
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
