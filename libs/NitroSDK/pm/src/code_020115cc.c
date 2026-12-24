#include "code_020115cc.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_02022438.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_0202c55c.h"
#include "code_02034b38.h"
#include "code_0203de80.h"
#include "code_02080f80.h"
#include "ov003/code_02195e78.h"

static inline u16 func_02011d60_inline(u16 a0) {
    struct Unk0214da84 *v1 = data_0214da84;
    s32 v2 = v1->mUnk_00 * 0x10dcd + 1;

    v1->mUnk_00 = v2;
    return (u32) (a0 * (u16) v2) >> 0x10;
}

static inline void func_02011d60_inline2(struct Unk0200cf88 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02027f68(a0, 7) >> 9;
    if (v1 < 5) {
        v2 = a0->mUnk_162[0];
        switch (v2) {
            case 0xd:
            case 0x3d:
            case 0x5e:
                if (func_0203547c((struct Unk02012dc8 *) a0, 1) != 0 ||
                    func_0203547c((struct Unk02012dc8 *) a0, 0xd) != 0) {
                    if (func_02011d60_inline(0x64) < 0x64 - v1 * 0xf) {
                        func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x32, data_021384f8[a0->mUnk_88]);
                    }
                }
                break;
            case 0xc:
            case 0x3c:
            case 0x5f:
                if (func_0203547c((struct Unk02012dc8 *) a0, 1) != 0 ||
                    func_0203547c((struct Unk02012dc8 *) a0, 0xd) != 0) {
                    if (func_02011d60_inline(0x64) < 0x64 - v1 * 0xf) {
                        func_02081208(data_0215a070 ? data_0215a070->mUnk_00 : 0, 0x32, data_02138504[a0->mUnk_88]);
                    }
                }
                break;
        }
    }
}

static inline s32 func_02011d60_inline3(struct Unk0200cf88 *a0) {
    struct Unk0202a610 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020350fc(a0);
    if (v1) {
        func_0203e5ac((struct Unk0202644c *) a0, 2, 1);
        v2 = v1->mUnk_90;
        switch (v2) {
            case 4:
                v3 = a0->mUnk_8b;
                if (v3 != 5 && v3 != 4) {
                    a0->mUnk_948 = 1;
                }
                break;
            case 7:
                v4 = a0->mUnk_8b;
                if (v4 != 5 && v4 != 4) {
                    a0->mUnk_948 = 8;
                }
                break;
        }
        return func_ov003_02196338(a0);
    }
    return 0;
}

static inline s32 func_02011d60_inline4(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_a4 != 0;
    if (v1 != 0) {
        v1 = func_02022ddc(a0, a0->mUnk_f2, a0->mUnk_a6) != 0;
    }
    v2 = func_02011d60_inline3(a0);
    return v2 != 0 ? 1 : func_02028714(a0, a1, 0) != 0 ? 1 : v1 == 0 && func_0202c9f0(a0, a1) != 0;
}

static inline void func_02011d60_inline5(struct Unk0200cf88 *a0, u16 a1, s32 a2) {
    if (a0->mUnk_fc <= a1) {
        return;
    }
    if (func_02011d60_inline(a1) != 0) {
        return;
    }
    func_0203e5e8(a0, a2);
}

void func_02011d60(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    func_02011d60_inline2(a0);
    if (func_02011d60_inline4(a0, 5) != 0) {
        return;
    }
    func_02011d60_inline5(a0, 0x64, 0x71);
}

void func_02011a18(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    func_02011d60_inline2(a0);
    if (func_02011d60_inline4(a0, 6) != 0) {
        return;
    }
    func_02011d60_inline5(a0, 0x64, 0x72);
}

void func_02011898(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    if (func_02011d60_inline4(a0, 0xd) != 0) {
        return;
    }
    func_02011d60_inline5(a0, 0x64, 0xd);
}

void func_02011718(struct Unk0200cf88 *a0) {
    func_02022b6c(a0);
    if (func_02011d60_inline4(a0, 0xe) != 0) {
        return;
    }
    func_02011d60_inline5(a0, 0x64, 0xe);
}

void func_020115cc(struct Unk0200cf88 *a0) {
    s32 v5;
    s32 v6;

    v5 = func_02011d60_inline3(a0);
    v6 = v5 != 0 ? 1 : func_02028714(a0, 0, 0) != 0 ? 1 : func_0202c9f0(a0, 0) != 0;
    if (v6 != 0) {
        return;
    }
    func_02011d60_inline5(a0, 0x28, 0);
}
