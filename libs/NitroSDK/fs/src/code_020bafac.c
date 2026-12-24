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

void func_020bba84(void *a0) {
    func_020a7de0((struct Unk020b89fc *) 1);
    func_020b95d0(a0, 3, (struct Unk020b89fc *) (-1), 0);
}

// non-matching: order: 12 words differ (first +0x54)
void func_020bb9d4(struct Unk020b89fc *a0) {
    s32 v1;

    func_020a7de0((struct Unk020b89fc *) 1);
    if (*(s32 *) ((u8 *) a0 + 0x34) == 2) {
        func_020b95d0(a0, 3, (struct Unk020b89fc *) (-1), 0);
    }
    if ((u16) (*(u16 *) ((u8 *) &data_0214d5fc) & 0x200) == 0) {
        return;
    }
    v1 = *(s32 *) ((u8 *) a0 + 0x34);
    if (v1 != 3) {
        if (v1 != 0x1b) {
            return;
        }
        func_020b95d0(a0, 3, (struct Unk020b89fc *) (-1), 0);
        func_020b95c4(a0);
        return;
    }
    func_020b95d0(a0, 0x1b, (struct Unk020b89fc *) (-1), 0);
    func_020b95c4(a0);
}

void func_020bb9a8(void *a0) {
    func_020a7de0((struct Unk020b89fc *) 1);
    func_020b95d0(a0, 0x15, (struct Unk020b89fc *) (-1), 0);
}

// non-matching: order: 12 words differ (first +0x54)
void func_020bb8f8(struct Unk020b89fc *a0) {
    s32 v1;

    func_020a7de0((struct Unk020b89fc *) 1);
    if (*(s32 *) ((u8 *) a0 + 0x34) == 2) {
        func_020b95d0(a0, 0x15, (struct Unk020b89fc *) (-1), 0);
    }
    if ((u16) (*(u16 *) ((u8 *) &data_0214d5fc) & 0x200) == 0) {
        return;
    }
    v1 = *(s32 *) ((u8 *) a0 + 0x34);
    if (v1 != 0x15) {
        if (v1 != 0x1c) {
            return;
        }
        func_020b95d0(a0, 0x15, (struct Unk020b89fc *) (-1), 0);
        func_020b95c4(a0);
        return;
    }
    func_020b95d0(a0, 0x1c, (struct Unk020b89fc *) (-1), 0);
    func_020b95c4(a0);
}

// non-matching: size: 4 bytes smaller (0x14 vs 0x18); 2 words differ (first +0x0)
void func_020bb8e0(struct Unk020b95e0 *a0) {
    a0->mUnk_68 = 0;
    a0->mUnk_60 = 0x4b0;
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
    func_020a7de0((struct Unk020b89fc *) 2);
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
        func_020b95d0(a0, v6, (struct Unk020b89fc *) (-1), 0);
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
    func_020b95d0(a0, v8, (struct Unk020b89fc *) (-1), 0);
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
        func_020b95d0((struct Unk020b89fc *) a0, 0x14, (struct Unk020b89fc *) (-1), 0);
        func_020b95c4((struct Unk020b89fc *) a0);
        func_020a7c84();
        return;
    }
    v1 = func_020a6b10(data_02159e94->mUnk_7c);
    v2 = ((v1 == 0 || v1 == 1) && func_020a6598() != 0) ? 3 : 2;
    func_020b95d0((struct Unk020b89fc *) a0, v2, (struct Unk020b89fc *) (-1), 0);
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
