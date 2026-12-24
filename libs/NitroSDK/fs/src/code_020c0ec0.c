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
#include "code_020c0278.h"
#include "tick_counter_and_alarm_init.h"

void func_020c1b3c(void) {
    if (data_02156ec0 == 0) {
        return;
    }
    func_020bf3e0(func_0206f6c4());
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

    func_0206f6c4();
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
    func_020bed10((s32(*)()) func_020c1388);
    func_020bed24((s32(*)()) func_020c16b0);
    func_020becfc((s32(*)()) func_020c136c);
    data_02156ec0->mUnk_12c = 0;
    return func_020bf090();
}

s32 func_020c19f4(void) {
    s32 v1;
    s32 v2;

    CancelRequestForAids(0xffff);
    func_0206f6c4();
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

struct Unk02156ec0 *func_020c19ac(void) {
    if (data_02156ec0 == 0) {
        return data_02156ec0;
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

// non-matching: size: 4 bytes smaller (0xc4 vs 0xc8); 16 words differ (first +0x2c)
s32 func_020c189c(void) {
    s32 v1;

    if (func_020beea0() != 0) {
        return 5;
    }
    v1 = func_020bef20();
    switch (v1) {
        case 2:
        case 3:
            break;
        case 0:
            return 0;
        case 1:
            return 1;
        case 4:
            return 3;
        default:
            return 5;
    }
    if (func_020beeb4() == 0) {
        return 3;
    }
    return data_02156ec0->mUnk_04 == 0 ? 2 : 4;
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

// non-matching: regs, order: 29 words differ (first +0x18)
void func_020c16b0(s32 a0, u8 *a1, s32 a2) {
    s32 v1;

    v1 = func_020bef20();
    if (v1 != 2) {
        if (v1 != 3) {
            return;
        }
        if (a1 == 0) {
            data_02156ecc[0] = 0;
            return;
        }
        data_02156ecc[0] = 1;
        WBT_MpChildRecvHook(a1, a2);
        return;
    }
    if (a1 == 0) {
        data_02156ecc[a0] = 0;
        return;
    }
    data_02156ecc[a0] = 1;
    WBT_MpParentRecvHook(a1, a2, a0);
}

// non-matching: size, frame: 164 bytes larger (0x3cc vs 0x328); 128 words differ (first +0x0)
void func_020c1388(struct Unk020c1388Z *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk020c1388Y *v6;
    struct Unk020c1388X *v7;
    struct Unk020c1388X *v8;
    s32 v9;
    s32 v10;
    struct Unk020c1388Y *v11;
    struct Unk020c1388X *v12;
    struct Unk020c1388X *v13;

    v1 = a0->mUnk_00;
    v2 = func_020bef20();
    if (v1 <= 1) {
        if (v1 != 1) {
            return;
        }
        CancelRequestForAids(0xffff);
        func_0206f6c4();
        data_02156ec0->mUnk_04 = 0;
    } else {
        v3 = v1 - 8;
        switch (v3) {
            case 0:
                if (v2 != 2) {
                    return;
                }
                func_0206f850(0x200, 0x200, func_020c1028);
                v4 = 0;
                data_02156ec0->mUnk_10a = 2;
                data_02156ec0->mUnk_10c = v4;
                data_02156ec0->mUnk_110 = v4;
                v5 = 0;
                do {
                    v6 = (struct Unk020c1388Y *) (&data_02156ec0->mUnk_00[v4]);
                    v4++;
                    *(s32 *) ((u8 *) v6 + 0x40) = v5;
                } while (v4 < 0x10);
                v7 = (struct Unk020c1388X *) data_02156ec0;
                v7->mUnk_44 = v7->mUnk_120;
                v8 = (struct Unk020c1388X *) data_02156ec0;
                WBT_RegisterBlock((WBTBlockInfoList *) v8->mUnk_08, 0x438, data_02140b9c, v8->mUnk_118, v8->mUnk_11c,
                                  v5);
                if (a0->mUnk_08 != 7) {
                    return;
                }
                func_020bedd8(data_02156ec0->mUnk_3c, (u16) WBT_MpParentSendHook(data_02156ec0->mUnk_3c, 0x200));
                return;
            case 4:
                func_0206f788(func_020c1028);
                v9 = 0;
                data_02156ec0->mUnk_10a = 1;
                data_02156ec0->mUnk_10c = v9;
                data_02156ec0->mUnk_110 = v9;
                v10 = 0;
                do {
                    v11 = (struct Unk020c1388Y *) (&data_02156ec0->mUnk_00[v9]);
                    v9++;
                    *(s32 *) ((u8 *) v11 + 0x40) = v10;
                } while (v9 < 0x10);
                v12 = (struct Unk020c1388X *) data_02156ec0;
                v12->mUnk_40 = v12->mUnk_120;
                v13 = (struct Unk020c1388X *) data_02156ec0;
                WBT_RegisterBlock((WBTBlockInfoList *) v13->mUnk_08, 0x438, data_02140b9c, v13->mUnk_118, v13->mUnk_11c,
                                  v10);
                func_02070008(func_020bef14());
                return;
            case 6:
                if (a0->mUnk_04 != 0xa) {
                    return;
                }
                if (v2 == 2) {
                    func_020bedd8(data_02156ec0->mUnk_3c, (u16) WBT_MpParentSendHook(data_02156ec0->mUnk_3c, 0x200));
                    return;
                }
                if (v2 != 3) {
                    return;
                }
                func_020bed38(data_02156ec0->mUnk_3c, (u16) WBT_MpChildSendHook(data_02156ec0->mUnk_3c, 0x200));
                return;
            case 7:
                if (v2 == 2) {
                    func_020bedd8(data_02156ec0->mUnk_3c, (u16) WBT_MpParentSendHook(data_02156ec0->mUnk_3c, 0x200));
                    return;
                }
                if (v2 != 3) {
                    return;
                }
                func_020bed38(data_02156ec0->mUnk_3c, (u16) WBT_MpChildSendHook(data_02156ec0->mUnk_3c, 0x200));
                return;
            case 1:
            case 2:
            case 3:
            case 5:
            default:
                return;
        }
    }
    if (a0->mUnk_04 != 0xa) {
        return;
    }
    if (v2 == 2) {
        func_020bedd8(data_02156ec0->mUnk_3c, (u16) WBT_MpParentSendHook(data_02156ec0->mUnk_3c, 0x200));
        return;
    }
    if (v2 != 3) {
        return;
    }
    func_020bed38(data_02156ec0->mUnk_3c, (u16) WBT_MpChildSendHook(data_02156ec0->mUnk_3c, 0x200));
}

void func_020c136c(void) {
    data_02156ec0->mUnk_12c = 0x3c;
}

// non-matching: size, frame: 8 bytes smaller (0x33c vs 0x344); 93 words differ (first +0x0)
void func_020c1028(struct Unk020c1028 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk02156ec0 *v4;
    struct Unk02156ec0 *v5;
    struct Unk020c1028B *v6;
    struct Unk02156ec0 *v7;
    struct Unk02156ec0 *v8;
    s32 v9;
    struct Unk02156ec0 *v10;
    s32 v11;

    v1 = a0->mUnk_04;
    v2 = WBT_AidbitmapToAid(a0->mUnk_0a);
    switch (v1) {
        case 0xa:
            v3 = *(u8 *) ((u8 *) a0 + 0x14);
            if (v3 == 1) {
                data_02156ec0->mUnk_124 = 1;
                return;
            }
            if (v3 == 2) {
                data_02156ec0->mUnk_124 = 2;
            }
            return;
        case 8:
            if (a0->mUnk_14 < 0x3e8) {
                return;
            }
            data_02156ec0->mUnk_04 = 0;
            data_02156ec0->mUnk_10c = 1;
            return;
        case 3:
            if (func_020bee78() != 0) {
                data_02156ec0->mUnk_12e = *(s16 *) ((u8 *) a0 + 0x14);
                data_02156ec0->mUnk_130 = 0;
            }
            if (a0->mUnk_08 != 0) {
                return;
            }
            v4 = data_02156ec0;
            if (TryRequestBlockNode(v4->mUnk_10a, 0, v4->mUnk_80, (u32) func_020c1028) == 0) {
                data_02156ec0->mUnk_04 = 2;
            }
            return;
        case 7:
            if (a0->mUnk_08 != 0) {
                return;
            }
            if (func_020bee78() == 0 || func_02080f80((s32) data_02156ec0->mUnk_80[v2], 0x400058, 0) != 0) {
                v5 = data_02156ec0;
                v6 = v5->mUnk_80[v2];
                if (TryRequestBlockData(v5->mUnk_10a, v6->mUnk_00, &v5->mUnk_40, v6->mUnk_04, v5->mUnk_c0,
                                        (u32) func_020c1028) == 0) {
                    data_02156ec0->mUnk_04 = 2;
                    return;
                }
                data_02156ec4 = OS_GetTick();
                return;
            }
            v7 = data_02156ec0;
            v7->mUnk_130 = v7->mUnk_130 + 1;
            v8 = data_02156ec0;
            v9 = v8->mUnk_130;
            if (v9 >= v8->mUnk_12e) {
                v8->mUnk_04 = 2;
                return;
            }
            if (TryRequestBlockNode(v8->mUnk_10a, v9, v8->mUnk_80, (u32) func_020c1028) == 0) {
                data_02156ec0->mUnk_04 = 2;
            }
            return;
        case 5:
            if (a0->mUnk_08 != 0) {
                return;
            }
            data_02156ec0->mUnk_04 = 0;
            data_02156ec0->mUnk_110 = 1;
            return;
        case 0xb:
            v10 = data_02156ec0;
            v11 = v10->mUnk_100;
            if (v11 == 1) {
                v10->mUnk_128 = 1;
                return;
            }
            if (v11 == 2) {
                v10->mUnk_128 = 2;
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

// non-matching: size, frame: 8 bytes larger (0xbc vs 0xb4); 30 words differ (first +0x0)
s32 func_020c0f74(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u8 b0[4];
    u8 b4[4];

    v1 = a0;
    if (func_0206ff0c(0x438, WBT_AidbitmapToAid(*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02156ec0) + 0x10a)),
                      (s32 *) ((s32) b0), (s32 *) ((s32) b4)) != 0) {
        v1 = (v1 + 1) & 0xff;
    }
    v2 = 0;
    v3 = (v1 + 1) & 0xff;
    do {
        if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02156ec0) + (v2 << 2) + 0x40) != 0) {
            for (v4 = 0; v4 < 0xa; v4++) {
                WBT_AidbitmapToAid(*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02156ec0) + 0x10a));
            }
            v3 = (v3 + 1) & 0xff;
        }
        v2++;
    } while (v2 < 0x10);
    return v3;
}

// non-matching: size, frame: 8 bytes larger (0xbc vs 0xb4); 30 words differ (first +0x0)
s32 func_020c0ec0(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u8 b0[4];
    u8 b4[4];

    v1 = a0;
    if (func_0206ff0c(0x438, WBT_AidbitmapToAid(*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02156ec0) + 0x10a)),
                      (s32 *) ((s32) b0), (s32 *) ((s32) b4)) != 0) {
        v1 = (v1 + 1) & 0xff;
    }
    v2 = 0;
    v3 = (v1 + 2) & 0xff;
    do {
        if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02156ec0) + (v2 << 2) + 0x40) != 0) {
            for (v4 = 0; v4 < 0xa; v4++) {
                WBT_AidbitmapToAid(*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02156ec0) + 0x10a));
            }
            v3 = (v3 + 1) & 0xff;
        }
        v2++;
    } while (v2 < 0x10);
    return v3;
}
