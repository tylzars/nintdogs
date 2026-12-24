#include "code_02004f00.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_02068744.h"
#include "code_0207e670.h"
#include "color_blend_and_background_affine.h"
#include "main/code_020042d8.h"
#include "registers.h"

// non-matching: size: 4 bytes smaller (0x6c vs 0x70); 12 words differ (first +0xc)
void func_020059f8(struct Unk02005988 *a0) {
    s32 v1;

    a0->mUnk_00 = 1;
    a0->mUnk_04 = 1;
    a0->mUnk_08 = 0;
    a0->mUnk_0a = 0;
    a0->mUnk_10 = (s32(*)()) func_02005a68;
    a0->mUnk_0e = 5;
    v1 = 0;
    if (a0->mUnk_0c == 0) {
        a0->mUnk_14 = (s32(*)()) func_02005de4;
    } else {
        a0->mUnk_14 = (s32(*)()) func_02005dc0;
    }
    do {
        a0->mUnk_1a[v1] = 0x10;
        v1++;
    } while (v1 < 0xc0);
}

// non-matching: size: 4 bytes smaller (0x6c vs 0x70); 12 words differ (first +0x14)
void func_02005988(struct Unk02005988 *a0) {
    s32 v1;
    s32 v2;

    a0->mUnk_00 = 1;
    a0->mUnk_04 = 3;
    a0->mUnk_06 = 1;
    a0->mUnk_08 = 0;
    a0->mUnk_0a = 0;
    a0->mUnk_10 = (s32(*)()) func_02005a68;
    v1 = 0;
    v2 = 0;
    if (a0->mUnk_0c == 0) {
        a0->mUnk_14 = (s32(*)()) func_02005de4;
    } else {
        a0->mUnk_14 = (s32(*)()) func_02005dc0;
    }
    do {
        a0->mUnk_1a[v1] = v2;
        v1++;
    } while (v1 < 0xc0);
}

void func_02005928(void) {
    func_02005d68(&data_0214ce78, 0);
    func_02005d68(&data_0214cd9c, 1);
    func_02007c00();
    GXx_SetMasterBrightness_(&reg_GX_MASTER_BRIGHT, data_0214ce78.mUnk_18);
    GXx_SetMasterBrightness_(&reg_GXS_DB_MASTER_BRIGHT, data_0214cd9c.mUnk_18);
}

s32 func_020058f0(void) {
    s32 v1;

    func_0207eb80(1, 1);
    GX_DispOn();
    v1 = reg_GXS_DB_DISPCNT | 0x10000;
    reg_GXS_DB_DISPCNT = v1;
    return v1;
}

// non-matching: size: 8 bytes smaller (0x1d0 vs 0x1d8); 4 words differ (first +0x40)
void func_02005718(struct Unk02005718 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    a0->mUnk_00 = 0;
    a0->mUnk_02 = 0;
    a0->mUnk_04 = 0;
    a0->mUnk_06 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0a = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 1;
    a0->mUnk_14 = 0;
    a0->mUnk_16 = 0;
    a0->mUnk_12 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_1a = 0;
    a0->mUnk_1c = 0;
    v1 = 6;
    switch (a1) {
        case 0:
        case 1:
        case 3:
            v1 = 1;
            break;
        case 2:
        case 4:
            v1 = 2;
            break;
        case 5:
            v1 = 3;
            break;
    }
    a0->mUnk_20 = v1;
    switch (v1) {
        case 1:
            a0->mUnk_24 = 2;
            a0->mUnk_28 = 0;
            a0->mUnk_2a = 0;
            a0->mUnk_26 = 0;
            a0->mUnk_2c = 0;
            a0->mUnk_2e = 0;
            break;
        case 2:
            a0->mUnk_24 = 2;
            a0->mUnk_28 = 0;
            a0->mUnk_26 = 0;
            a0->mUnk_2a = 0;
            a0->mUnk_2c = 0;
            a0->mUnk_2e = 0;
            break;
        case 3:
            a0->mUnk_24 = 2;
            a0->mUnk_26 = 0;
            a0->mUnk_28 = 0;
            a0->mUnk_2a = 0;
            a0->mUnk_2c = 0;
            break;
    }
    v2 = 6;
    switch (a1) {
        case 0:
            v2 = 1;
            break;
        case 1:
        case 2:
            v2 = 2;
            break;
        case 3:
        case 4:
        case 5:
            v2 = 3;
            break;
    }
    a0->mUnk_30 = v2;
    switch (v2) {
        case 1:
            a0->mUnk_34 = 2;
            a0->mUnk_38 = 0;
            a0->mUnk_3a = 0;
            a0->mUnk_36 = 0;
            a0->mUnk_3c = 0;
            a0->mUnk_3e = 0;
            break;
        case 2:
            a0->mUnk_34 = 2;
            a0->mUnk_38 = 0;
            a0->mUnk_36 = 0;
            a0->mUnk_3a = 0;
            a0->mUnk_3c = 0;
            a0->mUnk_3e = 0;
            break;
        case 3:
            a0->mUnk_34 = 2;
            a0->mUnk_36 = 0;
            a0->mUnk_38 = 0;
            a0->mUnk_3a = 0;
            a0->mUnk_3c = 0;
            break;
    }
    a0->mUnk_40 = 0;
    a0->mUnk_44 = 0;
}

void func_02005690(struct Unk0200562c *a0, struct Unk02005690 *a1) {
    a0->mUnk_00 = *a1;
    a0->mUnk_28 = 0;
    func_02005718(&a0->mUnk_2c, a1->mUnk_08);
    func_02005718(&a0->mUnk_78, a1->mUnk_0c);
    a0->mUnk_74 = 0;
    a0->mUnk_c4 = 0;
    a0->mUnk_c8 = 0;
    a0->mUnk_cc = 0;
    a0->mUnk_d0 = 0;
    a0->mUnk_d4 = 0;
    a0->mUnk_d8 = 0;
    a0->mUnk_dc = 0;
    a0->mUnk_c0 = 0;
}

struct Unk0200562c *func_0200562c(struct Unk0207d42cB **a0, void *a1) {
    struct Unk0200562c *v1;
    struct Unk020054dcB *v2;

    v1 = func_020038a8(a0, 0xe0);
    func_02005690(v1, a1);
    if (v1->mUnk_00.mUnk_0a == 1) {
        v2 = func_020038a8(a0, 8);
        v2->mUnk_00 = 0x5000;
        v2->mUnk_02 = 1;
        v2->mUnk_03 = 1;
        v1->mUnk_74 = v2;
    }
    return v1;
}

void func_020055fc(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    a0->mUnk_00 = a1;
    a0->mUnk_04 = a3;
    a0->mUnk_06 = a4;
    a0->mUnk_02 = a2;
    a0->mUnk_08 = a5;
    a0->mUnk_0a = a6;
    a0->mUnk_0c = a7;
}

void func_020055cc(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6, s32 a7) {
    a0->mUnk_10 = a1;
    a0->mUnk_14 = a3;
    a0->mUnk_16 = a4;
    a0->mUnk_12 = a2;
    a0->mUnk_18 = a5;
    a0->mUnk_1a = a6;
    a0->mUnk_1c = a7;
}

void func_020055a4(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    a0->mUnk_24 = a1;
    a0->mUnk_26 = a2;
    a0->mUnk_28 = a3;
    a0->mUnk_2a = a4;
    a0->mUnk_2c = a5;
    a0->mUnk_2e = a6;
}

void func_0200557c(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    a0->mUnk_34 = a1;
    a0->mUnk_36 = a2;
    a0->mUnk_38 = a3;
    a0->mUnk_3a = a4;
    a0->mUnk_3c = a5;
    a0->mUnk_3e = a6;
}

void func_02005554(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    a0->mUnk_20 = 4;
    a0->mUnk_24 = a1;
    a0->mUnk_26 = a2;
    a0->mUnk_28 = a3;
    a0->mUnk_2a = a4;
    a0->mUnk_2c = a5;
}

void func_0200552c(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    a0->mUnk_30 = 4;
    a0->mUnk_34 = a1;
    a0->mUnk_36 = a2;
    a0->mUnk_38 = a3;
    a0->mUnk_3a = a4;
    a0->mUnk_3c = a5;
}

void func_02005504(struct Unk02005718 *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    a0->mUnk_30 = 5;
    a0->mUnk_34 = a1;
    a0->mUnk_36 = a2;
    a0->mUnk_38 = a3;
    a0->mUnk_3a = a4;
    a0->mUnk_3c = a5;
}

void func_020054f8(struct Unk0200562c *a0, s32 a1) {
    a0->mUnk_74->mUnk_00 = a1;
}

void func_020054dc(struct Unk0200562c *a0, s32 a1, s32 a2) {
    a0->mUnk_74->mUnk_02 = a1;
    a0->mUnk_74->mUnk_03 = a2;
}

void func_020054d4(struct Unk0200562c *a0, s32 a1) {
    a0->mUnk_78.mUnk_44 = a1;
}

void func_020054cc(struct Unk0200562c *a0, s32 a1) {
    a0->mUnk_2c.mUnk_40 = a1;
}

void func_020054c4(struct Unk0200562c *a0, s32 a1) {
    a0->mUnk_78.mUnk_40 = a1;
}

// non-matching: regs, order: 167 words differ (first +0x50)
void func_02004f00(struct Unk02004f00 *a0, s32 a1) {
    s32 v1;
    struct Unk02004f00B *v2;
    s32 b8[4];

    b8[1] = 0;
    b8[2] = 0;
    b8[0] = 0x1000;
    b8[3] = 0x1000;
    v1 = a0->mUnk_00;
    v2 = &a0->mUnk_04;
    switch (v1) {
        case 1:
            if (a1 == 0) {
                reg_G2S_DB_BG2OFS = 0;
                reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | v2->mUnk_00;
                if (v2->mUnk_02 != 0) {
                    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT | 0x40;
                } else {
                    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
                }
                reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | (v2->mUnk_04 << 0xe) | (v2->mUnk_06 << 7) |
                                    (v2->mUnk_08 << 8) | (v2->mUnk_0a << 2);
                return;
            }
            *(volatile s32 *) 0x4000018 = 0;
            reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | v2->mUnk_00;
            if (v2->mUnk_02 != 0) {
                reg_G2_BG2CNT = reg_G2_BG2CNT | 0x40;
            } else {
                reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
            }
            reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | (v2->mUnk_04 << 0xe) | (v2->mUnk_06 << 7) | (v2->mUnk_08 << 8) |
                            (v2->mUnk_0a << 2);
            return;
        case 2:
            if (a1 == 0) {
                G2x_SetBGyAffine_(&reg_G2S_DB_BG2PA, b8, 0, 0, 0, 0);
                reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | v2->mUnk_00;
                if (v2->mUnk_02 != 0) {
                    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT | 0x40;
                } else {
                    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
                }
                reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | (v2->mUnk_04 << 0xe) | (v2->mUnk_08 << 8) |
                                    (v2->mUnk_0a << 2) | (v2->mUnk_06 << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2_BG2PA, b8, 0, 0, 0, 0);
            reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | v2->mUnk_00;
            if (v2->mUnk_02 != 0) {
                reg_G2_BG2CNT = reg_G2_BG2CNT | 0x40;
            } else {
                reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
            }
            reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | (v2->mUnk_04 << 0xe) | (v2->mUnk_08 << 8) | (v2->mUnk_0a << 2) |
                            (v2->mUnk_06 << 0xd);
            return;
        case 3:
            if (a1 == 0) {
                G2x_SetBGyAffine_(&reg_G2S_DB_BG2PA, b8, 0, 0, 0, 0);
                reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | v2->mUnk_00;
                if (v2->mUnk_02 != 0) {
                    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT | 0x40;
                } else {
                    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
                }
                reg_G2S_DB_BG2CNT =
                    (reg_G2S_DB_BG2CNT & 0x43) | (v2->mUnk_04 << 0xe) | (v2->mUnk_08 << 8) | (v2->mUnk_06 << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2_BG2PA, b8, 0, 0, 0, 0);
            reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | v2->mUnk_00;
            if (v2->mUnk_02 != 0) {
                reg_G2_BG2CNT = reg_G2_BG2CNT | 0x40;
            } else {
                reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
            }
            reg_G2_BG2CNT = (reg_G2_BG2CNT & 0x43) | (v2->mUnk_04 << 0xe) | (v2->mUnk_08 << 8) | (v2->mUnk_06 << 0xd);
            return;
        case 4:
            if (a1 == 0) {
                G2x_SetBGyAffine_(&reg_G2S_DB_BG2PA, b8, 0, 0, 0, 0);
                reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | v2->mUnk_00;
                if (v2->mUnk_02 != 0) {
                    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT | 0x40;
                } else {
                    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
                }
                reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | (v2->mUnk_04 << 0xe) | 0x80 | (v2->mUnk_08 << 8) |
                                    (v2->mUnk_06 << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2_BG2PA, b8, 0, 0, 0, 0);
            reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | v2->mUnk_00;
            if (v2->mUnk_02 != 0) {
                reg_G2_BG2CNT = reg_G2_BG2CNT | 0x40;
            } else {
                reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
            }
            reg_G2_BG2CNT =
                (reg_G2_BG2CNT & 0x43) | (v2->mUnk_04 << 0xe) | 0x80 | (v2->mUnk_08 << 8) | (v2->mUnk_06 << 0xd);
            return;
        case 5:
            if (a1 == 0) {
                G2x_SetBGyAffine_(&reg_G2S_DB_BG2PA, b8, 0, 0, 0, 0);
                reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | v2->mUnk_00;
                if (v2->mUnk_02 != 0) {
                    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT | 0x40;
                } else {
                    reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
                }
                reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | (v2->mUnk_04 << 0xe) | 0x84 | (v2->mUnk_08 << 8) |
                                    (v2->mUnk_06 << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2_BG2PA, b8, 0, 0, 0, 0);
            reg_G2_BG2CNT = (reg_G2_BG2CNT & ~3) | v2->mUnk_00;
            if (v2->mUnk_02 != 0) {
                reg_G2_BG2CNT = reg_G2_BG2CNT | 0x40;
            } else {
                reg_G2_BG2CNT = reg_G2_BG2CNT & ~0x40;
            }
            reg_G2_BG2CNT =
                (reg_G2_BG2CNT & 0x43) | (v2->mUnk_04 << 0xe) | 0x84 | (v2->mUnk_08 << 8) | (v2->mUnk_06 << 0xd);
            return;
        case 0:
        default:
            return;
    }
}
