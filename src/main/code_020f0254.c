#include "main/code_020f0254.h"
#include "main/code_020efccc.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f017c.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_02085c58.h"
#include "code_02085e88.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_0209a5a0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "main/code_0209e17c.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cad58.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f6cd8.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "code_0208f0e4.h"
#include "code_0208fda4.h"
#include "code_0209dc90.h"
#include "code_0209d0ac.h"
#include "code_0209ea14.h"
#include "main/code_020ef118.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f48ec.h"
#include "main/code_021018d0.h"
#include "main/code_021024a8.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "registers.h"

struct Unk02145f98B data_02144b1c = {0,
                                     '----',
                                     'Item',
                                     (s32(*)()) func_020f0cb4,
                                     (s32(*)()) func_020f0cb0,
                                     (s32(*)()) func_020f0c8c,
                                     (s32(*)()) func_020f05e0,
                                     (s32(*)()) func_020f0448,
                                     (s32(*)()) func_020f03e4,
                                     (s32(*)()) func_020f039c,
                                     (s32(*)()) func_020f02c0,
                                     (s32(*)()) func_020f029c,
                                     (s32(*)()) func_020f0254};

u8 data_02144b7c[16] = "/item_list.bnbl";
u8 data_02144b8c[16] = "/item_list.bncl";
u8 data_02144b9c[16] = "/item_list.bnll";
u8 data_02144bac[20] = "/item_list.nce.bncd";
u8 data_02144bc0[16] = "/item_list.NCLR";
u8 data_02144bd0[20] = "/item_list_bg.NCLR";
u8 data_02144be4[20] = "/item_list_bg.NCGR";
u8 data_02144bf8[24] = "/item_list_mask_bg.NSCR";
u8 data_02144c10[28] = "/item_list_scroll_bg.NSCR";

static inline void func_020f107c_inline(struct Unk020f107cX *a0) {
    u16 *v1 = (u16 *) a0;

    v1[0] = 0;
    v1[1] = 0;
    v1[2] = 0;
    v1[3] = 0;
}

void func_020f107c(s32 a0, s32 a1) {
    s32 v6;
    struct Unk020f107cZ *v5;
    struct Unk020f107cY *v1;
    u16 v2;
    u16 v3;
    u16 v4;
    u16 *v8;
    s32 v9;
    struct Unk020f107cX b8;

    v1 = (struct Unk020f107cY *) &data_02159eb4->mUnk_c4;
    v2 = a0 + 0xf;
    v3 = a0;
    v4 = a0 + 6;
    if (a1 < 0 || a1 >= 0x46) {
        a1 = 0;
    }
    v5 = &v1->mUnk_6c[a1];
    v6 = v5->mUnk_0c;
    func_020f107c_inline(&b8);
    v8 = func_020ed624(2, 0, v5->mUnk_06, 0);
    func_020f1d00(0, v3);
    func_020f1ba4(0, data_02159eb4->mUnk_1dec[2].mUnk_18, v3, v4, v8);
    b8.mUnk_00 = 0x78;
    v9 = v6 / 0xa;
    b8.mUnk_02 = v9 % 0xa + 0x30;
    b8.mUnk_04 = v6 % 0xa + 0x30;
    b8.mUnk_06 = 0;
    func_020f1a44(0, data_02159eb4->mUnk_1dec[2].mUnk_18, v3, v3, &b8, 7);
    func_020ff75c(v1->mUnk_00, 2, v2, v5->mUnk_08, a0 + 8);
}

void func_020f0cb4(struct Unk020f0cb4X *a0) {
    s32 v8;
    struct Unk020f0cb4Z *v1;
    struct Unk020f0cb4Y *v2;
    NNSG2dBinaryFileHeader *v3;
    void *v4;
    NNSG2dBinaryFileHeader *v5;
    void *v6;
    NNSG2dBinaryFileHeader *v7;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    v1 = &a0->mUnk_1c28;
    v2 = &a0->mUnk_1c6c;
    a0->mUnk_00 = func_020ff8a0(a0->mUnk_1c28.mUnk_00);
    func_020ff1b4(a0->mUnk_00);
    func_020ff1b4(0xb);
    v3 = func_020ff0dc(0xb, data_02144b7c);
    v4 = func_020ff0dc(0xb, data_02144b8c);
    v5 = func_020ff0dc(0xb, data_02144b9c);
    v6 = func_020ff0dc(0xb, data_02144bac);
    v7 = func_020ff0dc(0xb, data_02144bc0);
    func_0210350c(2, v3);
    func_02103540(2, v4);
    func_021034d8(2, v5);
    func_0210334c(2, v6);
    func_021032f0(2, v7);
    func_020ed59c(2, 0, 3);
    func_020ed458(0xb, data_02144bd0, data_02144be4, data_02144bf8, data_02144c10);
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 7;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 1;
    a0->mUnk_940 = 0;
    a0->mUnk_948 = 0;
    func_020f2774();
    func_020f2314(0, v6, v4, 6, 0);
    func_020f1d00(0, 6);
    v8 = 0;
    v9 = 0;
    v10 = 0;
    do {
        func_020f2314(v9, v6, v4, v8, v9);
        func_020f1d00(v10, v8);
        v8++;
    } while (v8 < 6);
    func_02102608(1, 1);
    func_02102608(0, 1);
    func_02102608(3, 1);
    func_02102608(2, 3);
    func_02102dd4(2, 6, 1);
    func_02102dd4(2, 0x27, 1);
    func_02102dd4(2, 0x28, 1);
    v11 = v1->mUnk_04;
    if (v11 == 0) {
        a0->mUnk_938 = func_020ff42c(v1->mUnk_00, a0->mUnk_6c, 0x46);
    } else if (v11 == 2) {
        a0->mUnk_938 = func_0209a64c((struct Unk0209a558 *) a0->mUnk_6c, 0x46, v1->mUnk_00);
    } else if (v11 == 1) {
        a0->mUnk_938 = func_0209a868((struct Unk0209a558 *) a0->mUnk_6c, 0x46, v1->mUnk_00);
    }
    v12 = v1->mUnk_08;
    if (v12 != -1 && (v13 = func_0209a558(a0->mUnk_6c, a0->mUnk_938, v12)) >= 0) {
        v2->mUnk_04[v1->mUnk_00] = v13;
    }
    {
        u16 b20[4] = {0xf, 7, 0, 0x15};
        struct Unk0209ff1cW b28 = {{0x1e, 0, 0x4c, 0x8a}};
        func_0209ff1c(&a0->mUnk_04, (s32(*)()) func_020f107c, &b28, b20, 4, 6, 0x24, a0->mUnk_938,
                      (s16) v2->mUnk_04[v1->mUnk_00]);
    }
    func_02102c14(2, 0xd, 0);
    func_02102c14(2, 0xe, 0);
    func_02102c14(2, 0x1b, 0);
    func_02102c14(2, 0x1c, 0);
    func_02102c14(2, 0x1d, 0);
    func_02102df4(2, 6, -0xff, 0);
    func_02102df4(2, 0x27, -0xff, 0);
    func_02102df4(2, 0x28, -0xff, 0);
    func_020f9614(0);
}

void func_020f0cb0(void) {}

void func_020f0c8c(struct Unk020f0c8c *a0) {
    func_020f9614(1);
    a0->mUnk_93c = 0;
    a0->mUnk_94c = 0;
}

void func_020f05e0(struct Unk020f05e0 *a0) {
    s32 v1;
    s32 *v2;
    struct Unk020f05e0C *v3;
    s32 v4;
    s32 v5;
    struct Unk0215a028 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unk020f05e0B *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    struct Unk020f05e0B *v18;
    struct Unk020f05e0B *v19;
    void *v20;
    u16 *v21;

    v1 = a0->mUnk_94c;
    v2 = &a0->mUnk_1c28;
    v3 = &a0->mUnk_1c6c;
    switch (v1) {
        case 0:
            v4 = 1;
            v5 = data_02159e64->mUnk_6c;
            if (v5 != 1 && v5 != 8) {
                v4 = 0;
            }
            if (v4 != 0) {
                func_020f9614(0);
                return;
            }
            func_020f9614(1);
            func_0209fea8(&a0->mUnk_04);
            v6 = data_02159eb4;
            if (v6->mUnk_48b8 == 1) {
                v14 = data_0214d624.mUnk_01;
                a0->mUnk_1c18 = data_0214d624.mUnk_00;
                a0->mUnk_1c1a = v14;
                a0->mUnk_94c = 3;
                return;
            }
            if (v6->mUnk_4860 == 0) {
                return;
            }
            v7 = func_021027bc(2, data_0214d624.mUnk_00, data_0214d624.mUnk_01);
            a0->mUnk_930 = -1;
            a0->mUnk_934 = -1;
            if ((data_0214d624.mUnk_02 & 2) == 0) {
                return;
            }
            switch (v7) {
                case 3:
                    a0->mUnk_930 = 0;
                    break;
                case 4:
                    a0->mUnk_930 = 1;
                    break;
                case 5:
                    a0->mUnk_930 = 2;
                    break;
                case 6:
                    a0->mUnk_930 = 3;
                    break;
                case 7:
                    a0->mUnk_934 = 0;
                    break;
                case 8:
                    a0->mUnk_934 = 1;
                    break;
                case 9:
                    a0->mUnk_934 = 2;
                    break;
                case 0xa:
                    a0->mUnk_934 = 3;
                    break;
            }
            v8 = a0->mUnk_930;
            if (v8 >= 0) {
                a0->mUnk_92c = func_0209fe74(&a0->mUnk_04, v8);
                if (a0->mUnk_92c < 0) {
                    return;
                }
                v13 = func_0209fe48(&a0->mUnk_04, a0->mUnk_930);
                v12 = &a0->mUnk_6c[a0->mUnk_92c];
                func_0208fd18(v12->mUnk_00, v12->mUnk_02);
                func_02102df4(2, 0x1d, 0, (s16) (a0->mUnk_930 * 0x24));
                func_02102c14(2, 0x1d, 1);
                func_02103240(2, v13 + 7, func_02103268(2, 0xd));
                v3->mUnk_04[*v2] = a0->mUnk_04.mUnk_48;
                a0->mUnk_94c = 1;
                func_020f9614(0);
                return;
            }
            v9 = a0->mUnk_934;
            if (v9 < 0) {
                return;
            }
            a0->mUnk_92c = func_0209fe74(&a0->mUnk_04, v9);
            if (a0->mUnk_92c < 0) {
                return;
            }
            v10 = func_0209fe48(&a0->mUnk_04, a0->mUnk_934);
            func_0208ff8c(0x18);
            func_02103240(2, v10 + 0x15, func_02103268(2, 0x1b));
            v3->mUnk_04[*v2] = a0->mUnk_04.mUnk_48;
            a0->mUnk_94c = 1;
            func_020f9614(0);
            return;
        case 1:
            a0->mUnk_93c = a0->mUnk_93c + 1u;
            if (a0->mUnk_93c <= 0xa) {
                return;
            }
            if (a0->mUnk_930 >= 0) {
                v18 = &a0->mUnk_6c[a0->mUnk_92c];
                a0->mUnk_93c = 0;
                a0->mUnk_94c = -1;
                func_02102c14(2, 0x1d, 0);
                func_020f8904(v18->mUnk_00, v18->mUnk_02);
                data_02159eb4->mUnk_486c = 2;
                return;
            }
            v15 = a0->mUnk_934;
            if (v15 < 0) {
                return;
            }
            v16 = func_0209fe48(&a0->mUnk_04, v15);
            func_02103240(2, v16 + 0x15, func_02103268(2, 0x1c));
            a0->mUnk_93c = 0;
            a0->mUnk_94c = 2;
            return;
        case 2:
            a0->mUnk_93c = a0->mUnk_93c + 1u;
            if (a0->mUnk_93c <= 0xa) {
                return;
            }
            v19 = &a0->mUnk_6c[a0->mUnk_92c];
            v20 = func_020ed624(2, 0, v19->mUnk_06, 2);
            func_020f1da8(0, a0->mUnk_944, 0xb);
            func_020f130c(0, func_02103290(2), a0->mUnk_944, 0xd, v20);
            v21 = func_020ed624(2, 0, v19->mUnk_06, 0);
            func_020f1d00(0, 6);
            func_020f1ba4(0, func_02103290(2), 6, 0xc, v21);
            func_020ff75c(a0->mUnk_00, 2, 0x28, v19->mUnk_08, 7);
            a0->mUnk_93c = 0;
            a0->mUnk_94c = 4;
            func_020f9614(0);
            return;
        case 3:
            if (data_02159eb4->mUnk_48bc != 1) {
                return;
            }
            func_020f8ab8();
            return;
        case 4:
            a0->mUnk_940 = a0->mUnk_940 + 0x20u;
            func_02102df4(2, 6, (s16) a0->mUnk_940, 0);
            func_02102df4(2, 0x27, (s16) a0->mUnk_940, 0);
            func_02102df4(2, 0x28, (s16) a0->mUnk_940, 0);
            if (a0->mUnk_940 <= 0) {
                return;
            }
            a0->mUnk_940 = 0;
            a0->mUnk_94c = 5;
            func_020f9614(1);
            return;
        case 5:
            if (data_02159eb4->mUnk_48bc != 1) {
                return;
            }
            func_020f9614(0);
            a0->mUnk_94c = 6;
            return;
        case 6:
            a0->mUnk_940 = a0->mUnk_940 - 0x20u;
            func_02102df4(2, 6, (s16) a0->mUnk_940, 0);
            func_02102df4(2, 0x27, (s16) a0->mUnk_940, 0);
            func_02102df4(2, 0x28, (s16) a0->mUnk_940, 0);
            if (a0->mUnk_940 < -0xff) {
                a0->mUnk_940 = -0xff;
                a0->mUnk_94c = 7;
            }
            return;
        case 7:
            func_020f9614(1);
            a0->mUnk_94c = 0;
            return;
        default:
            return;
    }
}

#pragma explicit_zero_data off

u8 data_02144b50[20] = "/item_list_bg.NSCR";
u8 data_02144b64[24] = "/item_detail_bg.NSCR";

void func_020f0448(struct Unk020f05e0 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = func_0209fe30(&a0->mUnk_04);
    v2 = -0x20 - v1 % 0x48;
    if (data_02159eb4->mUnk_ac == 3) {
        v2 = 0;
    }
    reg_G2S_DB_BG2OFS = 0x1ff0000 & (v2 << 0x10);
    if (a0->mUnk_948 != 0) {
        reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x704;
        reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
        a0->mUnk_948 = 0;
    }
    *(volatile s32 *) 0x400101c = -a0->mUnk_940 & 0x1ff;
    v3 = a0->mUnk_94c;
    switch (v3) {
        case 4:
        case 5:
        case 6:
            reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f) | 0x18;
            reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x17;
            reg_G2S_DB_WIN0H = (a0->mUnk_940 + 0xff) & 0xff;
            reg_G2S_DB_WIN0V = 0x20b0;
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x2000;
            break;
        case 7:
            reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
            break;
    }
}

void func_020f03e4(struct Unk020f05e0 *a0) {
    s32 v1;

    v1 = 0;
    if (data_02159eb4->mUnk_ac != 2) {
        return;
    }
    switch (a0->mUnk_94c) {
        case 4:
        case 5:
        case 6:
            v1 = 1;
            break;
    }
    func_020ed280(2, 8, v1);
}

void func_020f039c(struct Unk020f05e0 *a0) {
    if (data_02159eb4->mUnk_bc != 0xb) {
        return;
    }
    func_02102080(0x14, a0->mUnk_1c18, a0->mUnk_1c1a);
}

void func_020f02c0(struct Unk020f05e0 *a0) {
    if (data_02159eb4->mUnk_bc == 0xb && func_02101ff4() == 0) {
        return;
    }
    func_020edc34();
    func_02101fd8();
    func_020ed2fc(0xb, data_02144b64, 3);
    func_02103658(3, data_02159eb4->mUnk_1dec[2].mUnk_24.mUnk_1c, 0, 0x800);
    a0->mUnk_940 = -0xff;
    a0->mUnk_948 = 1;
    a0->mUnk_944 = func_020f1f90(0, 3, data_02159eb4->mUnk_1dec[2].mUnk_24.mUnk_1c, 5, 0xa, 0x16, 8, 0xe0, 0, 0xe0);
}

void func_020f029c(struct Unk020f05e0 *a0) {
    a0->mUnk_940 = 0;
    func_020ed2fc(0xb, data_02144b50, 2);
}

void func_020f0254(void) {
    struct Unk0215a028 *v1;

    v1 = data_02159eb4;
    if (v1->mUnk_b4 == 0xb) {
        if (v1->mUnk_11160 == 0) {
            v1->mUnk_4868 = 1;
        }
    } else {
        v1->mUnk_4868 = 1;
    }
}
