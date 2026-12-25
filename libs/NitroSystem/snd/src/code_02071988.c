#include "code_02071988.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020652a4.h"
#include "code_020703a4.h"
#include "code_02071254.h"
#include "code_020737fc.h"

// Captures the sound output into the buffer and plays it back.
s32 StartSoundReverb(void *buffer, u32 bufSize, s32 format, s32 sampleRate, s32 volume) {
    StopSoundReverb(0);
    if (sCapParam.mActiveFlag != 0) {
        return 0;
    }
    {
        vu32 zero = 0;
        MIi_CpuClear32(zero, buffer, bufSize);
    }
    func_0208022c(buffer, bufSize);
    return func_02071560(0, buffer, buffer + (bufSize >> 1), bufSize >> 1, format, 0, 0, 1, sampleRate, volume, 0, 0x7f,
                         0, NULL, NULL);
}

void StopSoundReverb(s32 fadeFrames) {
    CaptureParam *cap;
    s32 type;

    cap = &sCapParam;
    if (cap->mActiveFlag == 0) {
        return;
    }
    type = cap->mType;
    if (type != 0) {
        return;
    }
    if (fadeFrames == 0) {
        func_02071464();
        return;
    }
    NNSi_SndFaderSet(&cap->mFader, 0, fadeFrames);
    cap->mFadeOutFlag = 1;
}
