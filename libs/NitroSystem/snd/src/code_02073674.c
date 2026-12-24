#include "code_02073674.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_020703a4.h"
#include "code_02071050.h"
#include "code_0207353c.h"
#include "code_020737fc.h"
#include "sound_fader.h"

NNSSndStrmPlayer data_021508e8[4];

void func_02073674(void) {
    s32 v2;
    s32 v4;
    NNSSndStrmPlayer *v1;
    s32 v5;

    v1 = data_021508e8;
    v2 = 0;
    do {
        if (v1->mActiveFlag != 0) {
            if (v1->mFinishCounter == 0) {
                func_020735dc(v1);
            } else {
                if (v1->mStartFlag != 0 && v1->mPrepareFlag != 0) {
                    NNS_SndStrmStart(&v1->mStream);
                    v1->mPlayFlag = 1;
                    v1->mStartFlag = 0;
                }
                if (v1->mPlayFlag != 0) {
                    NNSi_SndFaderUpdate(&v1->mFader);
                    v4 = gVolumeDecibelTable[v1->mInitVolume];
                    v5 = gVolumeDecibelTable[NNSi_SndFaderGet(&v1->mFader) >> 8];
                    v5 += v4;
                    if (v5 != v1->mVolume) {
                        NNS_SndStrmSetVolume(&v1->mStream, v5);
                        v1->mVolume = v5;
                    }
                    if (v1->mFadeOutFlag != 0 && NNSi_SndFaderIsFinished(&v1->mFader)) {
                        func_020735dc(v1);
                    }
                }
            }
        }
        v2++;
        v1++;
    } while (v2 < 4);
}
