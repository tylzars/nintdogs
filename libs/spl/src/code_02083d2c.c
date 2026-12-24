#include "code_02083d2c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02067c84.h"
#include "code_02080f80.h"
#include "code_02085a98.h"
#include "main/code_02081e6c.h"

u32 gSplRandomState;

static inline u32 func_02083e9c_inline(void) {
    gSplRandomState = gSplRandomState * 0x5eedf715 + 0x1b0cb173;
    return gSplRandomState >> 0x17;
}

static inline s32 func_02083e9c_inline2(s32 a0, const struct Unk02081e6c_109 *a1) {
    return a0 + ((s32) (a1->mUnk_02 * func_02083e9c_inline() - (a1->mUnk_02 << 8)) >> 8);
}

static inline s32 func_02083e9c_inline3(s32 a0, s32 a1) {
    return a0 * (a1 + 1) >> 6;
}

void func_02083e9c(struct Unk02083e9c *a0, struct Unk02083e9cB *a1, struct Unk02085b48Y *a2) {
    struct Unk02081174 *v12;
    struct Unk02081e6c_109 *v2;
    s32 v4;
    s32 v5;
    s32 v13;

    v2 = a1->mUnk_18->mUnk_14;
    v4 = 0;
    v5 = v2->mUnk_0c;
    if (v5 <= 0) {
        return;
    }
    do {
        v12 = func_02085b04(a2);
        if (!v12) {
            return;
        }
        func_02085b48(&a1->mUnk_10B, v12);
        v12->mUnk_14 = a0->mUnk_14;
        v13 = func_02067ca0(v2->mUnk_08 << 0xc, 0xff000);
        v12->mUnk_20 = func_02083e9c_inline2(MUL_FIXED12_ROUNDED_S64(a0->mUnk_20, v13), v2);
        v12->mUnk_24 = func_02083e9c_inline2(MUL_FIXED12_ROUNDED_S64(a0->mUnk_24, v13), v2);
        v12->mUnk_28 = func_02083e9c_inline2(MUL_FIXED12_ROUNDED_S64(a0->mUnk_28, v13), v2);
        v12->mUnk_08 = a0->mUnk_08;
        v12->mUnk_30 = func_02083e9c_inline3(a0->mUnk_30 * a0->mUnk_34 >> 0xc, v2->mUnk_09);
        v12->mUnk_34 = 0x1000;
        if ((u32) (v2->mUnk_00 << 0x19) >> 0x1f != 0) {
            v12->mUnk_3a = v2->mUnk_0a;
        } else {
            v12->mUnk_3a = a0->mUnk_3a;
        }
        v12->mUnk_40 = (v12->mUnk_40 & ~0x1f) | (u16) (a0->mUnk_40_0 * (a0->mUnk_40_5 + 1) >> 5) & 0x1f;
        v12->mUnk_40 = (v12->mUnk_40 & ~0x3e0) | 0x3e0;
        switch ((u32) (v2->mUnk_00 << 0x1b) >> 0x1e) {
            case 2:
                v12->mUnk_36 = a0->mUnk_36;
                v12->mUnk_38 = a0->mUnk_38;
                break;
            case 0:
                v12->mUnk_36 = 0;
                v12->mUnk_38 = 0;
                break;
            case 1:
                v12->mUnk_36 = a0->mUnk_36;
                v12->mUnk_38 = 0;
                break;
        }
        v12->mUnk_2c = v2->mUnk_06;
        v12->mUnk_2e = 0;
        v12->mUnk_42 = v2->mUnk_0f;
        v12->mUnk_3c = 0xffff / ((s32) ((u32) a0->mUnk_2c >> 1));
        v12->mUnk_3e = 0xffff / a0->mUnk_2c;
        v4++;
        v12->mUnk_43 = 0;
    } while (v4 < v2->mUnk_0c);
}

static inline void func_02083de4_inline(s32 a0, s32 a1) {
    *(volatile s32 *) 0x4000488 = (u16) (s16) (a0 >> 8) | ((u16) (s16) (a1 >> 8) << 0x10);
}

void func_02083de4(u8 a0, u8 a1) {
    *(volatile s32 *) 0x4000500 = 1;
    func_02083de4_inline(0, 0);
    *(volatile s32 *) 0x4000490 = 0x103c0;
    func_02083de4_inline(0x1000 << a0, 0);
    *(volatile s32 *) 0x4000490 = 0x10040;
    func_02083de4_inline(0x1000 << a0, 0x1000 << a1);
    *(volatile s32 *) 0x4000490 = 0xf0040;
    func_02083de4_inline(0, 0x1000 << a1);
    *(volatile s32 *) 0x4000490 = 0xf03c0;
    *(volatile s32 *) 0x4000504 = 0;
}

void func_02083d2c(s32 a0, s32 a1) {
    *(volatile s32 *) 0x4000500 = 1;
    func_02083de4_inline(0, 0);
    *(volatile s32 *) 0x4000490 = 0x40003c0;
    func_02083de4_inline(0x1000 << a0, 0);
    *(volatile s32 *) 0x4000490 = 0x4000040;
    func_02083de4_inline(0x1000 << a0, 0x1000 << a1);
    *(volatile s32 *) 0x4000490 = 0x3c000040;
    func_02083de4_inline(0, 0x1000 << a1);
    *(volatile s32 *) 0x4000490 = 0x3c0003c0;
    *(volatile s32 *) 0x4000504 = 0;
}
