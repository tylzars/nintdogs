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
    if (player->mPlayFlag) {
        NNS_SndStrmStop(&player->mStream);
    }
    if (player->mActiveFlag) {
        CancelFile(&player->mFile);
    }
    ReleaseStreamPlayer(player);
    UnlockMutex(&sStrmMutex);
}

void ReleaseStreamPlayer(NNSSndStrmPlayer *player) {
    u32 enabled;
    LoadCommand *command;
    LoadCommand *next;

    if (!player->mActiveFlag) {
        return;
    }
    FreeChannel(player);
    FS_CloseFile(&player->mFile);
    enabled = OS_DisableInterrupts();
    for (command = NNS_FndGetNextListObject(&sStrmCommandList, NULL); command != NULL; command = next) {
        next = NNS_FndGetNextListObject(&sStrmCommandList, command);
        if (command->mPlayer == player) {
            NNS_FndRemoveListObject(&sStrmCommandList, command);
            FreeCommandBuffer(command);
        }
    }
    OS_RestoreInterrupts(enabled);
    FreePlayer(player);
}
