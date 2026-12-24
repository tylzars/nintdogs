#include "code_02083d2c.h"
#include "code_02002e40.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_02067c84.h"
#include "code_02080f80.h"
#include "code_02085a98.h"
#include "main/code_02081e6c.h"

// non-matching: size, frame: 8 bytes smaller (0x2c0 vs 0x2c8); 104 words differ (first +0x14)
void func_02083e9c(struct Unk02083e9c *a0, struct Unk02083e9cB *a1, u8 *a2) {
    struct Unk02083e9cB *v1;
    struct Unk02083e9cF *v2;
    struct Unk02085b04 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unk02081174 *v12;
    s32 v13;
    s32 v14;
    u32 v15;
    s32 v16;
    s32 v17;
    u32 v18;
    s32 v19;
    s32 v20;
    u32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;

    v1 = a1;
    v2 = a1->mUnk_18->mUnk_14;
    v3 = (struct Unk02085b04 *) a2;
    v4 = 0;
    v5 = v2->mUnk_0c;
    if (v5 <= 0) {
        return;
    }
    v6 = 0xff000;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0x1000;
    do {
        v12 = func_02085b04(v3);
        if (!v12) {
            return;
        }
        func_02085b48((struct Unk02085b48Y *) (&v1->mUnk_10), v12);
        v12->mUnk_14 = a0->mUnk_14;
        v13 = func_02067ca0(v2->mUnk_08 << 0xc, v6);
        v14 = a0->mUnk_20;
        v15 = gSplRandomState * 0x5eedf715 + 0x1b0cb173;
        gSplRandomState = v15;
        v16 = v2->mUnk_02;
        v12->mUnk_20 = (s32) (((s64) v14 * v13 + 0x800) >> 12) + (v16 * (v15 >> 0x17) - (v16 << 8) >> 8);
        v17 = a0->mUnk_24;
        v18 = gSplRandomState * 0x5eedf715 + 0x1b0cb173;
        gSplRandomState = v18;
        v19 = v2->mUnk_02;
        v12->mUnk_24 = (s32) (((s64) v17 * v13 + 0x800) >> 12) + (v19 * (v18 >> 0x17) - (v19 << 8) >> 8);
        v20 = a0->mUnk_28;
        v21 = gSplRandomState * 0x5eedf715 + 0x1b0cb173;
        gSplRandomState = v21;
        v22 = v2->mUnk_02;
        v12->mUnk_28 = (s32) (((s64) v20 * v13 + 0x800) >> 12) + (v22 * (v21 >> 0x17) - (v22 << 8) >> 8);
        v12->mUnk_08 = a0->mUnk_08;
        v12->mUnk_30 = (a0->mUnk_30 * a0->mUnk_34 >> 0xc) * (v2->mUnk_09 + 1) >> 6;
        v12->mUnk_34 = v11;
        if ((u32) (v2->mUnk_00 << 0x19) >> 0x1f != 0) {
            v12->mUnk_3a = v2->mUnk_0a;
        } else {
            v12->mUnk_3a = a0->mUnk_3a;
        }
        v23 = a0->mUnk_40;
        v12->mUnk_40 = (v12->mUnk_40 & ~0x1f) |
                       (u16) (((u32) (v23 << 0x1b) >> 0x1b) * (((u32) (v23 << 0x16) >> 0x1b) + 1) >> 5) & 0x1f;
        v12->mUnk_40 = (v12->mUnk_40 & ~0x3e0) | 0x3e0;
        v24 = (u32) (v2->mUnk_00 << 0x1b) >> 0x1e;
        switch (v24) {
            default:
                if (v24 == 2) {
                    v12->mUnk_36 = a0->mUnk_36;
                    v12->mUnk_38 = a0->mUnk_38;
                }
                break;
            case 0:
                v25 = 0;
                v12->mUnk_36 = v25;
                v12->mUnk_38 = v25;
                break;
            case 1:
                v12->mUnk_36 = a0->mUnk_36;
                v12->mUnk_38 = v7;
                break;
        }
        v12->mUnk_2c = v2->mUnk_06;
        v12->mUnk_2e = v9;
        v12->mUnk_42 = v2->mUnk_0f;
        v12->mUnk_3c = 0xffff / (a0->mUnk_2c >> 1);
        v12->mUnk_3e = 0xffff / a0->mUnk_2c;
        v4++;
        v12->mUnk_43 = v10;
        v26 = v2->mUnk_0c;
    } while (v4 < v26);
}

// non-matching: size: 8 bytes smaller (0xb0 vs 0xb8); 23 words differ (first +0x0)
void func_02083de4(s32 a0, s32 a1) {
    u16 v1;
    u16 v2;

    v1 = 0x1000 << a1 << 8 >> 0x10;
    v2 = 0x1000 << a0 << 8 >> 0x10;
    *(volatile s32 *) 0x4000500 = 1;
    *(volatile s32 *) 0x4000488 = 0;
    *(volatile s32 *) 0x4000490 = 0x103c0;
    *(volatile s32 *) 0x4000488 = v2;
    *(volatile s32 *) 0x4000490 = 0x10040;
    *(volatile s32 *) 0x4000488 = v2 | (v1 << 0x10);
    *(volatile s32 *) 0x4000490 = 0xf0040;
    *(volatile s32 *) 0x4000488 = v1 << 0x10;
    *(volatile s32 *) 0x4000490 = 0xf03c0;
    *(volatile s32 *) 0x4000504 = 0;
}

// non-matching: size: 8 bytes smaller (0xb0 vs 0xb8); 23 words differ (first +0x0)
void func_02083d2c(s32 a0, s32 a1) {
    u16 v1;
    u16 v2;

    v1 = 0x1000 << a1 << 8 >> 0x10;
    v2 = 0x1000 << a0 << 8 >> 0x10;
    *(volatile s32 *) 0x4000500 = 1;
    *(volatile s32 *) 0x4000488 = 0;
    *(volatile s32 *) 0x4000490 = 0x40003c0;
    *(volatile s32 *) 0x4000488 = v2;
    *(volatile s32 *) 0x4000490 = 0x4000040;
    *(volatile s32 *) 0x4000488 = v2 | (v1 << 0x10);
    *(volatile s32 *) 0x4000490 = 0x3c000040;
    *(volatile s32 *) 0x4000488 = v1 << 0x10;
    *(volatile s32 *) 0x4000490 = 0x3c0003c0;
    *(volatile s32 *) 0x4000504 = 0;
}
