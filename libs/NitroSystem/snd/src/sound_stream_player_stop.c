#include "sound_stream_player_stop.h"
#include "card_enable_and_result.h"
#include "sound_archive_sequence_start.h"
#include "file_open_read_and_seek.h"
#include "file_cancel.h"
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
