#include "code_0207353c.h"
#include "code_02065194.h"
#include "code_02073090.h"
#include "code_02087f84.h"
#include "file_open_read_and_seek.h"
#include "reentrant_thread_mutex.h"

NNSFndList sStrmCommandList;
OSMutex sStrmMutex;

void func_020735dc(NNSSndStrmPlayer *a0) {
    LockMutex(&sStrmMutex);
    if (a0->mPlayFlag != 0) {
        NNS_SndStrmStop(&a0->mStream);
    }
    if (a0->mActiveFlag != 0) {
        CancelFile(&a0->mFile);
    }
    func_0207353c(a0);
    UnlockMutex(&sStrmMutex);
}

void func_0207353c(NNSSndStrmPlayer *a0) {
    s32 enabled;
    LoadCommand *command;
    LoadCommand *next;
    void *commandList;

    if (a0->mActiveFlag == 0) {
        return;
    }
    FreeChannel(a0);
    FS_CloseFile(&a0->mFile);
    enabled = OS_DisableInterrupts();
    command = NNS_FndGetNextListObject(&sStrmCommandList, 0);
    if (command) {
        commandList = &sStrmCommandList;
        do {
            next = NNS_FndGetNextListObject(commandList, command);
            if (command->mPlayer == a0) {
                NNS_FndRemoveListObject(commandList, command);
                FreeCommandBuffer(command);
            }
            command = next;
        } while (next);
    }
    OS_RestoreInterrupts(enabled);
    FreePlayer(a0);
}
