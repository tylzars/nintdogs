#include "main/code_020cce14.h"
#include "main/code_020cc580.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_0209be34.h"
#include "main/code_020cad58.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd01c.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"

s32 func_020ccf24(struct Unk020cd6bc *a0, struct RTCDate *a1, struct RTCTime *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct RTCDate *v4;
    s32 v9;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s64 v10;
    s32 v11;
    struct RTCDate b0;
    struct RTCDate b16;

    v1 = a0->mUnk_13;
    b0.mYear = v1;
    v2 = a0->mUnk_12;
    b0.mMonth = v2;
    v3 = a0->mUnk_11;
    v4 = &b0;
    b0.mDay = v3;
    v5 = a0->mUnk_10;
    v6 = a0->mUnk_0f;
    v7 = a0->mUnk_0e;
    v8 = v3 - 1 + (v1 * 0x180 + (v2 - 1) * 0x20);
    b16 = *v4;
    v9 = 0;
    v11 = b16.mDay - 1 + (b16.mYear * 0x180 + (b16.mMonth - 1) * 0x20);
    if (v11 < v8) {
        v10 = 0;
    } else {
        v10 = (func_020cd418(v4, &b16) + 1) * 0x15180 - (v7 + (v6 * 0x3c + v5 * 0xe10));
    }
    if (v10 < func_020cd01c(a0, a1, a2)) {
        v9 = 1;
    }
    return v9;
}

void func_020cce14(struct Unk020cbf5c *a0) {
    s32 v1;
    struct Unk020cc510 *v2;
    u32 v3;

    a0->mUnk_00 = 0;
    a0->mUnk_02 = 0;
    a0->mUnk_04 = 5;
    a0->mUnk_06 = a0->mUnk_04;
    a0->mUnk_08 = 0;
    a0->mUnk_0a = 0;
    a0->mUnk_0c = 0x1e;
    a0->mUnk_0e = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_12 = 0;
    a0->mUnk_14 = 1;
    a0->mUnk_16 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_1a = 1;
    a0->mUnk_1c = 0x64;
    a0->mUnk_20 = -1;
    a0->mUnk_24 = 0;
    a0->mUnk_28 = 0;
    a0->mUnk_2c = 0;
    a0->mUnk_30 = 0;
    a0->mUnk_34 = 0;
    for (v3 = 0; v3 < 2; v3++) {
        a0->mUnk_38[v3] = 0;
    }
    a0->mUnk_40 = OS_GetTick();
    a0->mUnk_44 = 0;
    a0->mUnk_46 = 0;
    a0->mUnk_48 = -1;
    for (v1 = 0; v1 < 3; v1++) {
        a0->mUnk_4c[v1] = -1;
    }
    a0->mUnk_58 = 0;
    for (v1 = 0; v1 < 0x100; v1++) {
        a0->mUnk_5a[v1] = 0;
    }
    v2 = a0->mUnk_25c;
    for (v1 = 0; v1 < 0x20; v1++) {
        v2->mUnk_00 = 0;
        v2->mUnk_04 = 0;
        v2->mUnk_06 = 0;
        v2++;
    }
    a0->mUnk_35c = 0;
}
