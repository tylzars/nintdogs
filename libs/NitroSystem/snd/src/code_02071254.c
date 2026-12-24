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

void func_02071254(struct Unk02071254 *a0) {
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
