#include "code_020c1b80.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201d674.h"
#include "code_02044898.h"
#include "code_020ae108.h"
#include "code_0200cb28.h"
#include "code_020115cc.h"
#include "code_020219c8.h"
#include "code_02027884.h"
#include "code_0206f6c4.h"
#include "code_02080f80.h"
#include "code_0208d820.h"
#include "code_020a54c0.h"
#include "code_020a7924.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020b23f4.h"
#include "code_020b300c.h"
#include "code_020b3cd8.h"
#include "code_020b81d8.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "code_020ba364.h"
#include "code_020bd3bc.h"
#include "code_020bf57c.h"
#include "code_020c0278.h"
#include "code_020c0ec0.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020344e8.h"
#include "main/code_020e0524.h"
#include "main/code_0211a140.h"
#include "main/code_0211c2b4.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "scan_text_random.h"

// non-matching: size: 4 bytes smaller (0x110 vs 0x114); 33 words differ (first +0x14)
void func_020c26bc(struct Unk021249c8 *a0) {
    s32 v1;
    void *v2;
    u8 b0[12];

    v1 = a0->mUnk_8c.mUnk_04;
    if (v1 == 1) {
        v2 = func_01ffdb08(data_02159ea8->mUnk_02);
        a0->mUnk_bc.mUnk_00.mUnk_00.mUnk_00 = a0->mUnk_bc.mUnk_00.mUnk_00.mUnk_00 - func_0211c9e4();
        if (v2 == 0 || func_020344e8(v2) == 0 || func_020b1ddc(v2, &a0->mUnk_bc, 0x5ec, b0) == 0) {
            if (a0->mUnk_bc.mUnk_00.mUnk_00.mUnk_00 >= -func_0211c9dc()) {
                return;
            }
            func_020e0c84(data_02159e94);
            func_ov004_0215a6b4();
            return;
        }
        func_020afb54(a0, data_02159ea8->mUnk_02);
        func_0208deb4(0, 0x96);
        return;
    }
    if (v1 == 2) {
        return;
    }
    if (v1 != 4) {
        return;
    }
    func_020a83c0(a0);
}

// non-matching: size: 16 bytes larger (0x84 vs 0x74); 10 words differ (first +0x4)
void func_020c2648(s32 a0) {
    struct Unk0215a070 *v1;
    struct Unk0208129c *v2;
    struct Unk0208129c *v3;
    struct Unk0215a070 *v4;
    struct Unk0215a070 *v5;
    struct Unk0208129c *v6;
    struct Unk0215a070 *v7;
    struct Unk0215a070 *v8;

    v1 = data_0215a070;
    v2 = (struct Unk0208129c *) (a0 + 0xbc);
    if (v1) {
        v1 = v1->mUnk_00.mUnk_00;
        if (!v1) {
            v1 = 0;
        }
    } else {
        v1 = 0;
    }
    func_0208129c(v1, 0x3a, v2);
    v3 = (struct Unk0208129c *) (a0 + 0xbc);
    v4 = data_0215a070;
    v5 = v4 ? v4->mUnk_00.mUnk_00 : 0;
    func_0208129c(v5, 0x3b, v3);
    v6 = (struct Unk0208129c *) (a0 + 0xbc);
    v7 = data_0215a070;
    v8 = v7 ? v7->mUnk_00.mUnk_00 : 0;
    func_0208129c(v8, 0x3c, v6);
}

s32 func_020c260c(struct Unk020c260cZ *a0) {
    s32 *v1;
    struct Unk02027f7c *v2;

    v1 = a0->mUnk_214;
    v2 = func_01ffdb08(a0->mUnk_98);
    if (*v1 == 0) {
        *v1 = (s32) func_0211a1f8(func_02027c48((struct Unk0200cf88 *) v2), 1, 0);
    }
    return *v1;
}

void func_020c2578(struct Unk020b89fc *a0, s32 a1) {
    switch (a1) {
        default:
            return;
        case 0:
            func_020b95d0(a0, 0x18, -1, 0);
            func_020b95c4(a0);
            return;
        case 1:
            func_020b95d0(a0, 4, func_020b29bc(-1), 0);
            func_020b95c4(a0);
            return;
        case 2:
            func_020b95d0(a0, 0x10, -1, 0);
            func_020b95c4(a0);
            return;
    }
}

void func_020c2550(void *a0) {
    func_020b95d0(a0, 0x18, -1, 0);
    func_020b95c4(a0);
}

static inline struct Unk021249c8 *func_020c2124_inline(s32 a0) {
    if (a0 < 0 || data_021555f8->mUnk_20 <= a0) {
        return 0;
    }
    return data_021555f8->mUnk_04[a0];
}

static inline s32 func_020c2124_inline2(struct Unk021249c8 *a0) {
    if (a0->mUnk_8c.mUnk_06 == 3 && a0->mUnk_8c.mUnk_04 == 1) {
        return 1;
    }
    return 0;
}

static inline s32 func_020c2124_inline3(struct Unk021249c8 *a0) {
    if ((a0->mUnk_8c.mUnk_06 == 3 || a0->mUnk_8c.mUnk_06 == 6 || a0->mUnk_8c.mUnk_06 == 8) &&
        a0->mUnk_8c.mUnk_04 == 4) {
        return 1;
    }
    if (a0->mUnk_8c.mUnk_06 == 5 && a0->mUnk_8c.mUnk_04 == 7) {
        return 1;
    }
    if (a0->mUnk_8c.mUnk_06 == 5 && a0->mUnk_8c.mUnk_04 == 1) {
        return 1;
    }
    return 0;
}

void func_020c2124(struct Unk020b89fcY *a0) {
    s32 v1;
    s32 v3;
    struct Unk021249c8 *v5;

    v1 = func_020b28d8();
    func_02044980(0);
    v5 = func_020c2124_inline(data_02159e94->mUnk_7a);
    func_020a7de0(1);
    if (!v5) {
        return;
    }
    if (v5->mUnk_8c.mUnk_04 == 2 || v5->mUnk_8c.mUnk_04 == 3 || v5->mUnk_8c.mUnk_04 == 6) {
        func_020b95d0((struct Unk020b89fc *) a0, 0x10, -1, 0);
        data_02140bbc.mUnk_00 = -1;
        return;
    }
    if (v1 != -1) {
        if (v1 != v5->mUnk_8c.mUnk_0c) {
            return;
        }
        func_020b95d0((struct Unk020b89fc *) a0, 0x12, v5->mUnk_8c.mUnk_0c, 0);
        return;
    }
    if (a0->mUnk_34 == 0x17) {
        if (data_02140bbc.mUnk_04 == -1) {
            data_02140bbc.mUnk_04 = 0x3c;
            return;
        }
        if (data_02140bbc.mUnk_04 != 0) {
            data_02140bbc.mUnk_04--;
            return;
        }
        data_02140bbc.mUnk_04 = -2;
        func_020b95d0((struct Unk020b89fc *) a0, 0x15, -1, 0);
        func_020b95c4((struct Unk020b89fc *) a0);
        data_02140bbc.mUnk_00 = 0x1e;
        return;
    }
    if (a0->mUnk_34 == 0x16) {
        v3 = func_020b2924();
        if (v3 != -1) {
            func_020b95d0((struct Unk020b89fc *) a0, 0x17, v3, 0);
            func_020b95c4((struct Unk020b89fc *) a0);
            data_02140bbc.mUnk_04 = -1;
            return;
        }
        if (data_02140bbc.mUnk_08 != -2) {
            if (data_02140bbc.mUnk_08 == -1) {
                data_02140bbc.mUnk_08 = 0xc8;
                return;
            }
            if (data_02140bbc.mUnk_08 != 0) {
                data_02140bbc.mUnk_08--;
                return;
            }
            func_020b95d0((struct Unk020b89fc *) a0, 2, v3, 0);
            func_020b95c4((struct Unk020b89fc *) a0);
            return;
        }
        if ((u16) (s16) (v5->mUnk_8c.mUnk_04 - 4) <= 1) {
            data_02140bbc.mUnk_08 = -1;
        }
        if (data_02140bbc.mUnk_0c == -1) {
            data_02140bbc.mUnk_0c = 0xc8;
            return;
        }
        if (data_02140bbc.mUnk_0c == 0 && func_020ae274(v5) == 0) {
            func_020b95d0((struct Unk020b89fc *) a0, 2, v3, 0);
            func_020b95c4((struct Unk020b89fc *) a0);
            return;
        }
        data_02140bbc.mUnk_0c--;
        return;
    }
    v3 = func_020b2924();
    if (v3 != -1) {
        func_020b95d0((struct Unk020b89fc *) a0, 0x17, v3, 0);
        func_020b95c4((struct Unk020b89fc *) a0);
        data_02140bbc.mUnk_04 = -1;
        return;
    }
    if (func_020ae274(v5) != 0) {
        func_020b95d0((struct Unk020b89fc *) a0, 0x16, func_020b29bc(-1), 0);
        func_020b95c4((struct Unk020b89fc *) a0);
        data_02140bbc.mUnk_08 = -2;
        data_02140bbc.mUnk_0c = -1;
        return;
    }
    if (data_02140bbc.mUnk_00 == -1) {
        if (!func_020c2124_inline2(v5) && !func_020c2124_inline3(v5)) {
            return;
        }
        func_020b95d0((struct Unk020b89fc *) a0, 0x15, -1, 3);
        data_02140bbc.mUnk_00 = 0xc8;
        return;
    }
    if (data_02140bbc.mUnk_00 != 0) {
        data_02140bbc.mUnk_00--;
        return;
    }
    func_020b95d0((struct Unk020b89fc *) a0, 2, -1, 3);
    data_02140bbc.mUnk_00 = -1;
}

void func_020c20fc(void *a0) {
    func_020b95d0(a0, 2, -1, 0);
    func_020b95c4(a0);
}

struct Unk020b89fcY *func_020c20f8(struct Unk020b89fcY *a0) {
    return a0;
}

void func_020c20c8(void *a0) {
    func_020b95d0(a0, 2, -1, 0);
    func_020b95c4(a0);
    func_020a7de0(0);
}

void func_020c2028(struct Unk020b89fcY *a0) {
    s32 v1;
    struct Unk020a7d20 b0;

    v1 = func_020b29bc(-1);
    if (v1 == -1) {
        func_020b95d0((struct Unk020b89fc *) a0, 2, -1, 0);
        return;
    }
    if (a0->mUnk_34 == 4) {
        return;
    }
    b0.mUnk_00 = 0x1000;
    b0.mUnk_04 = 0x5000;
    b0.mUnk_08 = 0x1000;
    func_020a7d20(&b0);
    func_020a7de0(0);
    func_020b95c4((struct Unk020b89fc *) a0);
    func_020b95d0((struct Unk020b89fc *) a0, 4, v1, 0);
}

void func_020c1fe4(struct Unk020b89fc *a0) {
    func_020b95d0(a0, 4, func_020b29bc(-1), 0);
    func_020b95c4(a0);
    func_020a7de0(1);
    a0->mUnk_6c = 1;
}

struct Unk020b89fcY *func_020c1fe0(struct Unk020b89fcY *a0) {
    return a0;
}

void func_020c1fa4(struct Unk020b89fcY *a0) {
    func_020b95d0((struct Unk020b89fc *) a0, 2, -1, 0);
    func_020b95c4((struct Unk020b89fc *) a0);
    func_020a7de0(1);
    a0->mUnk_6c = 0;
    a0->mUnk_64 = 0;
}

void func_020c1ed8(struct Unk020c1ed8Y *a0) {
    struct Unk020c1ed8Z *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = &a0->mUnk_60;
    func_020a7de0(2);
    v1->mUnk_04 = v1->mUnk_04 - 1;
    if (v1->mUnk_04 > 0) {
        return;
    }
    v2 = rand();
    func_020a7dac((u16) (func_020a7d98() + 0x8000));
    if (v2 < 0x2aaa) {
        func_020a7d84(func_020a7df4());
    } else if (v2 < 0x3fff) {
        v3 = func_020a7df4();
        v4 = v3 + func_020a7e04();
        func_020a7d84(v4 / 2);
    } else {
        func_020a7d84(func_020a7e04());
    }
    func_020b95d0((struct Unk020b89fc *) a0, 2, -1, 0);
    func_020b95c4((struct Unk020b89fc *) a0);
    v1->mUnk_04 = 0x4b0;
}

void func_020c1ea0(struct Unk020b89fcY *a0) {
    if (a0->mUnk_6c == 1) {
        func_020a7de0(1);
        return;
    }
    func_020c1ed8((struct Unk020c1ed8Y *) a0);
}

void func_020c1e9c(void) {}

void func_020c1e3c(void *a0, struct Unk020a561c *a1) {
    s32 v1;

    v1 = func_020b29bc(-1);
    if (func_020a5dcc() == 0x11) {
        func_020b300c(a0, v1);
    } else if (func_020a5dcc() == 0x12) {
        func_020b2ea8(a0, v1);
    }
    func_020ba364(a0, a1);
}

void func_020c1e28(u8 *a0, s32 a1) {
    func_020ba164(a0, (a1 + 1) & 0xff);
}

void func_020c1de0(struct Unk020ba16cB *a0) {
    a0->mUnk_28 = 1;
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0x5000;
    a0->mUnk_08 = 0xa000;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 0x5000;
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
    a0->mUnk_24 = 0x14000;
}

// non-matching: size, frame: 8 bytes smaller (0xd4 vs 0xdc); 11 words differ (first +0x28)
void func_020c1d04(struct Unk020ba16cB *a0, struct Unk020a561c *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    u8 b8[40];
    struct Unk020c1d04Z b48;

    v1 = func_020b29bc(-1);
    func_01ffdb08(v1);
    v2 = a0->mUnk_28;
    switch (v2) {
        case 0:
            func_020b31c4((struct Unk020b31c4 *) b8, v1);
            func_020ba16c((struct Unk020ba16c *) a0, a0, (struct Unk020b31c4 *) b8, 0x100, 0x100, 0x80);
            break;
        case 2:
            v3 = func_020a7e48() + 0x2000;
            b48.mUnk_00 = 0;
            b48.mUnk_04 = 0x3000;
            b48.mUnk_08 = v3;
            func_020b43d0((struct Unk020b43d0 *) b8, (struct Unk0206ab00 *) (&b48),
                          ((struct Unk020a5fcc *) func_020a5fcc())->mUnk_30.mUnk_18.mUnk_28, v1);
            func_020ba16c((struct Unk020ba16c *) a0, a0, (struct Unk020b31c4 *) b8, 0x80, 0x80, 0x40);
            break;
    }
    func_020ba364((struct Unk020ba364 *) a0, a1);
}

void func_020c1cf0(u8 *a0, s32 a1) {
    func_020ba164(a0, (a1 + 1) & 0xff);
}

void func_020c1ce0(void) {
    func_020c0e70(3);
}

// non-matching: size: 16 bytes larger (0x170 vs 0x160); 59 words differ (first +0xc)
void func_020c1b80(void *a0, s32 *a1, s32 a2) {
    struct Unk020c1b80Y *v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    u32 v6;
    u32 v7;
    u32 v8;
    u32 v9;
    struct Unk020c1b80Z *v10;

    func_020bf57c(a0, &data_0212c5c8);
    v1 = func_020038a8(a0, (struct Unk02140fe8 *) 0x134);
    data_02156ec0 = (struct Unk02156ec0 *) v1;
    v1->mUnk_120 = a1;
    v2 = 0;
    data_02156ec0->mUnk_114 = a2;
    data_02156ec0->mUnk_10a = 1;
    data_02156ec0->mUnk_118 = (s32 *) v2;
    data_02156ec0->mUnk_11c = v2;
    v3 = 0;
    do {
        *(s32 *) ((u8 *) data_02156ec0 + (v2 << 2) + 0x40) = v3;
        v4 = 0;
        *(struct Unk020c1b80Y **) ((u8 *) data_02156ec0 + (v2 << 2) + 0x80) =
            func_020038a8(a0, (struct Unk02140fe8 *) 0x28);
        v5 = data_02156ec0->mUnk_114;
        v6 = v5 + 0x1f1;
        v7 = (v6 / 0x1f2 + 0x1f) & ~3;
        if (v7 != 0) {
            v4 = v7;
        }
        if (v4 < v7) {
            v4 = v7;
        }
        v8 = v5 + 0x71;
        v9 = (v8 / 0x72 + 0x1f) & ~3;
        if (v4 < v9) {
            v4 = v9;
        }
        v10 = (struct Unk020c1b80Z *) (&data_02156ec0->mUnk_00[v2]);
        v2++;
        *(struct Unk020c1b80Y **) ((u8 *) v10 + 0xc0) = func_020038a8(a0, (struct Unk02140fe8 *) v4);
    } while (v2 < 2);
    data_02156ec0->mUnk_3c = func_02003850(a0, 0x200, 0x20);
    func_020066f0(0xb, (s32(*)()) func_020c1ce0);
}
