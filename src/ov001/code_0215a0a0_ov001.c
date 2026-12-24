#include "ov001/code_0215a0a0_ov001.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_0200412c.h"
#include "code_02004f00.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0201ca60.h"
#include "code_020652a4.h"
#include "code_0206b374.h"
#include "code_0206b9f4.h"
#include "color_blend_and_background_affine.h"
#include "code_02070c3c.h"
#include "code_02088ee4.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "main/code_020042d8.h"
#include "main/code_020cba04.h"
#include "main/code_020d5a70.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020f8f04.h"
#include "main/code_020fbab8.h"
#include "ov001/code_0215a99c.h"
#include "ov001/code_0215ae1c.h"
#include "vram_transfer_queue.h"
#include "registers.h"

// non-matching: size: 28 bytes smaller (0x240 vs 0x25c); 59 words differ (first +0x0)
void func_ov001_0215a740(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;

    v1 = *(s32 *) ((u8 *) &data_ov001_0215c540);
    *(s32 *) ((u8 *) v1 + 0xc134) = *(s32 *) ((u8 *) v1 + 0xc138);
    v2 = *(s32 *) ((u8 *) &data_ov001_0215c540);
    v3 = *(s32 *) ((u8 *) v2 + 0xc134);
    switch (v3) {
        default:
            return;
        case 0:
            v4 = *(s32 *) ((u8 *) v2 + 0xc154);
            if (v4 != -1 || *(s32 *) ((u8 *) v2 + 0xc158) != -1) {
                *(s32 *) ((u8 *) v2 + 0xc14c) = v4;
                v5 = *(s32 *) ((u8 *) &data_ov001_0215c540);
                *(s32 *) ((u8 *) v5 + 0xc150) = *(s32 *) ((u8 *) v5 + 0xc158);
                *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov001_0215c540) + 0xc154) = -1;
                *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov001_0215c540) + 0xc158) = -1;
                *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov001_0215c540) + 0xc13c) = 0;
                *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov001_0215c540) + 0xc1dc) = 1;
                *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov001_0215c540) + 0xc138) = 1;
                return;
            }
            if ((u32) * (u8 *) ((u8 *) data_ov001_0215c1f0 + *(s32 *) ((u8 *) v2 + 0xc) +
                                (s16) * (s16 *) ((u8 *) v2) * (s16) 0xe) <=
                1) {
                return;
            }
            (*(s32 *) ((u8 *) v2 + 0xc140))++;
            v6 = *(s32 *) ((u8 *) &data_ov001_0215c540);
            if (*(s32 *) ((u8 *) v6 + 0xc140) <= 0x12c) {
                return;
            }
            v7 = *(s32 *) ((u8 *) v6 + 0xc148) + 1;
            v8 = *(u8 *) ((u8 *) data_ov001_0215c1f0 + *(s32 *) ((u8 *) v6 + 0xc) +
                          (s16) * (s16 *) ((u8 *) v6) * (s16) 0xe);
            v9 = *(s32 *) ((u8 *) &data_ov001_0215c540);
            if (v7 >= v8) {
                v7 = 0;
            }
            *(s32 *) ((u8 *) v9 + 0xc154) = *(s32 *) ((u8 *) v9 + 0xc144);
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov001_0215c540) + 0xc158) = v7;
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov001_0215c540) + 0xc140) = 0;
            return;
        case 1:
            *(s32 *) ((u8 *) v2 + 0xc13c) += 0xccc;
            v10 = *(s32 *) ((u8 *) &data_ov001_0215c540);
            if (*(s32 *) ((u8 *) v10 + 0xc13c) <= 0x10000) {
                return;
            }
            *(s32 *) ((u8 *) v10 + 0xc144) = *(s32 *) ((u8 *) v10 + 0xc14c);
            v11 = *(s32 *) ((u8 *) &data_ov001_0215c540);
            *(s32 *) ((u8 *) v11 + 0xc148) = *(s32 *) ((u8 *) v11 + 0xc150);
            v12 = *(s32 *) ((u8 *) &data_ov001_0215c540);
            NNS_GfdRegisterNewVramTransferTask(0xc, 0,
                                               (void *) (*(s32 *) ((u8 *) v12 + (*(s32 *) ((u8 *) v12 + 0xc144) << 2) +
                                                                   (*(s32 *) ((u8 *) v12 + 0xc148) << 2) + 0xc16c)),
                                               0xc000);
            v13 = *(s32 *) ((u8 *) &data_ov001_0215c540);
            NNS_GfdRegisterNewVramTransferTask(0xf, 0,
                                               (void *) (*(s32 *) ((u8 *) v13 + (*(s32 *) ((u8 *) v13 + 0xc144) << 2) +
                                                                   (*(s32 *) ((u8 *) v13 + 0xc148) << 2) + 0xc1a4)),
                                               0x100);
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov001_0215c540) + 0xc13c) = 0;
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov001_0215c540) + 0xc138) = 0;
            return;
    }
}

// non-matching: size, frame: 16 bytes smaller (0xd0 vs 0xe0); 29 words differ (first +0x4)
void func_ov001_0215a660(void) {
    struct Unkov001_0215c540 *v1;
    struct Unk02006cb4 *v2;
    s32 v3;
    struct Unk02006cb4 *v4;
    s32 v5;
    struct Unkov001_0215c540 *v6;

    v1 = data_ov001_0215c540;
    if (!v1) {
        return;
    }
    func_ov001_0215a99c();
    func_ov001_0215a740();
    v2 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1de4;
    v2->mUnk_02 = 0;
    v3 = 0xc0;
    func_0206cbf8((u32) v3, (void *) v2->mUnk_04, (u32) ((struct Unk02140fe8 *) (v2->mUnk_00 << 3)));
    v4 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1de8;
    v4->mUnk_02 = 0;
    v5 = 0xc0;
    func_0206cbf8((u32) v5, (void *) v4->mUnk_04, (u32) ((struct Unk02140fe8 *) (v4->mUnk_00 << 3)));
    v6 = data_ov001_0215c540;
    func_020fbf44(v6->mUnk_c164, v6->mUnk_c160, (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1de8,
                  &v6->mUnk_c034, 0);
}

// non-matching: order: bic r1, r8, #3 at +0xd4 vs asr r1, r8, #2; ldr r2, [r2, r1] at +0xf8 vs ldr r2, [r2, r1, lsl #2]
void func_ov001_0215a448(void) {
    u32 b;
    s32 i;
    s32 j;

    if (!data_ov001_0215c540) {
        return;
    }
    reg_G2S_DB_BG1OFS = (-data_ov001_0215c540->mUnk_1c >> 12) & 0x1ff;
    reg_G2S_DB_BG2OFS = (-data_ov001_0215c540->mUnk_1c >> 12) & 0x1ff;
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 4, 2, data_ov001_0215c540->mUnk_20 >> 12,
                       16 - (data_ov001_0215c540->mUnk_20 >> 12));
    if (data_ov001_0215c540->mUnk_c1dc != 0) {
        func_0208022c((data_ov001_0215c540->mUnk_c16c + data_ov001_0215c540->mUnk_c14c)[data_ov001_0215c540->mUnk_c150],
                      0xc000);
        for (i = 0; i < 192; i++) {
            for (j = 0; j < 64; j++) {
                b = (data_ov001_0215c540->mUnk_c16c +
                     data_ov001_0215c540->mUnk_c14c)[data_ov001_0215c540->mUnk_c150][(i * 256 + j * 4) >> 2] |
                    0x80808080;
                func_0206b71c(&b, i * 256 + j * 4, 4);
            }
        }
        NNS_GfdRegisterNewVramTransferTask(
            0xf, 0x100,
            (void *) (data_ov001_0215c540->mUnk_c1a4 + data_ov001_0215c540->mUnk_c14c)[data_ov001_0215c540->mUnk_c150],
            0x100);
        data_ov001_0215c540->mUnk_c1dc = 0;
    }
    G2x_SetBlendAlpha_(&reg_G2_BLDCNT, 8, 4, data_ov001_0215c540->mUnk_c13c >> 12,
                       16 - (data_ov001_0215c540->mUnk_c13c >> 12));
    GX_LoadOAM((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1de4->mUnk_04, 0,
               (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1de4->mUnk_00 << 3);
    GXS_LoadOAM((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1de8->mUnk_04, 0,
                (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1de8->mUnk_00 << 3);
}

s32 func_ov001_0215a434(void) {
    return data_ov001_0215c540->mUnk_08;
}

void func_ov001_0215a430(void) {}

// non-matching: regs, order: 10 words differ (first +0x14)
struct Unk02004270Z *func_ov001_0215a2d4(struct Unk0207d42cB **a0) {
    s32 v1;
    struct Unk02005e08 b16;

    func_02005e08(&b16);
    b16.mUnk_02 = 0x1c;
    b16.mUnk_06 = 1;
    b16.mUnk_08 = 5;
    b16.mUnk_04 = 0x16;
    b16.mUnk_0a = 0;
    b16.mUnk_0c = 0;
    b16.mUnk_0e = 3;
    b16.mUnk_1c = 4;
    b16.mUnk_1e = 8;
    b16.mUnk_10 = 0x60;
    v1 = (s32) func_0200562c(a0, &b16);
    func_02005554((struct Unk02005554 *) (v1 + 0x2c), 2, 0, 1, 0, 4);
    func_0200552c((struct Unk0200552c *) (v1 + 0x2c), 1, 0, 1, 0, 8);
    func_020055cc((struct Unk020055cc *) (v1 + 0x78), 3, 0, 0, 0, 8, 2, 0);
    func_020055a4((struct Unk020055a4 *) (v1 + 0x78), 2, 0, 0, 0, 0xc, 4);
    func_020054cc((struct Unk020054cc *) v1, 0x200010);
    func_020054c4((struct Unk020054c4 *) v1, 0x200010);
    reg_G2S_DB_BLDCNT = 0;
    *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0xe000;
    func_020075b8(a0);
    return (struct Unk02004270Z *) v1;
}

// non-matching: size: 8 bytes smaller (0x15c vs 0x164); 30 words differ (first +0x40)
void func_ov001_0215a170(s32 a0) {
    struct Unk0207d42cB **v1;
    struct Unk02006cb4 *v2;
    struct Unk02006cb4 *v3;
    struct Unkov001_0215a170Z b0;

    v1 = func_02003558(func_02002e48(func_02002e50()));
    b0.mUnk_00 = 0xff;
    b0.mUnk_02 = 0;
    func_020068b4((s32 *) v1, (struct Unk020068b4Z *) (&b0));
    func_020068b0(v1, 4);
    func_020066f0(0, (s32(*)()) func_02006890);
    func_020066f0(1, (s32(*)()) func_020067c8);
    func_020066f0(2, (s32(*)()) func_02006724);
    func_020066f0(3, (s32(*)()) func_ov001_0215a430);
    func_020042d8(func_ov001_0215a2d4(v1));
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    func_020cbea0(v1, 0xa);
    func_020cbea0(v1, 0);
    func_020eed44(0xd, v1);
    v2 = func_02006cb4(v1, 0x80);
    v3 = func_02006cb4(v1, 0x80);
    v2->mUnk_02 = 0;
    b0.mUnk_04 = 0xc0;
    func_0206cbf8((u32) b0.mUnk_04, (void *) v2->mUnk_04, (u32) ((struct Unk02140fe8 *) (v2->mUnk_00 << 3)));
    v3->mUnk_02 = 0;
    b0.mUnk_08 = 0xc0;
    func_0206cbf8((u32) b0.mUnk_08, (void *) v3->mUnk_04, (u32) ((struct Unk02140fe8 *) (v3->mUnk_00 << 3)));
    func_020ed584(v2);
    func_020ed56c(v3);
    func_ov001_0215ae1c(v1, (s16) a0);
    func_020893f8(4);
    func_020058f0();
}

void func_ov001_0215a154(void) {
    func_ov001_0215a660();
    func_020edc68();
}

void func_ov001_0215a130(void) {
    func_ov001_0215a448();
    func_020ed8a0();
    NNS_GfdDoVramTransfer();
    func_020ed7b8();
}

s32 func_ov001_0215a0a0(s32 a0) {
    s32 v1;

    v1 = 1;
    func_ov001_0215a170(a0);
    func_02003de8(0x1e);
    do {
        func_0200412c();
        func_ov001_0215a660();
        func_020edc68();
        if (func_ov001_0215a434() != 0) {
            v1 = 0;
        }
        func_02003fa4();
        func_ov001_0215a448();
        func_020ed8a0();
        NNS_GfdDoVramTransfer();
        func_020ed7b8();
        func_02003eec();
    } while (v1 != 0);
    func_02003aa0((s32(*)()) func_ov001_0215a154, (s32(*)()) func_ov001_0215a130);
    func_020075a4();
    func_02004270();
    func_02006894();
    func_020cbd60();
    func_020f9a28();
    func_020ed790();
    return 0;
}
