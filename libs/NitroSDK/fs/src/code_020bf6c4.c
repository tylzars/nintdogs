#include "code_020bf6c4.h"
#include "code_020c089c.h"
#include "wireless_library_init_and_messaging.h"
#include "code_020649cc.h"
#include "code_02065194.h"
#include "code_0206b374.h"
#include "code_0206f6c4.h"
#include "code_020bd3bc.h"
#include "code_020bde30.h"
#include "code_020be950.h"
#include "code_020c0ec0.h"
#include "hash_digest_and_scan_match.h"
#include "wireless_link_level_and_channels.h"
#include "code_020641dc.h"
#include "code_02064280.h"
#include "code_02064584.h"
#include "code_020647a0.h"
#include "code_020649bc.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"

u8 data_021557a0[5888];

void func_020c0898(void) {}

void func_020c0840(void) {
    gMultiBootParentActive = 0;
    data_0215567c = 0;
    data_0215566c = 0;
    data_02155670 = 0;
    data_02155664 = 0;
    data_02155668 = 0;
}

struct Unk021556a0 *func_020c0834(void) {
    return &data_021556a0;
}

struct Unk02155680 *func_020c0828(void) {
    return &data_02155680;
}

struct Unk021556e0 *func_020c081c(void) {
    return &data_021556e0;
}

s32 func_020c080c(void) {
    return gMultiBootParentActive;
}

s32 func_020c07fc(void) {
    return data_02155670;
}

s32 func_020c07ec(void) {
    return data_02155664;
}

void func_020c07c8(s32 a0) {
    data_02155664 = data_02155664 | (u16) (1 << a0);
}

s32 func_020c0720(u16 a0, u16 *a1) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (data_0215567c == 1 || data_0215566c == 1) {
        *a1 = 0x17;
        return 0;
    }
    *a1 = func_020641a8(data_021557a0, a0);
    if (*a1 == 0) {
        gMultiBootParentActive = 1;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 func_020c0678(u16 *a0) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (data_0215567c == 1 || data_0215566c == 1) {
        *a0 = 0x17;
        return 0;
    }
    *a0 = WM_Finish();
    if (*a0 == 0) {
        gMultiBootParentActive = 0;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 func_020c05c8(u8 *a0, s32 (*a1)(), void (*a2)(), u16 *a3) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (data_0215567c == 1 || data_0215566c == 1) {
        *a3 = 0x17;
        return 0;
    }
    *a3 = a1(a2);
    if (*a3 == 2) {
        data_0215567c = 1;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 func_020c05a4(void (*a0)(), void *a1) {
    return func_020c05c8((u8 *) "WM_Enable", WM_Enable, a0, a1);
}

s32 func_020c056c(struct Unk020c056c *a0) {
    if (a0->mUnk_02 == 0) {
        data_0215567c = 0;
        gMultiBootParentActive = 2;
        return 1;
    }
    return 0;
}

void func_020c0548(void (*a0)(), void *a1) {
    func_020c05c8((u8 *) "WM_Disable", WM_Disable, a0, a1);
}

s32 func_020c0514(struct Unk020c0514 *a0) {
    if (a0->mUnk_02 != 0) {
        return 0;
    }
    data_0215567c = 0;
    gMultiBootParentActive = 1;
    return 1;
}

s32 func_020c04f0(void (*a0)(), void *a1) {
    return func_020c05c8((u8 *) "WM_PowerOn", WM_PowerOn, a0, a1);
}

static inline void func_020c046c_inline2(s32 a0, s32 a1) {
    data_0215567c = a0;
    gMultiBootParentActive = a1;
}

static inline s32 func_020c046c_inline(u16 a0) {
    if (a0 != 0) {
        return 0;
    }
    func_020c046c_inline2(0, 3);
    return 1;
}

s32 func_020c046c(struct Unk020c046c *a0) {
    s32 v1;

    if (a0->mUnk_02 == 0) {
        data_0215567c = 0;
        gMultiBootParentActive = 3;
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 != 0) {
        if (data_02155668 == 0) {
            data_02155668 = WM_GetAllowedChannel();
        }
        return 1;
    }
    return 0;
}

void func_020c0448(void (*a0)(), void *a1) {
    func_020c05c8((u8 *) "WM_PowerOff", WM_PowerOff, a0, a1);
}

s32 func_020c0410(struct Unk020c0410 *a0) {
    s32 a;
    if (!(a = a0->mUnk_02 != 0)) {
        data_0215567c = 0;
        gMultiBootParentActive = 2;
        return 1;
    }
    return 0;
}

s32 func_020c0354(void (*a0)(), u16 a1, u16 *a2) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (data_0215567c == 1 || data_0215566c == 1) {
        *a2 = 0x17;
        return 0;
    }
    *a2 = WM_Initialize(data_021557a0, (WirelessMessageCallback) a0, a1);
    if (*a2 == 2) {
        data_0215567c = 1;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 func_020c02d0(struct Unk020c02d0 *a0) {
    s32 v1;

    if (a0->mUnk_02 == 0) {
        data_0215567c = 0;
        gMultiBootParentActive = 3;
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 != 0) {
        if (data_02155668 == 0) {
            data_02155668 = WM_GetAllowedChannel();
        }
        return 1;
    }
    return 0;
}

s32 func_020c02ac(void (*a0)(), void *a1) {
    return func_020c05c8((u8 *) "WM_End", WM_End, a0, a1);
}

s32 func_020c0278(struct Unk020c0278 *a0) {
    if (a0->mUnk_02 != 0) {
        return 0;
    }
    data_0215567c = 0;
    gMultiBootParentActive = 0;
    return 1;
}

u16 data_02155664;
u16 data_02155668;
u16 data_0215566c;
u16 data_02155670;

u16 data_02155674;

char *data_021402d4 = "WM_APIID_UNKNOWN";

char *data_02140328[4] = {
    "WM_APIID_INDICATION",
    "WM_APIID_PORT_SEND",
    "WM_APIID_PORT_RECV",
    "WM_APIID_READ_STATUS",
};

char *data_02140a04[12] = {
    "WMUT_STATE_NOT_INITIALIZE", "WMUT_STATE_READY",     "WMUT_STATE_STOP",         "WMUT_STATE_IDLE",
    "WMUT_STATE_PARENT",         "WMUT_STATE_MP_PARENT", "WMUT_STATE_MP_PARENT_KS", "WMUT_STATE_SCAN",
    "WMUT_STATE_CHILD",          "WMUT_STATE_MP_CHILD",  "WMUT_STATE_MP_CHILD_KS",  "WMUT_STATE_DCF_CHILD",
};

char *data_02140a34[23] = {
    "WM_STATECODE_PARENT_START",     "N/A",
    "WM_STATECODE_BEACON_SENT",      "WM_STATECODE_SCAN_START",
    "WM_STATECODE_PARENT_NOT_FOUND", "WM_STATECODE_PARENT_FOUND",
    "WM_STATECODE_CONNECT_START",    "WM_STATECODE_CONNECTED",
    "WM_STATECODE_BEACON_LOST",      "WM_STATECODE_DISCONNECTED",
    "WM_STATECODE_MP_START",         "WM_STATECODE_MPEND_IND",
    "WM_STATECODE_MP_IND",           "WM_STATECODE_MPACK_IND",
    "WM_STATECODE_DCF_START",        "WM_STATECODE_DCF_IND",
    "WM_STATECODE_BEACON_RECV",      "WM_STATECODE_DISASSOCIATE",
    "WM_STATECODE_REASSOCIATE",      "WM_STATECODE_AUTHENTICATE",
    "WM_STATECODE_PORT_SEND",        "WM_STATECODE_PORT_RECV",
    "WM_STATECODE_FIFO_ERROR",
};

char *data_02140a90[41] = {
    "WM_APIID_INITIALIZE",
    "WM_APIID_RESET",
    "WM_APIID_END",
    "WM_APIID_ENABLE",
    "WM_APIID_DISABLE",
    "WM_APIID_POWER_ON",
    "WM_APIID_POWER_OFF",
    "WM_APIID_SET_P_PARAM",
    "WM_APIID_START_PARENT",
    "WM_APIID_END_PARENT",
    "WM_APIID_START_SCAN",
    "WM_APIID_END_SCAN",
    "WM_APIID_START_CONNECT",
    "WM_APIID_DISCONNECT",
    "WM_APIID_START_MP",
    "WM_APIID_SET_MP_DATA",
    "WM_APIID_END_MP",
    "WM_APIID_START_DCF",
    "WM_APIID_SET_DCF_DATA",
    "WM_APIID_END_DCF",
    "WM_APIID_SET_WEPKEY",
    "WM_APIID_START_KS",
    "WM_APIID_END_KS",
    "WM_APIID_GET_KEYSET",
    "WM_APIID_SET_GAMEINFO",
    "WM_APIID_SET_BEACON_IND",
    "WM_APIID_START_TESTMODE",
    "WM_APIID_STOP_TESTMODE",
    "WM_APIID_VALARM_MP",
    "WM_APIID_SET_LIFETIME",
    "WM_APIID_MEASURE_CHANNEL",
    "WM_APIID_INIT_W_COUNTER",
    "WM_APIID_GET_W_COUNTER",
    "WM_APIID_SET_ENTRY",
    "WM_APIID_AUTO_DEAUTH",
    "WM_APIID_SET_MP_FREQ",
    "WM_APIID_SET_BEACON_PERIOD",
    "WM_APIID_AUTO_DISCONNECT",
    "WM_APIID_KICK_MP_PARENT",
    "WM_APIID_KICK_MP_CHILD",
    "WM_APIID_KICK_MP_RESUME",
};

s32 gMultiBootParentActive;
s32 data_0215567c;
struct Unk02155680 data_02155680;
struct Unk021556a0 data_021556a0;
struct Unk021556e0 data_021556e0;

s32 func_020c01fc(void (*a0)(), void *a1) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (func_020c05c8((u8 *) "WM_StartParent", (s32(*)()) func_020649bc, a0, a1) != 0) {
        data_02155670 = 0;
        data_02155664 = 0;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 func_020c0178(struct Unk020be218 *a0) {
    s32 v1;

    if (a0->mUnk_02 == 0) {
        v1 = a0->mUnk_08;
        if (v1 == 0) {
            data_0215567c = 0;
            gMultiBootParentActive = 4;
        } else if (v1 != 7 && v1 == 9) {
            data_02155664 = data_02155664 & ~(u16) (1 << a0->mUnk_10);
        }
        return 1;
    }
    return 0;
}

s32 func_020c0088(void (*a0)(), u16 *a1) {
    s32 v1;
    s32 v2;

    v1 = OS_DisableInterrupts();
    if (data_0215567c == 1 || data_0215566c == 1) {
        *a1 = 0x17;
        return 0;
    }
    v2 = data_02155668;
    if (v2 == 0x8000) {
        *a1 = 3;
        OS_RestoreInterrupts(v1);
        return 0;
    }
    if (v2 == 0) {
        *a1 = 0x15;
        OS_RestoreInterrupts(v1);
        return 0;
    }
    *a1 = StartScan((WirelessMessageCallback) a0, &data_02155680);
    if (*a1 == 2) {
        data_0215567c = 1;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 func_020c0050(struct Unk020bde30 *a0) {
    if (a0->mUnk_02 == 0) {
        data_0215567c = 0;
        gMultiBootParentActive = 7;
        return 1;
    }
    return 0;
}

s32 func_020c002c(void (*a0)(), void *a1) {
    return func_020c05c8((u8 *) "WM_EndScan", WM_EndScan, a0, a1);
}

s32 func_020bfff4(struct Unk020bfff4 *a0) {
    if (a0->mUnk_02 == 0) {
        data_0215567c = 0;
        gMultiBootParentActive = 3;
        return 1;
    }
    return 0;
}

s32 func_020bff2c(void (*a0)(), struct Unkov007_0215a7d8Y *a1, u16 *a2) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (data_0215567c == 1 || data_0215566c == 1) {
        *a2 = 0x17;
        return 0;
    }
    *a2 = StartConnectEx((WirelessMessageCallback) a0, &data_021556e0, a1, 1, 0);
    if (*a2 == 2) {
        data_0215567c = 1;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 func_020bfecc(struct Unk020bd9bc *a0) {
    s32 v1;

    if (a0->mUnk_02 == 0) {
        v1 = a0->mUnk_08;
        if (v1 == 6) {
            data_0215567c = 0;
            gMultiBootParentActive = 8;
        } else if (v1 == 7) {
            data_02155670 = a0->mUnk_0a;
        }
        return 1;
    }
    return 0;
}

s32 func_020bfe50(void (*a0)(), void *a1) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (func_020c05c8((u8 *) "WM_Reset", WM_Reset, a0, a1) != 0) {
        data_02155670 = 0;
        data_02155664 = 0;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 func_020bfe18(struct Unk020bfe18 *a0) {
    if (a0->mUnk_02 == 0) {
        data_0215567c = 0;
        gMultiBootParentActive = 3;
        return 1;
    }
    return 0;
}

s32 func_020bfd2c(void (*a0)(), void *a1, s32 a2, void *a3, u16 a4, s16 a5, u16 *a6) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (data_0215567c == 1 || data_0215566c == 1) {
        *a6 = 0x17;
        return 0;
    }
    *a6 = StartMPEx((WirelessMessageCallback) a0, a1, a2, a3, a4, a5, 0, 0, 0, 0, 0);
    if (*a6 == 2) {
        data_0215567c = 1;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 func_020bfcc4(struct Unk020bd8fc *a0) {
    if (a0->mUnk_02 == 0) {
        if (a0->mUnk_04 == 0xa) {
            data_0215567c = 0;
            if (gMultiBootParentActive == 8) {
                gMultiBootParentActive = 9;
            } else if (gMultiBootParentActive == 4) {
                gMultiBootParentActive = 5;
            }
        }
        return 1;
    }
    data_0215567c = 0;
    return 0;
}

s32 func_020bfc20(void (*a0)(), u16 *a1) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (data_0215567c == 1 || data_0215566c == 1) {
        *a1 = 0x17;
        return 0;
    }
    *a1 = WM_SetParentParameter((WirelessMessageCallback) a0, (ParentParameter *) (&data_021556a0));
    if (*a1 == 2) {
        data_0215567c = 1;
        OS_RestoreInterrupts(v1);
        return 1;
    }
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 func_020bfbe8(struct Unk020bfbe8 *a0) {
    if (a0->mUnk_02 == 0) {
        data_0215567c = 0;
        gMultiBootParentActive = 3;
        return 1;
    }
    return 0;
}

s32 func_020bfba4(u32 a0) {
    s32 v1;

    v1 = data_02155668;
    if (v1 == 0) {
        return 0;
    }
    do {
        a0 = (u16) (a0 + 1);
        if (a0 > 0x10) {
            a0 = 1;
        }
    } while (((s32) v1 & (1 << a0 - 1)) == 0);
    return a0;
}

s32 func_020bfb6c(void) {
    return (u16) ((u16) (OS_GetTick() % 10) + 90);
}

s32 func_020bfb34(void) {
    return (u16) ((u16) (OS_GetTick() % 10) + 150);
}

s32 func_020bfafc(void) {
    return (u16) ((u16) (OS_GetTick() % 10) + 300);
}

s32 func_020bfa74(void (*a0)(), u16 a1, u16 *a2) {
    s32 v1;

    v1 = data_02155668;
    if (v1 == 0x8000) {
        *a2 = 3;
        return 0;
    }
    if (v1 == 0) {
        *a2 = 0x15;
        return 0;
    }
    *a2 = MeasureChannel((WirelessMessageCallback) a0, 3, 0x11, a1, 0x1e);
    return *a2 == 2;
}

s32 func_020bfa64(void) {
    return data_02155668;
}

void func_020bfa14(s32 a0, void *a1) {
    s32 v1;

    MIi_CpuCopy32(a1, &data_021556a0, 0x40);
    data_021556a0.mUnk_18 = WM_GetDispersionBeaconPeriod();
    v1 = data_02155674;
    data_021556a0.mUnk_32 = a0;
    data_02155674 = v1 + 1;
    data_021556a0.mUnk_0c = data_02155674;
}

void func_020bf9a8(s32 a0) {
    s32 v1;

    data_02155680.mUnk_04 = a0;
    data_02155680.mUnk_00 = &data_021556e0;
    v1 = WM_GetDispersionScanPeriod();
    data_02155680.mUnk_08 = 0xff;
    data_02155680.mUnk_09 = 0xff;
    data_02155680.mUnk_0a = 0xff;
    data_02155680.mUnk_0b = 0xff;
    data_02155680.mUnk_0c = 0xff;
    data_02155680.mUnk_0d = 0xff;
    data_02155680.mUnk_06 = v1;
}

s32 func_020bf97c(s32 a0) {
    if (data_021556e0.mUnk_3c >= 8 && data_021556e0.mUnk_44 == a0) {
        return 1;
    }
    return 0;
}

void *func_020bf960(u32 a0) {
    return a0 < 0x17 ? data_02140a34[a0] : "N/A";
}

void *func_020bf910(u32 a0) {
    if (a0 < 0x29) {
        return data_02140a90[a0];
    }
    if (a0 >= 0x80 && a0 < 0x84) {
        return data_02140328[a0 - 0x80];
    }
    return a0 == 0xff ? data_021402d4 : "N/A";
}

s32 func_020bf8e8(s32 a0, void *a1, s32 a2, s32 a3) {
    u8 b0[0x7b8];

    return func_02064584(b0);
}

s32 func_020bf8cc(void) {
    return (s32) data_02140a04[gMultiBootParentActive];
}

s32 func_020bf8c0(s32 a0, void *a1, s32 a2, s32 a3) {
    return func_020bf8e8(a0, a1, a2, a3);
}

void func_020bf888(struct Unk020bf888 *a0) {
    if (a0->mUnk_02 != 0) {
        return;
    }
    data_0215566c = 0;
    data_0215567c = 0;
    gMultiBootParentActive = 0;
}

void func_020bf854(struct Unk020bf854 *a0) {
    if (a0->mUnk_02 != 0) {
        return;
    }
    WM_End((WirelessMessageCallback) func_020bf888);
}

void func_020bf820(struct Unk020bf820 *a0) {
    if (a0->mUnk_02 != 0) {
        return;
    }
    WM_End((WirelessMessageCallback) func_020bf888);
}

s32 func_020bf6c4(void) {
    s32 v1;

    v1 = gMultiBootParentActive;
    if (v1 != 0) {
        data_0215566c = 1;
    }
    if (data_0215567c == 1) {
        return 0;
    }
    switch (v1) {
        case 0:
            return 1;
        case 1:
            if (WM_Finish() == 0) {
                data_0215566c = 0;
                data_0215567c = 0;
                gMultiBootParentActive = 0;
                return 1;
            }
            break;
        case 2:
            if (WM_PowerOn((WirelessMessageCallback) func_020bf820) == 2) {
                data_0215567c = 1;
                return 1;
            }
            break;
        case 3:
            if (WM_End((WirelessMessageCallback) func_020bf888) == 2) {
                data_0215567c = 1;
                return 1;
            }
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xb:
            if (WM_Reset((WirelessMessageCallback) func_020bf854) == 2) {
                data_0215567c = 1;
                return 1;
            }
            break;
    }
    return 0;
}
