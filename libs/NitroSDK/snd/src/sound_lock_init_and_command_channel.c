#include "sound_lock_init_and_command_channel.h"
#include "thread_creation_and_scheduling.h"

s32 PXI_SendWordByFifo(s32 fifotag, u32 data, BOOL err);
u32 OS_DisableInterrupts(void);
extern SNDCommand *sFreeListEnd;
u32 OS_RestoreInterrupts(u32 a);
extern SNDCommand *sFreeList;
extern u32 sSndInitialized;
void SND_CommandInit(void);
void InitMutex(OSMutex *mutex);
extern OSMutex sSndMutex;
void SND_AlarmInit(void);

u32 sSndInitialized;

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

void SND_Init(void) {
    if (sSndInitialized != 0) {
        return;
    }
    sSndInitialized = 1;
    InitMutex(&sSndMutex);
    SND_CommandInit();
    SND_AlarmInit();
}
