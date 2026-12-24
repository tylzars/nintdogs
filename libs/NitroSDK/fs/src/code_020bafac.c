#include "code_020bafac.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200cb28.h"
#include "code_020a54c0.h"
#include "code_020a60fc.h"
#include "code_020a7924.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "scan_text_random.h"
#include "code_020b23f4.h"
#include "code_0208fda4.h"
#include "main/code_02112af0.h"
#include "code_0201d674.h"
#include "code_02044898.h"
#include "registers.h"

static inline void func_020bb8e0_inline(struct Unk020b89fc *a0) {
    struct Unk020bb12c *v1 = &a0->mUnk_60;

    v1->mUnk_08 = 0;
    v1->mUnk_00 = 0x4b0;
}

void func_020bba84(void *a0) {
    func_020a7de0(1);
    func_020b95d0(a0, 3, -1, 0);
}

void func_020bb9d4(struct Unk020b89fc *a0) {
    func_020a7de0(1);
    if (a0->mUnk_34 == 2) {
        func_020b95d0(a0, 3, -1, 0);
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0x200) == 0) {
        return;
    }
    if (a0->mUnk_34 == 3) {
        func_020b95d0(a0, 0x1b, -1, 0);
        func_020b95c4(a0);
    } else if (a0->mUnk_34 == 0x1b) {
        func_020b95d0(a0, 3, -1, 0);
        func_020b95c4(a0);
    }
}

void func_020bb9a8(void *a0) {
    func_020a7de0(1);
    func_020b95d0(a0, 0x15, -1, 0);
}

void func_020bb8f8(struct Unk020b89fc *a0) {
    func_020a7de0(1);
    if (a0->mUnk_34 == 2) {
        func_020b95d0(a0, 0x15, -1, 0);
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0x200) == 0) {
        return;
    }
    if (a0->mUnk_34 == 0x15) {
        func_020b95d0(a0, 0x1c, -1, 0);
        func_020b95c4(a0);
    } else if (a0->mUnk_34 == 0x1c) {
        func_020b95d0(a0, 0x15, -1, 0);
        func_020b95c4(a0);
    }
}

void func_020bb8e0(struct Unk020b89fc *a0) {
    func_020bb8e0_inline(a0);
}

static inline void func_020bb734_inline(struct Unk020b89fc *a0) {
    struct Unk020bb12c *v1 = &a0->mUnk_60;

    v1->mUnk_08 = 1;
    v1->mUnk_04 = 0;
}

void func_020bb734(struct Unk020b89fc *a0) {
    struct Unk020bb12c *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = &a0->mUnk_60;
    func_020a7de0(0);
    if ((u16) (data_0214d5fc.mUnk_00 & 0xc03) != 0) {
        switch (a0->mUnk_34) {
            case 2:
            case 3:
                v2 = func_020b29bc(-1);
                if (v2 != -1) {
                    func_0208ff8c(0x4f);
                    func_020b95d0(a0, 4, v2, 0);
                    func_020b95a8(a0);
                }
                break;
            case 4:
                v2 = func_020b29bc(a0->mUnk_3e);
                if (v2 == -1) {
                    func_0208ff8c(0x50);
                    v3 = func_020a6b10(data_02159e94->mUnk_7c);
                    v4 = ((v3 == 0 || v3 == 1) && func_020a6598() != 0) ? 3 : 2;
                    func_020b95d0(a0, v4, -1, 0);
                    func_020b95a8(a0);
                } else {
                    func_0208ff8c(0x4f);
                    func_020b95d0(a0, 4, v2, 0);
                    func_020b95a8(a0);
                }
                break;
        }
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0x2fff) != 0 || data_02159e94->mUnk_34 != -1 || a0->mUnk_3e != -1) {
        v1->mUnk_00 = 0x4b0;
    }
    v1->mUnk_00--;
    if (v1->mUnk_00 <= 0) {
        func_020bb734_inline(a0);
    }
}

void func_020bb590(struct Unk020b89fc *a0) {
    struct Unk020bb12c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = &a0->mUnk_60;
    func_020a7de0(2);
    v1->mUnk_04--;
    if (v1->mUnk_04 <= 0) {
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
        v5 = func_020a6b10(data_02159e94->mUnk_7c);
        v6 = ((v5 == 0 || v5 == 1) && func_020a6598() != 0) ? 3 : 2;
        func_020b95d0(a0, v6, -1, 0);
        func_020b95c4(a0);
        v1->mUnk_04 = 0x4b0;
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0x2fff) == 0 && data_02159e94->mUnk_34 == -1) {
        return;
    }
    func_020bb8e0_inline(a0);
    if (v1->mUnk_08 != 1) {
        return;
    }
    v7 = func_020a6b10(data_02159e94->mUnk_7c);
    v8 = ((v7 == 0 || v7 == 1) && func_020a6598() != 0) ? 3 : 2;
    func_020b95d0(a0, v8, -1, 0);
}

void func_020bb490(struct Unk020b89fc *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    func_020bb8e0_inline(a0);
    a0->mUnk_60.mUnk_08 = 0;
    if (a0->mUnk_70 != 0) {
        a0->mUnk_70 = 0;
        a0->mUnk_6c = 1;
        func_020b95d0(a0, 0x14, -1, 0);
        func_020b95c4(a0);
        func_020a7c84();
        return;
    }
    v1 = func_020a6b10(data_02159e94->mUnk_7c);
    v2 = ((v1 == 0 || v1 == 1) && func_020a6598() != 0) ? 3 : 2;
    func_020b95d0(a0, v2, -1, 0);
    a0->mUnk_6c = 0;
    if (func_020a6598() == 0) {
        return;
    }
    v3 = func_020a6b10(data_02159e94->mUnk_7c);
    switch (v3) {
        default:
            return;
        case 0xb:
            func_020bb9a8(a0);
            return;
        case 0xc:
            func_020bba84(a0);
            return;
    }
}

static inline s32 func_020bb12c_inline(s32 a0) {
    switch (a0) {
        case 6:
        case 8:
        case 10:
        case 12:
        case 14:
            return 1;
        default:
            return 0;
    }
}

static inline void *func_020bb12c_inline2(s32 a0) {
    if (a0 < 0 || data_021555f8->mUnk_20 <= a0) {
        return 0;
    }
    return data_021555f8->mUnk_04[a0];
}

void func_020bb12c(struct Unk020b89fc *a0) {
    struct Unk020bb12c *v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = &a0->mUnk_60;
    func_02044980(0);
    if ((reg_GX_POWCNT & 0x8000) >> 15 == 0) {
        func_020b95a0(a0, 3);
        return;
    }
    if (func_020a6b10(data_02159e94->mUnk_7c) == 0x11 || func_020a6b10(data_02159e94->mUnk_7c) == 0x12) {
        a0->mUnk_6c = 0;
    }
    if (func_020bb12c_inline(a0->mUnk_34)) {
        func_020a7de0(1);
        return;
    }
    if (a0->mUnk_6c == 1) {
        func_020a7de0(1);
        if ((u16) (data_0214d5fc.mUnk_00 & 0x2fff) == 0) {
            return;
        }
        if (a0->mUnk_34 != 0x11) {
            return;
        }
        a0->mUnk_6c = 0;
        func_020a7de0(0);
        v3 = func_020a6b10(data_02159e94->mUnk_7c);
        v4 = ((v3 == 0 || v3 == 1) && func_020a6598() != 0) ? 3 : 2;
        func_020b95d0(a0, v4, -1, 0);
        return;
    }
    v5 = data_02159e94->mUnk_7a;
    v2 = func_020bb12c_inline2(v5);
    if (a0->mUnk_76 != data_02159e94->mUnk_7c) {
        switch (func_020a6b10(data_02159e94->mUnk_7c)) {
            case 0xb:
                func_020bb9a8(a0);
                break;
            case 0xc:
                func_020bba84(a0);
                break;
            case 0x11:
            case 0x12:
                func_020b95d0(a0, 2, -1, 0);
                break;
        }
    }
    switch (func_020a6b10(data_02159e94->mUnk_7c)) {
        case 0xb:
            if (func_020a6598() != 0) {
                func_020bb8f8(a0);
                return;
            }
            break;
        case 0xc:
            if (func_020a6598() != 0) {
                func_020bb9d4(a0);
                return;
            }
            break;
        case 0x11:
            func_020a7de0(0);
            if (v2 == 0) {
                return;
            }
            v6 = func_02113740(v2);
            if (v6 == func_020a5d54()) {
                return;
            }
            if (v6 == -1) {
                func_020b95d0(a0, 2, -1, 0);
                return;
            }
            func_020b95d0(a0, 4, v6, 0);
            return;
        case 0x12:
            func_020bb8e0_inline(a0);
            break;
    }
    if (v1->mUnk_08 != 0) {
        func_020bb590(a0);
    } else {
        func_020bb734(a0);
    }
}

void func_020bb0f0(struct Unk020bae4c *a0, s32 a1, void *a2) {
    struct Unk0213eee8 *v1 = a2;

    *v1 = a0->mUnk_20[a1];
}

void func_020bb0b4(struct Unk020bae4c *a0, s32 a1, struct Unk0213eee8 *a2) {
    a0->mUnk_20[a1] = *a2;
}

s32 func_020bb054(struct Unk020bae4c *a0, struct Unk0213eee8 *a1, s32 a2) {
    s32 v1;
    struct Unk0213eee8 *v2;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_20;
    if (v1 - 1 >= a2) {
        return 0;
    }
    v2[v1] = *a1;
    a0->mUnk_00++;
    return 1;
}

s32 func_020bafac(struct Unk020bae4c *a0, s32 a1, struct Unk0213eee8 *a2, s32 a3) {
    s32 v1;
    s32 i;
    struct Unk0213eee8 *v2;
    struct Unk0213eee8 *v3;

    v1 = a0->mUnk_00;
    v2 = a0->mUnk_20;
    if (v1 - 1 < a3) {
        a0->mUnk_00 = v1 + 1;
        for (i = a0->mUnk_00 - 2; i >= a1; i--) {
            v3 = &v2[i];
            v3[1] = *v3;
        }
        v2[a1] = *a2;
        return 1;
    }
    return 0;
}
