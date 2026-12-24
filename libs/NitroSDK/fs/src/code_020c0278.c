#include "code_020c0278.h"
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

s32 func_020c0e70(s32 a0) {
    s32 v1;
    s32 v2;

    v1 = (func_020bd6c4(a0) + 5) & 0xff;
    v2 = func_020bef20();
    switch (v2) {
        case 2:
            v1 = func_020c0f74(v1);
            break;
        case 3:
            v1 = func_020c0ec0(v1);
            break;
    }
    return v1;
}

void func_020c0e24(void) {
    func_020c0840();
    data_02156eb4 = 0;
    data_02156eb0 = 0;
    data_02156ea4 = 0;
    data_02156ea0 = 0;
}

s32 func_020c0e08(void) {
    return data_02156ea0 != 0;
}

void func_020c0ddc(struct Unk020c056c *a0) {
    if (func_020c056c(a0) != 0) {
        data_02156eb8 = 1;
    }
}

void func_020c0db0(struct Unk020c0514 *a0) {
    if (func_020c0514(a0) != 0) {
        data_02156eb0 = 1;
    }
}

void func_020c0d08(struct Unk020c046c *a0) {
    struct Unk02155680 *v1;
    s32 v2;
    u8 b0[2];
    u8 b2[6];

    if (func_020c046c(a0) == 0) {
        return;
    }
    func_020bf9a8(data_02156ea4);
    data_02156ea4 = func_020bfba4(data_02156ea4);
    func_020c0828()->mUnk_04 = data_02156ea4;
    v1 = func_020c0828();
    v1->mUnk_06 = func_020bfafc();
    v2 = func_020c0088((s32(*)()) func_020c0ba4, (u16 *) b0) != 0;
    if (v2 != 0) {
        return;
    }
    func_020c0448(func_020c0cdc, b2);
}

void func_020c0cdc(struct Unk020c0410 *a0) {
    if (func_020c0410(a0) != 0) {
        data_02156eb8 = 1;
    }
}

// non-matching: size: 4 bytes smaller (0x134 vs 0x138); 24 words differ (first +0x20)
s32 *func_020c0ba4(struct Unk020bde30 *a0) {
    s32 *v1;
    s32 v2;
    struct Unk02155680 *v3;
    s32 *v4;
    struct Unk02155680 *v5;
    u8 b0[2];
    u8 b2[2];
    u8 b4[4];

    v1 = func_020c0050(a0);
    if (v1 == 0) {
        return v1;
    }
    if (data_02156eb4 != 0) {
        return func_020c002c(func_020c0b6c, b0);
    }
    v2 = a0->mUnk_08;
    switch (v2) {
        default:
            return (s32 *) v2;
        case 5:
            if (IsScanGameInfoMatch((Unk02080ed4 *) func_020c081c()) != 0) {
                data_02156ea0 = 2;
            }
            DC_InvalidateRange(func_020c081c(), 0xc0);
            data_02156ea4 = func_020bfba4(data_02156ea4);
            func_020c0828()->mUnk_04 = data_02156ea4;
            v3 = func_020c0828();
            v3->mUnk_06 = func_020bfafc();
            v4 = func_020c0088((s32(*)()) func_020c0ba4, (u16 *) b2);
            return v4;
        case 4:
            data_02156ea4 = func_020bfba4(data_02156ea4);
            func_020c0828()->mUnk_04 = data_02156ea4;
            v5 = func_020c0828();
            v5->mUnk_06 = func_020bfafc();
            return func_020c0088((s32(*)()) func_020c0ba4, (u16 *) b4);
    }
}

void func_020c0b6c(struct Unk020bfff4 *a0) {
    u8 b0[4];

    if (func_020bfff4(a0) == 0) {
        return;
    }
    func_020c0448(func_020c0cdc, b0);
}

s16 *func_020c0b00(void) {
    func_020c0840();
    data_02156eb4 = 0;
    data_02156eb0 = 0;
    data_02156ea4 = 0;
    data_02156ea0 = 0;
    data_02156ebc = 1;
    data_02156eac = 0;
    data_02156ea8 = 0;
    return &data_02156ea8;
}

s32 *func_020c0aec(void) {
    data_02156ebc = 0;
    return &data_02156ebc;
}

struct Unk02156ec0 *func_020c0ab8(void) {
    if (data_02156ebc == 0 && data_02156eb8 == 0) {
        return (struct Unk02156ec0 *) 1;
    }
    return 0;
}

// non-matching: regs: 13 words differ (first +0x8)
u16 *func_020c089c(s16 *a0) {
    s32 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s16 *v5;
    s16 *v6;
    u16 *v7;
    s32 v8;
    u8 b0[2];
    u8 b2[2];
    u8 b4[2];
    u8 b6[6];

    v1 = &data_02156eac;
    v2 = *v1;
    switch (v2) {
        case 0:
            v3 = data_02156eb8;
            if (v3 == 0 && data_02156ebc == 1) {
                if (v3 == 0 && func_020c0720(2, (u16 *) b2) != 0) {
                    func_020c05a4(func_020c0ddc, b2);
                }
                data_02156eac = 1;
            }
            break;
        case 1:
            v4 = data_02156eb8;
            if (v4 == 1) {
                if (data_02156ebc == 0) {
                    if (v4 == 1) {
                        func_020c0548(func_020c0db0, b4);
                    }
                    data_02156eac = 0;
                } else {
                    v5 = &data_02156ea8;
                    *v5 = *v5 - 1;
                    if (*v5 <= 0) {
                        *v5 = 0x3c;
                        if (v4 == 1) {
                            data_02156eb4 = 0;
                            if (func_020c04f0(func_020c0d08, b6) != 0) {
                                data_02156eb8 = 2;
                            }
                        }
                        data_02156eac = 2;
                    }
                }
            }
            break;
        case 2:
            if (data_02156eb8 == 2) {
                if (data_02156ebc == 0) {
                    *v1 = 1;
                    data_02156eb4 = 1;
                } else {
                    v6 = &data_02156ea8;
                    *v6 = *v6 - 1;
                    if (*v6 <= 0 || data_02156ea0 != 0) {
                        data_02156ea8 = 0x258;
                        data_02156eb4 = 1;
                        data_02156eac = 1;
                    }
                }
            }
            break;
    }
    if (data_02156eb0 == 1) {
        func_020c0678((u16 *) b0);
        data_02156eb0 = 0;
        data_02156eb8 = 0;
    }
    v7 = &data_02156ea0;
    v8 = *v7;
    if (v8 != 0) {
        *v7 = v8 - 1;
    }
    return v7;
}

s32 func_020c0898(s32 a0) {
    return a0;
}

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

// non-matching: size: 14 words differ (first +0x60)
s32 func_020c0720(s32 a0, u16 *a1) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (data_0215567c == 1 || data_0215566c == 1) {
        *a1 = 0x17;
        return 0;
    }
    *a1 = func_020641a8(data_021557a0, a0);
    if (*a1 != 0) {
        OS_RestoreInterrupts(v1);
        return 0;
    }
    gMultiBootParentActive = 1;
    OS_RestoreInterrupts(v1);
    return 1;
}

// non-matching: order: 11 words differ (first +0x5c)
s32 func_020c0678(u16 *a0) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (data_0215567c == 1 || data_0215566c == 1) {
        *a0 = 0x17;
        return 0;
    }
    *a0 = WM_Finish();
    if (*a0 != 0) {
        OS_RestoreInterrupts(v1);
        return 0;
    }
    gMultiBootParentActive = 0;
    OS_RestoreInterrupts(v1);
    return 1;
}

// non-matching: order: 11 words differ (first +0x68)
s32 *func_020c05c8(u8 *a0, s32 (*a1)(), s32 (*a2)(), u16 *a3) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (data_0215567c == 1 || data_0215566c == 1) {
        *a3 = 0x17;
        return 0;
    }
    *a3 = a1(a2);
    if (*a3 != 2) {
        OS_RestoreInterrupts(v1);
        return 0;
    }
    data_0215567c = 1;
    OS_RestoreInterrupts(v1);
    return (s32 *) 1;
}

s32 *func_020c05a4(void (*a0)(), void *a1) {
    return func_020c05c8(data_02140b90, WM_Enable, (s32(*)()) a0, a1);
}

// non-matching: regs, sched: 4 words differ (first +0x14)
s32 func_020c056c(struct Unk020c056c *a0) {
    if (a0->mUnk_02 != 0) {
        return 0;
    }
    gMultiBootParentActive = 2;
    data_0215567c = 0;
    return 1;
}

void func_020c0548(void (*a0)(), void *a1) {
    func_020c05c8(data_02140b84, WM_Disable, (s32(*)()) a0, a1);
}

s32 func_020c0514(struct Unk020c0514 *a0) {
    if (a0->mUnk_02 != 0) {
        return 0;
    }
    data_0215567c = 0;
    gMultiBootParentActive = 1;
    return 1;
}

s32 *func_020c04f0(void (*a0)(), void *a1) {
    return func_020c05c8(data_02140b78, WM_PowerOn, (s32(*)()) a0, a1);
}

// non-matching: size: 4 bytes smaller (0x80 vs 0x84); 13 words differ (first +0x18)
s32 func_020c046c(struct Unk020c046c *a0) {
    s32 v1;

    if (a0->mUnk_02 != 0) {
        v1 = 0;
    } else {
        gMultiBootParentActive = 3;
        data_0215567c = 0;
        v1 = 1;
    }
    if (v1 == 0) {
        return 0;
    }
    if (data_02155668 == 0) {
        data_02155668 = WM_GetAllowedChannel();
    }
    return 1;
}

void func_020c0448(void (*a0)(), void *a1) {
    func_020c05c8(data_02140b6c, WM_PowerOff, (s32(*)()) a0, a1);
}

// non-matching: regs, sched: 4 words differ (first +0x14)
s32 func_020c0410(struct Unk020c0410 *a0) {
    if (a0->mUnk_02 != 0) {
        return 0;
    }
    gMultiBootParentActive = 2;
    data_0215567c = 0;
    return 1;
}

// non-matching: size: 4 bytes larger (0xc0 vs 0xbc); 15 words differ (first +0x18)
s32 func_020c0354(void (*a0)(), s32 a1, u16 *a2) {
    s32 v1;

    v1 = OS_DisableInterrupts();
    if (data_0215567c == 1 || data_0215566c == 1) {
        *a2 = 0x17;
        return 0;
    }
    *a2 = WM_Initialize(data_021557a0, (WirelessMessageCallback) a0, a1);
    if (*a2 != 2) {
        OS_RestoreInterrupts(v1);
        return 0;
    }
    data_0215567c = 1;
    OS_RestoreInterrupts(v1);
    return 1;
}

// non-matching: size: 4 bytes smaller (0x80 vs 0x84); 13 words differ (first +0x18)
s32 func_020c02d0(struct Unk020c02d0 *a0) {
    s32 v1;

    if (a0->mUnk_02 != 0) {
        v1 = 0;
    } else {
        gMultiBootParentActive = 3;
        data_0215567c = 0;
        v1 = 1;
    }
    if (v1 == 0) {
        return 0;
    }
    if (data_02155668 == 0) {
        data_02155668 = WM_GetAllowedChannel();
    }
    return 1;
}

s32 *func_020c02ac(void (*a0)(), void *a1) {
    return func_020c05c8(data_02140b64, WM_End, (s32(*)()) a0, a1);
}

s32 func_020c0278(struct Unk020c0278 *a0) {
    if (a0->mUnk_02 != 0) {
        return 0;
    }
    data_0215567c = 0;
    gMultiBootParentActive = 0;
    return 1;
}
