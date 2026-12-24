#include "code_02099660.h"
#include "code_02099c68.h"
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
#include "code_02093754.h"
#include "code_020652a4.h"
#include "code_0207292c.h"
#include "code_02088dd0.h"
#include "code_020985d0.h"
#include "code_020976e8.h"
#include "code_020c608c.h"
#include "sound_archive_open_and_lookup.h"

s32 data_02154f00;
u8 *data_02154efc;
s32 data_02154f04;
s32 data_02154ef8;
OSMessage data_02154f14[1];
s32 data_02154ef4;
s32 data_02154ef0;
OSMessage data_02154f08[1];
s32 data_02154f0c;
OSMessage data_02154f10[1];
OSMessageQueue data_02154f40;
OSMessageQueue data_02154f2c;
OSMessageQueue data_02154f18;
struct Unk02154f54 data_02154f54;

void func_02099aa4(void) {
    s32 b0;
    s32 v2;
    s32 v3;
    u32 v1;
    u32 i;
    u32 j;
    vu16 b4;

    data_02154f04 = 1;
    for (;;) {
        ReceiveMessage(&data_02154f40, (OSMessage *) (&b0), 1);
        v2 = b0 & ~0xff000000;
        v1 = b0 & 0xff000000;
        v3 = func_02094814(data_021545d8, data_0215465c, (struct Unk020940a0 *) &data_02154658, 0, data_021545fc);
        if (v1 == 0x10000000) {
            if (v3 == -3 || v3 == -2) {
                b4 = 0;
                MIi_CpuClear16(b4, data_0215465c, data_02154658 << 1);
            } else if (v3 == -4) {
                for (i = 0; i < data_02154658; i++) {
                    s32 v4 = data_0215465c[i] * 0xf;

                    if (v4 > 0x7fff) {
                        v4 = 0x7fff;
                    } else if (v4 < -0x8000) {
                        v4 = -0x8000;
                    }
                    data_0215465c[i] = v4;
                }
            }
            SendMessage(&data_02154f18, (OSMessage) 0x504c4159, 0);
            i = 0xc00;
        } else {
            i = 0;
        }
        if (v3 == 0) {
            v3 = func_020958c8(data_0215483c, v2, i);
        }
        if (v3 != -1 && v3 != 0) {
            for (j = 0; j < 3; j++) {
                data_0215483c[j].mUnk_80 = 0;
                data_0215483c[j].mUnk_84 = v3;
            }
        }
        func_020968e8();
        SendMessage(&data_02154f2c, (OSMessage) (v1 + 0x46494e), 0);
    }
}

void func_020999e8(void) {
    if (data_02154f0c != 0) {
        return;
    }
    InitMessageQueue(&data_02154f40, data_02154f14, 1);
    InitMessageQueue(&data_02154f2c, data_02154f10, 1);
    InitMessageQueue(&data_02154f18, data_02154f08, 1);
    CreateThread(&data_02154f54.mUnk_00, (void (*)()) func_02099aa4, 0, &data_02154f54 + 1, 0x600, 0x18);
    OS_WakeupThreadDirect(&data_02154f54.mUnk_00);
    data_02154f0c = 1;
}

s32 func_020999c8(s32 a0, s32 a1) {
    return SendMessage(&data_02154f40, (OSMessage) (a0 + a1), 0);
}

s32 func_02099984(void) {
    s32 v1;
    s32 b0;

    ReceiveMessage(&data_02154f2c, (OSMessage *) (&b0), 0);
    v1 = b0;
    return (v1 & -0xff000001) == 0x46494e ? v1 & 0xf0000000 : 0;
}

s32 func_02099940(void) {
    s32 v1;
    s32 b0;

    ReceiveMessage(&data_02154f2c, (OSMessage *) (&b0), 1);
    v1 = b0;
    return (v1 & -0xff000001) == 0x46494e ? v1 & 0xf0000000 : 0;
}

void func_020998f8(void) {
    s32 b0;

    ReceiveMessage(&data_02154f18, (OSMessage *) (&b0), 0);
    if (b0 != 0x504c4159) {
        return;
    }
    func_0209649c();
}

s32 func_020998e8(void) {
    return data_02154f04;
}

u16 *func_020998c8(s32 a0) {
    return data_0215467c[0]->mUnk_94[a0].mUnk_14->mUnk_04;
}

u16 *func_020998a8(s32 a0) {
    return data_0215467c[0]->mUnk_94[a0].mUnk_14->mUnk_64;
}

u16 *func_02099890(void) {
    return data_021545d8->mUnk_14->mUnk_04;
}

u16 *func_02099878(void) {
    return data_021545d8->mUnk_14->mUnk_64;
}

s32 func_02099870(void) {
    return 0x30;
}

s32 func_02099868(void) {
    return 1;
}

s32 func_02099860(s32 a0) {
    return 1;
}

s32 func_02099844(s32 a0) {
    data_02154f00 = a0 * 0x1f40;
    return a0 * 0x1f40 + 0xc;
}

void func_020997f0(struct Unk02097a2c *a0) {
    if (!a0) {
        return;
    }
    data_02154ef4 = 1;
    data_02154ef8 = 0;
    data_02154efc = &a0->mUnk_0c.mUnk_00;
    data_02154ef0 = 0;
}

void func_020997dc(void) {
    data_02154ef0 = 1;
}

void func_020996c8(void) {
    struct Unk02154a30 *v1;
    u32 v2;
    u32 v3;
    u32 v4;
    s32 v7;
    s32 v9;

    if (data_02154ef4 == 0) {
        return;
    }
    v1 = func_02097328();
    v3 = data_02154f00 - data_02154ef8;
    v2 = v1->mUnk_00;
    if (v3 > v2) {
        v3 = v2;
    } else {
        data_02154ef0 = 1;
    }
    v4 = 0;
    if (v4 < v3) {
        do {
            v7 = v1->mUnk_06[v4] * 0x96 / 100;
            v4++;
            if (v7 > 0x7ff0) {
                v7 = 0x7ff0;
            } else if (v7 < -0x7ff0) {
                v7 = -0x7ff0;
            }
            *data_02154efc++ = v7 >> 8;
        } while (v4 < v3);
    }
    v9 = data_02154ef0;
    data_02154ef8 += v3;
    if (v9 == 1) {
        data_02154ef4 = 0;
    }
}

void func_02099670(struct Unk02097a2c *a0, s32 a1, s32 a2) {
    func_02097a2c(a0, 0, 0, 0x1f40, 0, data_02154ef8);
    func_02097ac0(a1, a2, 0x3c, (u32) a0);
}

s32 func_02099660(void) {
    return data_02154ef4;
}
