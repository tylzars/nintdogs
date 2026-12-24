#include "code_0209a094.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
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

s32 func_0209a348(struct Unk021482b8 *a0) {
    struct Unk020cf4e4 *v3;
    s32 v2;
    s32 v1;

    v1 = 0;
    for (v2 = 0; v2 < 0xc8; v2++) {
        v3 = func_020cf4e4((s16) v2);
        if (a0->mUnk_00.mUnk_00 == v3->mUnk_02 && a0->mUnk_00.mUnk_02 == v3->mUnk_00 && v3->mUnk_03 > 1) {
            v1 = 1;
            break;
        }
    }
    return v1;
}

s32 func_0209a2c8(s32 a0) {
    s16 v1;
    s16 v2;

    v1 = 0;
    v2 = -1;
    do {
        for (v2++; v2 < 3 && func_020d049c(v2)->mUnk_00 == 0xffff; v2++) {
        }
    } while (v1++ < a0);
    if (v2 >= 3) {
        v2 = -1;
    }
    return v2;
}

struct Unk020cf098 *func_0209a238(s32 a0) {
    struct Unk020cf098 *v1;
    s16 v2;
    s16 v3;

    v1 = 0;
    v2 = 0;
    v3 = -1;
    do {
        for (v3++; v3 < 3 && func_020d049c(v3)->mUnk_00 == 0xffff; v3++) {
        }
    } while (v2++ < a0);
    if (v3 >= 3) {
        v3 = -1;
    }
    if (v3 >= 0) {
        v1 = func_020d049c(v3);
    }
    return v1;
}

s32 func_0209a1b8(s32 a0) {
    s16 v1;
    s16 v2;

    v1 = 0;
    v2 = -1;
    do {
        for (v2++; v2 < 5 && func_020ce084(v2)->mUnk_00 == 0xffff; v2++) {
        }
    } while (v1++ < a0);
    if (v2 >= 5) {
        v2 = -1;
    }
    return v2;
}

struct Unk0209a128 *func_0209a128(s32 a0) {
    struct Unk0209a128 *v1;
    s16 v2;
    s16 v3;

    v1 = 0;
    v2 = 0;
    v3 = -1;
    do {
        for (v3++; v3 < 5 && func_020ce084(v3)->mUnk_00 == 0xffff; v3++) {
        }
    } while (v2++ < a0);
    if (v3 >= 5) {
        v3 = -1;
    }
    if (v3 >= 0) {
        v1 = func_020ce084(v3);
    }
    return v1;
}

s32 func_0209a094(s32 a0) {
    s16 v1;
    s16 v2;
    void *v3;

    v1 = 0;
    v2 = -1;
    do {
        for (v2++; v2 < 3 && ((v3 = func_01ffdb08(v2)) == 0 || func_020449c4(v2) != 0 || func_02033ed0(v3) != 0);
             v2++) {
        }
    } while (v1++ < a0);
    if (v2 >= 3) {
        v2 = -1;
    }
    return v2;
}
