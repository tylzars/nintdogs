#include "ov028/code_0215a0a0_ov028.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_0200412c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_0200cb28.h"
#include "code_020681f8.h"
#include "code_0206dc00.h"
#include "code_0206f5f4.h"
#include "code_0206f68c.h"
#include "code_0206f6c4.h"
#include "code_0206fc80.h"
#include "code_0206fd48.h"
#include "code_0206ff7c.h"
#include "code_0206fff8.h"
#include "code_02076b9c.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "main/code_020042d8.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020e4f5c.h"
#include "ov028/code_0215ad58.h"
#include "ov028/code_0215b9a4.h"
#include "tick_counter_and_alarm_init.h"

s32 func_ov028_0215ad34(void) {
    return func_ov028_0215b7f8() != 0;
}

s32 func_ov028_0215ad10(void) {
    return func_ov028_0215b7f8() == 0;
}

// non-matching: size: 4 bytes smaller (0xc0 vs 0xc4); 9 words differ (first +0x2c)
s32 func_ov028_0215ac4c(void) {
    s32 v1;

    if (func_ov028_0215b790() != 0) {
        return 5;
    }
    v1 = func_ov028_0215b7f8();
    switch (v1) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
            if (func_ov028_0215b7a4() == 0) {
                return 3;
            }
            return !data_ov028_0215bfb4.mUnk_00->mUnk_00 ? 2 : 4;
        case 3:
            return 3;
        default:
            return 5;
    }
}

s32 func_ov028_0215ac28(void) {
    return func_ov028_0215b7f8() == 2;
}

struct Unkov028_0215bfb4 *func_ov028_0215abac(void) {
    struct Unkov028_0215bfb4 *v1;
    struct Unkov028_0215bfb4 *v2;

    if (func_ov028_0215b7a4() == 0) {
        return 0;
    }
    v1 = data_ov028_0215bfb4.mUnk_00;
    if (v1->mUnk_00) {
        return 0;
    }
    if (TryRequestBlockCount(v1->mUnk_106, (u32) func_ov028_0215a714) != 0) {
        v2 = (struct Unkov028_0215bfb4 *) 0x1;
        data_ov028_0215bfb4.mUnk_00->mUnk_00 = v2;
    } else {
        v2 = 0;
    }
    return v2;
}

s32 func_ov028_0215ab98(void) {
    return data_ov028_0215bfb4.mUnk_00->mUnk_108;
}

s32 func_ov028_0215ab68(void) {
    struct Unkov028_0215bfb4 *v1;

    v1 = data_ov028_0215bfb4.mUnk_00;
    if (v1->mUnk_108 == 1 && v1->mUnk_10c == 1) {
        return 1;
    }
    return 0;
}

void func_ov028_0215ab24(s32 a0, u8 *a1, s32 a2) {
    if (func_ov028_0215b7f8() != 2) {
        return;
    }
    if (a1 == 0) {
        return;
    }
    WBT_MpParentRecvHook(a1, a2, a0);
}

// non-matching: size, frame: 96 bytes larger (0x28c vs 0x22c); 88 words differ (first +0x0)
void func_ov028_0215a8f8(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = *(u16 *) (a0);
    v2 = func_ov028_0215b7f8();
    if (v1 <= 1) {
        if (v1 != 1) {
            return;
        }
        CancelRequestForAids(0xffff);
        func_0206f6c4();
        *(s32 *) (*(s32 *) (&data_ov028_0215bfb4)) = 0;
    } else {
        v3 = v1 - 8;
        switch (v3) {
            case 0:
                if (v2 != 2) {
                    return;
                }
                func_0206f850(0x80, 0x20, (void (*)())(func_ov028_0215a714));
                v4 = 0;
                *(u16 *) (*(s32 *) (&data_ov028_0215bfb4) + 0x106) = 2;
                *(s32 *) (*(s32 *) (&data_ov028_0215bfb4) + 0x108) = v4;
                *(s32 *) (*(s32 *) (&data_ov028_0215bfb4) + 0x10c) = v4;
                v5 = 0;
                do {
                    v6 = *(s32 *) (&data_ov028_0215bfb4) + (v4 << 2);
                    v4++;
                    *(s32 *) (v6 + 0x3c) = v5;
                } while (v4 < 0x10);
                v7 = *(s32 *) (&data_ov028_0215bfb4);
                *(s32 *) (v7 + 0x40) = *(s32 *) (v7 + 0x11c);
                v8 = *(s32 *) (&data_ov028_0215bfb4);
                WBT_RegisterBlock((WBTBlockInfoList *) (v8 + 4), 0x438, data_ov028_0215bf80,
                                  (void *) (*(s32 *) (v8 + 0x114)), *(s32 *) (v8 + 0x118), v5);
                if (*(u16 *) (a0 + 8) != 7) {
                    return;
                }
                func_ov028_0215b6dc(
                    (void *) (*(s32 *) (*(s32 *) (&data_ov028_0215bfb4) + 0x38)),
                    (u16) WBT_MpParentSendHook((u8 *) (*(s32 *) (*(s32 *) (&data_ov028_0215bfb4) + 0x38)), 0x200));
                return;
            case 4:
                func_02070008(func_ov028_0215b7ec());
                return;
            case 6:
                if (*(u16 *) (a0 + 4) != 0xa) {
                    return;
                }
                if (v2 != 2) {
                    return;
                }
                func_ov028_0215b6dc(
                    (void *) (*(s32 *) (*(s32 *) (&data_ov028_0215bfb4) + 0x38)),
                    (u16) WBT_MpParentSendHook((u8 *) (*(s32 *) (*(s32 *) (&data_ov028_0215bfb4) + 0x38)), 0x200));
                return;
            case 7:
                if (v2 != 2) {
                    return;
                }
                func_ov028_0215b6dc(
                    (void *) (*(s32 *) (*(s32 *) (&data_ov028_0215bfb4) + 0x38)),
                    (u16) WBT_MpParentSendHook((u8 *) (*(s32 *) (*(s32 *) (&data_ov028_0215bfb4) + 0x38)), 0x200));
                return;
            case 1:
            case 2:
            case 3:
            case 5:
            default:
                return;
        }
    }
    if (*(u16 *) (a0 + 4) != 0xa) {
        return;
    }
    if (v2 != 2) {
        return;
    }
    func_ov028_0215b6dc((void *) (*(s32 *) (*(s32 *) (&data_ov028_0215bfb4) + 0x38)),
                        (u16) WBT_MpParentSendHook((u8 *) (*(s32 *) (*(s32 *) (&data_ov028_0215bfb4) + 0x38)), 0x200));
}

void func_ov028_0215a714(struct Unkov028_0215a714 *a0) {
    s32 v1;
    s32 v2;
    struct Unkov028_0215bfb4 *v3;
    struct Unkov028_0215bfb4 *v4;
    struct Unkov028_0215a714B *v5;

    v1 = WBT_AidbitmapToAid(a0->mUnk_0a);
    v2 = a0->mUnk_04;
    switch (v2) {
        case 8:
            if (a0->mUnk_14 < 0x3e8) {
                return;
            }
            data_ov028_0215bfb4.mUnk_00->mUnk_00 = 0;
            data_ov028_0215bfb4.mUnk_00->mUnk_108 = 1;
            return;
        case 3:
            if (a0->mUnk_08 != 0) {
                return;
            }
            v3 = data_ov028_0215bfb4.mUnk_00;
            if (TryRequestBlockNode(v3->mUnk_106, 0, v3->mUnk_7c, (u32) func_ov028_0215a714) == 0) {
                data_ov028_0215bfb4.mUnk_00->mUnk_00 = (struct Unkov028_0215bfb4 *) 0x2;
            }
            return;
        case 7:
            if (a0->mUnk_08 != 0) {
                return;
            }
            v4 = data_ov028_0215bfb4.mUnk_00;
            v5 = v4->mUnk_7c[v1];
            if (TryRequestBlockData(v4->mUnk_106, v5->mUnk_00, v4->mUnk_3c, v5->mUnk_04, v4->mUnk_bc,
                                    (u32) func_ov028_0215a714) == 0) {
                data_ov028_0215bfb4.mUnk_00->mUnk_00 = (struct Unkov028_0215bfb4 *) 0x2;
                return;
            }
            data_ov028_0215bfb8 = OS_GetTick();
            return;
        case 5:
            if (a0->mUnk_08 != 0) {
                return;
            }
            data_ov028_0215bfb4.mUnk_00->mUnk_00 = 0;
            data_ov028_0215bfb4.mUnk_00->mUnk_10c = 1;
            return;
        case 0x10:
            data_ov028_0215bfb4.mUnk_00->mUnk_00 = 0;
            return;
        case 0:
        case 1:
        case 2:
        case 4:
        case 6:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        default:
            return;
    }
}

void func_ov028_0215a710(s32 a0) {}

// non-matching: size, frame: 8 bytes larger (0x1f0 vs 0x1e8); 40 words differ (first +0x38)
void func_ov028_0215a528(void) {
    void *v1;
    void *v2;
    s32 v3;
    void *v4;
    void *v5;
    s32 v6;
    Vec3 *v7;
    Vec3 *v8;
    void *v9;
    u8 b16[4];
    u8 b20[40];
    u8 b60[16];

    v1 = func_02002e48(func_02002e50());
    *(u16 *) (b16) = 0xff;
    *(u16 *) (b16 + 2) = 0;
    func_020068b4(v1, (struct Unk020068b4Z *) (b16));
    func_020068b0(v1, 4);
    func_020066f0(1, (s32(*)())(func_02006890));
    func_020066f0(2, (s32(*)())(func_020067c8));
    func_020066f0(3, (s32(*)())(func_02006724));
    *(s32 *) (&data_ov028_0215bfb0) = (s32) func_020038a8(v1, 0x74f8);
    v2 = func_020038a8(v1, 0x74f8);
    *(s32 *) (data_ov028_0215bfa8) = (s32) v2;
    func_ov028_0215ae88(v1, v2, 0x74f8);
    func_020e5830(*(&data_ov028_0215bfb0), 0);
    func_02005e08((struct Unk02005e08 *) ((s32) b20));
    *(u16 *) (b20 + 2) = 1;
    *(u16 *) (b20 + 6) = 1;
    *(u16 *) (b20 + 0xa) = 1;
    *(u16 *) (b20 + 8) = 0;
    *(u16 *) (b20 + 0xe) = 8;
    *(u16 *) (b20 + 0x16) = 7;
    *(u16 *) (b20 + 0x18) = 0x10;
    *(u16 *) (b20 + 0x10) = 0x40;
    v3 = (s32) func_0200562c(v1, (void *) ((s32) b20));
    func_020055fc((struct Unk020055fc *) (v3 + 0x2c), 1, 0, 0, 1, 5, 1, 0);
    v4 = func_020038a8(v1, 4);
    *(s32 *) (v4) = 0;
    *(&data_ov028_0215bfac) = v4;
    func_020042d8((struct Unk02004270Z *) v3);
    func_020c9304(v1);
    func_020ca2ec();
    func_020c9154((struct Unk020c90bc *) ((s32) b60));
    v5 = func_020c90bc(v1, (struct Unk020c90bc *) ((s32) b60));
    v6 = (s32) func_020ca604((s32) v5);
    v7 = (Vec3 *) (v6 + 0x3c);
    *(s32 *) (v6 + 0x3c) = 0;
    *(s32 *) ((u8 *) v7 + 4) = 0x400;
    *(s32 *) ((u8 *) v7 + 8) = 0;
    *(s32 *) ((u8 *) v6 + 0x30) = 0;
    v8 = (Vec3 *) (v6 + 0x30);
    *(s32 *) ((u8 *) v8 + 4) = 0x3000;
    *(s32 *) ((u8 *) v8 + 8) = 0x7000;
    VEC_Subtract(v7, v8, (Vec3 *) (v6 + 0x48));
    v9 = (void *) (v6 + 0x48);
    func_02006a20(v9, v9);
    *(s32 *) (*(&data_ov028_0215bfac)) = (s32) v5;
    func_020058f0();
}

void func_ov028_0215a4f8(void) {
    func_020ca618(data_ov028_0215bfac->mUnk_00);
    func_ov028_0215a0a0();
    func_ov028_0215ad58();
}

void func_ov028_0215a4f4(void) {}

// non-matching: regs: 3 words differ (first +0xa4)
void func_ov028_0215a428(void) {
    s32 v1;

    v1 = 1;
    func_ov028_0215a528();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_020ca618((struct Unk02159e2c *) ((s32) data_ov028_0215bfac->mUnk_00));
        func_ov028_0215a0a0();
        func_ov028_0215ad58();
        if (func_02003a00() != 0 && (u16) (data_0214d5fc.mUnk_00 & 8) != 0 && (u16) (data_0214d5fc.mUnk_02 & 4) != 0) {
            v1 = 0;
        }
        func_02003fa4();
        func_02003eec();
    } while (v1 != 0);
    func_02003cf0(0x3c);
    func_02003aa0((s32(*)())(func_ov028_0215a4f8), (s32(*)())(func_ov028_0215a4f4));
    func_ov028_0215ae44();
    func_020c92d8();
    func_02004270();
    func_02006894();
    *(&data_ov028_0215bfac) = 0;
}

void func_ov028_0215a380(s32 a0) {
    data_ov028_0215bfa0 = a0;
    switch (a0) {
        case 0:
            func_ov028_0215bb5c();
            return;
        case 1:
            func_ov028_0215bbac();
            return;
        case 2:
            func_ov028_0215ad8c();
            return;
        case 3:
            func_ov028_0215ae28(data_ov028_0215bfb0, 0x74f8);
            data_ov028_0215bfa4 = 0;
            return;
        case 4:
            func_ov028_0215ad8c();
            return;
        default:
            return;
    }
}

// non-matching: size: 4 bytes smaller (0x13c vs 0x140); 21 words differ (first +0x8)
void func_ov028_0215a240(void) {
    s32 v1;
    s32 v2;

    v1 = data_ov028_0215bfa4;
    switch (v1) {
        case 0:
            if (func_ov028_0215add8() != 0) {
                data_ov028_0215bfa4 = 1;
            }
            break;
        case 1:
            if (func_ov028_0215ac28() != 0 && func_ov028_0215ab98() != 0 && func_ov028_0215abac() != 0) {
                data_ov028_0215bfa4 = 2;
            }
            break;
        case 2:
            if (func_ov028_0215ab68() != 0) {
                data_ov028_0215bfa4 = 3;
            }
            break;
        case 3:
            if (func_ov028_0215ac4c() == 5) {
                func_ov028_0215b77c();
            }
            func_ov028_0215a380(4);
            break;
    }
    if (data_ov028_0215bfa4 == 3) {
        return;
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 2) != 0) {
        func_ov028_0215a380(2);
        return;
    }
    v2 = func_ov028_0215ac4c() == 5 && func_ov028_0215b77c() == 0x14;
    if (v2 == 0) {
        return;
    }
    func_ov028_0215ad8c();
    data_ov028_0215bfa4 = 0;
}

static inline s32 func_ov028_0215a0a0_inline(void) {
    return func_ov028_0215ac4c() == 5 && func_ov028_0215b77c() == 0x14;
}

// non-matching: size: b 0xe8 vs b 0xfc at +0x24; 40 bytes smaller
void func_ov028_0215a0a0(void) {
    switch (data_ov028_0215bfa0) {
        case 0:
            if (func_ov028_0215ad10() != 0 && (u16) (data_0214d5fc.mUnk_00 & 1) != 0) {
                func_ov028_0215a380(1);
            }
            break;
        case 1:
            if (func_ov028_0215ad34() != 0 && (u16) (data_0214d5fc.mUnk_00 & 1) != 0) {
                func_ov028_0215a380(3);
            }
            break;
        case 3:
            func_ov028_0215a240();
            break;
        case 4:
            if (func_ov028_0215ac4c() == 1) {
                if ((u16) (data_0214d5fc.mUnk_00 & 1) != 0) {
                    func_ov028_0215a380(0);
                }
            } else if (func_ov028_0215a0a0_inline() != 0) {
                func_ov028_0215ad8c();
            }
            break;
        case 2:
            if (func_ov028_0215ac4c() == 1) {
                if ((u16) (data_0214d5fc.mUnk_00 & 1) != 0) {
                    func_ov028_0215a380(0);
                }
            } else if (func_ov028_0215a0a0_inline() != 0) {
                func_ov028_0215ad8c();
            }
            break;
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 8) != 0) {
        data_ov028_0215bfa0 = 2;
        func_ov028_0215ad8c();
    }
    func_ov028_0215a710(3);
}
