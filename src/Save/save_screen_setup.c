#include "Save/save_screen_setup.h"
#include "Menu/option_and_entry_states.h"
#include "System/game_heap_helpers.h"
#include "Graphics/display_settings_setup.h"
#include "Graphics/vram_upload_queue.h"
#include "Sound/sound_setup_and_voices.h"
#include "Sound/sound_effect_players.h"
#include "System/game_file_loading.h"
#include "Text/message_file_loading.h"
#include "Save/save_block_loading.h"
#include "System/overlay_and_font_loading.h"
#include "Menu/message_window_slides.h"
#include "Contest/dog_show_trick_lists.h"
#include "Save/save_screen_update.h"
#include "Field/field_state_control.h"
#include "System/startup_and_heap_calls.h"

void InitSaveScreen(void) {
    void *heap;
    struct DisplaySettings *display;
    struct SaveScreen *screen;
    struct DebugMonitorParams displayArgs;

    heap = GetHeap(GetCurrentHeapCall());
    displayArgs.mGroupId = 0xff;
    displayArgs.mUnk_02 = 0;
    CreateDebugMonitor(heap, &displayArgs);
    NopInitDebugMonitorCallbacks(heap, 4);
    SetDebugMonitorCallback(0, NopDebugMonitorCallback);
    SetDebugMonitorCallback(1, MeasureHeapUsage);
    SetDebugMonitorCallback(2, MeasureVramUsage);
    LoadSceneDirArchive(heap, SCENE_ARCHIVE_NINVIEW);
    LoadMessageFile(heap, MESSAGE_FILE_ETC);
    if (GetChangedVoice() != NULL) {
        LoadSaveBlock(heap, SAVE_BLOCK_VOICE, 0);
    }
    display = CreateSaveScreenDisplay(heap);
    CreateVramTransferQueue(heap);
    screen = HeapAlloc(heap, 0x10);
    screen->mState = SAVE_SCREEN_WAIT;
    screen->mStateFrames = 0;
    screen->mPowerOffRequested = FALSE;
    screen->mDone = FALSE;
    screen->mUnk_0c = gFeelMieText[0];
    gSaveScreen = screen;
    InitDisplayFromSettings(display);
    UploadMessageWindow();
    if (IsSaveCardOk()) {
        OpenMessageWindow(MESSAGE_FILE_STAT, 0x4b1, NULL, NULL, NULL);
        PlayCommonSound(COMMON_SOUND_SAVING);
    } else {
        gSaveScreen->mState = SAVE_SCREEN_LOAD_ERROR;
        gSaveScreen->mStateFrames = 0;
        OpenMessageWindow(MESSAGE_FILE_ETC, MESSAGE_ID_SAVE_CARD_ERROR, NULL, NULL, NULL);
    }
    WaitIrqAndTurnOnDisplays();
}

const u8 gFeelMieText[8] = "FEEL MIE";
