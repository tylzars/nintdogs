#include "System/game_startup.h"
#include "Field/field_frame_loop.h"
#include "Text/debug_text_screen.h"
#include "System/game_heap_helpers.h"
#include "System/frame_loop_and_fading.h"
#include "System/clock_and_touch.h"
#include "System/debug_monitor.h"
#include "card_enable_and_result.h"
#include "card_pullout_callback_set.h"
#include "geometry_display_list_send.h"
#include "Sound/sound_setup_and_voices.h"
#include "Wireless/pictochat_scan.h"
#include "Input/mic_and_key_input.h"
#include "System/game_file_loading.h"
#include "Text/message_file_loading.h"
#include "Save/save_block_loading.h"
#include "System/overlay_and_font_loading.h"
#include "Menu/message_window_slides.h"
#include "System/lid_sleep.h"
#include "System/startup_and_heap_calls.h"
#include "System/system_globals_setup.h"

u8 gFilesysTagName[8] = "FILESYS";
u8 gMsgwinTagName[8] = "MSGWIN ";
u8 gFontTagName[8] = "FONT   ";
u8 gMesgTagName[8] = "MESG   ";
u8 gDbgfontTagName[8] = "DBGFONT";
u8 gAudioTagName[8] = "AUDIO  ";
u8 gSndcolTagName[8] = "SNDCOL ";
u8 gBackupTagName[8] = "BACKUP ";
char gDbgfontNcgrPath[] = "/Kernel/dbgfont.NCGR";
char gDbgfontNclrPath[] = "/Kernel/dbgfont.NCLR";

void InitGame(void) {
    NNSFndHeapHandle heap;

    heap = GetHeap(GetCurrentHeapCall());
    InitHeapGroupTags(heap, 0);
    NopSetHeapGroupTag(0, gFilesysTagName, 1);
    NopSetHeapGroupTag(1, gBackupTagName, 2);
    NopSetHeapGroupTag(2, gSndcolTagName, 3);
    NopSetHeapGroupTag(3, gAudioTagName, 4);
    NopSetHeapGroupTag(4, gDbgfontTagName, 5);
    NopSetHeapGroupTag(5, gMesgTagName, 6);
    NopSetHeapGroupTag(6, gFontTagName, 7);
    NopSetHeapGroupTag(7, gMsgwinTagName, 8);
    InitSystemGlobals();
    InitFileManager(heap);
    ReadSystemIniWrapper(GetSystemIni());
    InitClockAndTouch(heap);
    InitSaveSystem(heap);
    CreateSleepState(heap);
    InitMicRecognizer(heap);
    InitSound(heap);
    LoadDebugFont(heap, gDbgfontNcgrPath, gDbgfontNclrPath);
    SetCardThreadPriority(0x14);
    NNS_G3dGeUseFastDma(TRUE);
    InitPictoChatScan();
    LoadFont(heap);
    InitMessageFiles(heap);
    InitMessageWindow(heap);
    CARD_SetPulledOutCallback(NopCardRemoval);
    SetFrameCallback(FRAME_CALLBACK_PREPARE, UpdateFrameStart);
    SetFrameCallback(FRAME_CALLBACK_FINISH, UpdateBeforeVBlank);
    SetFrameCallback(FRAME_CALLBACK_AFTER_WAIT, UpdateAfterVBlank);
    SetFrameCallback(FRAME_CALLBACK_FRAME_END, UpdateSleep);
}
