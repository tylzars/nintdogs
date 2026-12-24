#include "code_02071254.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "wireless_library_init_and_messaging.h"
#include "code_0207fd18.h"
#include "code_020c4fd4.h"
#include "code_020c531c.h"
#include "sound_capture_effect.h"
#include "code_0200615c.h"
#include "code_0200658c.h"
#include "code_020c4f44.h"
#include "code_020c4f88.h"
#include "code_020703a4.h"
#include "sound_main_init_and_channel_locks.h"
#include "sound_fader_init.h"
#include "code_020652a4.h"
#include "code_020701bc.h"
#include "code_020702d4.h"
#include "code_020737fc.h"
#include "sound_command_requests.h"
#include "sound_fader.h"

s32 sCaptureClearedWord;
s32 data_02150770;
u8 data_02150778[20];
CaptureParam sCapParam;
struct Unk02071254Z data_021507dc[8];

void func_020718b8(void) {
    CaptureParam *v1;
    NNSSndFader *v2;
    s32 v3;

    v1 = &sCapParam;
    if (v1->mActiveFlag == 0) {
        return;
    }
    if (v1->mType != 0) {
        return;
    }
    v2 = &v1->mFader;
    NNSi_SndFaderUpdate(v2);
    if (v1->mFadeOutFlag != 0 && NNSi_SndFaderIsFinished(v2) != 0) {
        func_02071464();
        return;
    }
    v3 = NNSi_SndFaderGet(v2) >> 8;
    if (v3 == v1->mVolume) {
        return;
    }
    SND_SetChannelVolume(v1->mPlayChBitMask, v3, 0);
    v1->mVolume = v3;
}

enum func_02071560_enum { func_02071560_enum0, func_02071560_enum1 };

s32 func_02071560(s32 a0, void *a1, void *a2, u32 a3, s32 a4, u32 a5, u32 a6, u32 a7, s32 a8, u32 a9, s32 a10, s32 a11,
                  u32 a12, NNSSndCaptureCallback a13, void *a14) {
    s32 v2;
    u32 v7;
    s32 v9;
    s32 v10;
    s32 v3;
    s32 v5;
    u32 v8;
    s32 v6;
    u32 v11;
    s32 v4;
    CaptureParam *v1;

    v2 = 0;
    v3 = -1;
    v1 = &sCapParam;
    func_0208022c(a1, a3);
    func_0208022c(a2, a3);
    v4 = a4 == 1;
    v5 = 0x00ffb0ff / a8;
    if (a13 != 0) {
        v11 = a3;
        if (!v4) {
            v11 >>= 1;
        }
        v5 = (v5 + 0x10) & ~0x1f;
        v6 = v5 >> 5;
        v7 = v6 * (v11 / a12);
        v8 = 0x20;
        if (!v4) {
            v8 >>= 1;
        }
        v8 *= v6;
    }
    v9 = v4 ? func_02071560_enum0 : func_02071560_enum1;
    v10 = v4 ? 1 : 0;
    if (a0 != 2) {
        v2 = 10;
    }
    if (a13 != 0) {
        v3 = NNS_SndAllocAlarm();
        if (v3 < 0) {
            return 0;
        }
    }
    if (NNS_SndLockCapture(3) == 0) {
        if (v3 >= 0) {
            NNS_SndFreeAlarm(v3);
        }
        return 0;
    }
    if (NNS_SndLockChannel(10) == 0) {
        if (v3 >= 0) {
            NNS_SndFreeAlarm(v3);
        }
        NNS_SndUnlockCapture(3);
        return 0;
    }
    SND_SetupChannelPcm(1, v9, a1, a7 ? 1 : 2, 0, a3 >> 2, a9, 0, v5, a10);
    SND_SetupCapture(0, v10, a1, a3 >> 2, a7, a5, a6);
    SND_SetupChannelPcm(3, v9, a2, a7 ? 1 : 2, 0, a3 >> 2, a9, 0, v5, a11);
    SND_SetupCapture(1, v10, a2, a3 >> 2, a7, a5, a6);
    if (v3 >= 0) {
        SND_SetupAlarm(v3, v7 + v8, v7, func_02071254, v1);
    }
    if (a0 == 1) {
        SND_SetOutputSelector(3, 3, 1, 1);
    }
    SND_StartTimer(v2, 3, v3 >= 0 ? 1 << v3 : 0, 0);
    v1->mActiveFlag = 1;
    v1->mType = a0;
    v1->mChBitMask = 10;
    v1->mPlayChBitMask = v2;
    v1->mCapBitMask = 3;
    v1->mAlarmNo = v3;
    v1->mFormat = a4;
    v1->mBufferL = a1;
    v1->mBufferR = a2;
    v1->mBufLen = a3;
    v1->mCurBuffer = 0;
    v1->mInterval = a12;
    v1->mCallback = a13;
    v1->mCallbackArg = a14;
    v1->mVolume = a9;
    NNSi_SndFaderInit(&v1->mFader);
    NNSi_SndFaderSet(&v1->mFader, a9 << 8, 1);
    v1->mFadeOutFlag = 0;
    return 1;
}

void func_02071464(void) {
    CaptureParam *v1;
    s32 v2;
    u32 v3;

    v1 = &sCapParam;
    if (v1->mActiveFlag == 0) {
        return;
    }
    v2 = v1->mAlarmNo >= 0;
    SND_StopTimer(v1->mPlayChBitMask, v1->mCapBitMask, v2 ? 1 << v1->mAlarmNo : 0, 0);
    if (v2) {
        v3 = SND_GetCurrentCommandTag();
        SND_FlushCommand(1);
        SND_WaitForCommandProc(v3);
        while (ReceiveMessage((OSMessageQueue *) data_02150778, 0, 0) != 0) {
        }
    }
    if (v1->mCapBitMask != 0) {
        NNS_SndUnlockCapture(v1->mCapBitMask);
    }
    if (v1->mChBitMask != 0) {
        NNS_SndUnlockChannel(v1->mChBitMask);
    }
    if (v2) {
        NNS_SndFreeAlarm(v1->mAlarmNo);
    }
    if (v1->mType == 1) {
        SND_SetOutputSelector(0, 0, 0, 0);
    }
    v1->mActiveFlag = 0;
}

void func_02071404(void) {
    CaptureParam *v1;
    u32 v5;

    v1 = &sCapParam;
    if (v1->mActiveFlag == 0) {
        return;
    }
    SND_StopTimer(v1->mPlayChBitMask, v1->mCapBitMask, v1->mAlarmNo >= 0 ? 1 << v1->mAlarmNo : 0, 0);
    v5 = SND_GetCurrentCommandTag();
    SND_FlushCommand(1);
    SND_WaitForCommandProc(v5);
}

void func_02071364(void) {
    CaptureParam *v1;

    v1 = &sCapParam;
    if (v1->mActiveFlag == 0) {
        return;
    }
    v1->mCurBuffer = 0;
    {
        vu32 v2 = 0;
        MIi_CpuClear32(v2, v1->mBufferL, v1->mBufLen);
    }
    {
        vu32 v3 = 0;
        MIi_CpuClear32(v3, v1->mBufferR, v1->mBufLen);
    }
    func_0208022c(v1->mBufferL, v1->mBufLen);
    func_0208022c(v1->mBufferR, v1->mBufLen);
    SND_StartTimer(v1->mPlayChBitMask, v1->mCapBitMask, v1->mAlarmNo >= 0 ? 1 << v1->mAlarmNo : 0, 0);
}

void func_02071254(void *v8) {
    CaptureParam *a0 = v8;
    s32 v1;
    s32 v2;
    void *v3;
    void *v4;
    struct Unk02071254Z *v6;
    s32 v7;

    v1 = a0->mBufLen / (u32) a0->mInterval;
    v2 = v1 * a0->mCurBuffer;
    v3 = a0->mBufferL + v2;
    v4 = a0->mBufferR + v2;
    if (sCaptureClearedWord != 0) {
        v6 = &data_021507dc[data_02150770];
        v6->mUnk_00 = a0;
        v6->mUnk_04 = v1;
        v6->mUnk_08 = v2;
        v6->mUnk_0c = v3;
        v6->mUnk_10 = v4;
        SendMessage((OSMessageQueue *) data_02150778, (OSMessage) v6, 0);
        v7 = data_02150770 + 1;
        data_02150770 = v7;
        if (v7 >= 8) {
            data_02150770 = 0;
        }
    } else {
        DC_InvalidateRange(v3, v1);
        DC_InvalidateRange(v4, v1);
        a0->mCallback(v3, v4, v1, a0->mFormat, a0->mCallbackArg);
    }
    a0->mCurBuffer = a0->mCurBuffer + 1;
    if (a0->mCurBuffer >= a0->mInterval) {
        a0->mCurBuffer = 0;
    }
}
