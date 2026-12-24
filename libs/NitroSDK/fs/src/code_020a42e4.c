#include "code_020a42e4.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_020142a4.h"
#include "code_0201ca60.h"
#include "code_020230ec.h"
#include "code_020239a4.h"
#include "code_02027884.h"
#include "code_02044898.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "code_0209d0ac.h"
#include "code_0209dc90.h"
#include "code_0209f9c0.h"
#include "color_blend_and_background_affine.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0209e17c.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "screen_data_unpack.h"
#include "registers.h"

// non-matching: size: 4 bytes smaller (0x190 vs 0x194); 39 words differ (first +0x8)
void func_020a47d0(struct Unk0209dc18 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (data_02159eb4->mUnk_ac == 2) {
        func_020ed280(2, 2, 1);
        v1 = a0->mUnk_f0;
        if (v1 != 0 && v1 != 7) {
            v2 = func_0209fe30(a0);
            *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0xe000;
            reg_G2S_DB_BLDCNT = 0;
            v3 = -0x20 - v2 % 0x50;
        } else {
            v3 = a0->mUnk_74;
            reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f) | 6 | 0x20;
            reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x14;
            reg_G2S_DB_WIN0H = 0xff;
            reg_G2S_DB_WIN0V = (-v3 << 8) & 0xff00 | 0xc4;
            *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0xe000) | 0x2000;
            v4 = a0->mUnk_78;
            G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 2, 4, v4, 0x10 - v4);
        }
    } else {
        v3 = 0;
        func_020ed280(2, 2, v3);
        *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0xe000;
        reg_G2S_DB_BLDCNT = v3;
    }
    *(volatile s32 *) 0x4001014 = 0x1ff0000 & (v3 << 0x10);
}

void func_020a47cc(void) {}

void func_020a47c8(void) {}

void func_020a47bc(void) {
    func_020edc34();
}

void func_020a47b8(void) {}

struct Unk020edc34 *func_020a479c(void) {
    struct Unk020edc34 *v1;

    v1 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000;
    v1->mUnk_868 = (struct Unk02159eb4 *) 0x1;
    return v1;
}

void *func_020a4704(s32 a0) {
    void *v4;
    void *v3;
    struct Unk020a4704Z *v2;
    struct Unk020a4704Y *v1;

    v1 = (struct Unk020a4704Y *) data_02159eb4;
    v2 = &v1->mUnk_c4;
    v3 = func_01ffdb08((s16) v1->mUnk_1dd4);
    v4 = 0;
    switch (a0) {
        case 0x30002:
            if (v3 != 0) {
                v4 = func_020280e4(v3);
            }
            break;
        case 0x3000d:
            v4 =
                (void *) (func_02024104(v3, v2->mUnk_68[func_0209fe74((struct Unk0209fea8 *) v2, v2->mUnk_8c)]) + 0x12);
            break;
    }
    return v4;
}

// non-matching: regs, order: 7 words differ (first +0x10)
void func_020a4680(s32 a0, s32 a1) {
    struct Unk020a4680Z *v1;
    s32 v2;

    v1 = (struct Unk020a4680Z *) data_02159eb4;
    v2 = func_02024104((struct Unkov003_02170478Z *) func_01ffdb08((s16) v1->mUnk_1dd4), v1->mUnk_12c[a1]);
    func_020f1d00(0, a0 + 0x16);
    func_020f1ba4(0, data_02159eb4->mUnk_232c, a0 + 0x16, a0 + 1, (void *) (v2 + 0x12));
}

// non-matching: size, frame: 8 bytes larger (0x3a4 vs 0x39c); 104 words differ (first +0x0)
void func_020a42e4(struct Unk0209ff1cX *a0) {
    s32 v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    void *v4;
    void *v5;
    NNSG2dBinaryFileHeader *v6;
    s32 v7;
    s32 v8;
    void *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unk0209ff1cW *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    struct Unk020edc34 *v19;
    s32 (*v20)();
    u8 b20[8];
    u8 b28[16];

    v1 = (s32) a0 + 0x1d10;
    func_020ff1b4((struct Unk020ff1b4Y *) 0x42);
    v2 = func_020ff0dc((struct Unk020ff1b4Y *) 0x42, (u8 *) ((s32) data_0213e528));
    v3 = func_020ff0dc((struct Unk020ff1b4Y *) 0x42, (u8 *) ((s32) data_0213e538));
    v4 = func_020ff0dc((struct Unk020ff1b4Y *) 0x42, (u8 *) ((s32) data_0213e548));
    v5 = func_020ff0dc((struct Unk020ff1b4Y *) 0x42, (u8 *) ((s32) data_0213e558));
    v6 = func_020ff0dc((struct Unk020ff1b4Y *) 0x42, (u8 *) ((s32) data_0213e574));
    func_0210350c(2, v2);
    func_02103540(2, v3);
    func_021034d8(2, v4);
    func_0210334c(2, v5);
    func_021032f0(2, v6);
    func_020ed458((struct Unk020ff1b4Y *) 0x42, (u8 *) ((s32) data_0213e58c), (u8 *) ((s32) data_0213e5a4),
                  (u8 *) ((s32) data_0213e5bc), (u8 *) ((s32) data_0213e5d8));
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xc838) = 4;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xc83c) = 0;
    func_02102608(1, 1);
    func_02102608(0, 1);
    func_02102608(3, 1);
    func_02102608(2, 3);
    func_02102dd4(2, 0x15, 1);
    func_020ed59c(2, 0, 2);
    func_020f2774();
    func_020f2314(0, v5, v3, 0x15, 0);
    func_020f1d00(0, 0x15);
    func_020f18dc(0, v4, 0x15, 0, (struct Unk020cb9f8 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e30) + 0xc)),
                  0xf6e, 0, (s32) func_020a4704);
    v7 = 0;
    v8 = 0;
    do {
        func_020f2314(v8, v5, v3, v7 + 0x16, v8);
        v7++;
    } while (v7 < 6);
    v9 = func_01ffdb08((s16) * (s32 *) ((u8 *) v1));
    v10 = 0;
    do {
        v11 = (s32) a0 + (v10 << 1);
        v10++;
        *(u16 *) ((u8 *) v11 + 0x68) = -1;
    } while (v10 < 0xf);
    v12 = 0;
    *(s32 *) ((u8 *) a0 + 0x88) = v12;
    v13 = (s32) a0 + 0x88;
    do {
        if (func_02023778(v9, (s16) v12) == 2 && *(u16 *) ((u8 *) func_02024104(v9, (s16) v12)) != 1) {
            *(u16 *) ((u8 *) a0 + (*(s32 *) ((u8 *) a0 + 0x88) << 1) + 0x68) = v12;
            (*(s32 *) ((u8 *) v13))++;
        }
        v12++;
    } while (v12 < 0x14);
    *(s32 *) ((u8 *) v1 + 4) = 0;
    v14 = (struct Unk0209ff1cW *) ((s32) b28);
    v15 = *(u16 *) ((u8 *) data_0213e4dc);
    v16 = *(u16 *) ((u8 *) data_0213e4dc + 2);
    v17 = *(u16 *) ((u8 *) data_0213e4dc + 4);
    *(struct Unk020a42e4Z *) ((u8 *) v14) = *(struct Unk020a42e4Z *) ((u8 *) data_0213e4e4);
    *(u16 *) ((u8 *) b20) = v15;
    *(u16 *) ((u8 *) b20 + 2) = v16;
    *(u16 *) ((u8 *) b20 + 4) = v17;
    func_0209ff1c(a0, (s32(*)())((s32) func_020a4680), v14, (u16 *) ((s32) b20), 3, 6, 0x28,
                  *(s32 *) ((u8 *) a0 + 0x88), *(s32 *) ((u8 *) v1 + 4));
    if (func_020449c4((s16) * (s32 *) ((u8 *) v1)) != 0) {
        v18 = 0;
        v19 = 0;
        do {
            func_02102c14(2, (u16) (v18 + 9), v19);
            v18++;
        } while (v18 < 6);
        *(s32 *) ((u8 *) a0 + 0x94) = 6;
        v20 = (s32(*)()) 1;
    } else {
        v20 = 0;
        *(s32 *) ((u8 *) a0 + 0x94) = (s32) v20;
    }
    func_020d2c64(2, 0xf6f, v20, (s32(*)())((s32) func_020a4704), (s32(*)()) 1);
    func_020f9614(0);
}
