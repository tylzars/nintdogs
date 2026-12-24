#include "code_020c531c.h"
#include "code_020c5b88.h"
#include "code_020701bc.h"
#include "code_020702d4.h"
#include "code_0207fd10.h"
#include "sound_lock_init_and_command_channel.h"
#include "code_02065194.h"
#include "arm_fifo_messaging.h"
#include "code_02066388.h"
#include "fifo_callback_and_command_translation.h"
#include "thread_creation_and_scheduling.h"

SNDCommand *sReserveListEnd;
u32 sCurrentTag;
SNDCommand *sFreeListEnd;
SNDCommand *sReserveList;
SNDCommand *sFreeList;
u32 sFinishedTag;
s32 sWaitingCommandListQueue;
s32 sWaitingCommandListQueueWrite;
s32 sWaitingCommandListCount;
SNDCommand *sWaitingCommandListQueueRead[9];

SNDCommand *SND_AllocCommand(u32 flags);
extern SNDSharedWork sSharedWork;
SNDCommand sCommandArray[256];
void InitPXI(void);
extern SNDSharedWork *SNDi_SharedWork;

SNDSharedWork sSharedWork;

void SND_CommandInit(void) {
    SNDCommand *c;
    s32 i;

    InitPXI();
    sFreeList = sCommandArray;
    for (i = 0; i < 255; i++) {
        sCommandArray[i].mNext = &sCommandArray[i + 1];
    }
    sCommandArray[255].mNext = 0;
    sFreeListEnd = &sCommandArray[255];
    sReserveList = 0;
    sReserveListEnd = 0;
    sWaitingCommandListCount = 0;
    sWaitingCommandListQueue = 0;
    sWaitingCommandListQueueWrite = 0;
    sCurrentTag = 1;
    sFinishedTag = 0;
    SNDi_SharedWork = &sSharedWork;
    SNDi_InitSharedWork(&sSharedWork);
    c = SND_AllocCommand(1);
    if (c == 0) {
        return;
    }
    c->mId = 29;
    c->mArg[0] = (u32) SNDi_SharedWork;
    SND_PushCommand(c);
    SND_FlushCommand(1);
}

void OS_SpinWait(u32 a);
u32 OS_RestoreInterrupts(u32 a);
u32 SNDi_GetFinishedCommandTag(void);
u32 OS_DisableInterrupts(void);

const SNDCommand *SND_RecvCommandReply(u32 flags) {
    u32 enabled = OS_DisableInterrupts();
    SNDCommand *head;
    SNDCommand *tail;
    s32 i;
    if (flags & 1) {
        if (sFinishedTag == SNDi_GetFinishedCommandTag()) {
            do {
                OS_RestoreInterrupts(enabled);
                OS_SpinWait(100);
                enabled = OS_DisableInterrupts();
            } while (sFinishedTag == SNDi_GetFinishedCommandTag());
        }
    } else {
        if (sFinishedTag == SNDi_GetFinishedCommandTag()) {
            OS_RestoreInterrupts(enabled);
            return 0;
        }
    }
    i = sWaitingCommandListQueue;
    head = sWaitingCommandListQueueRead[i];
    sWaitingCommandListQueue = i + 1;
    if (i + 1 > 8) {
        sWaitingCommandListQueue = 0;
    }
    tail = head;
    if (head->mNext != 0) {
        do {
            tail = tail->mNext;
        } while (tail->mNext != 0);
    }
    if (sFreeListEnd != 0) {
        sFreeListEnd->mNext = head;
    } else {
        sFreeList = head;
    }
    sFreeListEnd = tail;
    sWaitingCommandListCount = sWaitingCommandListCount - 1;
    sFinishedTag = sFinishedTag + 1;
    OS_RestoreInterrupts(enabled);
    return head;
}

SNDCommand *SND_AllocCommand(u32 flags) {
    SNDCommand *v1;
    SNDCommand *v2;
    SNDCommand *v3;

    if (OS_IsRunOnEmulator() != 0) {
        return 0;
    }
    v1 = AllocCommand();
    if (v1 != 0) {
        return v1;
    }
    if ((flags & 1) == 0) {
        return 0;
    }
    if (SND_CountWaitingCommand() > 0) {
        while (SND_RecvCommandReply(0) != 0) {
        }
        v2 = AllocCommand();
        if (v2 != 0) {
            return v2;
        }
    } else {
        SND_FlushCommand(1);
    }
    RequestCommandProc();
    do {
        SND_RecvCommandReply(1);
        v3 = AllocCommand();
    } while (v3 == 0);
    return v3;
}

const SNDCommand *SND_RecvCommandReply(u32 flags);
void func_0208022c(const void *a0, u32 a1);
s32 PXI_SendWordByFifo(s32 fifotag, u32 data, BOOL err);
void RequestCommandProc(void);
extern SNDCommand sCommandArray[256];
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

void func_020c5578(s32 a0) {
    s32 v1;

    v1 = SND_CountFreeCommand();
    if (v1 >= a0) {
        return;
    }
    if (v1 + SND_CountWaitingCommand() >= a0) {
        while (SND_RecvCommandReply(0)) {
        }
        if (SND_CountFreeCommand() >= a0) {
            return;
        }
    } else {
        SND_FlushCommand(1);
    }
    RequestCommandProc();
    do {
        SND_RecvCommandReply(1);
    } while (SND_CountFreeCommand() < a0);
}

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

s32 SND_CountFreeCommand(void) {
    s32 v1;
    s32 v2;
    SNDCommand *v3;

    v1 = OS_DisableInterrupts();
    v2 = 0;
    v3 = sFreeList;
    while (v3) {
        v3 = v3->mNext;
        v2++;
    }
    OS_RestoreInterrupts(v1);
    return v2;
}

s32 SND_CountReservedCommand(void) {
    s32 v1;
    s32 v2;
    SNDCommand *v3;

    v1 = OS_DisableInterrupts();
    v2 = 0;
    v3 = sReserveList;
    while (v3) {
        v3 = v3->mNext;
        v2++;
    }
    OS_RestoreInterrupts(v1);
    return v2;
}

s32 SND_CountFreeCommand(void);
s32 SND_CountReservedCommand(void);
void SNDi_CallAlarmHandler(int alarmNo);

// Counts the records that were sent and not yet taken back.
s32 SND_CountWaitingCommand(void) {
    s32 free;

    free = SND_CountFreeCommand();
    return 0x100 - free - SND_CountReservedCommand();
}

// Runs the alarm handler for data with interrupts off.
void PxiFifoCallback(u32 tag, u32 data) {
    u32 enabled;

    enabled = OS_DisableInterrupts();
    SNDi_CallAlarmHandler(data);
    OS_RestoreInterrupts(enabled);
}

void InitPXI(void) {
    PXI_SetFifoRecvCallback(7, (PXIFifoCallback) PxiFifoCallback);
    if (OS_IsRunOnEmulator() != 0) {
        return;
    }
    if (PXI_IsCallbackReady(7, 1) != 0) {
        return;
    }
    do {
        OS_SpinWait(0x64);
    } while (PXI_IsCallbackReady(7, 1) == 0);
}

void SND_CommandInit(void);

// Sends the request-command-processing message until the FIFO takes it.
void RequestCommandProc(void) {
    while (PXI_SendWordByFifo(7, 0, 0) < 0) {
    }
}

SNDCommand *AllocCommand(void) {
    u32 enabled = OS_DisableInterrupts();
    SNDCommand *command = sFreeList;
    SNDCommand *next;

    if (command == 0) {
        OS_RestoreInterrupts(enabled);
        return 0;
    }
    next = command->mNext;
    sFreeList = next;
    if (next == 0) {
        sFreeListEnd = 0;
    }
    OS_RestoreInterrupts(enabled);
    return command;
}
