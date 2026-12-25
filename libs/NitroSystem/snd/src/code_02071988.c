#include "code_02071988.h"
#include "code_02002e40.h"
#include "code_020652a4.h"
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
    DC_FlushRange(buffer, bufSize);
    return NNSi_SndCaptureStart(0, buffer, buffer + (bufSize >> 1), bufSize >> 1, format, 0, 0, 1, sampleRate, volume,
                                0, 0x7f, 0, NULL, NULL);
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
        NNSi_SndCaptureStop();
        return;
    }
    NNSi_SndFaderSet(&cap->mFader, 0, fadeFrames);
    cap->mFadeOutFlag = 1;
}
