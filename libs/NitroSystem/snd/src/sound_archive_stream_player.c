#include "sound_archive_stream_player.h"

void FreePlayer(NNSSndStrmPlayer *player) {
    if (player->mHandle != NULL) {
        *player->mHandle = NULL;
        player->mHandle = NULL;
    }
    player->mActiveFlag = FALSE;
    player->mStartFlag = FALSE;
    player->mPlayFlag = FALSE;
}
