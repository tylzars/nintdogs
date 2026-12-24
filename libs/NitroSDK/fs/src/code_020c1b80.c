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

const struct Unk020bf57c data_0212c5c8 = {data_02156f0c, 0x70, 0x58, 0x40, 0x10000, 1, {0}, 0xc8, {0}, 0x200, 0x200};
struct Unk02140bbc data_02140bbc = {-2, -2, -2, -2};

void func_020c26bc(struct Unk021249c8 *a0) {
    struct Unk02027f7c *v1;
    Vec3 b0;

    switch (a0->mUnk_8c.mUnk_04) {
        case 1:
            v1 = func_01ffdb08(data_02159ea8->mUnk_02);
            a0->mUnk_bc.mUnk_00.mUnk_00.mUnk_00 -= func_0211c9e4();
            if (v1 != 0 && func_020344e8((struct Unk020344e8 *) v1) != 0 &&
                func_020b1ddc(v1, &a0->mUnk_bc, 0x5ec, &b0) != 0) {
                func_020afb54(a0, data_02159ea8->mUnk_02);
                func_0208deb4(0, 0x96);
            } else if (a0->mUnk_bc.mUnk_00.mUnk_00.mUnk_00 < -func_0211c9dc()) {
                func_020e0c84(data_02159e94);
                func_ov004_0215a6b4();
            }
            break;
        case 2:
            break;
        case 4:
            func_020a83c0(a0);
            break;
    }
}

static inline void func_020c2648_inline(s32 a0, struct Unk0208129c *a1) {
    struct Unk0215a070 *v1;

    v1 = data_0215a070;
    func_0208129c(v1 ? v1->mUnk_00.mUnk_00 : 0, a0, a1);
}

void func_020c2648(struct Unk021249c8 *a0) {
    func_020c2648_inline(0x3a, (struct Unk0208129c *) &a0->mUnk_bc);
    func_020c2648_inline(0x3b, (struct Unk0208129c *) &a0->mUnk_bc);
    func_020c2648_inline(0x3c, (struct Unk0208129c *) &a0->mUnk_bc);
}

s32 func_020c260c(struct Unk021249c8 *a0) {
    s32 *v1;
    struct Unk02027f7c *v2;

    v1 = a0->mUnk_214;
    v2 = func_01ffdb08(a0->mUnk_8c.mUnk_0c);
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
    Vec3 b0;

    v1 = func_020b29bc(-1);
    if (v1 == -1) {
        func_020b95d0((struct Unk020b89fc *) a0, 2, -1, 0);
        return;
    }
    if (a0->mUnk_34 == 4) {
        return;
    }
    b0.x = 0x1000;
    b0.y = 0x5000;
    b0.z = 0x1000;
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

void func_020c1ed8(struct Unk020b89fc *a0) {
    struct Unk020bb12c *v1;
    s32 v2;
    s32 v3;

    v1 = &a0->mUnk_60;
    func_020a7de0(2);
    v1->mUnk_04--;
    if (v1->mUnk_04 > 0) {
        return;
    }
    v2 = rand();
    func_020a7dac((u16) (func_020a7d98() + 0x8000));
    if (v2 < 0x2aaa) {
        func_020a7d84(func_020a7df4());
    } else if (v2 < 0x3fff) {
        v3 = func_020a7df4();
        func_020a7d84((v3 + func_020a7e04()) / 2);
    } else {
        func_020a7d84(func_020a7e04());
    }
    func_020b95d0(a0, 2, -1, 0);
    func_020b95c4(a0);
    v1->mUnk_04 = 0x4b0;
}

void func_020c1ea0(struct Unk020b89fcY *a0) {
    if (a0->mUnk_6c == 1) {
        func_020a7de0(1);
        return;
    }
    func_020c1ed8((struct Unk020b89fc *) a0);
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

void func_020c1e28(void *a0, s32 a1) {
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

void func_020c1d04(struct Unk020ba16cB *a0, struct Unk020a561c *a1) {
    s32 v1;
    s32 v2;
    struct Unk020b8774B b8;
    s32 b48[4];

    v1 = func_020b29bc(-1);
    func_01ffdb08(v1);
    switch (a0->mUnk_28) {
        case 0:
            func_020b31c4((struct Unk020b31c4 *) &b8, v1);
            func_020ba16c((struct Unk020ba16c *) a0, a0, (struct Unk020b31c4 *) &b8, 0x100, 0x100, 0x80);
            break;
        case 1:
            break;
        case 2:
            v2 = func_020a7e48() + 0x2000;
            b48[0] = 0;
            b48[1] = 0x3000;
            b48[2] = v2;
            func_020b43d0((struct Unk020b43d0 *) &b8, (struct Unk0206ab00 *) b48,
                          ((struct Unk020a5fcc *) func_020a5fcc())->mUnk_30.mUnk_18.mUnk_28, v1);
            func_020ba16c((struct Unk020ba16c *) a0, a0, (struct Unk020b31c4 *) &b8, 0x80, 0x80, 0x40);
            break;
    }
    func_020ba364((struct Unk020ba364 *) a0, a1);
}

void func_020c1cf0(void *a0, s32 a1) {
    func_020ba164(a0, (a1 + 1) & 0xff);
}

void func_020c1ce0(void) {
    func_020c0e70(3);
}

static inline u32 func_020c1b80_inline(u32 a0, u32 a1) {
    return ((a0 + a1 - 1) / a1 + 0x1f) & ~3;
}

void func_020c1b80(void *a0, void *a1, s32 a2) {
    s32 i;
    u32 v1;
    u32 v2;
    u32 v3;

    func_020bf57c(a0, (struct Unk020bf57c *) &data_0212c5c8);
    data_02156ec0 = func_020038a8(a0, 0x134);
    data_02156ec0->mUnk_120 = a1;
    data_02156ec0->mUnk_114 = a2;
    data_02156ec0->mUnk_10a = 1;
    data_02156ec0->mUnk_118 = 0;
    data_02156ec0->mUnk_11c = 0;
    for (i = 0; i < 2; i++) {
        data_02156ec0->mUnk_40[i] = 0;
        data_02156ec0->mUnk_80[i] = func_020038a8(a0, 0x28);
        v1 = 0;
        v2 = func_020c1b80_inline(data_02156ec0->mUnk_114, 0x1f2);
        if (v2 != 0) {
            v1 = v2;
        }
        if (v1 < v2) {
            v1 = v2;
        }
        v3 = func_020c1b80_inline(data_02156ec0->mUnk_114, 0x72);
        if (v1 < v3) {
            v1 = v3;
        }
        data_02156ec0->mUnk_c0[i] = func_020038a8(a0, v1);
    }
    data_02156ec0->mUnk_3c = func_02003850(a0, 0x200, 0x20);
    func_020066f0(0xb, func_020c1ce0);
}
