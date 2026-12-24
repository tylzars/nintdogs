#include "code_02071254.h"
#include "code_0200347c.h"
#include "code_0200c0d8.h"
#include "code_02063de0.h"
#include "code_02063fc0.h"
#include "code_0207fd18.h"
#include "code_020c4fd4.h"
#include "code_020c5608.h"
#include "sound_capture_effect.h"
#include "sound_command_alarm_and_bank_data.h"
#include "code_02006724.h"
#include "code_020c4f44.h"
#include "code_020c4f88.h"
#include "code_020703a4.h"
#include "sound_main_init_and_channel_locks.h"
#include "sound_fader_init.h"
#include "code_020652a4.h"
#include "code_020701bc.h"
#include "code_020737fc.h"
#include "sound_command_requests.h"
#include "sound_fader.h"

void func_020718b8(void) {
    struct Unk0215078c *v1;
    NNSSndFader *v2;
    s32 v3;

    v1 = &sCapParam;
    if (v1->mUnk_00 == 0) {
        return;
    }
    if (v1->mUnk_04 != 0) {
        return;
    }
    v2 = &v1->mUnk_38;
    NNSi_SndFaderUpdate(v2);
    if (v1->mUnk_48 != 0 && NNSi_SndFaderIsFinished(v2) != 0) {
        func_02071464();
        return;
    }
    v3 = NNSi_SndFaderGet(v2) >> 8;
    if (v3 == v1->mUnk_4c) {
        return;
    }
    SND_SetChannelVolume(v1->mUnk_20, v3, 0);
    v1->mUnk_4c = v3;
}

// non-matching: size, frame: sl for a0 vs a0 at sp+24; fp for the shift by 5 vs that shift at sp+52; a7 and a9 on the
// stack vs a7 in r9 and a9 in r8; 20 bytes larger
s32 func_02071560(s32 a0, void *a1, void *a2, u32 a3, s32 a4, s32 a5, s32 a6, s32 a7, s32 a8, s32 a9, s32 a10, s32 a11,
                  u32 a12, s32 a13, s32 a14) {
    u32 v7;
    s32 v2;
    s32 v9;
    s32 v10;
    s32 v3;
    s32 v5;
    u32 v8;
    s32 v4;
    struct Unk0215078c *v1;

    v2 = 0;
    v3 = -1;
    v1 = &sCapParam;
    func_0208022c(a1, a3);
    func_0208022c(a2, a3);
    v4 = a4 == 1;
    v5 = 0x00ffb0ff / a8;
    if (a13 != 0) {
        v5 = (v5 + 0x10) & ~0x1f;
        v7 = (v5 >> 5) * ((v4 ? a3 : a3 >> 1) / a12);
        v8 = 0x20;
        if (!v4) {
            v8 >>= 1;
        }
        v8 *= v5 >> 5;
    }
    v9 = v4 ? 0 : 1;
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
    v1->mUnk_00 = 1;
    v1->mUnk_04 = a0;
    v1->mUnk_1c = 10;
    v1->mUnk_20 = v2;
    v1->mUnk_24 = 3;
    v1->mUnk_28 = v3;
    v1->mUnk_08 = a4;
    v1->mUnk_0c = a1;
    v1->mUnk_10 = a2;
    v1->mUnk_14 = a3;
    v1->mUnk_18 = 0;
    v1->mUnk_2c = a12;
    v1->mUnk_30 = a13;
    v1->mUnk_34 = a14;
    v1->mUnk_4c = a9;
    NNSi_SndFaderInit(&v1->mUnk_38);
    NNSi_SndFaderSet(&v1->mUnk_38, a9 << 8, 1);
    v1->mUnk_48 = 0;
    return 1;
}

void func_02071464(void) {
    struct Unk0215078c *v1;
    s32 v2;
    u32 v3;

    v1 = &sCapParam;
    if (v1->mUnk_00 == 0) {
        return;
    }
    v2 = v1->mUnk_28 >= 0;
    SND_StopTimer(v1->mUnk_20, v1->mUnk_24, v2 ? 1 << v1->mUnk_28 : 0, 0);
    if (v2) {
        v3 = SND_GetCurrentCommandTag();
        SND_FlushCommand(1);
        SND_WaitForCommandProc(v3);
        while (ReceiveMessage((OSMessageQueue *) data_02150778, 0, 0) != 0) {
        }
    }
    if (v1->mUnk_24 != 0) {
        NNS_SndUnlockCapture(v1->mUnk_24);
    }
    if (v1->mUnk_1c != 0) {
        NNS_SndUnlockChannel(v1->mUnk_1c);
    }
    if (v2) {
        NNS_SndFreeAlarm(v1->mUnk_28);
    }
    if (v1->mUnk_04 == 1) {
        SND_SetOutputSelector(0, 0, 0, 0);
    }
    v1->mUnk_00 = 0;
}

// non-matching: size: 4 bytes larger (0x64 vs 0x60); 6 words differ (first +0x4)
void func_02071404(void) {
    struct Unk0215078c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = &sCapParam;
    if (v1->mUnk_00 == 0) {
        return;
    }
    v2 = v1->mUnk_28;
    if (v2 >= 0) {
        v6 = 1 << v2;
    }
    v3 = v1->mUnk_20;
    v4 = v1->mUnk_24;
    if (v2 < 0) {
        v6 = 0;
    }
    SND_StopTimer(v3, v4, v6, 0);
    v5 = SND_GetCurrentCommandTag();
    SND_FlushCommand(1);
    SND_WaitForCommandProc(v5);
}

void func_02071364(void) {
    struct Unk0215078c *v1;

    v1 = &sCapParam;
    if (v1->mUnk_00 == 0) {
        return;
    }
    v1->mUnk_18 = 0;
    {
        vu32 v2 = 0;
        func_0206cbf8(v2, v1->mUnk_0c, v1->mUnk_14);
    }
    {
        vu32 v3 = 0;
        func_0206cbf8(v3, v1->mUnk_10, v1->mUnk_14);
    }
    func_0208022c(v1->mUnk_0c, v1->mUnk_14);
    func_0208022c(v1->mUnk_10, v1->mUnk_14);
    SND_StartTimer(v1->mUnk_20, v1->mUnk_24, v1->mUnk_28 >= 0 ? 1 << v1->mUnk_28 : 0, 0);
}

void func_02071254(void *p) {
    struct Unk02071254 *a0 = p;
    s32 v1;
    s32 v2;
    void *v3;
    void *v4;
    s32 v5;
    struct Unk02071254Z *v6;
    s32 v7;

    v1 = a0->mUnk_14 / (u32) a0->mUnk_2c;
    v2 = v1 * a0->mUnk_18;
    v3 = (void *) (a0->mUnk_0c + v2);
    v4 = (void *) (a0->mUnk_10 + v2);
    if (sCaptureClearedWord != 0) {
        v5 = data_02150770 * 0x14;
        *(struct Unk02071254 **) ((u8 *) data_021507dc + v5) = a0;
        v6 = (struct Unk02071254Z *) ((u8 *) data_021507dc + v5);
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
        a0->mUnk_30(v3, v4, v1, a0->mUnk_08, a0->mUnk_34);
    }
    a0->mUnk_18 = a0->mUnk_18 + 1;
    if (a0->mUnk_18 >= a0->mUnk_2c) {
        a0->mUnk_18 = 0;
    }
}
