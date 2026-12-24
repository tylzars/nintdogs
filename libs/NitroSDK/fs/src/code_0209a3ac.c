#include "code_0209a3ac.h"
#include "code_02099940.h"
#include "code_0209a094.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "wireless_library_init_and_messaging.h"
#include "code_0207f3ec.h"
#include "code_0207fd18.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_02098c60.h"
#include "code_02099660.h"
#include "code_0206cbc4.h"
#include "code_02093e00.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "thread_creation_and_scheduling.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "main/data_021479ec.h"

u32 data_021555ec;

s32 func_0209a558(void *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = -1;
    for (v2 = 0; v2 < a1; v2++) {
        if (a2 == ((struct Unk02100c38 *) a0)[v2].mUnk_02) {
            v1 = v2;
            break;
        }
    }
    return v1;
}

static inline u16 func_0209a3ac_inline(s32 a0) {
    u32 v1;

    v1 = data_021555ec * 0x10dcd + 1;
    data_021555ec = v1;
    return (u32) ((u16) v1 * a0) >> 0x10;
}

void func_0209a3ac(s32 a0) {
    struct Unk021482b8 *v1 = data_021482b8;
    s32 v19;
    s32 v18;
    s32 v20;
    s16 b0[5] = {0x32, 0x3c, 0x46, 0x50, 0x5a};
    s16 b10[3][3] = {{0, 0, 0}, {0xa, 5, 0}, {0x19, 0xa, 5}};

    data_021555ec = OS_GetTick();
    if (data_021482b8[0].mUnk_00.mUnk_04 == -1) {
        return;
    }
    do {
        if ((v1->mUnk_00.mUnk_14 & 0x3f) != 0) {
            v1->mUnk_00.mUnk_16 = b0[func_0209a3ac_inline(5)];
            v18 = v1->mUnk_00.mUnk_14;
            if ((v18 & 0x38) != 0) {
                v19 = 0;
                v20 = a0 >= 0x2710 ? 2 : a0 >= 0x12c;
                if ((v18 & 0x20) != 0) {
                    v19 = 2;
                } else if ((v18 & 0x10) != 0) {
                    v19 = 1;
                } else if ((v18 & 8) != 0) {
                    v19 = 0;
                }
                if (b10[v20][v19] <= func_0209a3ac_inline(0x64)) {
                    v1->mUnk_00.mUnk_16 = 0;
                }
            }
        }
        v1++;
    } while (v1->mUnk_00.mUnk_04 != -1);
}
