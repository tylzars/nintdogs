#include "main/code_020cd01c.h"
#include "code_02099c68.h"
#include "code_02099660.h"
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
#include "code_02093754.h"
#include "code_020652a4.h"
#include "code_0207292c.h"
#include "code_02088dd0.h"
#include "code_020985d0.h"
#include "code_020976e8.h"
#include "code_020c608c.h"
#include "sound_archive_open_and_lookup.h"

u32 data_021555ec;

u32 data_021555e8;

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

s32 func_0209a348(struct Unk021482b8 *a0) {
    struct Unk020ceb98 *v3;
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

void *func_02099ff0(s32 a0) {
    struct Unk0200cf88 *v1;
    s16 v2;
    s16 v3;
    void *v4;

    v1 = 0;
    v2 = 0;
    v3 = -1;
    do {
        for (v3++; v3 < 3 && ((v4 = func_01ffdb08(v3)) == 0 || func_020449c4(v3) != 0 || func_02033ed0(v4) != 0);
             v3++) {
        }
    } while (v2++ < a0);
    if (v3 >= 3) {
        v3 = -1;
    }
    if (v3 >= 0) {
        v1 = func_01ffdb08(v3);
    }
    return v1;
}

void func_02099d3c(u8 *a0, u16 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0[4];
    v2 = a0[5] + 2000;
    v3 = a0[3];
    v5 = a0[2];
    v4 = a0[1];
    a1[0] = (v1 / 10) % 10 + 0x30;
    a1[1] = v1 % 10 + 0x30;
    a1[2] = 0x2f;
    a1[3] = (v3 / 10) % 10 + 0x30;
    a1[4] = v3 % 10 + 0x30;
    a1[5] = 0x2f;
    a1[6] = (v2 / 1000) % 10 + 0x30;
    a1[7] = (v2 / 100) % 10 + 0x30;
    a1[8] = (v2 / 10) % 10 + 0x30;
    a1[9] = v2 % 10 + 0x30;
    a1[10] = 0x20;
    a1[11] = 0x20;
    a1[12] = 0x20;
    a1[13] = (v5 / 10) % 10 + 0x30;
    a1[14] = v5 % 10 + 0x30;
    a1[15] = 0x3a;
    a1[16] = (v4 / 10) % 10 + 0x30;
    a1[17] = v4 % 10 + 0x30;
    a1[18] = 0;
}

s32 func_02099c68(void) {
    u32 v1;

    if (func_020972d4() == 0) {
        return 0;
    }
    v1 = data_02154688.mUnk_10;
    if (v1 > 0x12c && data_02154688.mUnk_14 > v1 * 7 / 0xa && data_02154688.mUnk_18 < (v1 << 3) / 0x64) {
        if (data_021555e8 < 0xffff) {
            data_021555e8++;
        }
        if (data_021555e8 == 4) {
            return 1;
        }
    } else {
        data_021555e8 = 0;
    }
    return 0;
}
