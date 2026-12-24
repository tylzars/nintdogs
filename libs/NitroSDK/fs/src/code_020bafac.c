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

void func_020bba84(void *a0) {
    func_020a7de0(1);
    func_020b95d0(a0, 3, -1, 0);
}

// non-matching: order: 12 words differ (first +0x54)
void func_020bb9d4(struct Unk020b89fc *a0) {
    s32 v1;

    func_020a7de0(1);
    if (*(s32 *) ((u8 *) a0 + 0x34) == 2) {
        func_020b95d0(a0, 3, -1, 0);
    }
    if ((u16) (*(u16 *) ((u8 *) &data_0214d5fc) & 0x200) == 0) {
        return;
    }
    v1 = *(s32 *) ((u8 *) a0 + 0x34);
    if (v1 != 3) {
        if (v1 != 0x1b) {
            return;
        }
        func_020b95d0(a0, 3, -1, 0);
        func_020b95c4(a0);
        return;
    }
    func_020b95d0(a0, 0x1b, -1, 0);
    func_020b95c4(a0);
}

void func_020bb9a8(void *a0) {
    func_020a7de0(1);
    func_020b95d0(a0, 0x15, -1, 0);
}

// non-matching: order: 12 words differ (first +0x54)
void func_020bb8f8(struct Unk020b89fc *a0) {
    s32 v1;

    func_020a7de0(1);
    if (*(s32 *) ((u8 *) a0 + 0x34) == 2) {
        func_020b95d0(a0, 0x15, -1, 0);
    }
    if ((u16) (*(u16 *) ((u8 *) &data_0214d5fc) & 0x200) == 0) {
        return;
    }
    v1 = *(s32 *) ((u8 *) a0 + 0x34);
    if (v1 != 0x15) {
        if (v1 != 0x1c) {
            return;
        }
        func_020b95d0(a0, 0x15, -1, 0);
        func_020b95c4(a0);
        return;
    }
    func_020b95d0(a0, 0x1c, -1, 0);
    func_020b95c4(a0);
}

// non-matching: size: 4 bytes smaller (0x14 vs 0x18); 2 words differ (first +0x0)
void func_020bb8e0(struct Unk020b95e0 *a0) {
    a0->mUnk_68 = 0;
    a0->mUnk_60 = 0x4b0;
}

// non-matching: size: str r0, [r5, #104] at +0x184 vs add r1, r5, #96 then str r0, [r1, #8]; 4 bytes smaller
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
        a0->mUnk_60.mUnk_08 = 1;
        a0->mUnk_60.mUnk_04 = 0;
    }
}

// non-matching: size: 4 bytes larger (0x1a8 vs 0x1a4); 27 words differ (first +0x28)
void func_020bb590(struct Unk020b89fc *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = (s32) a0 + 0x60;
    func_020a7de0(2);
    *(u16 *) ((u8 *) v1 + 4) = *(s16 *) ((u8 *) v1 + 4) - 1;
    if (*(s16 *) ((u8 *) v1 + 4) <= 0) {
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
        v5 = func_020a6b10(*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x7c));
        v6 = (v5 != 0 && v5 != 1) || func_020a6598() == 0 ? 2 : 3;
        func_020b95d0(a0, v6, -1, 0);
        func_020b95c4(a0);
        *(u16 *) ((u8 *) v1 + 4) = 0x4b0;
    }
    if ((u16) (*(u16 *) ((u8 *) &data_0214d5fc) & 0x2fff) == 0 &&
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x34) == -1) {
        return;
    }
    *(s32 *) ((u8 *) a0 + 0x68) = 0;
    *(s32 *) ((u8 *) a0 + 0x60) = 0x4b0;
    if (*(s32 *) ((u8 *) v1 + 8) != 1) {
        return;
    }
    v7 = func_020a6b10(*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x7c));
    v8 = (v7 != 0 && v7 != 1) || func_020a6598() == 0 ? 2 : 3;
    func_020b95d0(a0, v8, -1, 0);
}

// non-matching: size: 4 bytes smaller (0xfc vs 0x100); 12 words differ (first +0x8)
void func_020bb490(struct Unk020b89fcY *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    a0->mUnk_68 = 0;
    a0->mUnk_60 = 0x4b0;
    a0->mUnk_68 = 0;
    if (a0->mUnk_70 != 0) {
        a0->mUnk_70 = 0;
        a0->mUnk_6c = 1;
        func_020b95d0((struct Unk020b89fc *) a0, 0x14, -1, 0);
        func_020b95c4((struct Unk020b89fc *) a0);
        func_020a7c84();
        return;
    }
    v1 = func_020a6b10(data_02159e94->mUnk_7c);
    v2 = ((v1 == 0 || v1 == 1) && func_020a6598() != 0) ? 3 : 2;
    func_020b95d0((struct Unk020b89fc *) a0, v2, -1, 0);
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

// non-matching: size: str r0, [r6, #104] at +0x310 vs add r1, r6, #96 then str r0, [r1, #8]; 4 bytes smaller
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
            a0->mUnk_60.mUnk_08 = 0;
            a0->mUnk_60.mUnk_00 = 0x4b0;
            break;
    }
    if (v1->mUnk_08 != 0) {
        func_020bb590(a0);
    } else {
        func_020bb734(a0);
    }
}

void func_020bb0f0(struct Unk020bae4c *a0, s32 a1, void *a2) {
    *(struct Unk020bb0f0Z *) ((u8 *) a2) = *(struct Unk020bb0f0Z *) ((u8 *) a0 + a1 * 0x2c + 0x20);
}

void func_020bb0b4(struct Unk020bae4c *a0, s32 a1, struct Unk0213eee8 *a2) {
    *(struct Unk020bb0b4Z *) ((u8 *) a0 + a1 * 0x2c + 0x20) = *(struct Unk020bb0b4Z *) ((u8 *) a2);
}

s32 func_020bb054(struct Unk020bae4c *a0, struct Unk0213eee8 *a1, s32 a2) {
    s32 v1;
    s32 v2;

    v1 = *(s32 *) ((u8 *) a0);
    v2 = (s32) a0 + 0x20;
    if (v1 - 1 >= a2) {
        return 0;
    }
    *(struct Unk020bb054Z *) ((u8 *) v2 + v1 * 0x2c) = *(struct Unk020bb054Z *) ((u8 *) a1);
    (*(s32 *) ((u8 *) a0))++;
    return 1;
}

// non-matching: size: 4 bytes smaller (0xa4 vs 0xa8); 8 words differ (first +0x1c)
s32 func_020bafac(struct Unk020bae4c *a0, s32 a1, struct Unk0213eee8 *a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = *(s32 *) ((u8 *) a0);
    v2 = (s32) a0 + 0x20;
    if (v1 - 1 >= a3) {
        return 0;
    }
    *(s32 *) ((u8 *) a0) = v1 + 1;
    v3 = *(s32 *) ((u8 *) a0) - 2;
    for (v4 = v2 + v3 * 0x2c; v3 >= a1; v4 -= 0x2c) {
        *(struct Unk020bafacZ *) ((u8 *) v4 + 0x2c) = *(struct Unk020bafacZ *) ((u8 *) v4);
        v3--;
    }
    *(struct Unk020bafacZ *) ((u8 *) v2 + a1 * 0x2c) = *(struct Unk020bafacZ *) ((u8 *) a2);
    return 1;
}
