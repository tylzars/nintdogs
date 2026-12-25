#include "code_020702d4.h"
#include "code_02071254.h"
#include "sleep_callback_add_delete.h"
#include "sound_timer_channel_commands.h"
#include "sound_command_queue.h"
#include "sound_library_init.h"
#include "code_020701b0.h"
#include "code_02070430.h"
#include "code_02073674.h"

s8 sCurDriverInfo;
u32 sNnsSndInitialized;
u32 sDriverInfoFirstFlag;
PMSleepCallbackInfo sPostSleepCallback;
PMSleepCallbackInfo sPreSleepCallback;

void InitCaptureState(void);
void SND_Init(void);
void PM_AppendPostSleepCallback(PMSleepCallbackInfo *info);
void NNSi_SndPlayerInit(void);
void EndSleep(void);
void PM_PrependPreSleepCallback(PMSleepCallbackInfo *info);
const SNDCommand *SND_RecvCommandReply(u32 flags);
void NNSi_SndPlayerMain(void);
BOOL SND_FlushCommand(u32 flags);
void NNSi_SndArcStrmMain(void);
void NNSi_SndCaptureBeginSleep(void);
s32 SND_GetCurrentCommandTag(void);
void SND_StopTimer(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
void SND_WaitForCommandProc(u32 tag);

// Sets up the sound driver, the sleep callbacks and the resource, capture and player state once.
void NNS_SndInit(void) {
    if (sNnsSndInitialized) {
        return;
    }
    sNnsSndInitialized = TRUE;
    SND_Init();
    sPreSleepCallback.mCallback = BeginSleep;
    sPreSleepCallback.mArg = NULL;
    sPostSleepCallback.mCallback = (PMSleepCallback) EndSleep;
    sPostSleepCallback.mArg = NULL;
    PM_PrependPreSleepCallback(&sPreSleepCallback);
    PM_AppendPostSleepCallback(&sPostSleepCallback);
    NNSi_SndInitResourceMgr();
    InitCaptureState();
    NNSi_SndPlayerInit();
    sCurDriverInfo = -1;
    sDriverInfoFirstFlag = TRUE;
}

// Handles the driver replies, then runs the player and capture updates and sends the queued commands.
void NNS_SndMain(void) {
    while (SND_RecvCommandReply(0) != NULL) {
    }
    NNSi_SndPlayerMain();
    NNSi_SndCaptureMain();
    NNSi_SndArcStrmMain();
    SND_FlushCommand(0);
}

// Sleep callback: stops the capture and the sound timers and waits for the sound commands to finish.
void BeginSleep(void *arg) {
    u32 tag;

    NNSi_SndCaptureBeginSleep();
    SND_StopTimer(0, 0, 0, 0);
    tag = SND_GetCurrentCommandTag();
    SND_FlushCommand(1);
    SND_WaitForCommandProc(tag);
}
