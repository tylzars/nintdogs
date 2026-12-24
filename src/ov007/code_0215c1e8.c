#include "ov007/code_0215c1e8.h"
#include "code_02005a68.h"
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
#include "ov007/code_0215a0a0_ov007.h"
#include "ov007/code_0215b578.h"
#include "tick_counter_and_alarm_init.h"

u8 data_ov007_0215e5b8[32] = "NintendogsBlockData";
u8 data_ov007_0215e61c[20] = "DLProg:  %d / %d";
u8 data_ov007_0215e630[16] = "AID: RecvData";
u8 data_ov007_0215e640[4] = "%d";
u8 data_ov007_0215e644[4] = "%c";
u8 data_ov007_0215e648[4] = "...";
u8 data_ov007_0215e64c[4] = "%c";
u8 data_ov007_0215e650[20] = "DLProg:  %d / %d";
u8 data_ov007_0215e664[16] = "AID: RecvData";
u8 data_ov007_0215e674[4] = "%d";
u8 data_ov007_0215e678[4] = "%c";
u8 data_ov007_0215e67c[4] = "...";
u8 data_ov007_0215e680[4] = "%c";
s64 data_ov007_0215e800;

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
            WBT_RegisterBlock((WBTBlockInfoList *) &v3->mUnk_08, 0x438, data_ov007_0215e5b8, (void *) v3->mUnk_118,
                              v3->mUnk_11c, 0);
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
            WBT_RegisterBlock((WBTBlockInfoList *) &v3->mUnk_08, 0x438, data_ov007_0215e5b8, (void *) v3->mUnk_118,
                              v3->mUnk_11c, 0);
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

    v1 = (s32) data_ov007_0215e7fc + 0x12e;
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
        func_02005e68(1, a0, data_ov007_0215e650, b0, b4);
        a0++;
    }
    func_02005e68(1, a0, data_ov007_0215e664);
    a0++;
    for (v1 = 0; v1 < 0x10; v1++) {
        if (data_ov007_0215e7fc->mUnk_40[v1] != 0) {
            func_02005e68(1, a0, data_ov007_0215e674, v1);
            for (v2 = 0; v2 < 0xa; v2++) {
                func_02005e68(v2 + 5, a0, data_ov007_0215e678, data_ov007_0215e7fc->mUnk_40[v1][v2]);
            }
            func_02005e68(0xf, a0, data_ov007_0215e67c);
            for (v2 = 0; v2 < 0xa; v2++) {
                v3 = data_ov007_0215e7fc;
                v4 = (u8 *) v3->mUnk_80[WBT_AidbitmapToAid(v3->mUnk_10a)]->mUnk_04;
                func_02005e68(v2 + 0x12, a0, data_ov007_0215e680,
                              (&v4[(s32) &data_ov007_0215e7fc->mUnk_40[v1][v2]])[-0xa]);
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
        func_02005e68(1, a0, data_ov007_0215e61c, b0, b4);
        a0++;
    }
    func_02005e68(1, a0 + 1, data_ov007_0215e630);
    a0 += 2;
    for (v1 = 0; v1 < 0x10; v1++) {
        if (data_ov007_0215e7fc->mUnk_40[v1] != 0) {
            func_02005e68(1, a0, data_ov007_0215e640, v1);
            for (v2 = 0; v2 < 0xa; v2++) {
                func_02005e68(v2 + 5, a0, data_ov007_0215e644, data_ov007_0215e7fc->mUnk_40[v1][v2]);
            }
            func_02005e68(0xf, a0, data_ov007_0215e648);
            for (v2 = 0; v2 < 0xa; v2++) {
                v3 = data_ov007_0215e7fc;
                v4 = (u8 *) v3->mUnk_80[WBT_AidbitmapToAid(v3->mUnk_10a)]->mUnk_04;
                func_02005e68(v2 + 0x12, a0, data_ov007_0215e64c,
                              (&v4[(s32) &data_ov007_0215e7fc->mUnk_40[v1][v2]])[-0xa]);
            }
            a0++;
        }
    }
    return a0;
}
