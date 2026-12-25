#include "code_020927e0.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_02070798.h"
#include "code_02070c3c.h"
#include "code_02088dd0.h"
#include "code_02090d30.h"
#include "code_02091bb8.h"
#include "code_020916f4.h"
#include "itcm/code_01ffab98.h"
#include "code_02089c24.h"

void func_020928b4(void) {
    s32 v1;
    s16 v3;
    struct RTCTime *v4;
    void *v6;
    s32 v5;
    struct Unk0214d750B *v2;

    v1 = 1;
    v2 = data_0214d750;
    v4 = &v2->mUnk_2c;
    v5 = v4->mSecond + (v2->mUnk_2c.mHour + v4->mMinute);
    for (v3 = 0; v3 < 3; v3++) {
        v6 = GetDogObject(v3);
        if (v6 != 0 && GetDogSoundEmitter(v6)->mUnk_26 < 5) {
            v5 = v5 * 0x10dcd + 1;
            if ((u16) ((u32) (v5 << 0x10) >> 0x1f) != 0) {
                v1 = 2;
            }
            func_02028ec4(v6, 0x31, v1 & 0xff);
        }
    }
}

void func_0209281c(void) {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    void *v5;

    v1 = data_02154350.mUnk_32;
    v2 = 4;
    if (v1 < -0x28) {
        v2 = 1;
    } else if (v1 < 0x28) {
        v2 = 2;
    } else if (v1 < 0x55) {
        v2 = 3;
    }
    v2 &= 0xff;
    for (v3 = 0; v3 < 3; v3++) {
        v5 = GetDogObject(v3);
        if (v5 != 0 && GetDogSoundEmitter(v5)->mUnk_26 < 5) {
            v4 = v2;
            func_02029008(v5, 0x5a, v4);
        }
    }
}

void func_020927e0(void) {
    data_021545bc.mPrevRecency = 0;
    data_021545bc.mRecency = 0;
    data_021545bc.mFramesSinceCue = 0xffff;
    data_021545bc.mIsCuePending = 0;
    data_021545bc.mCueDelayTimer = 0xffff;
    data_021545bc.mPendingCue = 0x7fff;
    data_021545bc.mIsLongCue = 0;
}
