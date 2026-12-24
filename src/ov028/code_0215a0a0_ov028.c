#include "ov028/code_0215a0a0_ov028.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020681f8.h"
#include "code_0206dc00.h"
#include "code_0206f5f4.h"
#include "code_0206f68c.h"
#include "code_0206f6c4.h"
#include "code_0206fc80.h"
#include "code_0206fd48.h"
#include "code_0206ff7c.h"
#include "code_0206fff8.h"
#include "code_02075030.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020e4f5c.h"
#include "ov028/code_0215ad58.h"
#include "ov028/code_0215b9a4.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"

u8 data_ov028_0215bf80[32] = "JoyTestBlockData";
s16 data_ov028_0215bfa0;
struct Unkov028_0215bfa8 *data_ov028_0215bfb0;
struct Unkov028_0215bfb4P data_ov028_0215bfb4;
u8 data_ov028_0215bfa8[4];
struct Unkov028_0215bfa8 *data_ov028_0215bfac;
s32 data_ov028_0215bfa4;
s64 data_ov028_0215bfb8;

s32 func_ov028_0215ad34(void) {
    return func_ov028_0215b7f8() != 0;
}

s32 func_ov028_0215ad10(void) {
    return func_ov028_0215b7f8() == 0;
}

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
            if (func_ov028_0215b7a4() != 0) {
                return !data_ov028_0215bfb4.mUnk_00->mUnk_00 ? 2 : 4;
            }
            return 3;
        case 3:
            return 3;
        default:
            return 5;
    }
}

s32 func_ov028_0215ac28(void) {
    return func_ov028_0215b7f8() == 2;
}

s32 func_ov028_0215abac(void) {
    struct Unkov028_0215bfb4 *v1;
    s32 v2;

    if (func_ov028_0215b7a4() == 0) {
        return 0;
    }
    v1 = data_ov028_0215bfb4.mUnk_00;
    if (v1->mUnk_00) {
        return 0;
    }
    if (TryRequestBlockCount(v1->mUnk_106, (u32) func_ov028_0215a714) != 0) {
        v2 = 0x1;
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

static inline void func_ov028_0215a8f8_inline(void) {
    u16 v1;

    v1 = WBT_MpParentSendHook(data_ov028_0215bfb4.mUnk_00->mUnk_38, 0x200);
    func_ov028_0215b6dc(data_ov028_0215bfb4.mUnk_00->mUnk_38, v1);
}

void func_ov028_0215a8f8(struct Unkov028_0215a8f8 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_ov028_0215b7f8();
    switch (a0->mUnk_00) {
        case 8:
            if (v1 != 2) {
                return;
            }
            func_0206f850(0x80, 0x20, (void (*)()) func_ov028_0215a714);
            data_ov028_0215bfb4.mUnk_00->mUnk_106 = 2;
            data_ov028_0215bfb4.mUnk_00->mUnk_108 = 0;
            data_ov028_0215bfb4.mUnk_00->mUnk_10c = 0;
            for (v2 = 0; v2 < 0x10; v2++) {
                data_ov028_0215bfb4.mUnk_00->mUnk_3c[v2] = 0;
            }
            data_ov028_0215bfb4.mUnk_00->mUnk_3c[1] = data_ov028_0215bfb4.mUnk_00->mUnk_11c;
            WBT_RegisterBlock((WBTBlockInfoList *) data_ov028_0215bfb4.mUnk_00->mUnk_04, 0x438, data_ov028_0215bf80,
                              data_ov028_0215bfb4.mUnk_00->mUnk_114, data_ov028_0215bfb4.mUnk_00->mUnk_118, 0);
            if (a0->mUnk_08 != 7) {
                return;
            }
            func_ov028_0215a8f8_inline();
            return;
        case 0xc:
            func_02070008(func_ov028_0215b7ec());
            return;
        case 1:
            CancelRequestForAids(0xffff);
            func_0206f6c4();
            data_ov028_0215bfb4.mUnk_00->mUnk_00 = 0;
        case 0xe:
            if (a0->mUnk_04 != 0xa) {
                return;
            }
            if (v1 != 2) {
                return;
            }
            func_ov028_0215a8f8_inline();
            return;
        case 0xf:
            if (v1 != 2) {
                return;
            }
            func_ov028_0215a8f8_inline();
            return;
    }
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
                data_ov028_0215bfb4.mUnk_00->mUnk_00 = 0x2;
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
                data_ov028_0215bfb4.mUnk_00->mUnk_00 = 0x2;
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

void func_ov028_0215a528(void) {
    void *v1;
    void *v2;
    struct Unk0200562c *v3;
    void *v4;
    void *v5;
    struct Unk020ca604 *v6;
    Vec3 *v7;
    Vec3 *v8;
    Vec3 *v9;
    u8 b16[4];
    struct Unk02005e08 b20;
    struct Unk020c90bc b60;

    v1 = func_02002e48(func_02002e50());
    *(u16 *) (b16) = 0xff;
    *(u16 *) (b16 + 2) = 0;
    func_020068b4(v1, (struct Unk020068b4Z *) (b16));
    func_020068b0(v1, 4);
    func_020066f0(1, func_02006890);
    func_020066f0(2, func_020067c8);
    func_020066f0(3, func_02006724);
    *(s32 *) (&data_ov028_0215bfb0) = (s32) func_020038a8(v1, 0x74f8);
    v2 = func_020038a8(v1, 0x74f8);
    *(s32 *) (data_ov028_0215bfa8) = (s32) v2;
    func_ov028_0215ae88(v1, v2, 0x74f8);
    func_020e5830(*(&data_ov028_0215bfb0), 0);
    func_02005e08(&b20);
    b20.mUnk_02 = 1;
    b20.mUnk_06 = 1;
    b20.mUnk_0a = 1;
    b20.mUnk_08 = 0;
    b20.mUnk_0e = 8;
    b20.mUnk_16 = 7;
    b20.mUnk_18 = 0x10;
    b20.mUnk_10 = 0x40;
    v3 = func_0200562c(v1, &b20);
    func_020055fc(&v3->mUnk_2c, 1, 0, 0, 1, 5, 1, 0);
    v4 = func_020038a8(v1, 4);
    *(s32 *) (v4) = 0;
    *(&data_ov028_0215bfac) = v4;
    func_020042d8((struct Unk02004270Z *) v3);
    func_020c9304(v1);
    func_020ca2ec();
    func_020c9154(&b60);
    v5 = func_020c90bc(v1, &b60);
    v6 = func_020ca604((void *) ((s32) v5));
    v7 = &v6->mUnk_3c;
    v6->mUnk_3c.x = 0;
    v7->y = 0x400;
    v7->z = 0;
    v6->mUnk_30.x = 0;
    v8 = &v6->mUnk_30;
    v8->y = 0x3000;
    v8->z = 0x7000;
    VEC_Subtract(v7, v8, &v6->mUnk_48);
    v9 = &v6->mUnk_48;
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

s32 func_ov028_0215a428(void) {
    s32 v1;

    v1 = 1;
    func_ov028_0215a528();
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_020ca618((struct Unk02159e2c *) data_ov028_0215bfac->mUnk_00);
        func_ov028_0215a0a0();
        func_ov028_0215ad58();
        if (func_02003a00() != 0 && (u16) (data_0214d5fc.mUnk_00 & 8) != 0 && (u16) (data_0214d5fc.mUnk_02 & 4) != 0) {
            v1 = 0;
        }
        func_02003fa4();
        func_02003eec();
    } while (v1 != 0);
    func_02003cf0(0x3c);
    func_02003aa0(func_ov028_0215a4f8, func_ov028_0215a4f4);
    func_ov028_0215ae44();
    func_020c92d8();
    func_02004270();
    func_02006894();
    data_ov028_0215bfac = 0;
    return 0;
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

static inline s32 func_ov028_0215a0a0_inline(void) {
    if (func_ov028_0215ac4c() == 5) {
        switch (func_ov028_0215b77c()) {
            case 0x14:
                return 1;
        }
    }
    return 0;
}

void func_ov028_0215a240(void) {
    s32 v1;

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
    if (func_ov028_0215a0a0_inline() == 0) {
        return;
    }
    func_ov028_0215ad8c();
    data_ov028_0215bfa4 = 0;
}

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
