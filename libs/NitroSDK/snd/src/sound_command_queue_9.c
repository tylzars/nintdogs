#include "sound_command_queue_9.h"
#include "code_020c5608.h"
#include "code_020c5be8.h"

extern SNDCommand *sFreeList;
extern u32 sFinishedTag;
SNDCommand *func_020c58a0(u32 a0);
extern u8 sSharedWork[640];
extern SNDCommand *sReserveList;
extern s32 sWaitingCommandListQueueWrite;
void func_020c53a8(void);
extern SNDCommand *sFreeListEnd;
extern SNDCommand sCommandArray[256];
extern s32 sWaitingCommandListQueue;
extern SNDCommand *sReserveListEnd;
extern s32 sWaitingCommandListCount;
extern u32 sCurrentTag;
extern SNDSharedWork *SNDi_SharedWork;

u8 sSharedWork[640];

void SND_CommandInit(void) {
    SNDCommand *c;
    s32 i;

    func_020c53a8();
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
    SNDi_SharedWork = (SNDSharedWork *) sSharedWork;
    SNDi_InitSharedWork((SNDSharedWork *) sSharedWork);
    c = func_020c58a0(1);
    if (c == 0) {
        return;
    }
    c->mId = 29;
    c->mArg[0] = (u32) SNDi_SharedWork;
    SND_PushCommand(c);
    SND_FlushCommand(1);
}
