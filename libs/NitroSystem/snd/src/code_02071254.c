#include "code_02071254.h"
#include "code_02002e40.h"
#include "wireless_library_init_and_messaging.h"
#include "code_020c4fd4.h"
#include "code_020c531c.h"
#include "code_020c4f44.h"
#include "code_020c4f88.h"
#include "code_020652a4.h"
#include "code_020702d4.h"
#include "code_020737fc.h"
#include "sound_command_requests.h"
#include "sound_fader.h"

s32 sIsThreadCreated;
s32 sCurEffectInfo;
OSMessageQueue sMesgQ;
CaptureParam sCapParam;
struct EffectInfo sEffectInfoBuffer[8];

void func_020718b8(void) {
    CaptureParam *capture;
    NNSSndFader *fader;
    s32 volume;

    capture = &sCapParam;
    if (capture->mActiveFlag == 0) {
        return;
    }
    if (capture->mType != 0) {
        return;
    }
    fader = &capture->mFader;
    NNSi_SndFaderUpdate(fader);
    if (capture->mFadeOutFlag != 0 && NNSi_SndFaderIsFinished(fader) != 0) {
        func_02071464();
        return;
    }
    volume = NNSi_SndFaderGet(fader) >> 8;
    if (volume == capture->mVolume) {
        return;
    }
    SND_SetChannelVolume(capture->mPlayChBitMask, volume, 0);
    capture->mVolume = volume;
}

enum CaptureWaveFormat { CAPTURE_WAVE_FORMAT_PCM8, CAPTURE_WAVE_FORMAT_PCM16 };

s32 func_02071560(s32 a0, void *a1, void *a2, u32 a3, s32 a4, u32 a5, u32 a6, u32 a7, s32 a8, u32 a9, s32 a10, s32 a11,
                  u32 a12, NNSSndCaptureCallback a13, void *a14) {
    s32 playChannels;
    u32 alarmPeriod;
    s32 waveFormat;
    s32 captureFormat;
    s32 alarm;
    s32 timerPeriod;
    u32 alarmDelay;
    s32 ticksPerSample;
    u32 sampleCount;
    s32 isByteFormat;
    CaptureParam *capture;

    playChannels = 0;
    alarm = -1;
    capture = &sCapParam;
    DC_FlushRange(a1, a3);
    DC_FlushRange(a2, a3);
    isByteFormat = a4 == 1;
    timerPeriod = 0x00ffb0ff / a8;
    if (a13 != 0) {
        sampleCount = a3;
        if (!isByteFormat) {
            sampleCount >>= 1;
        }
        timerPeriod = (timerPeriod + 0x10) & ~0x1f;
        ticksPerSample = timerPeriod >> 5;
        alarmPeriod = ticksPerSample * (sampleCount / a12);
        alarmDelay = 0x20;
        if (!isByteFormat) {
            alarmDelay >>= 1;
        }
        alarmDelay *= ticksPerSample;
    }
    waveFormat = isByteFormat ? CAPTURE_WAVE_FORMAT_PCM8 : CAPTURE_WAVE_FORMAT_PCM16;
    captureFormat = isByteFormat ? 1 : 0;
    if (a0 != 2) {
        playChannels = 10;
    }
    if (a13 != 0) {
        alarm = NNS_SndAllocAlarm();
        if (alarm < 0) {
            return 0;
        }
    }
    if (NNS_SndLockCapture(3) == 0) {
        if (alarm >= 0) {
            NNS_SndFreeAlarm(alarm);
        }
        return 0;
    }
    if (NNS_SndLockChannel(10) == 0) {
        if (alarm >= 0) {
            NNS_SndFreeAlarm(alarm);
        }
        NNS_SndUnlockCapture(3);
        return 0;
    }
    SND_SetupChannelPcm(1, waveFormat, a1, a7 ? 1 : 2, 0, a3 >> 2, a9, 0, timerPeriod, a10);
    SND_SetupCapture(0, captureFormat, a1, a3 >> 2, a7, a5, a6);
    SND_SetupChannelPcm(3, waveFormat, a2, a7 ? 1 : 2, 0, a3 >> 2, a9, 0, timerPeriod, a11);
    SND_SetupCapture(1, captureFormat, a2, a3 >> 2, a7, a5, a6);
    if (alarm >= 0) {
        SND_SetupAlarm(alarm, alarmPeriod + alarmDelay, alarmPeriod, func_02071254, capture);
    }
    if (a0 == 1) {
        SND_SetOutputSelector(3, 3, 1, 1);
    }
    SND_StartTimer(playChannels, 3, alarm >= 0 ? 1 << alarm : 0, 0);
    capture->mActiveFlag = 1;
    capture->mType = a0;
    capture->mChBitMask = 10;
    capture->mPlayChBitMask = playChannels;
    capture->mCapBitMask = 3;
    capture->mAlarmNo = alarm;
    capture->mFormat = a4;
    capture->mBufferL = a1;
    capture->mBufferR = a2;
    capture->mBufLen = a3;
    capture->mCurBuffer = 0;
    capture->mInterval = a12;
    capture->mCallback = a13;
    capture->mCallbackArg = a14;
    capture->mVolume = a9;
    NNSi_SndFaderInit(&capture->mFader);
    NNSi_SndFaderSet(&capture->mFader, a9 << 8, 1);
    capture->mFadeOutFlag = 0;
    return 1;
}

void func_02071464(void) {
    CaptureParam *capture;
    s32 hasAlarm;
    u32 tag;

    capture = &sCapParam;
    if (capture->mActiveFlag == 0) {
        return;
    }
    hasAlarm = capture->mAlarmNo >= 0;
    SND_StopTimer(capture->mPlayChBitMask, capture->mCapBitMask, hasAlarm ? 1 << capture->mAlarmNo : 0, 0);
    if (hasAlarm) {
        tag = SND_GetCurrentCommandTag();
        SND_FlushCommand(1);
        SND_WaitForCommandProc(tag);
        while (ReceiveMessage(&sMesgQ, 0, 0) != 0) {
        }
    }
    if (capture->mCapBitMask != 0) {
        NNS_SndUnlockCapture(capture->mCapBitMask);
    }
    if (capture->mChBitMask != 0) {
        NNS_SndUnlockChannel(capture->mChBitMask);
    }
    if (hasAlarm) {
        NNS_SndFreeAlarm(capture->mAlarmNo);
    }
    if (capture->mType == 1) {
        SND_SetOutputSelector(0, 0, 0, 0);
    }
    capture->mActiveFlag = 0;
}

void func_02071404(void) {
    CaptureParam *capture;
    u32 tag;

    capture = &sCapParam;
    if (capture->mActiveFlag == 0) {
        return;
    }
    SND_StopTimer(capture->mPlayChBitMask, capture->mCapBitMask, capture->mAlarmNo >= 0 ? 1 << capture->mAlarmNo : 0, 0);
    tag = SND_GetCurrentCommandTag();
    SND_FlushCommand(1);
    SND_WaitForCommandProc(tag);
}

void func_02071364(void) {
    CaptureParam *capture;

    capture = &sCapParam;
    if (capture->mActiveFlag == 0) {
        return;
    }
    capture->mCurBuffer = 0;
    {
        vu32 zeroL = 0;
        MIi_CpuClear32(zeroL, capture->mBufferL, capture->mBufLen);
    }
    {
        vu32 zeroR = 0;
        MIi_CpuClear32(zeroR, capture->mBufferR, capture->mBufLen);
    }
    DC_FlushRange(capture->mBufferL, capture->mBufLen);
    DC_FlushRange(capture->mBufferR, capture->mBufLen);
    SND_StartTimer(capture->mPlayChBitMask, capture->mCapBitMask, capture->mAlarmNo >= 0 ? 1 << capture->mAlarmNo : 0, 0);
}

void func_02071254(void *v8) {
    CaptureParam *capture = v8;
    s32 chunkSize;
    s32 offset;
    void *left;
    void *right;
    struct EffectInfo *message;
    s32 nextIndex;

    chunkSize = capture->mBufLen / (u32) capture->mInterval;
    offset = chunkSize * capture->mCurBuffer;
    left = capture->mBufferL + offset;
    right = capture->mBufferR + offset;
    if (sIsThreadCreated != 0) {
        message = &sEffectInfoBuffer[sCurEffectInfo];
        message->mCap = capture;
        message->mBlockSize = chunkSize;
        message->mOffset = offset;
        message->mBufferL = left;
        message->mBufferR = right;
        SendMessage(&sMesgQ, (OSMessage) message, 0);
        nextIndex = sCurEffectInfo + 1;
        sCurEffectInfo = nextIndex;
        if (nextIndex >= 8) {
            sCurEffectInfo = 0;
        }
    } else {
        DC_InvalidateRange(left, chunkSize);
        DC_InvalidateRange(right, chunkSize);
        capture->mCallback(left, right, chunkSize, capture->mFormat, capture->mCallbackArg);
    }
    capture->mCurBuffer++;
    if (capture->mCurBuffer >= capture->mInterval) {
        capture->mCurBuffer = 0;
    }
}
