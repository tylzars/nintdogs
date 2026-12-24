#include "code_020428cc.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_02029144.h"
#include "code_0202f2dc.h"
#include "code_0203b0ac.h"
#include "code_02040e48.h"
#include "main/code_020d4d94.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"

static inline struct Unk0200cf88 *func_02043124_inline(s32 a0) {
    if (a0 < 0 || a0 >= 3) {
        return 0;
    }
    return data_0214da84->mUnk_54[a0];
}

static inline s32 func_02043124_inline2(struct Unk0200cf88 *a0) {
    if (a0->mUnk_f0 >= 4 && a0->mUnk_f0 <= 8) {
        return 1;
    }
    if (a0->mUnk_f0 == 0x57) {
        return 1;
    }
    if (a0->mUnk_ea >= 0xf && a0->mUnk_ea <= 0x4b) {
        return 1;
    }
    if (a0->mUnk_ea >= 0x119 && a0->mUnk_ea <= 0x13c) {
        return 1;
    }
    return 0;
}

static inline s32 func_02043124_inline3(struct Unk0200cf88 *a0) {
    if (func_02043124_inline2(a0)) {
        return 0;
    }
    if (a0->mUnk_ea >= 0x478 && a0->mUnk_ea <= 0x47e) {
        return 0;
    }
    if (a0->mUnk_ea >= 0x4c7 && a0->mUnk_ea <= 0x4ca) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x53) {
        return 0;
    }
    if (a0->mUnk_f0 == 0x54) {
        return 0;
    }
    return 1;
}

static inline s32 func_02043124_inline4(void) {
    s8 v1;
    struct Unk0200cf88 *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_02043124_inline(v1);
        if (v2 && !func_02043124_inline3(v2)) {
            return 0;
        }
    }
    return 1;
}

static inline void func_02043124_inline5(struct Unk0200cf88 *a0, s32 a1, s16 a2) {
    a0->mUnk_d2 = 1;
    if (a2 < 0) {
        a2 = 0;
    }
    if (a2 > 0x2710) {
        a2 = 0x2710;
    }
    a0->mUnk_9e8->mUnk_18[a1] = a2;
}

void func_02043124(void) {
    s8 v1;
    struct Unk0200cf88 *v2;

    if (data_02159e7c->mUnk_00 == 0) {
        if (func_02043124_inline4()) {
            for (v1 = 0; v1 < 3; v1++) {
                v2 = func_02043124_inline(v1);
                if (v2) {
                    v2->mUnk_aa = 1;
                    func_02043124_inline5(v2, 6, 0x2710);
                    if (func_02043124_inline3(v2)) {
                        v2->mUnk_a8 = 1;
                        v2->mUnk_100.mUnk_12 = 0;
                        v2->mUnk_f0 = 1;
                        v2->mUnk_a5 = 0;
                    }
                }
            }
        }
    }
    data_0214da84->mUnk_26 = 0;
}

void func_02042f1c(void) {
    s8 v1;
    struct Unk0200cf88 *v2;

    if (data_02159e7c->mUnk_00 != 0) {
        return;
    }
    if (func_020d5068() <= 0x1e) {
        return;
    }
    if (!func_02043124_inline4()) {
        return;
    }
    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_02043124_inline(v1);
        if (v2) {
            func_02040ea8((struct Unk02040ea8 *) v2);
        }
    }
    data_0214da84->mUnk_26 = 0xb4;
}

static inline u16 func_02042a40_inline(u16 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

void func_02042a40(void) {
    s8 v1;
    struct Unk0200cf88 *v2;
    s16 v3;
    struct Unk0214da84 *v4;

    v4 = data_0214da84;
    if (v4->mUnk_26 == 0) {
        return;
    }
    v4->mUnk_26--;
    if (v4->mUnk_26 != 0) {
        return;
    }
    if (!func_02043124_inline4()) {
        return;
    }
    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_02043124_inline(v1);
        if (v2 && v2->mUnk_9e8->mUnk_72 != 0 &&
            v2->mUnk_9e8->mUnk_18[2] <= data_02139acc[v2->mUnk_9e8->mUnk_10[1] - 1] + 0x3e8 &&
            func_02043124_inline3(v2)) {
            v2->mUnk_aa = 1;
            v2->mUnk_d2 = 1;
            v2->mUnk_9e8->mUnk_18[6] = 0x2710;
            switch (v2->mUnk_8d) {
                default:
                    v3 = func_02042a40_inline(5);
                    break;
                case 3:
                    v3 = func_02042a40_inline(5) + 0xa;
                    break;
                case 4:
                    v3 = func_02042a40_inline(5) + 0x14;
                    break;
            }
            if (func_02043124_inline3(v2)) {
                func_02029190((struct Unk02029144 *) v2, 1, 0, v3);
            }
        }
    }
}

s32 func_02042a2c(void) {
    return data_0214da84->mUnk_09;
}

s32 func_020429fc(void) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = 0;
    if (v1->mUnk_09 == -1) {
        return v2;
    }
    if (v1->mUnk_40 == 1) {
        v2 = 1;
    }
    return v2;
}

s32 func_020429a4(void) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unk0200cf88 *v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_09;
    v3 = v2 < 0 || v2 >= 3 ? 0 : v1->mUnk_54[v2];
    if (v3 && v3->mUnk_ea == 0x47d) {
        return 1;
    }
    return 0;
}

s32 func_020428cc(s32 a0) {
    s32 v2;
    struct Unk0203b934_108 *v3;
    struct Unk0200cf88 *v1;

    if (data_0214da84->mUnk_09 == -1) {
        v2 = 0;
        v3 = data_02159e94;
        if (v3->mUnk_26 == 2 && v3->mUnk_2e == 1) {
            v2 = 1;
        }
        if (v2 != 0) {
            v1 = func_02043124_inline(a0);
            if (v1) {
                data_0214da84->mUnk_09 = a0;
                data_0214da84->mUnk_40 = 0;
                v1->mUnk_ea = 0x478;
                v1->mUnk_a4 = 0;
                v1->mUnk_f2 = 0;
                v1->mUnk_a6 = 0;
                v1->mUnk_100.mUnk_16 = 0;
                v1->mUnk_a3 = 0;
                v1->mUnk_f8 = -1;
                v1->mUnk_100.mUnk_18 = 0;
                return 1;
            }
        }
    }
    return 0;
}
