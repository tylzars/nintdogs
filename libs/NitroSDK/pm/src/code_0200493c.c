#include "code_0200493c.h"
#include "color_blend_and_background_affine.h"
#include "main/code_020042d8.h"
#include "registers.h"

// non-matching: regs, order: 167 words differ (first +0x50)
void func_0200493c(struct Unk0200493c *a0, s32 a1) {
    s32 v1;
    struct Unk0200493cB *v2;
    struct Unk0200493cZ b8;

    b8.mUnk_04 = 0;
    b8.mUnk_08 = 0;
    b8.mUnk_00 = 0x1000;
    b8.mUnk_0c = 0x1000;
    v1 = a0->mUnk_00;
    v2 = &a0->mUnk_04;
    switch (v1) {
        case 1:
            if (a1 == 0) {
                *(volatile s32 *) 0x400101c = 0;
                reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | v2->mUnk_00;
                if (v2->mUnk_02 != 0) {
                    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT | 0x40;
                } else {
                    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
                }
                reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | (v2->mUnk_04 << 0xe) | (v2->mUnk_06 << 7) |
                                    (v2->mUnk_08 << 8) | (v2->mUnk_0a << 2);
                return;
            }
            *(volatile s32 *) 0x400001c = 0;
            reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | v2->mUnk_00;
            if (v2->mUnk_02 != 0) {
                reg_G2_BG3CNT = reg_G2_BG3CNT | 0x40;
            } else {
                reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
            }
            reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | (v2->mUnk_04 << 0xe) | (v2->mUnk_06 << 7) | (v2->mUnk_08 << 8) |
                            (v2->mUnk_0a << 2);
            return;
        case 2:
            if (a1 == 0) {
                G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, (s32 *) (&b8), 0, 0, 0, 0);
                reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | v2->mUnk_00;
                if (v2->mUnk_02 != 0) {
                    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT | 0x40;
                } else {
                    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
                }
                reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | (v2->mUnk_04 << 0xe) | (v2->mUnk_08 << 8) |
                                    (v2->mUnk_0a << 2) | (v2->mUnk_06 << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2_BG3PA, (s32 *) (&b8), 0, 0, 0, 0);
            reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | v2->mUnk_00;
            if (v2->mUnk_02 != 0) {
                reg_G2_BG3CNT = reg_G2_BG3CNT | 0x40;
            } else {
                reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
            }
            reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | (v2->mUnk_04 << 0xe) | (v2->mUnk_08 << 8) | (v2->mUnk_0a << 2) |
                            (v2->mUnk_06 << 0xd);
            return;
        case 3:
            if (a1 == 0) {
                G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, (s32 *) (&b8), 0, 0, 0, 0);
                reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | v2->mUnk_00;
                if (v2->mUnk_02 != 0) {
                    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT | 0x40;
                } else {
                    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
                }
                reg_G2S_DB_BG3CNT =
                    (reg_G2S_DB_BG3CNT & 0x43) | (v2->mUnk_04 << 0xe) | (v2->mUnk_08 << 8) | (v2->mUnk_06 << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2_BG3PA, (s32 *) (&b8), 0, 0, 0, 0);
            reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | v2->mUnk_00;
            if (v2->mUnk_02 != 0) {
                reg_G2_BG3CNT = reg_G2_BG3CNT | 0x40;
            } else {
                reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
            }
            reg_G2_BG3CNT = (reg_G2_BG3CNT & 0x43) | (v2->mUnk_04 << 0xe) | (v2->mUnk_08 << 8) | (v2->mUnk_06 << 0xd);
            return;
        case 4:
            if (a1 == 0) {
                G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, (s32 *) (&b8), 0, 0, 0, 0);
                reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | v2->mUnk_00;
                if (v2->mUnk_02 != 0) {
                    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT | 0x40;
                } else {
                    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
                }
                reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | (v2->mUnk_04 << 0xe) | 0x80 | (v2->mUnk_08 << 8) |
                                    (v2->mUnk_06 << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2_BG3PA, (s32 *) (&b8), 0, 0, 0, 0);
            reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | v2->mUnk_00;
            if (v2->mUnk_02 != 0) {
                reg_G2_BG3CNT = reg_G2_BG3CNT | 0x40;
            } else {
                reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
            }
            reg_G2_BG3CNT =
                (reg_G2_BG3CNT & 0x43) | (v2->mUnk_04 << 0xe) | 0x80 | (v2->mUnk_08 << 8) | (v2->mUnk_06 << 0xd);
            return;
        case 5:
            if (a1 == 0) {
                G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, (s32 *) (&b8), 0, 0, 0, 0);
                reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | v2->mUnk_00;
                if (v2->mUnk_02 != 0) {
                    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT | 0x40;
                } else {
                    reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
                }
                reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | (v2->mUnk_04 << 0xe) | 0x84 | (v2->mUnk_08 << 8) |
                                    (v2->mUnk_06 << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2_BG3PA, (s32 *) (&b8), 0, 0, 0, 0);
            reg_G2_BG3CNT = (reg_G2_BG3CNT & ~3) | v2->mUnk_00;
            if (v2->mUnk_02 != 0) {
                reg_G2_BG3CNT = reg_G2_BG3CNT | 0x40;
            } else {
                reg_G2_BG3CNT = reg_G2_BG3CNT & ~0x40;
            }
            reg_G2_BG3CNT =
                (reg_G2_BG3CNT & 0x43) | (v2->mUnk_04 << 0xe) | 0x84 | (v2->mUnk_08 << 8) | (v2->mUnk_06 << 0xd);
            return;
        case 0:
        default:
            return;
    }
}
