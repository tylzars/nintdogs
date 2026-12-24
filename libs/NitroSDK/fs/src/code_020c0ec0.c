#include "code_020c0ec0.h"
#include "code_0206dc00.h"
#include "code_0206f5a4.h"
#include "code_0206f5f4.h"
#include "code_0206f68c.h"
#include "code_0206f6c4.h"
#include "code_0206fc80.h"
#include "code_0206fd48.h"
#include "code_0206ff0c.h"
#include "code_0206ff7c.h"
#include "code_0206fff8.h"
#include "code_02080f80.h"
#include "code_020bd3bc.h"
#include "code_020be950.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"

struct Unk02156ec0 *data_02156ec0;

u8 data_02140b9c[32] = "NintendogsBlockData";
s64 data_02156ec4;
s32 data_02156ecc[16];

void func_020c1b3c(void) {
    if (data_02156ec0 == 0) {
        return;
    }
    func_020bf3e0(WBT_End());
    data_02156ec0 = 0;
}

void func_020c1b28(struct Unk02156ec0 *a0) {
    data_02156ec0->mUnk_00[0] = a0;
}

void func_020c1b0c(s32 *a0, s32 a1) {
    data_02156ec0->mUnk_118 = a0;
    data_02156ec0->mUnk_11c = a1;
}

s32 func_020c1a70(void) {
    s32 v1;
    s32 v2;

    WBT_End();
    v1 = 0;
    v2 = 0;
    do {
        data_02156ecc[v1] = v2;
        v1++;
    } while (v1 < 0x10);
    data_02156ec0->mUnk_10c = v2;
    data_02156ec0->mUnk_110 = v2;
    data_02156ec0->mUnk_124 = v2;
    data_02156ec0->mUnk_128 = v2;
    func_020bed10(func_020c1388);
    func_020bed24(func_020c16b0);
    func_020becfc(func_020c136c);
    data_02156ec0->mUnk_12c = 0;
    return func_020bf090();
}

s32 func_020c19f4(void) {
    s32 v1;
    s32 v2;

    CancelRequestForAids(0xffff);
    WBT_End();
    v1 = 0;
    data_02156ec0->mUnk_04 = v1;
    v2 = 0;
    do {
        data_02156ecc[v1] = v2;
        v1++;
    } while (v1 < 0x10);
    data_02156ec0->mUnk_10c = v2;
    data_02156ec0->mUnk_110 = v2;
    data_02156ec0->mUnk_124 = v2;
    data_02156ec0->mUnk_128 = v2;
    func_020bef34();
}

void func_020c19ac(void) {
    if (data_02156ec0 == 0) {
        return;
    }
    if (data_02156ec0->mUnk_12c > 0) {
        data_02156ec0->mUnk_12c--;
    }
    func_020bf254();
}

s32 func_020c1988(void) {
    return func_020bef20() != 0;
}

s32 func_020c1964(void) {
    return func_020bef20() == 0;
}

s32 func_020c189c(void) {
    if (func_020beea0() != 0) {
        return 5;
    }
    switch (func_020bef20()) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
        case 3:
            if (func_020beeb4() != 0) {
                return data_02156ec0->mUnk_04 == 0 ? 2 : 4;
            }
            return 3;
        case 4:
            return 3;
    }
    return 5;
}

s32 func_020c186c(void) {
    struct Unk02156ec0 *v1;
    s32 v2;

    v1 = data_02156ec0;
    if (!v1) {
        return 0;
    }
    if (v1->mUnk_12c > 0) {
        v2 = 1;
    } else {
        v2 = 0;
    }
    return v2;
}

s32 func_020c1848(void) {
    return func_020bef20() == 2;
}

s32 func_020c1824(void) {
    return func_020bef20() == 3;
}

s32 func_020c17a8(void) {
    struct Unk02156ec0 *v1;
    s32 v2;

    if (func_020beeb4() == 0) {
        return 0;
    }
    v1 = data_02156ec0;
    if (v1->mUnk_04 != 0) {
        return 0;
    }
    if (TryRequestBlockCount(v1->mUnk_10a, (u32) func_020c1028) != 0) {
        v2 = 1;
        data_02156ec0->mUnk_04 = v2;
    } else {
        v2 = 0;
    }
    return v2;
}

s32 func_020c1794(void) {
    return data_02156ec0->mUnk_110;
}

s32 func_020c1780(void) {
    return data_02156ec0->mUnk_10c;
}

s32 func_020c1750(void) {
    struct Unk02156ec0 *v1;

    v1 = data_02156ec0;
    if (v1->mUnk_10c == 1 && v1->mUnk_110 == 1) {
        return 1;
    }
    return 0;
}

void func_020c16b0(s32 a0, u8 *a1, s32 a2) {
    s32 v1;

    v1 = func_020bef20();
    if (v1 == 2) {
        if (a1 == 0) {
            data_02156ecc[a0] = 0;
            return;
        }
        data_02156ecc[a0] = 1;
        WBT_MpParentRecvHook(a1, a2, a0);
    } else if (v1 == 3) {
        if (a1 == 0) {
            data_02156ecc[0] = 0;
            return;
        }
        data_02156ecc[0] = 1;
        WBT_MpChildRecvHook(a1, a2);
    }
}

static inline void func_020c1388_inline(s32 a0) {
    u16 v1;

    if (a0 == 2) {
        v1 = WBT_MpParentSendHook(data_02156ec0->mUnk_3c, 0x200);
        func_020bedd8(data_02156ec0->mUnk_3c, v1);
    } else if (a0 == 3) {
        v1 = WBT_MpChildSendHook(data_02156ec0->mUnk_3c, 0x200);
        func_020bed38(data_02156ec0->mUnk_3c, v1);
    }
}

void func_020c1388(struct Unk020c1388Z *a0) {
    s32 v1;
    s32 i;
    u16 v2;

    v1 = func_020bef20();
    switch (a0->mUnk_00) {
        case 8:
            if (v1 != 2) {
                return;
            }
            WBT_InitParent(0x200, 0x200, func_020c1028);
            data_02156ec0->mUnk_10a = 2;
            data_02156ec0->mUnk_10c = 0;
            data_02156ec0->mUnk_110 = 0;
            for (i = 0; i < 0x10; i++) {
                data_02156ec0->mUnk_40[i] = 0;
            }
            data_02156ec0->mUnk_40[1] = data_02156ec0->mUnk_120;
            WBT_RegisterBlock(&data_02156ec0->mUnk_08, 0x438, data_02140b9c, data_02156ec0->mUnk_118,
                              data_02156ec0->mUnk_11c, 0);
            if (a0->mUnk_08 != 7) {
                return;
            }
            v2 = WBT_MpParentSendHook(data_02156ec0->mUnk_3c, 0x200);
            func_020bedd8(data_02156ec0->mUnk_3c, v2);
            return;
        case 12:
            WBT_InitChild(func_020c1028);
            data_02156ec0->mUnk_10a = 1;
            data_02156ec0->mUnk_10c = 0;
            data_02156ec0->mUnk_110 = 0;
            for (i = 0; i < 0x10; i++) {
                data_02156ec0->mUnk_40[i] = 0;
            }
            data_02156ec0->mUnk_40[0] = data_02156ec0->mUnk_120;
            WBT_RegisterBlock(&data_02156ec0->mUnk_08, 0x438, data_02140b9c, data_02156ec0->mUnk_118,
                              data_02156ec0->mUnk_11c, 0);
            WBT_SetOwnAid(func_020bef14());
            return;
        case 1:
            CancelRequestForAids(0xffff);
            WBT_End();
            data_02156ec0->mUnk_04 = 0;
        case 14:
            if (a0->mUnk_04 != 0xa) {
                return;
            }
            func_020c1388_inline(v1);
            return;
        case 15:
            func_020c1388_inline(v1);
            return;
    }
}

void func_020c136c(void) {
    data_02156ec0->mUnk_12c = 0x3c;
}

void func_020c1028(struct Unk020c1028 *a0) {
    s32 v2;
    struct Unk020c1028B *v4;

    v2 = WBT_AidbitmapToAid(a0->mUnk_0a);
    switch (a0->mUnk_04) {
        case 0xa:
            switch (a0->mUnk_14.mUnk_14_u8) {
                case 1:
                    data_02156ec0->mUnk_124 = 1;
                    break;
                case 2:
                    data_02156ec0->mUnk_124 = 2;
                    break;
            }
            return;
        case 8:
            if (a0->mUnk_14.mUnk_14_u32 < 0x3e8) {
                return;
            }
            data_02156ec0->mUnk_04 = 0;
            data_02156ec0->mUnk_10c = 1;
            return;
        case 3:
            if (func_020bee78() != 0) {
                data_02156ec0->mUnk_12e = a0->mUnk_14.mUnk_14_s16;
                data_02156ec0->mUnk_130 = 0;
            }
            if (a0->mUnk_08 != 0) {
                return;
            }
            if (TryRequestBlockNode(data_02156ec0->mUnk_10a, 0, data_02156ec0->mUnk_80, (u32) func_020c1028) == 0) {
                data_02156ec0->mUnk_04 = 2;
            }
            return;
        case 7:
            if (a0->mUnk_08 != 0) {
                return;
            }
            if (func_020bee78() != 0 && func_02080f80(data_02156ec0->mUnk_80[v2], 0x400058, 0) == 0) {
                data_02156ec0->mUnk_130++;
                if (data_02156ec0->mUnk_130 >= data_02156ec0->mUnk_12e) {
                    data_02156ec0->mUnk_04 = 2;
                    return;
                }
                if (TryRequestBlockNode(data_02156ec0->mUnk_10a, data_02156ec0->mUnk_130, data_02156ec0->mUnk_80,
                                        (u32) func_020c1028) == 0) {
                    data_02156ec0->mUnk_04 = 2;
                }
                return;
            }
            v4 = data_02156ec0->mUnk_80[v2];
            if (TryRequestBlockData(data_02156ec0->mUnk_10a, v4->mUnk_00, data_02156ec0->mUnk_40, v4->mUnk_04,
                                    data_02156ec0->mUnk_c0, (u32) func_020c1028) == 0) {
                data_02156ec0->mUnk_04 = 2;
                return;
            }
            data_02156ec4 = OS_GetTick();
            return;
        case 5:
            if (a0->mUnk_08 != 0) {
                return;
            }
            data_02156ec0->mUnk_04 = 0;
            data_02156ec0->mUnk_110 = 1;
            return;
        case 0xb:
            switch (data_02156ec0->mUnk_100) {
                case 1:
                    data_02156ec0->mUnk_128 = 1;
                    break;
                case 2:
                    data_02156ec0->mUnk_128 = 2;
                    break;
            }
            return;
        case 0x10:
            data_02156ec0->mUnk_04 = 0;
            return;
        case 0:
        case 1:
        case 2:
        case 4:
        case 6:
        case 9:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        default:
            return;
    }
}

u8 func_020c0f74(u8 a0) {
    s32 i;
    s32 j;
    s32 b0;
    s32 b4;

    if (WBT_GetCurrentDownloadProgress(0x438, WBT_AidbitmapToAid(data_02156ec0->mUnk_10a), &b0, &b4) != 0) {
        a0++;
    }
    a0 += 1;
    for (i = 0; i < 0x10; i++) {
        if (data_02156ec0->mUnk_40[i] != 0) {
            for (j = 0; j < 0xa; j++) {
                WBT_AidbitmapToAid(data_02156ec0->mUnk_10a);
            }
            a0++;
        }
    }
    return a0;
}

u8 func_020c0ec0(u8 a0) {
    s32 i;
    s32 j;
    s32 b0;
    s32 b4;

    if (WBT_GetCurrentDownloadProgress(0x438, WBT_AidbitmapToAid(data_02156ec0->mUnk_10a), &b0, &b4) != 0) {
        a0++;
    }
    a0 += 2;
    for (i = 0; i < 0x10; i++) {
        if (data_02156ec0->mUnk_40[i] != 0) {
            for (j = 0; j < 0xa; j++) {
                WBT_AidbitmapToAid(data_02156ec0->mUnk_10a);
            }
            a0++;
        }
    }
    return a0;
}
