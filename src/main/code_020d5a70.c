#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "code_0207e670.h"
#include "card_removal_handling.h"
#include "file_archive_access.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02065194.h"
#include "code_02066568.h"
#include "code_0206b9f4.h"
#include "code_0206cbc4.h"
#include "code_0206f6c4.h"
#include "code_0207782c.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a60fc.h"
#include "code_020c089c.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020d2d84.h"
#include "main/code_020d44f4.h"
#include "main/code_020d4d94.h"
#include "main/code_020d6654.h"
#include "main/code_020d6808.h"
#include "main/code_020d8594.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_02115084.h"
#include "main/code_0211e104.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "vram_transfer_queue.h"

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
    NNS_G3dGeUseFastDma(1);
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
