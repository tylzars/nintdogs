#include "main/code_020d5a70.h"
#include "Field/field_frame_loop.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_020039b8.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "card_enable_and_result.h"
#include "card_pullout_callback_set.h"
#include "geometry_display_list_send.h"
#include "Sound/sound_setup_and_voices.h"
#include "code_020c089c.h"
#include "Input/mic_and_key_input.h"
#include "main/code_020c6858.h"
#include "main/code_020cbdac.h"
#include "Save/save_block_loading.h"
#include "main/code_020d2aa8.h"
#include "Menu/message_window_slides.h"
#include "main/code_020d4d94.h"
#include "code_02002e40.h"
#include "main/code_020c8c80.h"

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
