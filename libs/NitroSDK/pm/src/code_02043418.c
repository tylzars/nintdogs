#include "code_02043418.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020239a4.h"
#include "code_02041bfc.h"
#include "code_02009688.h"
#include "code_0201d674.h"
#include "registers.h"
#include "code_02043bbc.h"
#include "code_0206cbc4.h"
#include "main/code_0203ec80.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "tick_counter_and_alarm_init.h"

static inline struct Unk020d9938C *func_0204386c_inline(u32 a0) {
    return &(&data_02159e7c->mUnk_20)[a0];
}

static inline u8 *func_0204386c_inline2(u32 a0, s32 a1) {
    u8 *v0;
    struct Unk020d9938C *v1;

    v0 = 0;
    v1 = func_0204386c_inline(a0);
    if (v1->mUnk_08) {
        v0 = v1->mUnk_08[(s16) a1];
    }
    return v0;
}

struct Unk0214da84 *func_0204386c(s32 *a0) {
    struct Unk0207d42cB **v1;
    s8 v2;
    s8 v3;
    u8 *v5;
    u8 *v6;
    struct Unk020d9938C *v7;

    v1 = (struct Unk0207d42cB **) a0;
    data_0214da84 = func_020038a8(a0, 0x7424);
    data_0214da84->mUnk_00 = OS_GetTick();
    func_02043bbc();
    for (v2 = 0; v2 < 3; v2++) {
        if ((func_0204386c_inline(v2)->mUnk_00 & 1) != 0) {
            data_0214da84->mUnk_19[v2] = 1;
            data_0214da84->mUnk_1c[v2] = (func_0204386c_inline(v2)->mUnk_00 & 2) != 0 ? 1 : 0;
            if (data_0214da84->mUnk_1c[v2] != 0) {
                if (func_0204386c_inline(v2)->mUnk_04) {
                    MIi_CpuCopy16(func_0204386c_inline(v2)->mUnk_04, &data_0214da84->mUnk_1a4[v2], 0x85c);
                }
                for (v3 = 0; v3 < 0x14; v3++) {
                    v5 = func_0204386c_inline2(v2, v3);
                    v7 = func_0204386c_inline(v2);
                    v6 = 0;
                    if (v7->mUnk_0c) {
                        v6 = v7->mUnk_0c[(u32) v3];
                    }
                    if (v5) {
                        MIi_CpuCopy16(v5, data_0214da84->mUnk_1ab8[v2].mUnk_00[v3], 0x13c);
                    }
                    if (v6) {
                        MIi_CpuCopy16(v6, data_0214da84->mUnk_64c8[v2].mUnk_00[v3], 0x40);
                    }
                }
            } else {
                if (data_0214da84->mUnk_06 == -1) {
                    data_0214da84->mUnk_06 = v2;
                }
                func_020d04c0(&data_0214da84->mUnk_1a4[v2], v2);
                for (v3 = 0; v3 < 0x14; v3++) {
                    func_020cf9d8(data_0214da84->mUnk_1ab8[v2].mUnk_00[v3], v2, v3);
                    func_020cf870(data_0214da84->mUnk_64c8[v2].mUnk_00[v3], v2, v3);
                }
            }
            data_0214da84->mUnk_48[v2] = func_020c8068(v1, 0, 0x9ec, v2);
            data_0214da84->mUnk_48[v2]->mUnk_74 = (s32(*)()) func_0203ec80;
        }
    }
    func_020c6edc(a0);
    data_0214da84->mUnk_7404 = func_020c710c(v1);
    data_0214da84->mUnk_7418 = func_020c7094(v1);
    func_020066f0(5, func_02024144);
    return data_0214da84;
}

void func_020437e0(void *a0) {
    s16 v1;
    struct Unk020c7c48W *v2;
    struct Unk0214da84 *v3;
    struct Unk0214da84 *v4;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = data_0214da84->mUnk_48[v1];
        if (v2) {
            func_020ca368(&v2->mUnk_98);
        }
    }
    v3 = data_0214da84;
    v3->mUnk_7408 = func_020ca3a8(a0, v3->mUnk_7404);
    v4 = data_0214da84;
    v4->mUnk_741c = func_020ca3a8(a0, v4->mUnk_7418);
}

void func_02043794(void) {
    s16 v1;
    struct Unk020c7c48W *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = data_0214da84->mUnk_48[v1];
        if (v2) {
            func_020c8000(v2);
        }
    }
}

void func_020436d8(struct Unk0200cf88 *a0) {
    s16 v1;
    struct Unk020c7c48W *v2;
    struct Unk0204386c *v3;
    struct Unk020c7c48W *v4;
    s32 v5;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = data_0214da84->mUnk_48[v1];
        if (v2) {
            func_020c8050(v2, a0);
        }
    }
    for (v5 = 0; v5 < 3; v5 = (s16) (v5 + 1)) {
        v3 = data_0214da84->mUnk_19[v5] != 0 ? &data_0214da84->mUnk_1a4[v5] : 0;
        if (v3 && (v4 = data_0214da84->mUnk_48[v5]) != 0) {
            func_020c7fa4(v4, v3->mUnk_00, v3->mUnk_02);
        }
    }
}

static inline struct Unk021249c8 *func_02043418_inline(s16 a0) {
    if (a0 < 0 || data_021555f8->mUnk_20 <= a0) {
        return 0;
    }
    return data_021555f8->mUnk_04[a0];
}

static inline struct Unk0200cf88 *func_02043418_inline2(s32 a0) {
    if (a0 < 0 || a0 >= 3) {
        return 0;
    }
    return data_0214da84->mUnk_54[a0];
}

static inline s32 func_02043418_inline3(struct Unk0200cf88 *a0) {
    if (func_02043418_inline(a0->mUnk_13e - 3)) {
        return 1;
    }
    return a0->mUnk_94c ? 1 : 0;
}

static inline void func_02043418_inline4(s32 a0, s32 a1) {
    data_0214da84->mUnk_04 = a0;
    data_0214da84->mUnk_28 = a1;
}

void func_02043418(void) {
    struct Unk021249c8 *v1;
    struct Unk0200cf88 *v2;
    s8 v3;

    data_0214da84->mUnk_04 = 0;
    v1 = func_02043418_inline(data_02159e94->mUnk_7a);
    if (v1) {
        if ((reg_GX_POWCNT & 0x8000) >> 15) {
            switch (v1->mUnk_8c.mUnk_04) {
                case 0:
                case 1:
                case 2:
                case 3:
                default:
                    func_02043418_inline4(0, 0);
                    return;
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                    func_02043418_inline4(2, 0);
                    return;
            }
        }
        switch (v1->mUnk_8c.mUnk_04) {
            case 0:
                func_02043418_inline4(0, 0);
                return;
            case 2:
            case 3:
                func_02043418_inline4(2, 0x1f4);
                return;
        }
        for (v3 = 0; v3 < 3; v3++) {
            v2 = func_02043418_inline2(v3);
            if (v2 && func_02043418_inline3(v2)) {
                func_02043418_inline4(2, 0xc8);
                return;
            }
        }
        if (data_0214da84->mUnk_28 == 0) {
            return;
        }
        data_0214da84->mUnk_28--;
        data_0214da84->mUnk_04 = 2;
        return;
    }
    func_02043418_inline4(0, 0);
}
