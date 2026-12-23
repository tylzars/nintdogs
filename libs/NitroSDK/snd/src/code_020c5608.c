#include "code_020c5608.h"

u32 OS_DisableInterrupts(void);
extern SNDCommand *sReserveListEnd;
u32 OS_RestoreInterrupts(u32 a);
extern SNDCommand *sReserveList;
const SNDCommand *SND_RecvCommandReply(u32 flags);
void OS_SpinWait(u32 a);
void func_0208022c(const void *a0, u32 a1);
extern s32 sWaitingCommandListQueueWrite;
s32 PXI_SendWordByFifo(s32 fifotag, u32 data, BOOL err);
extern SNDCommand *sWaitingCommandListQueueRead[9];
void RequestCommandProc(void);
extern SNDCommand sCommandArray[256];
extern s32 sWaitingCommandListCount;
extern u32 sCurrentTag;
BOOL SND_IsFinishedCommandTag(u32 tag);

void SND_PushCommand(SNDCommand *command) {
    u32 enabled = OS_DisableInterrupts();

    if (sReserveListEnd == 0) {
        sReserveListEnd = command;
        sReserveList = command;
    } else {
        sReserveListEnd->mNext = command;
        sReserveListEnd = command;
    }
    command->mNext = 0;
    OS_RestoreInterrupts(enabled);
}

BOOL SND_FlushCommand(u32 flags) {
    u32 enabled = OS_DisableInterrupts();
    if (sReserveList == 0) {
        OS_RestoreInterrupts(enabled);
        return TRUE;
    }
    if (sWaitingCommandListCount >= 8) {
        if (!(flags & 1)) {
            OS_RestoreInterrupts(enabled);
            return FALSE;
        }
        do {
            SND_RecvCommandReply(1);
        } while (sWaitingCommandListCount >= 8);
    }
    func_0208022c(sCommandArray, 0x1800);
    if (PXI_SendWordByFifo(7, (u32) sReserveList, 0) < 0) {
        if (!(flags & 1)) {
            OS_RestoreInterrupts(enabled);
            return FALSE;
        }
        if (PXI_SendWordByFifo(7, (u32) sReserveList, 0) < 0) {
            do {
                OS_RestoreInterrupts(enabled);
                OS_SpinWait(100);
                enabled = OS_DisableInterrupts();
            } while (PXI_SendWordByFifo(7, (u32) sReserveList, 0) < 0);
        }
    }
    if (flags & 2) {
        RequestCommandProc();
    }
    sWaitingCommandListQueueRead[sWaitingCommandListQueueWrite] = sReserveList;
    sWaitingCommandListQueueWrite++;
    if (sWaitingCommandListQueueWrite > 8) {
        sWaitingCommandListQueueWrite = 0;
    }
    sReserveList = 0;
    sReserveListEnd = 0;
    sWaitingCommandListCount++;
    sCurrentTag++;
    OS_RestoreInterrupts(enabled);
    return TRUE;
}

// Returns once the other processor has finished the commands up to tag.
void SND_WaitForCommandProc(u32 tag) {
    if (SND_IsFinishedCommandTag(tag) != 0) {
        return;
    }
    while (SND_RecvCommandReply(0) != 0) {
    }
    if (SND_IsFinishedCommandTag(tag) != 0) {
        return;
    }
    RequestCommandProc();
    if (SND_IsFinishedCommandTag(tag) != 0) {
        return;
    }
    do {
        SND_RecvCommandReply(1);
    } while (SND_IsFinishedCommandTag(tag) == 0);
}
