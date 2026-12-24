#include "code_020701bc.h"
#include "code_02071254.h"

extern u32 sCaptureLock;
extern u32 sAlarmLock;
extern u32 sChannelLock;
extern PMSleepCallbackInfo sPreSleepCallback;
void InitCaptureState(void);
extern u32 sDriverInfoFirstFlag;
void SND_Init(void);
extern PMSleepCallbackInfo sPostSleepCallback;
void func_02002228(PMSleepCallbackInfo *a0);
void NNSi_SndPlayerInit(void);
void func_020701b0(void);
void func_02002240(PMSleepCallbackInfo *a0);
extern s8 sCurDriverInfo;
extern u32 sNnsSndInitialized;
const SNDCommand *SND_RecvCommandReply(u32 flags);
void func_02070984(void);
BOOL SND_FlushCommand(u32 flags);
void func_02073674(void);
void func_02071404(void);
s32 SND_GetCurrentCommandTag(void);
void SND_StopTimer(u32 chBitMask, u32 capBitMask, u32 alarmBitMask, u32 flags);
void SND_WaitForCommandProc(u32 tag);

void NNS_SndUnlockCapture(u32 captures) {
    sCaptureLock &= ~captures;
}

s32 NNS_SndAllocAlarm(void) {
    s32 i;
    u32 alarmBit;

    alarmBit = 1;
    for (i = 0; i < 8; i++) {
        if (!(sAlarmLock & alarmBit)) {
            sAlarmLock |= alarmBit;
            return i;
        }
        alarmBit <<= 1;
    }
    return -1;
}

void NNS_SndFreeAlarm(s32 alarm) {
    sAlarmLock &= ~(1 << alarm);
}

void NNSi_SndInitResourceMgr(void) {
    sChannelLock = 0;
    sCaptureLock = 0;
    sAlarmLock = 0;
}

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
    func_02002240(&sPreSleepCallback);
    func_02002228(&sPostSleepCallback);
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
