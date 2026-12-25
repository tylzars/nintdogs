#include "Contest/contest_text_screen.h"
#include "System/game_heap_helpers.h"
#include "Graphics/brightness_fades.h"
#include "Graphics/display_settings_setup.h"
#include "System/frame_loop_and_fading.h"
#include "Input/key_state_and_streams.h"
#include "System/clock_and_touch.h"
#include "Graphics/vram_upload_queue.h"
#include "System/debug_monitor.h"
#include "Graphics/oam_cell_loading.h"
#include "card_common_init.h"
#include "vector_add_subtract_dot.h"
#include "background_screen_loading.h"
#include "palette_obj_oam_loading.h"
#include "System/game_file_loading.h"
#include "Graphics/model_resource_slots.h"
#include "System/system_globals_setup.h"
#include "Graphics/material_animation_setup.h"
#include "Graphics/model_object_setup.h"
#include "Text/dog_name_inserts.h"
#include "Text/message_file_lookup.h"
#include "Text/message_file_loading.h"
#include "System/overlay_and_font_loading.h"
#include "vram_bank_assign.h"
#include "System/startup_and_heap_calls.h"

const struct TextAnchor gCompeTextSpecX = {0x80};
const struct TextAnchor gCompeTextSpecY = {0xa};
u16 gCompeTextPalette[16] = {0, 0, 0x1f, 0x3e0, 0x7c00};
struct CompeTextScreen *gCompeTextScreen;

void NopCompeTextCallback(void) {}

struct View3d *CreateCompeTextView3d(NNSFndHeapHandle heap) {
    struct ModelRes *fieldRes;
    struct View3d *view;
    struct Camera *camera;
    struct GroupNode *node;
    struct View3dParams viewParams;

    InitG3dManager(heap);
    fieldRes = FindOrAddModelRes(heap, LoadFieldModel(heap, 0));
    SetupModelResList();
    InitView3dParams(&viewParams);
    view = CreateView3d(heap, &viewParams);
    camera = GetView3dCamera(view);
    camera->mTarget.x = 0;
    camera->mTarget.y = 0x400;
    camera->mTarget.z = 0;
    camera->mPos.x = 0;
    camera->mPos.y = 0x3000;
    camera->mPos.z = 0x7000;
    VEC_Subtract(&camera->mTarget, &camera->mPos, &camera->mForward);
    NormalizeAndGetLength(&camera->mForward, &camera->mForward);
    node = GetView3dNode(view, 0);
    AddChildNode(node, CreateModelObject(heap, sizeof(struct ModelObject), fieldRes));
    return view;
}

void InitCompeTextScreen(void) {
    s32 entry;
    s32 column;
    s32 row;
    struct SizedTextCanvas *canvas;
    void *heap;
    struct DisplaySettings *display;
    struct CompeTextScreen *screen;
    vu16 fill;
    struct DebugMonitorParams monitorParams;
    struct DisplaySettingsDesc displayParams;

    heap = GetHeap(GetCurrentHeapCall());
    monitorParams.mGroupId = 0xff;
    monitorParams.mUnk_02 = 0;
    CreateDebugMonitor(heap, &monitorParams);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(0, NopDebugMonitorCallback);
    SetDebugMonitorCallback(1, MeasureHeapUsage);
    SetDebugMonitorCallback(2, MeasureVramUsage);
    SetDebugMonitorCallback(3, NopCompeTextCallback);
    LoadSceneDirArchive(heap, SCENE_ARCHIVE_COMPE);
    InitDisplaySettingsDesc(&displayParams);
    displayParams.mMainDisplayMask = DISPLAY_LAYER_BG0 | DISPLAY_LAYER_BG2;
    displayParams.mDispMode = 1;
    displayParams.mBg0As = 1;
    displayParams.mMainBgMode = 0;
    displayParams.mBankForBG = VRAM_BANK_D;
    displayParams.mBankForTex = VRAM_BANK_A | VRAM_BANK_B | VRAM_BANK_C;
    displayParams.mBankForTexPltt = VRAM_BANK_E;
    displayParams.mBankForOBJ = VRAM_BANK_G;
    display = CreateDisplaySettings(heap, &displayParams);
    SetBg0Record(&display->mMainBgRecords, 2, 0, 0, 1, 5, 1, 0);
    SetBg2RecordParams(&display->mMainBgRecords, 1, 0, 0, 0, 0x18, 1);
    screen = HeapAlloc(heap, sizeof(struct CompeTextScreen));
    screen->mView3d = NULL;
    screen->mTextChars = CreateTextCanvas(heap, 0x20, 0x18, 0);
    canvas = screen->mTextChars;
    fill = 0;
    MIi_CpuClear16(fill, canvas->mCanvas.mCharBase, canvas->mCharSize);
    for (row = 0; row < 0x18; row++) {
        for (column = 0; column < 0x20; column++) {
            entry = column + row * 0x20;
            screen->mScreenMap[entry] = entry;
        }
    }
    gCompeTextScreen = screen;
    InitDisplayFromSettings(display);
    gCompeTextScreen->mView3d = CreateCompeTextView3d(heap);
    GX_LoadBGPltt(gCompeTextPalette, 0, sizeof(gCompeTextPalette));
    DC_FlushRange(gCompeTextScreen->mScreenMap, sizeof(gCompeTextScreen->mScreenMap));
    GX_LoadBG2Scr(gCompeTextScreen->mScreenMap, 0, sizeof(gCompeTextScreen->mScreenMap));
    WaitIrqAndTurnOnDisplays();
}

void UpdateCompeTextScreen(void) {
    u8 drawRecord[24];

    DrawView3d(gCompeTextScreen->mView3d);
    {
        struct {
            struct TextAnchor mX;
            struct TextAnchor mY;
        } specs;

        specs.mX = gCompeTextSpecX;
        specs.mY = gCompeTextSpecY;
        DrawTaggedTextProportional(drawRecord, gFont, gCompeTextScreen->mTextChars, specs.mX, specs.mY, 1, 1,
                                   GetMessageTextById(gMessageFiles->mMessages[9], 0x27d8, 0), 1, 0);
    }
}

static inline void UploadCompeText_inline(void) {
    struct SizedTextCanvas *canvas;

    canvas = gCompeTextScreen->mTextChars;
    DC_FlushRange(canvas->mCanvas.mCharBase, canvas->mCharSize);
    UploadTextCanvas(gCompeTextScreen->mTextChars, 0, 0);
}

void UploadCompeText(void) {
    UploadCompeText_inline();
}

// screen of the compe archive that shows one fixed message
s32 RunCompeTextScreen(void) {
    BOOL running;
    u8 drawRecord[24];

    running = TRUE;
    InitCompeTextScreen();
    StartFadeToClear(0x1e);
    while (running) {
        PrepareDisplayFrame();
        DrawView3d(gCompeTextScreen->mView3d);
        {
            struct TextAnchor specX = {0x80};
            struct TextAnchor specY = {0xa};

            DrawTaggedTextProportional(drawRecord, gFont, gCompeTextScreen->mTextChars, specX, specY, 1, 1,
                                       GetMessageTextById(gMessageFiles->mMessages[9], 0x27d8, 0), 1, 0);
        }
        if (AreBrightnessFadesClear() && (u16) (gKeyState.mPressed & KEY_START) != 0) {
            running = FALSE;
        }
        FinishDisplayFrame();
        UploadCompeText_inline();
        RecordFrameTimes();
    }
    StartFadeToFadedNegative(0x3c);
    RunFramesUntilFaded(UpdateCompeTextScreen, UploadCompeText);
    ReleaseG3dManager();
    DisableAllBanksAndNullDisplaySettings();
    ClearDebugMonitorPointer();
    ReleaseSceneDirArchive();
    gCompeTextScreen = NULL;
    return 0;
}
