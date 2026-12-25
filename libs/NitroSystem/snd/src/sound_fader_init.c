#include "sound_fader_init.h"

void NNSi_SndFaderInit(NNSSndFader *fader) {
    fader->mOrigin = fader->mTarget = 0;
    fader->mCounter = fader->mFrame = 0;
}
