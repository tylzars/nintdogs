#include "sound_capture_effect.h"
#include "wireless_library_init_and_messaging.h"
#include "sound_timer_channel_commands.h"
#include "sound_command_queue.h"
#include "sound_alarm_setup_command.h"
#include "sound_capture_setup_command.h"
#include "card_common_init.h"
#include "sound_channel_alarm_and_capture_locks.h"
#include "sound_fader_target_value.h"
#include "sound_command_requests.h"
#include "sound_fader.h"
#include "cpu_halfword_copy_clear.h"

BOOL sIsThreadCreated;
s32 sCurEffectInfo;
OSMessageQueue sMesgQ;
CaptureParam sCapParam;
struct EffectInfo sEffectInfoBuffer[8];

void NNSi_SndCaptureMain(void) {
    CaptureParam *capture;
    NNSSndFader *fader;
    s32 volume;

    capture = &sCapParam;
    if (!capture->mActiveFlag) {
        return;
    }
    if (capture->mType != 0) {
        return;
    }
    fader = &capture->mFader;
    NNSi_SndFaderUpdate(fader);
    if (capture->mFadeOutFlag && NNSi_SndFaderIsFinished(fader)) {
        NNSi_SndCaptureStop();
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

BOOL NNSi_SndCaptureStart(s32 type, void *left, void *right, u32 length, s32 format, u32 input, u32 output, u32 loop,
                          s32 rate, u32 volume, s32 panLeft, s32 panRight, u32 parts, NNSSndCaptureCallback callback,
                          void *callbackArg) {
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
    DC_FlushRange(left, length);
    DC_FlushRange(right, length);
    isByteFormat = format == 1;
    // The alarm counts in units of 32 timer ticks, so with a callback the period is rounded to a multiple of 32.
    timerPeriod = 0x00ffb0ff / rate;
    if (callback != NULL) {
        sampleCount = length;
        if (!isByteFormat) {
            sampleCount >>= 1;
        }
        timerPeriod = (timerPeriod + 0x10) & ~0x1f;
        ticksPerSample = timerPeriod >> 5;
        alarmPeriod = ticksPerSample * (sampleCount / parts);
        alarmDelay = 0x20;
        if (!isByteFormat) {
            alarmDelay >>= 1;
        }
        alarmDelay *= ticksPerSample;
    }
    waveFormat = isByteFormat ? CAPTURE_WAVE_FORMAT_PCM8 : CAPTURE_WAVE_FORMAT_PCM16;
    captureFormat = isByteFormat ? 1 : 0;
    if (type != 2) {
        // Masks: channels 1 and 3 play what captures 0 and 1 record.
        playChannels = 10;
    }
    if (callback != NULL) {
        alarm = NNS_SndAllocAlarm();
        if (alarm < 0) {
            return FALSE;
        }
    }
    if (!NNS_SndLockCapture(3)) {
        if (alarm >= 0) {
            NNS_SndFreeAlarm(alarm);
        }
        return FALSE;
    }
    if (!NNS_SndLockChannel(10)) {
        if (alarm >= 0) {
            NNS_SndFreeAlarm(alarm);
        }
        NNS_SndUnlockCapture(3);
        return FALSE;
    }
    SND_SetupChannelPcm(1, waveFormat, left, loop ? 1 : 2, 0, length >> 2, volume, 0, timerPeriod, panLeft);
    SND_SetupCapture(0, captureFormat, left, length >> 2, loop, input, output);
    SND_SetupChannelPcm(3, waveFormat, right, loop ? 1 : 2, 0, length >> 2, volume, 0, timerPeriod, panRight);
    SND_SetupCapture(1, captureFormat, right, length >> 2, loop, input, output);
    if (alarm >= 0) {
        SND_SetupAlarm(alarm, alarmPeriod + alarmDelay, alarmPeriod, AlarmCallback, capture);
    }
    if (type == 1) {
        SND_SetOutputSelector(3, 3, 1, 1);
    }
    SND_StartTimer(playChannels, 3, alarm >= 0 ? 1 << alarm : 0, 0);
    capture->mActiveFlag = TRUE;
    capture->mType = type;
    capture->mChBitMask = 10;
    capture->mPlayChBitMask = playChannels;
    capture->mCapBitMask = 3;
    capture->mAlarmNo = alarm;
    capture->mFormat = format;
    capture->mBufferL = left;
    capture->mBufferR = right;
    capture->mBufLen = length;
    capture->mCurBuffer = 0;
    capture->mInterval = parts;
    capture->mCallback = callback;
    capture->mCallbackArg = callbackArg;
    capture->mVolume = volume;
    NNSi_SndFaderInit(&capture->mFader);
    NNSi_SndFaderSet(&capture->mFader, volume << 8, 1);
    capture->mFadeOutFlag = FALSE;
    return TRUE;
}

void NNSi_SndCaptureStop(void) {
    CaptureParam *capture;
    s32 hasAlarm;
    u32 tag;

    capture = &sCapParam;
    if (!capture->mActiveFlag) {
        return;
    }
    hasAlarm = capture->mAlarmNo >= 0;
    SND_StopTimer(capture->mPlayChBitMask, capture->mCapBitMask, hasAlarm ? 1 << capture->mAlarmNo : 0, 0);
    if (hasAlarm) {
        tag = SND_GetCurrentCommandTag();
        SND_FlushCommand(1);
        SND_WaitForCommandProc(tag);
        while (ReceiveMessage(&sMesgQ, NULL, 0)) {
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
    capture->mActiveFlag = FALSE;
}

void NNSi_SndCaptureBeginSleep(void) {
    CaptureParam *capture;
    u32 tag;

    capture = &sCapParam;
    if (!capture->mActiveFlag) {
        return;
    }
    SND_StopTimer(capture->mPlayChBitMask, capture->mCapBitMask, capture->mAlarmNo >= 0 ? 1 << capture->mAlarmNo : 0,
                  0);
    tag = SND_GetCurrentCommandTag();
    SND_FlushCommand(1);
    SND_WaitForCommandProc(tag);
}

void NNSi_SndCaptureEndSleep(void) {
    CaptureParam *capture;

    capture = &sCapParam;
    if (!capture->mActiveFlag) {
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
    SND_StartTimer(capture->mPlayChBitMask, capture->mCapBitMask, capture->mAlarmNo >= 0 ? 1 << capture->mAlarmNo : 0,
                   0);
}

void AlarmCallback(void *arg) {
    CaptureParam *capture = arg;
    s32 chunkSize;
    s32 offset;
    void *left;
    void *right;
    struct EffectInfo *message;

    chunkSize = capture->mBufLen / (u32) capture->mInterval;
    offset = chunkSize * capture->mCurBuffer;
    left = capture->mBufferL + offset;
    right = capture->mBufferR + offset;
    if (sIsThreadCreated) {
        message = &sEffectInfoBuffer[sCurEffectInfo];
        message->mCap = capture;
        message->mBlockSize = chunkSize;
        message->mOffset = offset;
        message->mBufferL = left;
        message->mBufferR = right;
        SendMessage(&sMesgQ, (OSMessage) message, 0);
        if (++sCurEffectInfo >= 8) {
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
