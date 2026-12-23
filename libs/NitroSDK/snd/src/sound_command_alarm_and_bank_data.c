#include "sound_command_alarm_and_bank_data.h"
#include "code_020701bc.h"

u32 OS_DisableInterrupts(void);
extern u32 sFinishedTag;
u32 OS_RestoreInterrupts(u32 a);
extern SNDCommand *sReserveList;
extern u32 sCurrentTag;

s32 SND_GetCurrentCommandTag(void) {
    u32 tag;
    u32 enabled = OS_DisableInterrupts();

    if (sReserveList == 0) {
        tag = sFinishedTag;
    } else {
        tag = sCurrentTag;
    }
    OS_RestoreInterrupts(enabled);
    return tag;
}

BOOL SND_IsFinishedCommandTag(u32 tag) {
    BOOL isFinished;
    u32 enabled = OS_DisableInterrupts();
    u32 finishedTag = sFinishedTag;

    if (tag > finishedTag) {
        if ((tag - finishedTag) < 0x80000000) {
            isFinished = FALSE;
        } else {
            isFinished = TRUE;
        }
    } else {
        isFinished = (finishedTag - tag) < 0x80000000;
    }
    OS_RestoreInterrupts(enabled);
    return isFinished;
}
