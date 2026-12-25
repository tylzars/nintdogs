#include "sound_stream_player_update.h"
#include "sound_stream_player_stop.h"
#include "sound_fader_target_value.h"
#include "sound_fader.h"
#include "channel_volume_from_decibels.h"

NNSSndStrmPlayer sStrmPlayer[4];

void NNSi_SndArcStrmMain(void) {
    s32 playerIndex;
    s32 initDecibel;
    NNSSndStrmPlayer *player;
    s32 volume;

    player = sStrmPlayer;
    for (playerIndex = 0; playerIndex < 4; playerIndex++) {
        if (player->mActiveFlag) {
            if (player->mFinishCounter == 0) {
                ForceStopStream(player);
            } else {
                if (player->mStartFlag && player->mPrepareFlag) {
                    NNS_SndStrmStart(&player->mStream);
                    player->mPlayFlag = TRUE;
                    player->mStartFlag = FALSE;
                }
                if (player->mPlayFlag) {
                    NNSi_SndFaderUpdate(&player->mFader);
                    initDecibel = gVolumeDecibelTable[player->mInitVolume];
                    volume = gVolumeDecibelTable[NNSi_SndFaderGet(&player->mFader) >> 8];
                    volume += initDecibel;
                    if (volume != player->mVolume) {
                        NNS_SndStrmSetVolume(&player->mStream, volume);
                        player->mVolume = volume;
                    }
                    if (player->mFadeOutFlag && NNSi_SndFaderIsFinished(&player->mFader)) {
                        ForceStopStream(player);
                    }
                }
            }
        }
        player++;
    }
}
