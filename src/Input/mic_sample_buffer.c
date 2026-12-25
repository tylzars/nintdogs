#include "Input/mic_sample_buffer.h"
#include "microphone_last_sample_address.h"
#include "microphone_auto_sampling_stop.h"
#include "microphone_library_init.h"
#include "amplifier_gain.h"
#include "power_library_init.h"
#include "wireless_library_init_and_messaging.h"
#include "cpu_halfword_copy_clear.h"

#define MUTE_TIMER_UNTIL_RESUME 0xff

#pragma explicit_zero_data off

s32 gMicAmpGain = 3;
u8 gMicBlockClearPending = TRUE;

u8 gMicMuteTimer;
s32 gMicSkipTimer;
s16 *gMicReadPos;
BOOL gMicInitialized;
MICAutoParam gMicAutoParam;
struct MicSampleBlock gMicSampleBlock;
BOOL gMicSampling;

MICAutoParam *InitMicSampling(s16 *buffer, s32 size) {
    MIC_Init();
    InitPower();
    PM_SetAmp(1);
    PM_SetAmpGain(gMicAmpGain);
    gMicAutoParam.mType = 3;
    gMicAutoParam.mBuffer = buffer;
    gMicAutoParam.mSize = size;
    gMicAutoParam.mRate = 0x105d;
    gMicAutoParam.mLoopEnable = TRUE;
    gMicAutoParam.mFullCallback = NULL;
    gMicInitialized = TRUE;
    gMicSampleBlock.mSampleCount = 0;
    gMicSampleBlock.mPeak = 0;
    gMicSampleBlock.mPeakIndex = 0;
    gMicSkipTimer = 0;
    return &gMicAutoParam;
}

s32 SetMicSampleRate(u32 samplesPerSecond) {
    s32 timer;

    timer = 0x1ff61fe / samplesPerSecond;
    gMicAutoParam.mRate = timer;
    return timer;
}

void StartMicSampling(void) {
    if (!gMicInitialized) {
        return;
    }
    if (gMicSampling) {
        return;
    }
    MIC_StartAutoSampling(&gMicAutoParam);
    gMicReadPos = gMicAutoParam.mBuffer;
    gMicSampling = TRUE;
}

void StopMicSampling(void) {
    if (!gMicInitialized) {
        return;
    }
    if (!gMicSampling) {
        return;
    }
    MIC_StopAutoSampling();
    gMicSampling = FALSE;
}

// Discards the input until ResumeMicInput.
void SuspendMicInput(void) {
    gMicBlockClearPending = TRUE;
    gMicMuteTimer = MUTE_TIMER_UNTIL_RESUME;
}

// Lets the input through again after a short delay.
void ResumeMicInput(void) {
    gMicBlockClearPending = TRUE;
    gMicMuteTimer = 0x1f;
}

// Copies up to 500 new samples into the sample block, with their count and peak; nothing is copied while muted.
struct MicSampleBlock *ReadMicSamples(void) {
    s16 *end;
    s32 peak;
    s32 peakIndex;
    s16 count;
    s16 *dest;
    s32 sample;
    s16 level;
    vu16 zero;

    if (gMicMuteTimer != 0) {
        if (gMicBlockClearPending) {
            zero = 0;
            MIi_CpuClear16(zero, gMicSampleBlock.mSamples, 0x10a);
            gMicSampleBlock.mSampleCount = 0x85;
            gMicSampleBlock.mPeakIndex = 0;
            gMicSampleBlock.mPeak = 0;
            gMicBlockClearPending = FALSE;
        }
        if (gMicMuteTimer != MUTE_TIMER_UNTIL_RESUME) {
            gMicMuteTimer--;
        }
    } else if (gMicInitialized && gMicSampling && gMicSkipTimer == 0) {
        end = MIC_GetLastSamplingAddress();
        peak = 0;
        peakIndex = 0;
        count = 0;
        dest = gMicSampleBlock.mSamples;
        DC_InvalidateRange((void *) ((u32) gMicReadPos & ~0x1f), 0x20);
        while (gMicReadPos != end && count < 0x1f4) {
            sample = *gMicReadPos;
            *dest++ = sample;
            if (sample < 0) {
                sample = -sample;
            }
            level = sample;
            if (peak < level) {
                peak = level;
                peakIndex = count;
            }
            gMicReadPos++;
            count++;
            if (gMicReadPos >= gMicAutoParam.mBuffer + gMicAutoParam.mSize) {
                gMicReadPos = gMicAutoParam.mBuffer;
            }
            if (((u32) gMicReadPos & 0x1f) == 0) {
                DC_InvalidateRange(gMicReadPos, 0x20);
            }
        }
        if (gMicReadPos != end) {
            gMicReadPos = end;
        }
        gMicSampleBlock.mPeak = peak;
        gMicSampleBlock.mPeakIndex = peakIndex;
        gMicSampleBlock.mSampleCount = count;
    } else {
        gMicSampleBlock.mSampleCount = 0;
    }
    if (gMicSkipTimer != 0) {
        gMicSkipTimer--;
    }
    return &gMicSampleBlock;
}

struct MicSampleBlock *GetMicSamples(void) {
    return &gMicSampleBlock;
}

void SetMicAmpGain(s32 gain) {
    s32 value;

    value = gain;
    if (gMicAmpGain == value) {
        return;
    }
    if ((u32) (value & 0xff) > 3) {
        value = 3;
    }
    PM_SetAmpGain(value);
    gMicAmpGain = value;
}

BOOL IsMicSampling(void) {
    return gMicSampling;
}
