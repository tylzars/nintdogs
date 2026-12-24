#include "code_02070984.h"
#include "code_020703a4.h"
#include "code_020737fc.h"
#include "code_02073674.h"
#include "code_020c51d4.h"
#include "code_020c5ce8.h"
#include "linked_list_add_remove_and_walk.h"
#include "sound_command_alarm_and_bank_data.h"
#include "sound_fader.h"

extern NNSFndList sPrioList;

void func_02070984(void) {
    NNSSndSeqPlayer *v1;
    NNSSndSeqPlayer *v2;
    u32 v3;
    s32 v4;
    s32 v7;
    s32 v6;
    s32 v5;

    v3 = func_020c5d64();
    for (v1 = NNS_FndGetNextListObject(&sPrioList, 0); v1 != 0; v1 = v2) {
        v2 = NNS_FndGetNextListObject(&sPrioList, v1);
        if (v1->mStartFlag == 0) {
            if (SND_IsFinishedCommandTag(v1->mCommandTag) != 0) {
                v1->mStartFlag = 1;
            }
        }
        if (v1->mStartFlag != 0) {
            if ((v3 & (1 << v1->mPlayerNo)) == 0) {
                ShutdownPlayer(v1);
                continue;
            }
        }
        NNSi_SndFaderUpdate(&v1->mFader);
        v7 = gVolumeDecibelTable[v1->mExtVolume];
        v6 = gVolumeDecibelTable[v1->mInitVolume];
        v5 = gVolumeDecibelTable[v1->mPlayer->mVolume];
        v4 = gVolumeDecibelTable[NNSi_SndFaderGet(&v1->mFader) >> 8];
        v4 += v5 + (v6 + v7);
        if (v4 < -723) {
            v4 = -723;
        } else if (v4 > 0) {
            v4 = 0;
        }
        if (v4 != v1->mVolume) {
            SND_SetPlayerVolume(v1->mPlayerNo, v4);
            v1->mVolume = v4;
        }
        if (v1->mStatus == SEQ_PLAYER_FADING_OUT) {
            if (NNSi_SndFaderIsFinished(&v1->mFader) != 0) {
                ForceStopSeq(v1);
            }
        }
    }
}
