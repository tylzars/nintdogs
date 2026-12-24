#include "code_020c2124.h"
#include "code_020c1b80.h"
#include "code_020c1ce0.h"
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
#include "code_020a5ee4.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b300c.h"
#include "code_020b3cd8.h"
#include "code_020b81d8.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "code_020ba364.h"
#include "code_020bd3bc.h"
#include "code_020bf57c.h"
#include "code_020c0278.h"
#include "code_020c089c.h"
#include "code_020c0ec0.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020344e8.h"
#include "main/code_020e0524.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "scan_text_random.h"

struct Unk02140bbc data_02140bbc = {-2, -2, -2, -2};

void func_020c26bc(struct Unk021249c8 *a0) {
    struct Unk0200cf88 *v1;
    Vec3 b0;

    switch (a0->mUnk_8c.mUnk_04) {
        case 1:
            v1 = func_01ffdb08(data_02159ea8->mUnk_02);
            a0->mUnk_bc.x -= func_0211c9e4();
            if (v1 != 0 && func_020344e8((struct Unk020344e8 *) v1) != 0 &&
                func_020b1ddc(v1, &a0->mUnk_bc, 0x5ec, &b0) != 0) {
                func_020afb54(a0, data_02159ea8->mUnk_02);
                func_0208deb4(0, 0x96);
            } else if (a0->mUnk_bc.x < -func_0211c9dc()) {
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

static inline void func_020c2648_inline(s32 a0, Vec3 *a1) {
    struct Unk02111fc4 *v1;

    v1 = data_0215a070;
    func_0208129c(v1 ? v1->mUnk_00 : 0, a0, a1);
}

void func_020c2648(struct Unk021249c8 *a0) {
    func_020c2648_inline(0x3a, (Vec3 *) &a0->mUnk_bc);
    func_020c2648_inline(0x3b, (Vec3 *) &a0->mUnk_bc);
    func_020c2648_inline(0x3c, (Vec3 *) &a0->mUnk_bc);
}

s32 func_020c260c(struct Unk021249c8 *a0) {
    s32 *v1;
    struct Unk0200cf88 *v2;

    v1 = a0->mUnk_214;
    v2 = func_01ffdb08(a0->mUnk_8c.mUnk_0c);
    if (*v1 == 0) {
        *v1 = (s32) func_0211a1f8(func_02027c48(v2), 1, 0);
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
