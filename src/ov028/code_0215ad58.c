#include "ov028/code_0215ad58.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "wireless_library_init_and_messaging.h"
#include "code_020645f0.h"
#include "code_020649cc.h"
#include "code_0206b374.h"
#include "code_0206f6c4.h"
#include "code_0206fc80.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020bd3bc.h"
#include "code_020bde30.h"
#include "code_020be950.h"
#include "code_020bf6c4.h"
#include "code_020c0278.h"
#include "code_020c089c.h"
#include "main/code_020e4f5c.h"
#include "ov028/code_0215a0a0_ov028.h"
#include "ov028/code_0215b9a4.h"

u16 data_ov028_0215bfc0[0x38];

const struct Unkov028_0215be08 data_ov028_0215bf24 = {
    data_ov028_0215bfc0, 0x70, 0x3fff1d, 0, 1, 8, {0}, 200, {0}, 0x80, 0x20};

s32 func_ov028_0215b964(void) {
    if (data_ov028_0215c030->mUnk_1c != 1) {
        return 0;
    }
    func_ov028_0215b9a4();
    return 1;
}

void func_ov028_0215b80c(void) {
    if (data_ov028_0215c030->mUnk_28 != 0) {
        data_ov028_0215c030->mUnk_28 = 0;
        data_ov028_0215c030->mUnk_24 = 0;
        data_ov028_0215c030->mUnk_26 = 0;
    }
    switch (data_ov028_0215c030->mUnk_1c) {
        case 0:
        case 1:
            break;
        case 3:
            func_020bf8c0();
            switch (func_020c080c()) {
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                    data_ov028_0215c030->mUnk_1c = 3;
                    data_ov028_0215c030->mUnk_20 = 1;
                    func_ov028_0215b32c_inline2();
                    break;
            }
            break;
        case 2:
            func_020bf8c0();
            switch (func_020c080c()) {
                case 4:
                case 5:
                case 6:
                case 7:
                case 8:
                case 9:
                case 0xa:
                case 0xb:
                    data_ov028_0215c030->mUnk_1c = 3;
                    data_ov028_0215c030->mUnk_20 = 1;
                    func_ov028_0215b32c_inline2();
                    break;
            }
            break;
    }
}

s32 func_ov028_0215b7f8(void) {
    return data_ov028_0215c030->mUnk_1c;
}

s32 func_ov028_0215b7ec(void) {
    return func_020c07fc();
}

s32 func_ov028_0215b7a4(void) {
    if (data_ov028_0215c030->mUnk_1c == 2 && func_020c07ec() != 0) {
        return 1;
    }
    return 0;
}

s32 func_ov028_0215b790(void) {
    return data_ov028_0215c030->mUnk_28;
}

s32 func_ov028_0215b77c(void) {
    return data_ov028_0215c030->mUnk_24;
}

void func_ov028_0215b6dc(void *a0, u16 a1) {
    struct Unkov028_0215c030 *v1;

    if (a1 > func_020c0834()->mUnk_34) {
        return;
    }
    v1 = data_ov028_0215c030;
    if (v1->mUnk_30 == 0) {
        return;
    }
    v1->mUnk_30 = 0;
    if (SetMPDataToPortEx((WirelessMessageCallback) func_ov028_0215b088, 0, a0, a1, 0xffff, 5, 2) != 2) {
        data_ov028_0215c030->mUnk_30 = 1;
    }
}

void *func_ov028_0215b6c8(void (*a0)()) {
    data_ov028_0215c030->mUnk_14 = a0;
    return a0;
}

void func_ov028_0215b6b4(void (*a0)()) {
    data_ov028_0215c030->mUnk_18 = a0;
}

void func_ov028_0215b684(struct Unk020c02d0 *a0) {
    if (func_020c02d0(a0) != 0) {
        data_ov028_0215c030->mUnk_1c = 1;
    }
}

void func_ov028_0215b654(struct Unk020c0278 *a0) {
    if (func_020c0278(a0) != 0) {
        data_ov028_0215c030->mUnk_1c = 0;
    }
}

void func_ov028_0215b650(void) {}

void func_ov028_0215b4b4(struct Unk020bfe18 *a0) {
    if (func_020bfe18(a0) == 0) {
        return;
    }
    if (data_ov028_0215c030->mUnk_18 != 0) {
        data_ov028_0215c030->mUnk_18(a0);
    }
    switch (data_ov028_0215c030->mUnk_20) {
        case 1:
            data_ov028_0215c030->mUnk_1c = 1;
            return;
        case 2:
            func_ov028_0215b32c_inline4();
            return;
    }
}

void func_ov028_0215b32c(struct Unkov028_0215b32cZ *a0) {
    u16 v1;
    u16 v2;
    u16 v3;
    u8 b2[6];

    if (a0->mUnk_02 != 0) {
        func_ov028_0215b32c_inline(a0->mUnk_02, a0->mUnk_00);
        return;
    }
    v2 = a0->mUnk_0a;
    v3 = a0->mUnk_08;
    if (data_ov028_0215c030->mUnk_3a > v2) {
        data_ov028_0215c030->mUnk_3a = v2;
        data_ov028_0215c030->mUnk_38 = v3;
    }
    v1 = func_ov028_0215b32c_inline3(v3 + 1);
    if (v1 == 0x16) {
        func_020bfa14(data_ov028_0215c030->mUnk_38, data_ov028_0215c030->mUnk_00);
        func_020bfc20(func_ov028_0215b2f4, (u16 *) b2);
        return;
    }
    if (v1 == 2) {
        return;
    }
    func_ov028_0215b32c_inline(v1, 0x1e);
}

void func_ov028_0215b2f4(struct Unk020bfbe8 *a0) {
    u8 b0[4];

    if (func_020bfbe8(a0) == 0) {
        return;
    }
    func_020c01fc(func_ov028_0215b180, b0);
}

void func_ov028_0215b180(struct Unk020be218 *a0) {
    u16 b12;

    if (func_020c0178(a0) == 0) {
        return;
    }
    switch (a0->mUnk_08) {
        case 0:
            switch (data_ov028_0215c030->mUnk_20) {
                case 1:
                    func_ov028_0215b32c_inline2();
                    return;
                case 2:
                    b12 = SetPortCallback(5, (WirelessMessageCallback) func_ov028_0215afa0, 0);
                    if (b12 != 0) {
                        return;
                    }
                    func_020bfd2c(func_ov028_0215b0cc, data_ov028_0215c030->mUnk_10, (u16) data_ov028_0215c030->mUnk_0c,
                                  data_ov028_0215c030->mUnk_08, (u16) data_ov028_0215c030->mUnk_04, 0, &b12);
                    return;
            }
            return;
        case 2:
            return;
        case 7:
            if (data_ov028_0215c030->mUnk_18 != 0) {
                data_ov028_0215c030->mUnk_18(a0);
            }
            func_020c07c8(a0->mUnk_10);
            return;
        case 9:
            return;
    }
}

void func_ov028_0215b0cc(struct Unk020bd8fc *a0) {
    s32 v1;
    struct Unkov028_0215c030 *v2;
    s32 v3;
    struct Unkov028_0215c030 *v4;
    void (*v5)();

    if (func_020bfcc4(a0) == 0) {
        return;
    }
    v1 = a0->mUnk_04;
    switch (v1) {
        case 0xb:
            return;
        case 0xc:
            return;
        default:
            return;
        case 0xa:
            break;
    }
    v2 = data_ov028_0215c030;
    v3 = v2->mUnk_20;
    switch (v3) {
        default:
            return;
        case 1:
            if (v2->mUnk_2c == 0) {
                v2->mUnk_2c = 1;
            }
            return;
        case 2:
            v2->mUnk_30 = 1;
            v4 = data_ov028_0215c030;
            v4->mUnk_1c = v4->mUnk_20;
            v5 = data_ov028_0215c030->mUnk_18;
            if (v5 == 0) {
                return;
            }
            v5(a0);
            return;
    }
}

void func_ov028_0215b088(s32 a0) {
    void (*v1)();

    data_ov028_0215c030->mUnk_30 = 1;
    v1 = data_ov028_0215c030->mUnk_18;
    if (v1 == 0) {
        return;
    }
    v1(a0);
}

void func_ov028_0215afa0(struct Unkov028_0215afa0 *a0) {
    s32 v1;
    struct Unkov028_0215c030 *v2;
    void (*v3)();
    struct Unkov028_0215c030 *v4;
    void (*v5)();

    if (a0->mUnk_02 != 0) {
        return;
    }
    v1 = a0->mUnk_04;
    if (v1 == 7) {
        return;
    }
    switch (v1) {
        default:
            return;
        case 0x15:
            v2 = data_ov028_0215c030;
            if (v2->mUnk_1c != 2) {
                return;
            }
            v3 = v2->mUnk_14;
            if (v3 == 0) {
                return;
            }
            v3(a0->mUnk_12, a0->mUnk_0c, a0->mUnk_10);
            return;
        case 9:
            v4 = data_ov028_0215c030;
            if (v4->mUnk_1c != 2) {
                return;
            }
            v5 = v4->mUnk_14;
            if (v5 == 0) {
                return;
            }
            v5(a0->mUnk_12, 0, 0);
            return;
    }
}

void func_ov028_0215af9c(void) {}

static inline u32 func_ov028_0215ae88_inline(u32 a0) {
    u32 v1;
    u32 v2;

    v2 = 0;
    v1 = ((a0 + 0x11) / 18 + 0x1f) & ~3;
    if (v1 != 0) {
        v2 = v1;
    }
    return v2;
}

void func_ov028_0215ae88(s32 *a0, void *a1, s32 a2) {
    struct Unkov028_0215bfb4 *v1;
    s32 v2;

    func_ov028_0215be08(a0, (struct Unkov028_0215be08 *) &data_ov028_0215bf24);
    v1 = func_020038a8(a0, 0x120);
    data_ov028_0215bfb4.mUnk_00 = v1;
    v1->mUnk_11c = a1;
    data_ov028_0215bfb4.mUnk_00->mUnk_110 = a2;
    data_ov028_0215bfb4.mUnk_00->mUnk_106 = 1;
    data_ov028_0215bfb4.mUnk_00->mUnk_114 = 0;
    data_ov028_0215bfb4.mUnk_00->mUnk_118 = 0;
    for (v2 = 0; v2 < 9; v2++) {
        data_ov028_0215bfb4.mUnk_00->mUnk_3c[v2] = 0;
        data_ov028_0215bfb4.mUnk_00->mUnk_7c[v2] = func_020038a8(a0, 0x28);
        data_ov028_0215bfb4.mUnk_00->mUnk_bc[v2] =
            func_020038a8(a0, func_ov028_0215ae88_inline(data_ov028_0215bfb4.mUnk_00->mUnk_110));
    }
    data_ov028_0215bfb4.mUnk_00->mUnk_38 = func_02003850(a0, 0x80, 0x20);
    func_020066f0(0xb, func_ov028_0215af9c);
}

void *func_ov028_0215ae44(void) {
    struct Unkov028_0215bfb4 *v1;

    v1 = data_ov028_0215bfb4.mUnk_00;
    if (!v1) {
        return v1;
    }
    func_0206f6c4();
    func_ov028_0215bc84();
    data_ov028_0215bfb4.mUnk_00 = 0;
    return &data_ov028_0215bfb4;
}

void func_ov028_0215ae28(struct Unkov028_0215bfa8 *a0, s32 a1) {
    data_ov028_0215bfb4.mUnk_00->mUnk_114 = a0;
    data_ov028_0215bfb4.mUnk_00->mUnk_118 = a1;
}

s32 func_ov028_0215add8(void) {
    func_0206f6c4();
    data_ov028_0215bfb4.mUnk_00->mUnk_108 = 0;
    data_ov028_0215bfb4.mUnk_00->mUnk_10c = 0;
    func_ov028_0215b6b4(func_ov028_0215a8f8);
    func_ov028_0215b6c8(func_ov028_0215ab24);
    return func_ov028_0215b964();
}

void func_ov028_0215ad8c(void) {
    struct Unkov028_0215bfb4 *v1;
    struct Unkov028_0215bfb4 *v2;

    CancelRequestForAids(0xffff);
    func_0206f6c4();
    data_ov028_0215bfb4.mUnk_00->mUnk_00 = 0;
    v1 = data_ov028_0215bfb4.mUnk_00;
    v1->mUnk_108 = 0;
    v2 = data_ov028_0215bfb4.mUnk_00;
    v2->mUnk_10c = 0;
    func_ov028_0215b80c();
}

void func_ov028_0215ad58(void) {
    if (!data_ov028_0215bfb4.mUnk_00) {
        return;
    }
    func_ov028_0215bc1c();
}

struct Unkov028_0215c030 *data_ov028_0215c030;
