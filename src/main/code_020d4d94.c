#include "main/code_020d4d94.h"
#include "code_0200231c.h"
#include "code_0200245c.h"
#include "code_02002694.h"
#include "code_020027c0.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_0200412c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_020428cc.h"
#include "code_02065194.h"
#include "code_0206cbc4.h"
#include "code_0206f6c4.h"
#include "code_02088ee4.h"
#include "code_0208fda4.h"
#include "code_02096a2c.h"
#include "code_020be950.h"
#include "code_020c0278.h"
#include "code_020c0ec0.h"
#include "code_020c1b80.h"
#include "color_blend_and_background_affine.h"
#include "display_blend_affine_setup.h"
#include "main/code_020c665c.h"
#include "main/code_020cd01c.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d9d10.h"
#include "main/code_020ea53c.h"
#include "registers.h"

void func_020d59e0(void) {
    void *b0;
    u8 b4[32];

    func_020d5a70();
    func_02002fc0((struct Unk02002e48 *) b4, func_020da4a0);
    if (func_02002e60(b4, &b0) == 1) {
        func_02002fc0((struct Unk02002e48 *) b4, func_020eacb8);
        func_02002e60(b4, (void *) 1);
    }
    while (TRUE) {
        func_02002fc0((struct Unk02002e48 *) b4, (s32(*)()) func_020d9d10);
        if (func_02002e60(b4, b0) != 3) {
            continue;
        }
        func_02002fc0((struct Unk02002e48 *) b4, func_020da498);
        func_02002e60(b4, 0);
    }
}

void func_020d5978(struct Unk0207d42cB **a0, s32 *a1, s32 a2) {
    struct Unk02159e6c *v1;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x14);
    v1->mUnk_00 = 0;
    v1->mUnk_02 = 0;
    v1->mUnk_04 = 0;
    v1->mUnk_06 = 0;
    v1->mUnk_08 = 0;
    v1->mUnk_0c = 0;
    v1->mUnk_10 = 0;
    func_020c1b80(a0, a1, a2);
    data_02159e6c = v1;
}

// non-matching: size: 4 bytes smaller (0x180 vs 0x184); 20 words differ (first +0x28)
s32 func_020d57f4(struct Unk02159e6c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = OS_DisableInterrupts();
    v2 = func_020c1750();
    v3 = func_020c1794();
    if (func_020c189c() == 5 && func_020bee8c() == 0x14) {
        v4 = 1;
    } else {
        v4 = 0;
    }
    OS_RestoreInterrupts(v1);
    v5 = a0->mUnk_06;
    switch (v5) {
        case 1:
            if (func_020c1988() != 0) {
                func_020c1b28(0);
                func_020c1b0c(a0->mUnk_0c, a0->mUnk_10);
                a0->mUnk_06 = 2;
            }
            break;
        case 2:
            if (func_020c1a70() != 0) {
                a0->mUnk_06 = 3;
            }
            break;
        case 3:
            v6 = 0;
            if (func_020c1848() != 0) {
                if (func_020c1780() != 0) {
                    v6 = 1;
                }
            } else if (func_020c1824() != 0) {
                v6 = 1;
            }
            if (v6 != 0 && func_020c17a8() != 0) {
                a0->mUnk_06 = 4;
            }
            break;
        case 4:
            if (func_020bee78() != 0) {
                if (v3 != 0) {
                    a0->mUnk_06 = 5;
                }
            } else if (v2 != 0) {
                a0->mUnk_06 = 5;
            }
            break;
        case 5:
            a0->mUnk_00 = 2;
            a0->mUnk_04 = 1;
            func_020c19f4();
            break;
    }
    v7 = a0->mUnk_06;
    if (v7 == 5) {
        return v7;
    }
    v8 = a0->mUnk_08;
    if (v8 != 0) {
        a0->mUnk_00 = 4;
        return 4;
    }
    if (v4 == 0) {
        return v8;
    }
    func_020c19f4();
    a0->mUnk_06 = 2;
    return 2;
}

void func_020d57d4(void) {
    struct Unk02159e6c *v1;

    v1 = data_02159e6c;
    if (v1->mUnk_06 != 5) {
        v1->mUnk_08 = 1;
    }
}

// non-matching: size: 12 bytes smaller (0x98 vs 0xa4); 14 words differ (first +0x4)
struct Unk02156ec0 *func_020d5730(void) {
    struct Unk02159e6c *v1;
    s32 v2;
    s32 v3;
    struct Unk02156ec0 *v4;

    v1 = data_02159e6c;
    v2 = v1->mUnk_00;
    switch (v2) {
        case 1:
            func_020d57f4(v1);
            break;
        case 2:
            if (func_020c189c() == 1) {
                func_020bf148();
                v1->mUnk_00 = 3;
            } else {
                if (func_020c189c() == 5 && func_020bee8c() == 0x14) {
                    v3 = 1;
                } else {
                    v3 = 0;
                }
                if (v3 != 0) {
                    func_020c19f4();
                }
            }
            break;
    }
    v4 = func_020c0ab8();
    if (!v4) {
        return v4;
    }
    return func_020c19ac();
}

void func_020d56f0(void) {
    if (data_02159e6c == 0) {
        return;
    }
    func_020c1b3c();
    data_02159e6c = 0;
}

void func_020d569c(s32 *a0, s32 a1) {
    func_020bf1c4();
    data_02159e6c->mUnk_00 = 1;
    data_02159e6c->mUnk_06 = 1;
    data_02159e6c->mUnk_0c = a0;
    data_02159e6c->mUnk_10 = a1;
    data_02159e6c->mUnk_02 = 1;
}

void func_020d5698(void) {}

// non-matching: size, frame: 8 bytes smaller (0x80 vs 0x88); 16 words differ (first +0xc)
void func_020d5610(struct Unk0207d42cB **a0) {
    struct Unk02159e68B *v1;
    u16 b0;
    s32 b4;

    if (PM_GetBackLight((u32 *) (&b4), 0) == 0) {
        data_0214427c = b4;
    }
    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x24);
    v1->mUnk_00 = 0;
    v1->mUnk_02 = 1;
    v1->mUnk_04 = 0;
    v1->mUnk_06 = 0;
    v1->mUnk_08 = 0;
    v1->mUnk_0c = 0;
    b0 = 0;
    MIi_CpuClear16(b0, v1->mUnk_10, 0x14);
    data_02159e68 = v1;
}

// non-matching: size: 4 bytes smaller (0x1dc vs 0x1e0); 55 words differ (first +0x8)
s32 func_020d5430(void) {
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk02159e6c *v8;
    s32 v9;
    s32 v10;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 1;
    if (PM_GetLCDPower() == 1) {
        v6 = 0;
        while (PM_SetLCDPower(v6) == 0) {
        }
    }
    reg_GX_POWCNT = reg_GX_POWCNT & 0xfffffdf1;
    v7 = 2;
    do {
        func_0200412c();
        if ((func_020c0e08() == 0 && func_020c186c() == 0) || func_020cec94() != 1) {
            v8 = data_02159e6c;
            if (v8 && v8->mUnk_04 != 0 && v4 == 0) {
                v3 = 2;
                v4 = 1;
            }
        } else if (v2 <= 0) {
            v3 = 1;
            v2 = 0xe10;
        }
        if (v2 > 0) {
            v2--;
        }
        if (v1 == 0) {
            if (v3 != 0) {
                if (PM_GetLCDPower() == 0) {
                    while (PM_SetLCDPower(1) == 0) {
                    }
                }
                v1 = 1;
            }
        } else {
            switch (v3) {
                case 1:
                    func_0208feac();
                    break;
                case 2:
                    func_02089098();
                    break;
            }
            v3 = 0;
            if (func_02089050() == 0) {
                if (PM_GetLCDPower() == 1) {
                    while (PM_SetLCDPower(0) == 0) {
                    }
                }
                v1 = 0;
            }
        }
        if ((*(vu16 *) 0x27fffa8 & 0x8000) >> 0xf == 0) {
            v5 = 0;
        }
        func_02003fa4();
        func_02003e4c();
    } while (v5 != 0);
    reg_GX_POWCNT = (reg_GX_POWCNT & 0xfffffdf1) | 0x20e;
    v9 = PM_GetLCDPower();
    if (v9 != 0) {
        return v9;
    }
    do {
        v10 = PM_SetLCDPower(1);
    } while (v10 == 0);
    return v10;
}

// non-matching: pool, regs, order: 123 words differ (first +0x14)
void func_020d50a4(void) {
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
    s32 v14;
    s32 v15;
    s32 v16;

    v1 = *(s32 *) ((u8 *) &data_02159e68);
    if ((*(u16 *) ((u8 *) v1) & 1) != 0 && *(s32 *) ((u8 *) &data_0214427c) == 1) {
        v2 = *(s16 *) ((u8 *) v1 + 2);
        if (v2 != 0) {
            if (v2 == 1) {
                if ((u16) (*(u16 *) ((u8 *) &data_0214d5fc + 2) & 0xcf3) == 0 &&
                    (*(u16 *) ((u8 *) &data_0214d624 + 2) & 1) == 0 &&
                    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02158ac4) + 0x10) == 0) {
                    (*(s32 *) ((u8 *) v1 + 8))++;
                } else {
                    *(s32 *) ((u8 *) v1 + 8) = 0;
                }
                if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e68) + 8) >= 0x8ca0 && func_020027c0(2, 0) == 0) {
                    *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e68) + 2) = 0;
                }
            }
        } else if (((u16) (*(u16 *) ((u8 *) &data_0214d5fc + 2) & 0xcf3) != 0 ||
                    (*(u16 *) ((u8 *) &data_0214d624 + 2) & 1) != 0 ||
                    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02158ac4) + 0x10) != 0) &&
                   func_020027c0(2, 1) == 0) {
            *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e68) + 2) = 1;
            *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e68) + 8) = 0;
        }
    }
    v3 = *(s32 *) ((u8 *) &data_02159e68);
    v4 = *(s16 *) ((u8 *) v3 + 4);
    switch (v4) {
        default:
            return;
        case 0:
            if ((*(vu16 *) 0x27fffa8 & 0x8000) >> 0xf == 0) {
                return;
            }
            *(u16 *) ((u8 *) v3 + 4) = 1;
            *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e68) + 6) = 0;
            func_0208ff8c(0x7f);
            v5 = *(s32 *) ((u8 *) &data_02159e7c);
            v6 = v5 != 0 ? *(u16 *) ((u8 *) v5) : 0xfff;
            v7 = v6 == 0 ? 0xb4 : 0x3c;
            func_02089150(v7);
            v8 = *(s32 *) ((u8 *) &data_0214d750);
            func_020cd624((struct Unk020cd624 *) (*(s32 *) ((u8 *) &data_02159e68) + 0x10),
                          (struct Unk020cd624B *) (v8 + 0x1c), (struct Unk020cd624C *) (v8 + 0x2c));
            if (*(s32 *) ((u8 *) &data_0214da84) == 0) {
                return;
            }
            func_02043124();
            return;
        case 1:
            v9 = *(s16 *) ((u8 *) v3 + 6);
            v10 = 0;
            if (v9 < 0x1770) {
                *(u16 *) ((u8 *) v3 + 6) = v9 + 1;
            }
            if ((*(vu16 *) 0x27fffa8 & 0x8000) >> 0xf == 0) {
                v10 = 1;
            } else {
                v11 = *(s32 *) ((u8 *) &data_02159e7c);
                v12 = *(s32 *) ((u8 *) &data_02159e68);
                v13 = v11 != 0 ? *(u16 *) ((u8 *) v11) : 0xfff;
                if (v13 == 0) {
                    v3 = 0xb4;
                }
                v14 = *(s16 *) ((u8 *) v12 + 6);
                if (v13 != 0) {
                    v3 = 0x3c;
                }
                v15 = v14 < v3                                ? 0
                      : func_020d129c() != 0                  ? 0
                      : *(s32 *) ((u8 *) &data_0214cd98) == 0 ? 0
                                                              : func_02003a00() != 0;
                if (v15 != 0) {
                    func_0209752c();
                    func_020d5054();
                    v16 = func_020c0ab8() == 0 ? 2 : *(s32 *) ((u8 *) &data_02159e6c) != 0 ? 2 : 1;
                    switch (v16) {
                        case 1:
                            func_0200245c(0x1c, 0, 0);
                            break;
                        case 2:
                            func_020d5430();
                            break;
                    }
                    func_020d5040();
                    func_02097508();
                    v10 = 1;
                }
            }
            if (v10 == 0) {
                return;
            }
            *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e68) + 4) = 0;
            *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e68) + 6) = 0;
            func_0208ff8c(0x80);
            if (*(s32 *) ((u8 *) &data_0214da84) != 0) {
                func_02042f1c();
            }
            func_020890f8();
            return;
    }
}

s32 func_020d5068(void) {
    u8 b0[16];
    u8 b16[12];

    func_0200718c((struct Unk0200718c *) b0, (struct Unk0200718cB *) b16);
    return func_020cd01c(data_02159e68->mUnk_10, b0, b16);
}

s32 *func_020d5054(void) {
    data_02159e60 = 1;
    return &data_02159e60;
}

s32 *func_020d5040(void) {
    data_02159e60 = 0;
    return &data_02159e60;
}

// non-matching: size: 16 bytes smaller (0x1a4 vs 0x1b4); 40 words differ (first +0x10)
void func_020d4e8c(struct Unk020d4e8c *a0) {
    if ((a0->mUnk_78 & 1) != 0) {
        *(volatile s32 *) 0x4000000 = *(volatile s32 *) 0x4000000 | 0x800;
        *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0xe000) | 0x2000;
        reg_G2_WININ = (reg_G2_WININ & ~0x3f) | 0x1f | 0x20;
        reg_G2_WINOUT = (reg_G2_WINOUT & ~0x3f) | 0x17 | 0x20;
        reg_G2_WIN0H = 0xff;
        reg_G2_WIN0V = (-a0->mUnk_92 << 8) & 0xff00 | 0xc0;
        *(volatile s32 *) 0x400001c = 0x1ff0000 & (a0->mUnk_92 << 0x10);
    }
    if ((a0->mUnk_78 & 2) != 0) {
        *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 | 0x100;
        *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0xe000) | 0x2000;
        reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f) | 0x1f | 0x20;
        reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x1e | 0x20;
        reg_G2S_DB_WIN0H = 0xff;
        reg_G2S_DB_WIN0V = (-a0->mUnk_92 << 8) & 0xff00 | 0xc0;
        *(volatile s32 *) 0x4001010 = 0x1ff0000 & (a0->mUnk_92 << 0x10);
    }
    if (a0->mUnk_74 != 0) {
        G2x_SetBlendBrightness_(&reg_G2_BLDCNT, 0x37, a0->mUnk_90);
        return;
    }
    G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, 0x3e, a0->mUnk_90);
}

// non-matching: regs: 10 words differ (first +0x18)
void func_020d4d94(struct Unk020d4d94 *a0) {
    s32 v1;
    s32 v2;

    if ((a0->mUnk_78 & 1) != 0) {
        v1 = (-a0->mUnk_92 << 8) & 0xff00;
        reg_G2_WIN0H = 0xff;
        reg_G2_WIN0V = v1 | 0xbf;
        *(volatile s32 *) 0x400001c = 0x1ff0000 & (a0->mUnk_92 << 0x10);
    }
    if ((a0->mUnk_78 & 2) != 0) {
        v2 = (-a0->mUnk_92 << 8) & 0xff00;
        reg_G2S_DB_WIN0H = 0xff;
        reg_G2S_DB_WIN0V = v2 | 0xc0;
        *(volatile s32 *) 0x4001010 = 0x1ff0000 & (a0->mUnk_92 << 0x10);
    }
    if (a0->mUnk_74 != 0) {
        G2x_ChangeBlendBrightness_(&reg_G2_BLDCNT, a0->mUnk_90);
        return;
    }
    G2x_ChangeBlendBrightness_(&reg_G2S_DB_BLDCNT, a0->mUnk_90);
}
