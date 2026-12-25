#include "code_020702d4.h"
#include "code_02071254.h"
#include "code_020021f8.h"
#include "code_020c4fd4.h"
#include "code_020c531c.h"
#include "sound_lock_init_and_command_channel.h"
#include "code_020701a0.h"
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
void func_020701b0(void);
void PM_PrependPreSleepCallback(PMSleepCallbackInfo *info);
const SNDCommand *SND_RecvCommandReply(u32 flags);
void func_02070984(void);
BOOL SND_FlushCommand(u32 flags);
void func_02073674(void);
void func_02071404(void);
s32 SND_GetCurrentCommandTag(void);
void SND_StopTimer(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
void SND_WaitForCommandProc(u32 tag);

// Sets up the sound driver, the sleep callbacks and the resource, capture and player state once.
void NNS_SndInit(void) {
    if (sNnsSndInitialized != 0) {
        return;
    }
    sNnsSndInitialized = 1;
    SND_Init();
    sPreSleepCallback.mCallback = BeginSleep;
    sPreSleepCallback.mArg = 0;
    sPostSleepCallback.mCallback = (PMSleepCallback) func_020701b0;
    sPostSleepCallback.mArg = 0;
    PM_PrependPreSleepCallback(&sPreSleepCallback);
    PM_AppendPostSleepCallback(&sPostSleepCallback);
    NNSi_SndInitResourceMgr();
    InitCaptureState();
    NNSi_SndPlayerInit();
    sCurDriverInfo = -1;
    sDriverInfoFirstFlag = 1;
}

// Handles the driver replies, then runs the player and capture updates and sends the queued commands.
void NNS_SndMain(void) {
    while (SND_RecvCommandReply(0) != 0) {
    }
    func_02070984();
    func_020718b8();
    func_02073674();
    SND_FlushCommand(0);
}

// Sleep callback: stops the capture and the sound timers and waits for the sound commands to finish.
void BeginSleep(void *arg) {
    u32 tag;

    func_02071404();
    SND_StopTimer(0, 0, 0, 0);
    tag = SND_GetCurrentCommandTag();
    SND_FlushCommand(1);
    SND_WaitForCommandProc(tag);
}
