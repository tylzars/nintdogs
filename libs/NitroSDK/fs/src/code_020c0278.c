#include "code_020c0278.h"
#include "code_020c089c.h"
#include "code_02063de0.h"
#include "code_02063fc0.h"
#include "code_020649cc.h"
#include "code_02065194.h"
#include "code_0206b374.h"
#include "code_0206f6c4.h"
#include "code_020bd3bc.h"
#include "code_020bde30.h"
#include "code_020be950.h"
#include "code_020bf6c4.h"
#include "code_020c0ec0.h"
#include "hash_digest_and_scan_match.h"
#include "wireless_link_level_and_channels.h"

u8 data_02140b64[8] = "WM_End";
u8 data_02140b6c[12] = "WM_PowerOff";
u8 data_02140b78[12] = "WM_PowerOn";
u8 data_02140b84[12] = "WM_Disable";
u8 data_02140b90[12] = "WM_Enable";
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
    return func_020c05c8(data_02140b90, WM_Enable, a0, a1);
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
    func_020c05c8(data_02140b84, WM_Disable, a0, a1);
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
    return func_020c05c8(data_02140b78, WM_PowerOn, a0, a1);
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
    func_020c05c8(data_02140b6c, WM_PowerOff, a0, a1);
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
    return func_020c05c8(data_02140b64, WM_End, a0, a1);
}

s32 func_020c0278(struct Unk020c0278 *a0) {
    if (a0->mUnk_02 != 0) {
        return 0;
    }
    data_0215567c = 0;
    gMultiBootParentActive = 0;
    return 1;
}
