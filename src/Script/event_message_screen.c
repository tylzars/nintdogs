#include "Script/event_message_screen.h"
#include "System/game_heap_helpers.h"
#include "Graphics/brightness_fades.h"
#include "Graphics/display_settings_setup.h"
#include "System/frame_loop_and_fading.h"
#include "Input/key_state_and_streams.h"
#include "System/clock_and_touch.h"
#include "Graphics/vram_upload_queue.h"
#include "System/debug_monitor.h"
#include "Graphics/oam_cell_loading.h"
#include "System/overlay_and_font_loading.h"
#include "card_common_init.h"
#include "vector_add_subtract_dot.h"
#include "background_screen_loading.h"
#include "palette_obj_oam_loading.h"
#include "System/game_file_loading.h"
#include "Graphics/model_resource_slots.h"
#include "System/system_globals_setup.h"
#include "Graphics/material_animation_setup.h"
#include "Graphics/model_object_setup.h"
#include "Script/script_window_init.h"
#include "vram_bank_assign.h"
#include "System/startup_and_heap_calls.h"
#include "aligned_text_draw.h"

u16 gEventMessagePalette[16] = {0, 0, 0x1f, 0x3e0, 0x7c00};
struct EventMessageScreen *gEventMessageScreen;

void NopEventMessageCallback(void) {}

void *CreateEventMessageView3d(NNSFndHeapHandle heap) {
    struct ModelRes *fieldRes;
    void *view;
    struct Camera *camera;
    struct GroupNode *group;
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
    group = GetView3dNode(view, 0);
    AddChildNode(group, CreateModelObject(heap, 0x88, fieldRes));
    return view;
}

void InitEventMessageScreen(void) {
    void *heap;
    struct DisplaySettings *display;
    struct EventMessageScreen *screen;
    s32 column;
    s32 row;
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
    SetDebugMonitorCallback(3, NopEventMessageCallback);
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
    screen = HeapAlloc(heap, sizeof(struct EventMessageScreen));
    screen->mSelectedChoice = -1;
    screen->mView3d = NULL;
    screen->mMessageFile = FindSceneDirFile("/event.bmg");
    LocateMessageSections(&screen->mMessages, screen->mMessageFile);
    InitScriptWindowState(&screen->mWindowState);
    StartScriptWindow(&screen->mWindowState, &screen->mMessages, 0x13f5, 1);
    screen->mTextChars = CreateTextCanvas(heap, 0x20, 0x18, 0);
    gEventMessageScreen = screen;
    InitDisplayFromSettings(display);
    gEventMessageScreen->mView3d = CreateEventMessageView3d(heap);
    GX_LoadBGPltt(gEventMessagePalette, 0, sizeof(gEventMessagePalette));
    for (row = 0; row < 0x18; row++) {
        for (column = 0; column < 0x20; column++) {
            gEventMessageScreen->mScreenMap[row * 0x20 + column] = row * 0x20 + column;
        }
    }
    DC_FlushRange(gEventMessageScreen->mScreenMap, sizeof(gEventMessageScreen->mScreenMap));
    GX_LoadBG2Scr(gEventMessageScreen->mScreenMap, 0, sizeof(gEventMessageScreen->mScreenMap));
    WaitIrqAndTurnOnDisplays();
}

static inline void ZeroEventMessageHalfwords(void *dest, u32 size) {
    u16 *halfword;
    u32 offset;

    halfword = dest;
    for (offset = 0; offset < size; offset += 2) {
        *halfword++ = 0;
    }
}

static inline struct TextAnchor MakeZeroTextSpec(void) {
    struct TextAnchor spec;

    ZeroEventMessageHalfwords(&spec, sizeof(spec));
    return spec;
}

static inline void ClearEventMessageChars(void *dest, u32 size) {
    volatile u16 fill;

    fill = 0;
    MIi_CpuClear16(fill, dest, size);
}

static inline void DrawEventMessageChoice(struct TextCanvas *chars, struct Font *font, struct TextAnchor specX,
                                          struct TextAnchor specY, s32 messageId) {
    DrawAlignedText(font, chars, specX, specY, 1, 1, GetMessageText(&gEventMessageScreen->mMessages, messageId),
                    gEventMessageScreen->mWindowState.mTextColor);
}

void UpdateEventMessageScreen(void) {
    s32 value;
    u32 line;
    struct SizedTextCanvas *textChars;
    struct TextAnchor specX;
    struct TextAnchor specY;
    struct TextAnchor choiceSpecX;
    struct TextAnchor choiceSpecY;

    if ((u16) (gKeyState.mPressed & KEY_UP) != 0) {
        gEventMessageScreen->mSelectedChoice++;
    }
    if ((u16) (gKeyState.mPressed & KEY_DOWN) != 0) {
        gEventMessageScreen->mSelectedChoice--;
    }
    DrawView3d(gEventMessageScreen->mView3d);
    if (gTouchState.mFlags & TOUCH_STATE_PRESSED) {
        TryHurryScriptWindow(&gEventMessageScreen->mWindowState);
    }
    value = UpdateScriptWindow(&gEventMessageScreen->mWindowState);
    if (gEventMessageScreen->mWindowState.mState == SCRIPT_WINDOW_STATE_WAIT_NEXT) {
        if (gTouchState.mFlags & TOUCH_STATE_DOWN) {
            gEventMessageScreen->mWindowState.mAdvanceRequested = TRUE;
        }
    } else if (gEventMessageScreen->mWindowState.mState == SCRIPT_WINDOW_STATE_PAUSE) {
    } else if (gEventMessageScreen->mWindowState.mState == SCRIPT_WINDOW_STATE_WAIT_CHOICE) {
        if ((u16) (gKeyState.mDown & KEY_A) != 0) {
            gEventMessageScreen->mWindowState.mChoice = gEventMessageScreen->mSelectedChoice;
        }
    } else if (gEventMessageScreen->mWindowState.mState == SCRIPT_WINDOW_STATE_ENDED) {
        if ((u16) (gKeyState.mDown & KEY_A) != 0) {
            ResetScriptWindow(&gEventMessageScreen->mWindowState);
        }
    } else {
        switch (gEventMessageScreen->mWindowState.mCommand) {
            case SCRIPT_WINDOW_EVENT_TEXT_CLEARED:
            case SCRIPT_WINDOW_EVENT_NEW_MESSAGE:
                textChars = gEventMessageScreen->mTextChars;
                ClearEventMessageChars(textChars->mCanvas.mCharBase, textChars->mCharSize);
                break;
        }
    }
    if (value != 0) {
        specX = MakeZeroTextSpec();
        specY = MakeZeroTextSpec();
        if (gEventMessageScreen->mWindowState.mFlags & SCRIPT_WINDOW_FLAG_INDENT_TEXT) {
            specX.mPosition = 0x40;
            specX.mBlockAlign = 0;
        }
        DrawAlignedText(gFont, &gEventMessageScreen->mTextChars->mCanvas, specX, *(struct TextAnchor *) &specY, 1, 1,
                        gEventMessageScreen->mWindowState.mChars, gEventMessageScreen->mWindowState.mTextColor);
    }
    if (gEventMessageScreen->mWindowState.mCommand == SCRIPT_WINDOW_EVENT_CHOICE) {
        choiceSpecX = MakeZeroTextSpec();
        choiceSpecY = MakeZeroTextSpec();
        for (line = 0; line < 3; line++) {
            value = gEventMessageScreen->mWindowState.mChoiceValues[line];
            choiceSpecY.mPosition = 0x40 + line * 0xc;
            if (value != -1) {
                DrawEventMessageChoice(&gEventMessageScreen->mTextChars->mCanvas, gFont, choiceSpecX, choiceSpecY,
                                       gEventMessageScreen->mWindowState.mChoiceValues[line]);
            }
        }
    }
}

void UploadEventMessageText(void) {
    struct SizedTextCanvas *textChars;

    textChars = gEventMessageScreen->mTextChars;
    DC_FlushRange(textChars->mCanvas.mCharBase, textChars->mCharSize);
    UploadTextCanvas(gEventMessageScreen->mTextChars, 0, 0);
}

s32 RunEventMessageScreen(void) {
    BOOL running;
    struct SizedTextCanvas *textChars;

    running = TRUE;
    InitEventMessageScreen();
    StartFadeToClear(0x1e);
    while (running) {
        PrepareDisplayFrame();
        UpdateEventMessageScreen();
        if (AreBrightnessFadesClear() && (u16) (gKeyState.mPressed & KEY_START) != 0) {
            running = FALSE;
        }
        FinishDisplayFrame();
        textChars = gEventMessageScreen->mTextChars;
        DC_FlushRange(textChars->mCanvas.mCharBase, textChars->mCharSize);
        UploadTextCanvas(gEventMessageScreen->mTextChars, 0, 0);
        RecordFrameTimes();
    }
    StartFadeToFadedNegative(0x3c);
    RunFramesUntilFaded(UpdateEventMessageScreen, UploadEventMessageText);
    ReleaseG3dManager();
    DisableAllBanksAndNullDisplaySettings();
    ClearDebugMonitorPointer();
    ReleaseSceneDirArchive();
    gEventMessageScreen = NULL;
    return 0;
}
