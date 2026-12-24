#include "code_02073674.h"
#include "code_0200c0d8.h"
#include "code_020703a4.h"
#include "code_02071050.h"
#include "code_0207353c.h"
#include "code_020737fc.h"
#include "sound_fader.h"

struct Unk021508e8 data_021508e8[4];

void func_02073674(void) {
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk021508e8 *v1;
    s32 v5;

    v1 = data_021508e8;
    v2 = 0;
    do {
        v3 = v1->mUnk_10c;
        if (v3 << 0x1f >> 0x1f != 0) {
            if (v1->mUnk_110 == 0) {
                func_020735dc(v1);
            } else {
                if (v3 << 0x1d >> 0x1f != 0 && v1->mUnk_114 != 0) {
                    NNS_SndStrmStart((NNSSndStrm *) v1);
                    v1->mUnk_10c = v1->mUnk_10c | 2;
                    v1->mUnk_10c = v1->mUnk_10c & ~4;
                }
                if (v1->mUnk_10c << 0x1e >> 0x1f != 0) {
                    NNSi_SndFaderUpdate((NNSSndFader *) (&v1->mUnk_e4));
                    v4 = gVolumeDecibelTable[v1->mUnk_150];
                    v5 = gVolumeDecibelTable[NNSi_SndFaderGet((NNSSndFader *) (&v1->mUnk_e4)) >> 8];
                    v5 += v4;
                    if (v5 != v1->mUnk_154) {
                        NNS_SndStrmSetVolume((NNSSndStrm *) v1, v5);
                        v1->mUnk_154 = v5;
                    }
                    if (v1->mUnk_10c << 0x1c >> 0x1f != 0 && NNSi_SndFaderIsFinished((NNSSndFader *) (&v1->mUnk_e4))) {
                        func_020735dc(v1);
                    }
                }
            }
        }
        v2++;
        v1++;
    } while (v2 < 4);
}
