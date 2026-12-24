#include "ov007/code_0215b578.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_0205eb60.h"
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
#include "code_020bd3bc.h"
#include "code_020c0278.h"
#include "code_020c089c.h"
#include "ov007/code_0215a0a0_ov007.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "wireless_library_init_and_messaging.h"
#include "code_020645f0.h"
#include "code_020649cc.h"
#include "code_0206b374.h"
#include "code_020bde30.h"
#include "code_020be950.h"
#include "code_020bf6c4.h"
#include "ov007/code_0215a9cc.h"

const struct Unkov007_0215e370 data_ov007_0215e370[4] = {
    {{0, 1, 1, 1}}, {{1, 0, 1, 1}}, {{1, 1, 0, 1}}, {{1, 1, 1, 0}}};
u8 data_ov007_0215e5b8[32] = "NintendogsBlockData";
s64 data_ov007_0215e800 = 0;
char *data_ov007_0215e5a0[6] = {
    "RelayP2P_STATUS_HW_OFF", "RelayP2P_STATUS_HW_ON",   "RelayP2P_STATUS_CONNECT",
    "RelayP2P_STATUS_BUSY",   "RelayP2P_STATUS_BUSY_BT", "RelayP2P_STATUS_ERROR",
};
s32 data_ov007_0215e808[16] = {0};
char *data_ov007_0215e4d4[3] = {"eBtState_Ready", "eBtState_Run", "eBtState_Error"};

void func_ov007_0215ce38(void) {
    s32 v1;
    s32 v2;
    struct Unkov007_0215e7fcB *v3;
    struct Unkov007_0215e7fcB *v4;

    CancelRequestForAids(0xffff);
    func_0206f6c4();
    v1 = 0;
    data_ov007_0215e7fc->mUnk_04 = v1;
    v2 = 0;
    do {
        data_ov007_0215e808[v1] = v2;
        v1++;
    } while (v1 < 0x10);
    data_ov007_0215e7fc->mUnk_10c = v2;
    data_ov007_0215e7fc->mUnk_110 = v2;
    v3 = data_ov007_0215e7fc;
    v3->mUnk_124 = v2;
    v4 = data_ov007_0215e7fc;
    v4->mUnk_128 = v2;
    func_ov007_0215bb5c(v4, v3, v2);
}

void func_ov007_0215cdf0(void) {
    struct Unkov007_0215e7fcB *v1;
    s32 v2;

    v1 = data_ov007_0215e7fc;
    if (!v1) {
        return;
    }
    v2 = v1->mUnk_12c;
    if (v2 > 0) {
        v1->mUnk_12c = v2 - 1;
    }
    func_ov007_0215be24();
}

s32 func_ov007_0215cdcc(void) {
    return func_ov007_0215bb48() != 0;
}

s32 func_ov007_0215cda8(void) {
    return func_ov007_0215bb48() == 0;
}

s32 func_ov007_0215cce0(void) {
    s32 v1;

    if (func_ov007_0215bac8() != 0) {
        return 5;
    }
    v1 = func_ov007_0215bb48();
    switch (v1) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
        case 3:
            if (func_ov007_0215badc() != 0) {
                return data_ov007_0215e7fc->mUnk_04 == 0 ? 2 : 4;
            }
            return 3;
        case 4:
            return 3;
        default:
            return 5;
    }
}

s32 func_ov007_0215ccb0(void) {
    struct Unkov007_0215e7fcB *v1;
    s32 v2;

    v1 = data_ov007_0215e7fc;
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

s32 func_ov007_0215cc8c(void) {
    return func_ov007_0215bb48() == 3;
}

s32 func_ov007_0215cc10(void) {
    struct Unkov007_0215e7fcB *v1;
    s32 v2;

    if (func_ov007_0215badc() == 0) {
        return 0;
    }
    v1 = data_ov007_0215e7fc;
    if (v1->mUnk_04 != 0) {
        return 0;
    }
    if (TryRequestBlockCount(v1->mUnk_10a, (u32) func_ov007_0215c54c) != 0) {
        v2 = 1;
        data_ov007_0215e7fc->mUnk_04 = v2;
    } else {
        v2 = 0;
    }
    return v2;
}

s32 func_ov007_0215cbe0(void) {
    struct Unkov007_0215e7fcB *v1;

    v1 = data_ov007_0215e7fc;
    if (v1->mUnk_10c == 1 && v1->mUnk_110 == 1) {
        return 1;
    }
    return 0;
}

void func_ov007_0215cb40(s32 a0, u8 *a1, s32 a2) {
    s32 v1;

    v1 = func_ov007_0215bb48();
    if (v1 == 2) {
        if (a1 == 0) {
            data_ov007_0215e808[a0] = 0;
            return;
        }
        data_ov007_0215e808[a0] = 1;
        WBT_MpParentRecvHook(a1, a2, a0);
        return;
    }
    if (v1 != 3) {
        return;
    }
    if (a1 == 0) {
        data_ov007_0215e808[0] = 0;
        return;
    }
    data_ov007_0215e808[0] = 1;
    WBT_MpChildRecvHook(a1, a2);
}

static inline void func_ov007_0215c818_inline(void) {
    u16 v1;

    v1 = WBT_MpParentSendHook(data_ov007_0215e7fc->mUnk_3c, 0x200);
    func_ov007_0215ba14(data_ov007_0215e7fc->mUnk_3c, v1);
}

static inline void func_ov007_0215c818_inline2(void) {
    u16 v1;

    v1 = WBT_MpChildSendHook(data_ov007_0215e7fc->mUnk_3c, 0x200);
    func_ov007_0215b974(data_ov007_0215e7fc->mUnk_3c, v1);
}

static inline void func_ov007_0215c818_inline3(s32 a0) {
    if (a0 == 2) {
        func_ov007_0215c818_inline();
        return;
    }
    if (a0 != 3) {
        return;
    }
    func_ov007_0215c818_inline2();
}

void func_ov007_0215c818(struct Unkov007_0215c818Z *a0) {
    s32 v1;
    s32 v2;
    struct Unkov007_0215e7fcB *v3;

    v1 = func_ov007_0215bb48();
    switch (a0->mUnk_00) {
        case 8:
            if (v1 != 2) {
                return;
            }
            func_0206f850(0x200, 0x200, func_ov007_0215c54c);
            data_ov007_0215e7fc->mUnk_10a = 2;
            data_ov007_0215e7fc->mUnk_10c = 0;
            data_ov007_0215e7fc->mUnk_110 = 0;
            for (v2 = 0; v2 < 0x10; v2++) {
                data_ov007_0215e7fc->mUnk_40[v2] = 0;
            }
            v3 = data_ov007_0215e7fc;
            *(s32 *) &v3->mUnk_40[1] = v3->mUnk_120;
            v3 = data_ov007_0215e7fc;
            WBT_RegisterBlock((WBTBlockInfoList *) &v3->mUnk_08, 0x438, data_ov007_0215e5b8, v3->mUnk_118, v3->mUnk_11c,
                              0);
            if (a0->mUnk_08 != 7) {
                return;
            }
            func_ov007_0215c818_inline();
            return;
        case 12:
            func_0206f788(func_ov007_0215c54c);
            data_ov007_0215e7fc->mUnk_10a = 1;
            data_ov007_0215e7fc->mUnk_10c = 0;
            data_ov007_0215e7fc->mUnk_110 = 0;
            for (v2 = 0; v2 < 0x10; v2++) {
                data_ov007_0215e7fc->mUnk_40[v2] = 0;
            }
            v3 = data_ov007_0215e7fc;
            *(s32 *) &v3->mUnk_40[0] = v3->mUnk_120;
            v3 = data_ov007_0215e7fc;
            WBT_RegisterBlock((WBTBlockInfoList *) &v3->mUnk_08, 0x438, data_ov007_0215e5b8, v3->mUnk_118, v3->mUnk_11c,
                              0);
            func_02070008(func_ov007_0215bb3c());
            return;
        case 1:
            CancelRequestForAids(0xffff);
            func_0206f6c4();
            data_ov007_0215e7fc->mUnk_04 = 0;
        case 14:
            if (a0->mUnk_04 != 0xa) {
                return;
            }
            func_ov007_0215c818_inline3(v1);
            return;
        case 15:
            func_ov007_0215c818_inline3(v1);
            return;
    }
}

s32 func_ov007_0215c7d4(void) {
    enum { func_ov007_0215c7d4_enum } v1;

    v1 = (s32) data_ov007_0215e7fc->mUnk_12e;
    return func_0205ebd4((u8 *) func_020c081c() + 4, (void *) v1, 6) != 0;
}

void func_ov007_0215c7b8(void) {
    data_ov007_0215e7fc->mUnk_12c = 0x3c;
}

void func_ov007_0215c54c(struct Unkov007_0215c54c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unkov007_0215e7fcB *v4;
    struct Unkov007_0215e7fcB *v5;
    struct Unkov007_0215c54cB *v6;
    struct Unkov007_0215e7fcB *v7;
    s32 v8;

    v1 = WBT_AidbitmapToAid(a0->mUnk_0a);
    v2 = a0->mUnk_04;
    switch (v2) {
        case 0xa:
            v3 = *((u8 *) a0 + 0x14);
            switch (v3) {
                case 1:
                    data_ov007_0215e7fc->mUnk_124 = 1;
                    break;
                case 2:
                    data_ov007_0215e7fc->mUnk_124 = 2;
                    break;
            }
            return;
        case 8:
            if (a0->mUnk_14 < 0x3e8) {
                return;
            }
            data_ov007_0215e7fc->mUnk_04 = 0;
            data_ov007_0215e7fc->mUnk_10c = 1;
            return;
        case 3:
            if (a0->mUnk_08 != 0) {
                return;
            }
            v4 = data_ov007_0215e7fc;
            if (TryRequestBlockNode(v4->mUnk_10a, 0, v4->mUnk_80, (u32) func_ov007_0215c54c) == 0) {
                data_ov007_0215e7fc->mUnk_04 = 2;
            }
            return;
        case 7:
            if (a0->mUnk_08 != 0) {
                return;
            }
            v5 = data_ov007_0215e7fc;
            v6 = v5->mUnk_80[v1];
            if (TryRequestBlockData(v5->mUnk_10a, v6->mUnk_00, v5->mUnk_40, v6->mUnk_04, v5->mUnk_c0,
                                    (u32) func_ov007_0215c54c) == 0) {
                data_ov007_0215e7fc->mUnk_04 = 2;
                return;
            }
            data_ov007_0215e800 = OS_GetTick();
            return;
        case 5:
            if (a0->mUnk_08 != 0) {
                return;
            }
            data_ov007_0215e7fc->mUnk_04 = 0;
            data_ov007_0215e7fc->mUnk_110 = 1;
            return;
        case 0xb:
            v7 = data_ov007_0215e7fc;
            v8 = v7->mUnk_100;
            switch (v8) {
                case 1:
                    v7->mUnk_128 = 1;
                    break;
                case 2:
                    v7->mUnk_128 = 2;
                    break;
            }
            return;
        case 0x10:
            data_ov007_0215e7fc->mUnk_04 = 0;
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

u8 func_ov007_0215c39c(u8 a0) {
    s32 v1;
    s32 v2;
    struct Unkov007_0215e7fcB *v3;
    s32 b0;
    s32 b4;
    u8 *v4;

    if (func_0206ff0c(0x438, WBT_AidbitmapToAid(data_ov007_0215e7fc->mUnk_10a), &b0, &b4) != 0) {
        func_02005e68(1, a0, (u8 *) "DLProg:  %d / %d", b0, b4);
        a0++;
    }
    func_02005e68(1, a0, (u8 *) "AID: RecvData");
    a0++;
    for (v1 = 0; v1 < 0x10; v1++) {
        if (data_ov007_0215e7fc->mUnk_40[v1] != 0) {
            func_02005e68(1, a0, (u8 *) "%d", v1);
            for (v2 = 0; v2 < 0xa; v2++) {
                func_02005e68(v2 + 5, a0, (u8 *) "%c", data_ov007_0215e7fc->mUnk_40[v1][v2]);
            }
            func_02005e68(0xf, a0, (u8 *) "...");
            for (v2 = 0; v2 < 0xa; v2++) {
                v3 = data_ov007_0215e7fc;
                v4 = (u8 *) v3->mUnk_80[WBT_AidbitmapToAid(v3->mUnk_10a)]->mUnk_04;
                func_02005e68(v2 + 0x12, a0, (u8 *) "%c", (&v4[(s32) &data_ov007_0215e7fc->mUnk_40[v1][v2]])[-0xa]);
            }
            a0++;
        }
    }
    return a0;
}

u8 func_ov007_0215c1e8(u8 a0) {
    s32 v1;
    s32 v2;
    struct Unkov007_0215e7fcB *v3;
    s32 b0;
    s32 b4;
    u8 *v4;

    if (func_0206ff0c(0x438, WBT_AidbitmapToAid(data_ov007_0215e7fc->mUnk_10a), &b0, &b4) != 0) {
        func_02005e68(1, a0, (u8 *) "DLProg:  %d / %d", b0, b4);
        a0++;
    }
    func_02005e68(1, a0 + 1, (u8 *) "AID: RecvData");
    a0 += 2;
    for (v1 = 0; v1 < 0x10; v1++) {
        if (data_ov007_0215e7fc->mUnk_40[v1] != 0) {
            func_02005e68(1, a0, (u8 *) "%d", v1);
            for (v2 = 0; v2 < 0xa; v2++) {
                func_02005e68(v2 + 5, a0, (u8 *) "%c", data_ov007_0215e7fc->mUnk_40[v1][v2]);
            }
            func_02005e68(0xf, a0, (u8 *) "...");
            for (v2 = 0; v2 < 0xa; v2++) {
                v3 = data_ov007_0215e7fc;
                v4 = (u8 *) v3->mUnk_80[WBT_AidbitmapToAid(v3->mUnk_10a)]->mUnk_04;
                func_02005e68(v2 + 0x12, a0, (u8 *) "%c", (&v4[(s32) &data_ov007_0215e7fc->mUnk_40[v1][v2]])[-0xa]);
            }
            a0++;
        }
    }
    return a0;
}

u16 data_ov007_0215e848[0x38];

s32 func_ov007_0215c0c0(u8 a0) {
    s32 v1;
    struct Unkov007_0215e7fcB *v2;
    u8 v3;
    s32 v4;

    v1 = func_ov007_0215a0a0(a0);
    func_02005e68(0, (v1 + 1) & 0xff, (u8 *) "%s", data_ov007_0215e5a0[func_ov007_0215cce0()]);
    func_02005e68(0, (v1 + 2) & 0xff, (u8 *) "%s ,IsFin:%1d ", data_ov007_0215e4d4[data_ov007_0215e7fc->mUnk_04]);
    v2 = data_ov007_0215e7fc;
    func_02005e68(1, (v1 + 3) & 0xff, (u8 *) "WBT_AID:%d, Snd:%d,Rcv:%d", func_0206fff8(), v2->mUnk_10c, v2->mUnk_110);
    func_02005e68(1, (v1 + 4) & 0xff, (u8 *) "UsrInfo:%d PICT:%d", data_ov007_0215e848[0],
                  data_ov007_0215e7fc->mUnk_12c);
    v3 = (v1 + 5) & 0xff;
    v4 = func_ov007_0215bb48();
    switch (v4) {
        case 2:
            v3 = func_ov007_0215c39c(v3);
            break;
        case 3:
            v3 = func_ov007_0215c1e8(v3);
            break;
    }
    return v3;
}

void func_ov007_0215bf84(s32 *a0, struct Unkov007_0215bf84 *a1) {
    struct Unkov007_0215e7e0 *v1;
    s32 v2;
    s32 v3;
    u32 v4;
    u32 v5;

    v1 = func_020038a8(a0, 0x5c);
    data_ov007_0215e7e0 = v1;
    v1->mUnk_28 = 0;
    data_ov007_0215e7e0->mUnk_00 = a1;
    data_ov007_0215e7e0->mUnk_3c = 0;
    data_ov007_0215e7e0->mUnk_14 = 0;
    data_ov007_0215e7e0->mUnk_18 = 0;
    data_ov007_0215e7e0->mUnk_1c = 0;
    data_ov007_0215e7e0->mUnk_20 = 0;
    data_ov007_0215e7e0->mUnk_24 = 0;
    v2 = (a1->mUnk_34 + 0x23) & ~0x1f;
    v3 = (a1->mUnk_36 + 0x21) & ~0x1f;
    if (v2 <= v3) {
        v2 = v3;
    }
    data_ov007_0215e7e0->mUnk_04 = v2;
    data_ov007_0215e7e0->mUnk_08 = func_02003850(a0, data_ov007_0215e7e0->mUnk_04, 0x20);
    v4 = ((a1->mUnk_36 + 0xe) * a1->mUnk_10 + 0x29 & ~0x1f) << 1;
    v5 = ((a1->mUnk_34 + 0x55) & ~0x1f) << 1;
    if (v4 <= v5) {
        v4 = v5;
    }
    data_ov007_0215e7e0->mUnk_0c = v4;
    data_ov007_0215e7e0->mUnk_10 = func_02003850(a0, data_ov007_0215e7e0->mUnk_0c, 0x20);
    data_ov007_0215e7e0->mUnk_44 = 0;
    data_ov007_0215e7e0->mUnk_48 = 0;
    data_ov007_0215e7e0->mUnk_38 = 0;
    func_020c0840();
}

void func_ov007_0215be24(void) {
    s32 v1;
    struct Unkov007_0215e7e0 *v2;
    struct Unkov007_0215e7e0 *v3;
    struct Unkov007_0215e7e0 *v4;
    struct Unkov007_0215e7e0 *v5;
    struct Unkov007_0215e7e0 *v6;
    struct Unkov007_0215e7e0 *v7;
    u8 b0[4];

    v1 = data_ov007_0215e7e0->mUnk_38;
    if (v1 != 0 && v1 == 1 && func_020bfe50(func_ov007_0215b2ec, b0) != 0) {
        data_ov007_0215e7e0->mUnk_28 = 4;
    }
    data_ov007_0215e7e0->mUnk_38 = 0;
    v2 = data_ov007_0215e7e0;
    if (v2->mUnk_48 != 1) {
        return;
    }
    if (v2->mUnk_28 != 2) {
        return;
    }
    if (func_020c07ec() != 0) {
        return;
    }
    v3 = data_ov007_0215e7e0;
    v3->mUnk_58 = v3->mUnk_58 - 0x10;
    v4 = data_ov007_0215e7e0;
    if (v4->mUnk_58 >= 0) {
        return;
    }
    v4->mUnk_54 = v4->mUnk_54 + 1;
    v5 = data_ov007_0215e7e0;
    if (v5->mUnk_54 >= 4) {
        v5->mUnk_54 = 0;
        data_ov007_0215e7e0->mUnk_56 = OS_GetTick() & 3;
    }
    v6 = data_ov007_0215e7e0;
    if (data_ov007_0215e370[v6->mUnk_56].mUnk_00[v6->mUnk_54] != 0) {
        v6->mUnk_58 = 0x384;
        return;
    }
    v6->mUnk_2c = 3;
    v7 = data_ov007_0215e7e0;
    if (v7->mUnk_38 == 0) {
        v7->mUnk_38 = 1;
    }
}

s32 func_ov007_0215bda0(void) {
    struct Unkov007_0215e7e0 *v1;
    u8 b0[4];

    v1 = data_ov007_0215e7e0;
    if (v1->mUnk_28 == 0) {
        v1->mUnk_34 = 0;
        data_ov007_0215e7e0->mUnk_30 = 0;
        data_ov007_0215e7e0->mUnk_32 = 0;
        if (func_020c0720(2, (u16 *) b0) == 0) {
            return 0;
        }
        return func_020c05a4(func_ov007_0215b8f4, b0);
    }
    return 0;
}

s32 func_ov007_0215bd24(void) {
    struct Unkov007_0215e7e0 *v1;
    u8 b0[4];

    v1 = data_ov007_0215e7e0;
    if (v1->mUnk_28 == 1) {
        v1->mUnk_28 = 4;
        if (func_020c04f0(func_ov007_0215b8bc, b0) == 0) {
            return 0;
        }
        data_ov007_0215e7e0->mUnk_2c = 0;
        return 1;
    }
    return 0;
}

s32 func_ov007_0215bcb8(void) {
    struct Unkov007_0215e7e0 *v1;
    u8 b0[4];

    v1 = data_ov007_0215e7e0;
    if (v1->mUnk_28 != 1) {
        return 0;
    }
    v1->mUnk_48 = 0;
    data_ov007_0215e7e0->mUnk_2c = 3;
    data_ov007_0215e7e0->mUnk_28 = 4;
    func_020c04f0(func_ov007_0215b578, b0);
    return 1;
}

void func_ov007_0215bb5c(struct Unkov007_0215e7fcB *a0, struct Unkov007_0215e7fcB *a1, s32 a2) {
    struct Unkov007_0215e7e0 *v1;
    void *v2;
    s32 v3;
    s32 v4;
    struct Unkov007_0215e7e0 *v5;
    s32 v6;
    struct Unkov007_0215e7e0 *v7;

    v1 = data_ov007_0215e7e0;
    v2 = (void *) v1->mUnk_34;
    if (v2 != 0) {
        a2 = 0;
        v1->mUnk_34 = a2;
        v2 = data_ov007_0215e7e0;
        ((struct Unkov007_0215e7e0 *) v2)->mUnk_30 = a2;
        data_ov007_0215e7e0->mUnk_32 = a2;
    }
    v3 = data_ov007_0215e7e0->mUnk_28;
    switch (v3) {
        case 0:
        case 1:
            break;
        case 4:
            func_020bf8c0(v3, v2, a2, v1);
            v4 = func_020c080c();
            switch (v4) {
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                    data_ov007_0215e7e0->mUnk_28 = 4;
                    data_ov007_0215e7e0->mUnk_2c = 1;
                    v5 = data_ov007_0215e7e0;
                    if (v5->mUnk_38 == 0) {
                        v5->mUnk_38 = 1;
                    }
                    break;
            }
            break;
        case 2:
        case 3:
            func_020bf8c0(v3, v2, a2, v1);
            v6 = func_020c080c();
            switch (v6) {
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                    data_ov007_0215e7e0->mUnk_28 = 4;
                    data_ov007_0215e7e0->mUnk_2c = 1;
                    v7 = data_ov007_0215e7e0;
                    if (v7->mUnk_38 == 0) {
                        v7->mUnk_38 = 1;
                    }
                    break;
            }
            break;
    }
}

s32 func_ov007_0215bb48(void) {
    return data_ov007_0215e7e0->mUnk_28;
}

s32 func_ov007_0215bb3c(void) {
    return func_020c07fc();
}

s32 func_ov007_0215badc(void) {
    s32 v1;

    v1 = data_ov007_0215e7e0->mUnk_28;
    if (v1 == 2) {
        if (func_020c07ec() != 0) {
            return 1;
        }
    } else if (v1 == 3) {
        return 1;
    }
    return 0;
}

s32 func_ov007_0215bac8(void) {
    return data_ov007_0215e7e0->mUnk_34;
}

s32 func_ov007_0215bab4(void) {
    return data_ov007_0215e7e0->mUnk_30;
}

void func_ov007_0215ba14(void *a0, u16 a1) {
    struct Unkov007_0215e7e0 *v1;

    if (a1 > func_020c0834()->mUnk_34) {
        return;
    }
    v1 = data_ov007_0215e7e0;
    if (v1->mUnk_3c == 0) {
        return;
    }
    v1->mUnk_3c = 0;
    if (SetMPDataToPortEx((WirelessMessageCallback) func_ov007_0215a43c, 0, a0, a1, 0xffff, 5, 2) != 2) {
        data_ov007_0215e7e0->mUnk_3c = 1;
    }
}

void func_ov007_0215b974(void *a0, u16 a1) {
    struct Unkov007_0215e7e0 *v1;

    if (a1 > func_020c081c()->mUnk_4e) {
        return;
    }
    v1 = data_ov007_0215e7e0;
    if (v1->mUnk_3c == 0) {
        return;
    }
    v1->mUnk_3c = 0;
    if (SetMPDataToPortEx((WirelessMessageCallback) func_ov007_0215a43c, 0, a0, a1, 0xffff, 5, 2) != 2) {
        data_ov007_0215e7e0->mUnk_3c = 1;
    }
}

void func_ov007_0215b960(s32 (*a0)()) {
    data_ov007_0215e7e0->mUnk_14 = a0;
}

void func_ov007_0215b94c(s32 (*a0)()) {
    data_ov007_0215e7e0->mUnk_18 = a0;
}

void func_ov007_0215b938(s32 (*a0)()) {
    data_ov007_0215e7e0->mUnk_20 = a0;
}

void func_ov007_0215b924(s32 (*a0)()) {
    data_ov007_0215e7e0->mUnk_24 = a0;
}

void func_ov007_0215b8f4(struct Unk020c056c *a0) {
    if (func_020c056c(a0) != 0) {
        data_ov007_0215e7e0->mUnk_28 = 1;
    }
}

void func_ov007_0215b8bc(struct Unk020c046c *a0) {
    u8 b0[4];

    if (func_020c046c(a0) == 0) {
        return;
    }
    func_020c02ac(func_ov007_0215b88c, b0);
}

void func_ov007_0215b88c(struct Unk020c0278 *a0) {
    if (func_020c0278(a0) != 0) {
        data_ov007_0215e7e0->mUnk_28 = 0;
    }
}

void func_ov007_0215b578(struct Unk020c046c *a0) {
    s32 v1;
    s32 v2;
    struct Unkov007_0215b578Z *v3;
    u16 v4;
    s32 v5;
    u16 v9;
    s32 v12;
    struct Unkov007_0215b578Z *v13;
    u16 v14;
    s32 v15;
    struct Unk02155680 *v16;
    s32 v17;
    u8 b0[2];
    u16 b2;

    if (func_020c046c(a0) == 0) {
        return;
    }
    v1 = data_ov007_0215e7e0->mUnk_2c;
    switch (v1) {
        default:
            return;
        case 1:
            func_020c0448(func_ov007_0215b548, b0);
            return;
        case 2:
            v2 = SetIndCallback((WirelessMessageCallback) func_ov007_0215b544);
            if (v2 != 0) {
                v3 = (struct Unkov007_0215b578Z *) data_ov007_0215e7e0;
                v4 = v2;
                if (v3->mUnk_34 != 1) {
                    v3->mUnk_34 = 1;
                    data_ov007_0215e7e0->mUnk_30 = v4;
                    data_ov007_0215e7e0->mUnk_32 = 0x80;
                }
                v5 = 0;
            } else {
                v5 = 1;
            }
            if (v5 == 0) {
                return;
            }
            data_ov007_0215e7e0->mUnk_44 = 0;
            data_ov007_0215e7e0->mUnk_46 = 0x65;
            v9 = func_ov007_0215b140_inline(1);
            if (v9 == 0x16) {
                func_ov007_0215a9cc_inline(v9, 0x1e);
                return;
            }
            if (v9 == 2) {
                return;
            }
            func_ov007_0215a9cc_inline(v9, 0x1e);
            return;
        case 3:
            v12 = SetIndCallback((WirelessMessageCallback) func_ov007_0215b544);
            if (v12 != 0) {
                v13 = (struct Unkov007_0215b578Z *) data_ov007_0215e7e0;
                v14 = v12;
                if (v13->mUnk_34 != 1) {
                    v13->mUnk_34 = 1;
                    data_ov007_0215e7e0->mUnk_30 = v14;
                    data_ov007_0215e7e0->mUnk_32 = 0x80;
                }
                v15 = 0;
            } else {
                v15 = 1;
            }
            if (v15 == 0) {
                return;
            }
            data_ov007_0215e7e0->mUnk_44 = func_020bfba4(data_ov007_0215e7e0->mUnk_44);
            func_020bf9a8(data_ov007_0215e7e0->mUnk_44);
            if (data_ov007_0215e7e0->mUnk_48 == 1) {
                v16 = func_020c0828();
                v16->mUnk_06 = func_020bfb34();
            }
            if (func_020c0088(func_ov007_0215a9cc, &b2) != 0) {
                return;
            }
            v17 = b2;
            func_ov007_0215a9cc_inline(v17, 0xa);
            return;
    }
}

struct Unkov007_0215e7fcB *data_ov007_0215e7fc;
