#include "code_020a4f9c.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0208fda4.h"
#include "code_02099940.h"
#include "code_0209be34.h"
#include "code_0209f9c0.h"
#include "main/code_0209e17c.h"
#include "main/code_020cd01c.h"
#include "main/code_020ece5c.h"
#include "main/code_020f0cb4.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "screen_data_unpack.h"

// non-matching: size, frame: 12 bytes larger (0x198 vs 0x18c); 72 words differ (first +0x0)
void func_020a5334(s32 a0, s32 a1) {
    s32 v1;
    struct Unk02085ce8 *v2;
    s32 v3;
    u32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    u32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    u8 b16[8];
    u8 b24[44];

    v1 = *(s32 *) ((u8 *) &data_02159eb4);
    v2 = (struct Unk02085ce8 *) (*(s32 *) ((u8 *) v1 + 0x232c));
    v3 = (s32) func_020cd9cc(*(s16 *) ((u8 *) v1 + (a1 << 1) + 0x150));
    v4 = *(u16 *) ((u8 *) v3 + 0x5c);
    v5 = (s32) b24;
    for (v6 = 4; v6 != 0; v6--) {
        *(u16 *) ((u8 *) v5) = 0;
        v7 = v5 + 2;
        *(u16 *) ((u8 *) v7) = 0;
        v8 = v7 + 2;
        *(u16 *) ((u8 *) v8) = 0;
        v9 = v8 + 2;
        *(u16 *) ((u8 *) v9) = 0;
        v5 = v9 + 2;
    }
    *(u16 *) ((u8 *) v5) = 0;
    v10 = v5 + 2;
    *(u16 *) ((u8 *) v10) = 0;
    v11 = v10 + 2;
    *(u16 *) ((u8 *) v11) = 0;
    v12 = (s32) b16;
    *(u16 *) ((u8 *) v12) = 0;
    *(u16 *) ((u8 *) v12 + 2) = 0;
    *(u16 *) ((u8 *) v12 + 4) = 0;
    *(u16 *) ((u8 *) v12 + 6) = 0;
    func_020f1d00(0, a0 + 0xc);
    func_020f1758(0, v2, (s32) a0 + 0xc, a0, 0, 2, v3 + 0xc);
    *(u16 *) ((u8 *) b16) = 0x78;
    v13 = v4 >> 0x1f;
    v14 = v13 + ((s32) ((s64) v4 * 0x66666667 >> 32) >> 2);
    v15 = (v14 >> 0x1f) + ((s32) ((s64) v14 * 0x66666667 >> 32) >> 2);
    *(u16 *) ((u8 *) b16 + 2) = v14 - 0xa * v15 + 0x30;
    v16 = v13 + ((s32) ((s64) v4 * 0x66666667 >> 32) >> 2);
    *(u16 *) ((u8 *) b16 + 4) = v4 - 0xa * v16 + 0x30;
    *(u16 *) ((u8 *) b16 + 6) = 0;
    v17 = (s32) b16;
    v18 = (s32) a0 + 0xc;
    func_020f15d0(0, v2, v18, v18, 7, -8, 2, v17);
    func_02099d3c((u8 *) (v3 + 0x60), (u16 *) b24);
    func_020f1758(0, v2, (s32) a0 + 0xc, a0 + 6, 0, -2, (s32) b24);
}

// non-matching: regs, order: 34 words differ (first +0x170)
void func_020a4fbc(struct Unk0209ff1cX *a0) {
    s32 *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    NNSG2dBinaryFileHeader *v4;
    void *v5;
    NNSG2dBinaryFileHeader *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 *v10;
    struct Unk020a4fbcY *v11;
    s32 v12;
    struct Unk020a4fbcW *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s16 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    struct Unk020a4fbcV b24;
    struct Unk020a4fbcW b32;

    v1 = &a0->mUnk_1d18;
    func_020ff1b4((struct Unk020ff1b4Y *) 0x43);
    v2 = func_020ff0dc((struct Unk020ff1b4Y *) 0x43, data_0213e644);
    v3 = func_020ff0dc((struct Unk020ff1b4Y *) 0x43, data_0213e658);
    v4 = func_020ff0dc((struct Unk020ff1b4Y *) 0x43, data_0213e66c);
    v5 = func_020ff0dc((struct Unk020ff1b4Y *) 0x43, data_0213e680);
    v6 = func_020ff0dc((struct Unk020ff1b4Y *) 0x43, data_0213e69c);
    func_0210350c(2, v2);
    func_02103540(2, v3);
    func_021034d8(2, v4);
    func_0210334c(2, v5);
    func_021032f0(2, v6);
    func_020ed458((struct Unk020ff1b4Y *) 0x43, data_0213e6b4, data_0213e6cc, data_0213e6e4, data_0213e704);
    data_02159eb4->mUnk_c838 = 4;
    data_02159eb4->mUnk_c83c = 0;
    func_020f2774();
    v7 = 0;
    v8 = 0;
    do {
        func_020f2314(v8, v5, v3, v7 + 0xc, v8);
        v7++;
    } while (v7 < 6);
    v9 = 0;
    a0->mUnk_68 = v9;
    v10 = &a0->mUnk_68;
    do {
        v11 = func_020cd9cc((s16) v9);
        if (v11->mUnk_00 != 0 || v11->mUnk_04 != 0) {
            v12 = a0->mUnk_68;
            *v10 = *v10 + 1;
            a0->mUnk_8c[v12] = v9;
        }
        v9++;
    } while (v9 < 0x32);
    v13 = &b32;
    if (data_02159eb4->mUnk_bc != 0x14) {
        *v1 = 0;
    }
    v14 = data_0213e5f8.mUnk_00;
    v15 = data_0213e5f8.mUnk_02;
    v16 = data_0213e5f8.mUnk_04;
    v13->mUnk_00 = data_0213e600.mUnk_00;
    b24.mUnk_00 = v14;
    b24.mUnk_02 = v15;
    b24.mUnk_04 = v16;
    func_0209ff1c(a0, (s32(*)()) func_020a5334, (struct Unk0209ff1cW *) v13, (u16 *) (&b24), 3, 6, 0x28, a0->mUnk_68,
                  *v1);
    v17 = 0;
    a0->mUnk_74 = -0x80;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    do {
        if (a0->mUnk_68 > v17) {
            a0->mUnk_7c[v17] = -0x100 - v17 * 0x40;
        } else {
            a0->mUnk_7c[v17] = v18;
        }
        v22 = a0->mUnk_7c[v17];
        func_02102df4(2, (u16) (v17 + 0xd), v22, v19);
        func_02102df4(2, (u16) (v17 + 1), v22, v20);
        func_02102df4(2, (u16) (v17 + 7), v22, v21);
        v17++;
    } while (v17 < 4);
    v23 = 0;
    v24 = 0;
    do {
        func_02102df4(2, (u16) (v23 + 0x12), 0x100, v24);
        v23++;
    } while (v23 < 9);
    func_020f97b8();
    func_020f9874();
    func_020f9614(0);
    v25 = a0->mUnk_68;
    v26 = -1;
    if (v25 == 1) {
        v26 = 0x47;
    } else if (v25 == 2) {
        v26 = 0x48;
    } else if (v25 == 3) {
        v26 = 0x49;
    } else if (v25 >= 4) {
        v26 = 0x4a;
    }
    if (v26 <= 0) {
        return;
    }
    func_0208ff8c(v26);
}

void func_020a4fb8(void) {}

void func_020a4f9c(struct Unk020a4f9c *a0) {
    a0->mUnk_70 = 0;
    a0->mUnk_78 = 0;
    a0->mUnk_6c = -1;
    a0->mUnk_f0 = 0;
}
