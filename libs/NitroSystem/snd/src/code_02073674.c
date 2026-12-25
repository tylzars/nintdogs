#include "code_02073674.h"
#include "code_0207353c.h"
#include "code_020737fc.h"
#include "sound_fader.h"
#include "finished_command_and_player_status.h"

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
