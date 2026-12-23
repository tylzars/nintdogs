#include "code_020c593c.h"

void OS_SpinWait(u32 a);
extern SNDCommand *sFreeList;
extern u32 sFinishedTag;
u32 OS_RestoreInterrupts(u32 a);
u32 func_020c5ce8(void);
u32 OS_DisableInterrupts(void);
extern SNDCommand *sWaitingCommandListQueueRead[9];
extern SNDCommand *sFreeListEnd;
extern s32 sWaitingCommandListQueue;
extern s32 sWaitingCommandListCount;

const SNDCommand *SND_RecvCommandReply(u32 flags) {
    u32 enabled = OS_DisableInterrupts();
    SNDCommand *head;
    SNDCommand *tail;
    s32 i;
    if (flags & 1) {
        if (sFinishedTag == func_020c5ce8()) {
            do {
                OS_RestoreInterrupts(enabled);
                OS_SpinWait(100);
                enabled = OS_DisableInterrupts();
            } while (sFinishedTag == func_020c5ce8());
        }
    } else {
        if (sFinishedTag == func_020c5ce8()) {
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
