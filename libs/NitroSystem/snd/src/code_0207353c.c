#include "code_0207353c.h"
#include "code_02065194.h"
#include "code_02073090.h"
#include "code_02087f84.h"
#include "file_open_read_and_seek.h"
#include "reentrant_thread_mutex.h"

NNSFndList sStrmCommandList;
OSMutex sStrmMutex;

void ForceStopStream(NNSSndStrmPlayer *player) {
    LockMutex(&sStrmMutex);
    if (player->mPlayFlag != 0) {
        NNS_SndStrmStop(&player->mStream);
    }
    if (player->mActiveFlag != 0) {
        CancelFile(&player->mFile);
    }
    ReleaseStreamPlayer(player);
    UnlockMutex(&sStrmMutex);
}

void ReleaseStreamPlayer(NNSSndStrmPlayer *player) {
    s32 enabled;
    LoadCommand *command;
    LoadCommand *next;
    void *commandList;

    if (player->mActiveFlag == 0) {
        return;
    }
    FreeChannel(player);
    FS_CloseFile(&player->mFile);
    enabled = OS_DisableInterrupts();
    command = NNS_FndGetNextListObject(&sStrmCommandList, 0);
    if (command) {
        commandList = &sStrmCommandList;
        do {
            next = NNS_FndGetNextListObject(commandList, command);
            if (command->mPlayer == player) {
                NNS_FndRemoveListObject(commandList, command);
                FreeCommandBuffer(command);
            }
            command = next;
        } while (next);
    }
    OS_RestoreInterrupts(enabled);
    FreePlayer(player);
}
