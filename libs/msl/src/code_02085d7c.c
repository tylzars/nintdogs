#include "code_02085d7c.h"
#include "code_02085c58.h"
#include "code_02085e80.h"

// non-matching: size: 4 bytes smaller (0x40 vs 0x44); 7 words differ (first +0x10)
struct Unk02085e3c *func_02085e3c(struct Unk02085e3cZ *a0, s32 a1) {
    struct Unk02085e3c *v1;

    v1 = &a0->mUnk_08;
    if (a1 >= 0 && a1 < RectTableGetCount((RectTable *) a0)) {
        return &v1[a1];
    }
    return 0;
}

// non-matching: size, frame: 8 bytes larger (0xc8 vs 0xc0); 28 words differ (first +0x4)
s32 func_02085d7c(struct Unk02085d7c *a0, s32 a1, s32 a2) {
    struct Unk02085d7cB *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 x1;
    s32 x2;

    v1 = &a0->mUnk_08;
    v2 = 0;
    if (RectTableGetCount((RectTable *) a0) <= 0) {
        return -1;
    }
    do {
        *(u16 *) &x1 = v1->mUnk_00;
        v3 = func_02085ca0(x1, v1->mUnk_04);
        *(u16 *) &x2 = v1->mUnk_02;
        v4 = func_02085c58(x2, v1->mUnk_05, &x2);
        v5 = v3 + v1->mUnk_04;
        v6 = v4 + v1->mUnk_05;
        if (v3 <= a1 && a1 <= v5 && v4 <= a2 && a2 <= v6) {
            return v2;
        }
        v2++;
        v1++;
    } while (v2 < RectTableGetCount((RectTable *) a0));
    return -1;
}
