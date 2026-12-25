#include "sound_capture_reverb.h"
#include "card_common_init.h"
#include "sound_capture_effect.h"
#include "sound_fader_target_value.h"
#include "cpu_halfword_copy_clear.h"

// Captures the sound output into the buffer and plays it back.
BOOL StartSoundReverb(void *buffer, u32 bufSize, s32 format, s32 sampleRate, s32 volume) {
    StopSoundReverb(0);
    if (sCapParam.mActiveFlag) {
        return FALSE;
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
    CaptureParam *capture;

    capture = &sCapParam;
    if (!capture->mActiveFlag) {
        return;
    }
    if (capture->mType != 0) {
        return;
    }
    if (fadeFrames == 0) {
        NNSi_SndCaptureStop();
        return;
    }
    NNSi_SndFaderSet(&capture->mFader, 0, fadeFrames);
    capture->mFadeOutFlag = TRUE;
}
