#include "code_020bf6c4.h"
#include "code_02063de0.h"
#include "code_020641dc.h"
#include "code_02064280.h"
#include "code_02064584.h"
#include "code_020647a0.h"
#include "code_020649bc.h"
#include "code_020649cc.h"
#include "code_02065194.h"
#include "code_0206b374.h"
#include "code_020bd3bc.h"
#include "code_020bde30.h"
#include "code_020c0278.h"
#include "tick_counter_and_alarm_init.h"

// non-matching: order: 12 words differ (first +0x2c)
s32 func_020c01fc(s32 (*a0)(), void *a1) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (func_020c05c8(data_02140b54, (s32(*)()) func_020649bc, a0, a1) == 0) {
        OS_RestoreInterrupts(v1);
        return 0;
    }
    data_02155670 = 0;
    data_02155664 = 0;
    OS_RestoreInterrupts(v1);
    return 1;
}

// non-matching: size: 4 bytes smaller (0x80 vs 0x84); 6 words differ (first +0x8)
s32 func_020c0178(struct Unk020be218 *a0) {
    s32 v1;

    if (a0->mUnk_02 != 0) {
        return 0;
    }
    v1 = a0->mUnk_08;
    if (v1 == 0) {
        data_0215567c = 0;
        gMultiBootParentActive = 4;
    } else if (v1 != 7 && v1 == 9) {
        data_02155664 = data_02155664 & ~(u16) (1 << a0->mUnk_10);
    }
    return 1;
}

// non-matching: pool, order: 24 words differ (first +0x54)
s32 *func_020c0088(s32 (*a0)(), u16 *a1) {
    s32 v1;
    s32 v2;

    v1 = OS_DisableInterrupts();
    if (data_0215567c == 1 || data_0215566c == 1) {
        *a1 = 0x17;
        return 0;
    }
    v2 = data_02155668;
    if (v2 != 0x8000) {
        if (v2 != 0) {
            *a1 = StartScan((WirelessMessageCallback) a0, &data_02155680);
            if (*a1 != 2) {
                OS_RestoreInterrupts(v1);
                return 0;
            }
            data_0215567c = 1;
            OS_RestoreInterrupts(v1);
            return (s32 *) 1;
        }
        *a1 = 0x15;
        OS_RestoreInterrupts(v1);
        return 0;
    }
    *a1 = 3;
    OS_RestoreInterrupts(v1);
    return 0;
}

s32 *func_020c0050(struct Unk020bde30 *a0) {
    if (a0->mUnk_02 == 0) {
        data_0215567c = 0;
        gMultiBootParentActive = 7;
        return (s32 *) 1;
    }
    return 0;
}

s32 *func_020c002c(void (*a0)(), void *a1) {
    return func_020c05c8(data_02140b48, WM_EndScan, (s32(*)()) a0, a1);
}

s32 func_020bfff4(struct Unk020bfff4 *a0) {
    if (a0->mUnk_02 == 0) {
        data_0215567c = 0;
        gMultiBootParentActive = 3;
        return 1;
    }
    return 0;
}

// non-matching: order: 11 words differ (first +0x7c)
s32 func_020bff2c(void (*a0)(), struct Unkov007_0215a7d8Y *a1, u16 *a2) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (data_0215567c == 1 || data_0215566c == 1) {
        *a2 = 0x17;
        return 0;
    }
    *a2 = StartConnectEx((WirelessMessageCallback) a0, &data_021556e0, a1, 1, 0);
    if (*a2 != 2) {
        OS_RestoreInterrupts(v1);
        return 0;
    }
    data_0215567c = 1;
    OS_RestoreInterrupts(v1);
    return 1;
}

// non-matching: size: 4 bytes smaller (0x5c vs 0x60); 6 words differ (first +0x8)
s32 func_020bfecc(struct Unk020bd9bc *a0) {
    s32 v1;

    if (a0->mUnk_02 != 0) {
        return 0;
    }
    v1 = a0->mUnk_08;
    if (v1 == 6) {
        data_0215567c = 0;
        gMultiBootParentActive = 8;
    } else if (v1 == 7) {
        data_02155670 = a0->mUnk_0a;
    }
    return 1;
}

// non-matching: order: 12 words differ (first +0x2c)
s32 func_020bfe50(void (*a0)(), void *a1) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (func_020c05c8(data_02140b3c, WM_Reset, (s32(*)()) a0, a1) == 0) {
        OS_RestoreInterrupts(v1);
        return 0;
    }
    data_02155670 = 0;
    data_02155664 = 0;
    OS_RestoreInterrupts(v1);
    return 1;
}

s32 func_020bfe18(struct Unk020bfe18 *a0) {
    if (a0->mUnk_02 == 0) {
        data_0215567c = 0;
        gMultiBootParentActive = 3;
        return 1;
    }
    return 0;
}

// non-matching: size, frame: 16 bytes larger (0xfc vs 0xec); 21 words differ (first +0x20)
s32 func_020bfd2c(void (*a0)(), void *a1, s32 a2, void *a3, s32 a4, s32 a5, u16 *a6) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (data_0215567c == 1 || data_0215566c == 1) {
        *a6 = 0x17;
        return 0;
    }
    *a6 = StartMPEx((WirelessMessageCallback) a0, a1, a2, a3, a4, a5, 0, 0, 0, 0, 0);
    if (*a6 != 2) {
        OS_RestoreInterrupts(v1);
        return 0;
    }
    data_0215567c = 1;
    OS_RestoreInterrupts(v1);
    return 1;
}

// non-matching: size: 4 bytes smaller (0x64 vs 0x68); 16 words differ (first +0x8)
s32 func_020bfcc4(struct Unk020bd8fc *a0) {
    s32 v1;

    if (a0->mUnk_02 != 0) {
        data_0215567c = 0;
        return 0;
    }
    if (a0->mUnk_04 == 0xa) {
        v1 = gMultiBootParentActive;
        data_0215567c = 0;
        if (v1 == 8) {
            gMultiBootParentActive = 9;
        } else if (v1 == 4) {
            gMultiBootParentActive = 5;
        }
    }
    return 1;
}

// non-matching: order: 10 words differ (first +0x60)
s32 func_020bfc20(void (*a0)(), u16 *a1) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (data_0215567c == 1 || data_0215566c == 1) {
        *a1 = 0x17;
        return 0;
    }
    *a1 = WM_SetParentParameter((WirelessMessageCallback) a0, (ParentParameter *) (&data_021556a0));
    if (*a1 != 2) {
        OS_RestoreInterrupts(v1);
        return 0;
    }
    data_0215567c = 1;
    OS_RestoreInterrupts(v1);
    return 1;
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

// non-matching: size: 4 bytes larger (0x8c vs 0x88); 9 words differ (first +0x8)
s32 func_020bfa74(void (*a0)(), s32 a1, u16 *a2) {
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

void func_020bfa14(s32 a0, u8 *a1) {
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
    return a0 < 0x17 ? data_02140a34[a0] : data_02140b38;
}

void *func_020bf910(u32 a0) {
    if (a0 < 0x29) {
        return data_02140a90[a0];
    }
    if (a0 >= 0x80 && a0 < 0x84) {
        return data_02140328[a0 - 0x80];
    }
    return a0 == 0xff ? data_021402d4 : data_02140b34;
}

s32 func_020bf8e8(s32 a0, void *a1, s32 a2, s32 a3) {
    u8 b0[0x7b8];

    return func_02064584(b0);
}

s32 func_020bf8cc(void) {
    return data_02140a04[gMultiBootParentActive];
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

// non-matching: size: 16 bytes larger (0x16c vs 0x15c); 38 words differ (first +0x8)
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
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xb:
            break;
        case 0:
            return 1;
        case 1:
            if (WM_Finish() != 0) {
                return 0;
            }
            data_0215566c = 0;
            gMultiBootParentActive = 0;
            data_0215567c = 0;
            return 1;
        case 2:
            if (WM_PowerOn((WirelessMessageCallback) func_020bf820) == 2) {
                data_0215567c = 1;
                return 1;
            }
            return 0;
        case 3:
            if (WM_End((WirelessMessageCallback) func_020bf888) == 2) {
                data_0215567c = 1;
                return 1;
            }
            return 0;
        default:
            return 0;
    }
    if (WM_Reset((WirelessMessageCallback) func_020bf854) == 2) {
        data_0215567c = 1;
        return 1;
    }
    return 0;
}
