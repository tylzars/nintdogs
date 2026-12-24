#include "main/code_021056b0.h"
#include "main/code_02106324.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ffab98.h"
#include "code_0209d0ac.h"
#include "main/code_020208f4.h"
#include "main/code_020cfe78.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8f04.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02106ae0.h"
#include "main/code_021074c4.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "registers.h"
#include "sin_cos_table.h"

void func_0210625c(struct Unk02106454X *a0) {
    struct Unk0215a028 *v1;
    s32 v2;

    func_02106324(0xc);
    func_02107f2c(&a0->mUnk_234, 0);
    func_02107f2c(&a0->mUnk_254, 0);
    func_02107f2c(&a0->mUnk_274, 0);
    func_02107f2c(&a0->mUnk_294, 0);
    func_02107f2c(&a0->mUnk_2b4, 0);
    func_02107f2c(&a0->mUnk_2d4, 0);
    v1 = data_02159eb4;
    v2 = v1->mUnk_a8;
    switch (v2) {
        case 0:
            func_02107018(a0);
            return;
        case 4:
            v1->mUnk_5028.mUnk_0c = 0;
            func_02102c14(2, 0x11, 1);
            return;
        default:
            func_02102c14(2, 0x11, 0);
            return;
    }
}

void func_02106218(struct Unk02106454X *a0) {
    a0->mUnk_00 = 0;
    if (data_02159eb4->mUnk_a8 != 3) {
        return;
    }
    func_020fb044(8);
}

static inline void func_02105c24_inline(struct Unk02106454X *a0, struct Unk02107b64 *a1) {
    s32 v3;
    struct Unk02107b64 *v1;
    struct Unk02107b64 *v2;

    if (a1 != &a0->mUnk_18) {
        func_02107c68(&a0->mUnk_18);
    }
    if (a1 != &a0->mUnk_54) {
        func_02107c68(&a0->mUnk_54);
    }
    if (a1 != &a0->mUnk_90) {
        func_02107c68(&a0->mUnk_90);
    }
    v1 = &a0->mUnk_cc[0];
    v2 = &a0->mUnk_180[0];
    v3 = 0;
    do {
        if (a1 != v1) {
            func_02107c68(v1);
        }
        if (a1 != v2) {
            func_02107c68(v2);
        }
        v3++;
        v1++;
        v2++;
    } while (v3 < 3);
}

void func_02105c24(struct Unk02106454X *a0) {
    s16 v1;
    s16 v2;
    s32 v3;
    s32 v16;
    void *v17;
    struct Unk020cf098 *v18;
    s32 v27;
    void *v28;
    struct Unk020cf098 *v29;
    s32 v37;
    void *v38;
    struct Unk020cf098 *v39;

    a0->mUnk_1cb8.mUnk_04 = 0;
    if (data_02159eb4->mUnk_4860 != 0 && (data_0214d624.mUnk_02 & 2) != 0) {
        v1 = (s16) (s32) data_0214d624.mUnk_00;
        v2 = (s16) (s32) data_0214d624.mUnk_01;
        v3 = func_021027bc(2, v1, v2);
        switch (v3) {
            case 8:
                func_02107e14(&a0->mUnk_90, v1, v2);
                func_020f4e70();
                break;
            case 0:
                if (func_02107e14(&a0->mUnk_54, v1, v2) != 0) {
                    func_020f4da0();
                    func_02105c24_inline(a0, &a0->mUnk_54);
                    func_020f9614(0);
                }
                break;
            case 7:
                if (func_02107e14(&a0->mUnk_18, v1, v2) != 0) {
                    func_020f4db0();
                    func_02105c24_inline(a0, &a0->mUnk_18);
                    func_020f9614(0);
                }
                break;
            case 1:
                if (func_02107e14(&a0->mUnk_cc[0], v1, v2) != 0 && a0->mUnk_0c[0] != 0) {
                    if (func_020a5d54() == 0) {
                        func_020a5bf0();
                        func_020f4d50();
                    } else {
                        func_020a5c0c(0);
                        func_020f4d60();
                    }
                }
                break;
            case 2:
                if (func_02107e14(&a0->mUnk_cc[1], v1, v2) != 0 && a0->mUnk_0c[1] != 0) {
                    if (func_020a5d54() == 1) {
                        func_020a5bf0();
                        func_020f4d50();
                    } else {
                        func_020a5c0c(1);
                        func_020f4d60();
                    }
                }
                break;
            case 3:
                if (func_02107e14(&a0->mUnk_cc[2], v1, v2) != 0 && a0->mUnk_0c[2] != 0) {
                    if (func_020a5d54() == 2) {
                        func_020a5bf0();
                        func_020f4d50();
                    } else {
                        func_020a5c0c(2);
                        func_020f4d60();
                    }
                }
                break;
            case 4:
                v16 = 0;
                v17 = func_01ffdb08(v16);
                if (v17 != 0) {
                    v18 = func_0202816c(v17);
                    if (v18->mUnk_78[0] != 0) {
                        if (func_020d0298(v18) != 0) {
                            v16 = 1;
                        } else if (v18->mUnk_640.mUnk_00 != 0xffff || v18->mUnk_640.mUnk_04 != 0xffff) {
                            v16 = 1;
                        }
                    }
                }
                if (v16 != 0 && func_02107e14(&a0->mUnk_180[0], v1, v2) != 0) {
                    func_020f4d80();
                    func_02105c24_inline(a0, &a0->mUnk_180[0]);
                    func_020f9614(0);
                }
                break;
            case 5:
                v27 = 0;
                v28 = func_01ffdb08(1);
                if (v28 != 0) {
                    v29 = func_0202816c(v28);
                    if (v29->mUnk_78[0] != 0) {
                        if (func_020d0298(v29) != 0) {
                            v27 = 1;
                        } else if (v29->mUnk_640.mUnk_00 != 0xffff || v29->mUnk_640.mUnk_04 != 0xffff) {
                            v27 = 1;
                        }
                    }
                }
                if (v27 != 0 && func_02107e14(&a0->mUnk_180[1], v1, v2) != 0) {
                    func_020f4d80();
                    func_02105c24_inline(a0, &a0->mUnk_180[1]);
                    func_020f9614(0);
                }
                break;
            case 6:
                v37 = 0;
                v38 = func_01ffdb08(2);
                if (v38 != 0) {
                    v39 = func_0202816c(v38);
                    if (v39->mUnk_78[0] != 0) {
                        if (func_020d0298(v39) != 0) {
                            v37 = 1;
                        } else if (v39->mUnk_640.mUnk_00 != 0xffff || v39->mUnk_640.mUnk_04 != 0xffff) {
                            v37 = 1;
                        }
                    }
                }
                if (v37 != 0 && func_02107e14(&a0->mUnk_180[2], v1, v2) != 0) {
                    func_020f4d80();
                    func_02105c24_inline(a0, &a0->mUnk_180[2]);
                    func_020f9614(0);
                }
                break;
        }
    }
    func_02106ae0(a0);
}

static inline void func_02105ac0_inline(vu16 *a0, s32 a1, BOOL a2) {
    u32 v1;

    v1 = (*a0 & ~0x3f) | a1;
    if (a2) {
        v1 |= 0x20;
    }
    *a0 = v1;
}

static inline void func_02105ac0_inline2(s32 a0, s32 a1, s32 a2, s32 a3) {
    reg_G2S_DB_WIN0H = (u16) (((a0 << 8) & 0xff00) | (a2 & 0xff));
    reg_G2S_DB_WIN0V = (u16) (((a1 << 8) & 0xff00) | (a3 & 0xff));
}

void func_02105ac0(struct Unk02106454X *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    if (a0->mUnk_2f4 != 0) {
        v1 = a0->mUnk_2fc;
        v2 = a0->mUnk_2f8;
        v3 = 0xff - v2;
        v4 = -v1;
        if (v4 >= 0xbf) {
            v4 = 0xbf;
        }
        if (v3 < 0) {
            v3 = 0;
        }
        *(volatile s32 *) 0x400101c = (v2 & 0x1ff) | (0x1ff0000 & (v1 << 0x10));
        func_02105ac0_inline(&reg_G2S_DB_WININ, 8, 0);
        func_02105ac0_inline(&reg_G2S_DB_WINOUT, 0x17, 0);
        func_02105ac0_inline2(0, v4, v3, 0xbf);
        *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0xe000) | 0x2000;
    } else if (a0->mUnk_300 != 0) {
        a0->mUnk_300 = 0;
        a0->mUnk_304 = 0;
        *(volatile s32 *) 0x400101c = 0;
        func_02105ac0_inline2(0, 0, 0xff, 0xbf);
        *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0xe000;
    } else if (a0->mUnk_304 != 0) {
        a0->mUnk_304 = 0;
        *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0xe000;
    }
}

void func_02105abc(void) {}

void func_0210581c(struct Unk02106454X *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    void *v7;
    u16 v8;
    struct Unk020c7c48W *v9;

    a0->mUnk_00 = 0;
    a0->mUnk_2f4 = 0;
    a0->mUnk_2f8 = 0;
    a0->mUnk_2fc = 0;
    v1 = data_02159eb4->mUnk_bc;
    switch (v1) {
        case 0x22:
            func_021080b8(&a0->mUnk_234);
            func_021080b8(&a0->mUnk_254);
            func_021080b8(&a0->mUnk_274);
            v2 = a0->mUnk_1cb8.mUnk_00;
            switch (v2) {
                case 0:
                    break;
                case 1:
                    func_021080b8(&a0->mUnk_294);
                    break;
                case 2:
                    func_021080b8(&a0->mUnk_294);
                    func_021080b8(&a0->mUnk_2b4);
                    func_021080b8(&a0->mUnk_2d4);
                    break;
            }
            a0->mUnk_2f4 = 1;
            func_020ed280(2, 8, 1);
            break;
        case 4:
        case 0x1e:
            func_021080b8(&a0->mUnk_234);
            func_021080b8(&a0->mUnk_254);
            func_021080b8(&a0->mUnk_274);
            v3 = a0->mUnk_1cb8.mUnk_00;
            switch (v3) {
                case 0:
                    break;
                case 1:
                    func_021080b8(&a0->mUnk_294);
                    break;
                case 2:
                    func_021080b8(&a0->mUnk_294);
                    func_021080b8(&a0->mUnk_2b4);
                    func_021080b8(&a0->mUnk_2d4);
                    break;
            }
            break;
        case 0xa:
            func_020ed280(2, 8, 0);
        default:
            func_021082b0(&a0->mUnk_234);
            func_021082b0(&a0->mUnk_254);
            func_021082b0(&a0->mUnk_274);
            v4 = a0->mUnk_1cb8.mUnk_00;
            switch (v4) {
                case 0:
                    break;
                case 1:
                    func_021082b0(&a0->mUnk_294);
                    break;
                case 2:
                    func_021082b0(&a0->mUnk_294);
                    func_021082b0(&a0->mUnk_2b4);
                    func_021082b0(&a0->mUnk_2d4);
                    break;
            }
            func_02003d80(0x10);
            func_020f9678();
            func_020f9734();
            func_020f4d70();
            break;
    }
    v5 = data_02159eb4->mUnk_a8;
    if (v5 == 4 || v5 == 0xa || v5 == 0xe) {
        func_020f98f8(1);
        func_02107c10(&a0->mUnk_18);
        func_02107c10(&a0->mUnk_54);
    } else if (v5 == 0) {
        func_020f98f8(0);
    }
    for (v6 = 0; v6 < 3; v6++) {
        v7 = func_01ffdb08((s16) v6);
        if (v7 != 0) {
            v8 = v6 + 6;
            v9 = func_020449ac(func_020276f8(v7));
            func_020ff5e8(2, v8, func_02102cd0(2, v8), v9->mUnk_88, v9->mUnk_8c, v9->mUnk_90, 1, 1);
        }
    }
}

void func_021056b0(struct Unk02106454X *a0) {
    s32 v1;
    u32 v2;
    u16 v3;
    s32 v4;
    s32 v5;

    if (a0->mUnk_2f4 != 0) {
        if (a0->mUnk_00 <= 0x19) {
            func_020ed280(2, 8, 1);
            v2 = (u32) (a0->mUnk_00 << 0x10) >> 1;
            v3 = (data_02124e64[((u16) (v2 / 0x19 + 0xc000) >> 4) * 2] + 0x1000) * 0xc >> 0xc;
            v4 = v3 << 7;
            v5 = v3 * -0xc8;
            a0->mUnk_2f8 = v4 / 0x19;
            a0->mUnk_2fc = v5 / 0x19;
            a0->mUnk_00 = a0->mUnk_00 + 1;
        } else {
            data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 1;
            data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 1;
            func_020ed280(2, 8, 0);
            a0->mUnk_2f4 = 0;
            a0->mUnk_300 = 1;
            func_020edc34();
        }
    } else {
        v1 = a0->mUnk_00;
        if (v1 < 0x10) {
            a0->mUnk_00 = v1 + 1;
            return;
        }
        if (data_02159eb4->mUnk_bc == 4) {
            func_020edc34();
            return;
        }
        if (func_020039c8() == 0) {
            return;
        }
        func_020edc34();
        return;
    }
}
