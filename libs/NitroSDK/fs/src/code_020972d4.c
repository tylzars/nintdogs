#include "code_020972d4.h"
#include "code_02097004.h"
#include "code_02094890.h"
#include "code_02094d9c.h"
#include "code_02001ef4.h"
#include "code_02001f04.h"
#include "code_02001fb8.h"
#include "code_0200216c.h"
#include "code_0200273c.h"
#include "code_02002754.h"
#include "code_02002cb8.h"
#include "wireless_library_init_and_messaging.h"
#include "code_0206cbc4.h"
#include "code_02093e00.h"
#include "code_020976e8.h"
#include "code_02088dd0.h"
#include "code_02070efc.h"
#include "code_0207d4dc.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_020703a4.h"
#include "code_02098c60.h"
#include "code_02070e7c.h"
#include "code_02073090.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "fixed_divide_and_square_root.h"
#include "main/code_020208f4.h"
#include "code_020652a4.h"
#include "code_0209295c.h"
#include "code_02093754.h"
#include "code_0207d6f4.h"
#include "sin_cos_table.h"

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
    gMicAutoParam.mLoopEnable = 1;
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
    if (gMicInitialized == 0) {
        return;
    }
    if (gMicSampling != 0) {
        return;
    }
    MIC_StartAutoSampling(&gMicAutoParam);
    gMicReadPos = gMicAutoParam.mBuffer;
    gMicSampling = TRUE;
}

void StopMicSampling(void) {
    if (gMicInitialized == 0) {
        return;
    }
    if (gMicSampling == 0) {
        return;
    }
    MIC_StopAutoSampling();
    gMicSampling = FALSE;
}

// Discards the input until ResumeMicInput.
void SuspendMicInput(void) {
    gMicBlockClearPending = TRUE;
    gMicMuteTimer = 0xff;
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
        if (gMicBlockClearPending != 0) {
            zero = 0;
            MIi_CpuClear16(zero, gMicSampleBlock.mSamples, 0x10a);
            gMicSampleBlock.mSampleCount = 0x85;
            gMicSampleBlock.mPeakIndex = 0;
            gMicSampleBlock.mPeak = 0;
            gMicBlockClearPending = FALSE;
        }
        if (gMicMuteTimer != 0xff) {
            gMicMuteTimer--;
        }
    } else if (gMicInitialized != 0 && gMicSampling != 0 && gMicSkipTimer == 0) {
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
