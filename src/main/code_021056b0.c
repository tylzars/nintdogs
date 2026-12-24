#include "main/code_021056b0.h"
#include "main/code_02106454.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02044898.h"
#include "code_0209b160.h"
#include "code_020a54c0.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0209e17c.h"
#include "main/code_020cfe78.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8f04.h"
#include "main/code_020fadd4.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02106324.h"
#include "main/code_02106ae0.h"
#include "main/code_0210759c.h"
#include "main/code_021081f0.h"
#include "registers.h"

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
    v1 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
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

void func_02106218(s32 *a0) {
    *a0 = 0;
    if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_a8 != 3) {
        return;
    }
    func_020fb044(8);
}

// non-matching: size: 16 bytes smaller (0x5e4 vs 0x5f4); 206 words differ (first +0x8)
void func_02105c24(struct Unk02106454X *a0) {
    s16 v1;
    s16 v2;
    s32 v3;
    struct Unk02107b64 *v4;
    struct Unk02107b64 *v5;
    struct Unk02107b64 *v6;
    struct Unk02107b64 *v7;
    s32 v8;
    struct Unk02107b64 *v9;
    struct Unk02107b64 *v10;
    struct Unk02107b64 *v11;
    struct Unk02107b64 *v12;
    struct Unk02107b64 *v13;
    s32 v14;
    struct Unk02107b64 *v15;
    s32 v16;
    void *v17;
    struct Unk02106454V *v18;
    struct Unk02107b64 *v19;
    struct Unk02107b64 *v20;
    struct Unk02107b64 *v21;
    struct Unk02107b64 *v22;
    struct Unk02107b64 *v23;
    s32 v24;
    struct Unk02107b64 *v25;
    struct Unk02107b64 *v26;
    s32 v27;
    void *v28;
    struct Unk02106454V *v29;
    struct Unk02107b64 *v30;
    struct Unk02107b64 *v31;
    struct Unk02107b64 *v32;
    struct Unk02107b64 *v33;
    struct Unk02107b64 *v34;
    s32 v35;
    struct Unk02107b64 *v36;
    s32 v37;
    void *v38;
    struct Unk02106454V *v39;
    struct Unk02107b64 *v40;
    struct Unk02107b64 *v41;
    struct Unk02107b64 *v42;
    struct Unk02107b64 *v43;
    struct Unk02107b64 *v44;
    s32 v45;
    struct Unk02107b64 *v46;

    a0->mUnk_1cb8.mUnk_04 = 0;
    if (data_02159eb4->mUnk_4860 != 0 && (data_0214d624.mUnk_02 & 2) != 0) {
        v1 = data_0214d624.mUnk_00;
        v2 = data_0214d624.mUnk_01;
        v3 = func_021027bc(2, v1, v2);
        switch (v3) {
            case 8:
                func_02107e14(&a0->mUnk_90, v1, v2);
                func_020f4e70();
                break;
            case 0:
                if (func_02107e14(&a0->mUnk_54, v1, v2) != 0) {
                    func_020f4da0();
                    v4 = &a0->mUnk_18;
                    if (&a0->mUnk_54 != v4) {
                        func_02107c68(v4);
                    }
                    v5 = &a0->mUnk_90;
                    if (&a0->mUnk_54 != v5) {
                        func_02107c68(v5);
                    }
                    v6 = &a0->mUnk_cc[0];
                    v7 = &a0->mUnk_180[0];
                    v8 = 0;
                    v9 = &a0->mUnk_54;
                    do {
                        if (v9 != v6) {
                            func_02107c68(v6);
                        }
                        if (v9 != v7) {
                            func_02107c68(v7);
                        }
                        v8++;
                        v6++;
                        v7++;
                    } while (v8 < 3);
                    func_020f9614(0);
                }
                break;
            case 7:
                if (func_02107e14(&a0->mUnk_18, v1, v2) != 0) {
                    func_020f4db0();
                    v10 = &a0->mUnk_54;
                    if (&a0->mUnk_18 != v10) {
                        func_02107c68(v10);
                    }
                    v11 = &a0->mUnk_90;
                    if (&a0->mUnk_18 != v11) {
                        func_02107c68(v11);
                    }
                    v12 = &a0->mUnk_cc[0];
                    v13 = &a0->mUnk_180[0];
                    v14 = 0;
                    v15 = &a0->mUnk_18;
                    do {
                        if (v15 != v12) {
                            func_02107c68(v12);
                        }
                        if (v15 != v13) {
                            func_02107c68(v13);
                        }
                        v14++;
                        v12++;
                        v13++;
                    } while (v14 < 3);
                    func_020f9614(0);
                }
                break;
            case 1:
                if (func_02107e14(&a0->mUnk_cc[0], v1, v2) != 0 && a0->mUnk_0c != 0) {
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
                if (func_02107e14(&a0->mUnk_cc[1], v1, v2) != 0 && a0->mUnk_10 != 0) {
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
                if (func_02107e14(&a0->mUnk_cc[2], v1, v2) != 0 && a0->mUnk_14 != 0) {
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
                    v18 = (struct Unk02106454V *) func_0202816c(v17);
                    if (v18->mUnk_78 != 0) {
                        if (func_020d0298((struct Unk020d0298Y *) v18) != 0) {
                            v16 = 1;
                        } else if (v18->mUnk_640 != 0xffff || v18->mUnk_644 != 0xffff) {
                            v16 = 1;
                        }
                    }
                }
                if (v16 != 0 && func_02107e14(&a0->mUnk_180[0], v1, v2) != 0) {
                    func_020f4d80();
                    v19 = &a0->mUnk_18;
                    if (&a0->mUnk_180[0] != v19) {
                        func_02107c68(v19);
                    }
                    v20 = &a0->mUnk_54;
                    if (&a0->mUnk_180[0] != v20) {
                        func_02107c68(v20);
                    }
                    v21 = &a0->mUnk_90;
                    if (&a0->mUnk_180[0] != v21) {
                        func_02107c68(v21);
                    }
                    v22 = &a0->mUnk_cc[0];
                    v23 = &a0->mUnk_180[0];
                    v24 = 0;
                    v25 = v23;
                    v26 = v23;
                    do {
                        if (v26 != v22) {
                            func_02107c68(v22);
                        }
                        if (v25 != v23) {
                            func_02107c68(v23);
                        }
                        v24++;
                        v22++;
                        v23++;
                    } while (v24 < 3);
                    func_020f9614(0);
                }
                break;
            case 5:
                v27 = 0;
                v28 = func_01ffdb08(1);
                if (v28 != 0) {
                    v29 = (struct Unk02106454V *) func_0202816c(v28);
                    if (v29->mUnk_78 != 0) {
                        if (func_020d0298((struct Unk020d0298Y *) v29) != 0) {
                            v27 = 1;
                        } else if (v29->mUnk_640 != 0xffff || v29->mUnk_644 != 0xffff) {
                            v27 = 1;
                        }
                    }
                }
                if (v27 != 0 && func_02107e14(&a0->mUnk_180[1], v1, v2) != 0) {
                    func_020f4d80();
                    v30 = &a0->mUnk_18;
                    if (&a0->mUnk_180[1] != v30) {
                        func_02107c68(v30);
                    }
                    v31 = &a0->mUnk_54;
                    if (&a0->mUnk_180[1] != v31) {
                        func_02107c68(v31);
                    }
                    v32 = &a0->mUnk_90;
                    if (&a0->mUnk_180[1] != v32) {
                        func_02107c68(v32);
                    }
                    v33 = &a0->mUnk_cc[0];
                    v34 = &a0->mUnk_180[0];
                    v35 = 0;
                    v36 = &a0->mUnk_180[1];
                    do {
                        if (v36 != v33) {
                            func_02107c68(v33);
                        }
                        if (v36 != v34) {
                            func_02107c68(v34);
                        }
                        v35++;
                        v33++;
                        v34++;
                    } while (v35 < 3);
                    func_020f9614(0);
                }
                break;
            case 6:
                v37 = 0;
                v38 = func_01ffdb08(2);
                if (v38 != 0) {
                    v39 = (struct Unk02106454V *) func_0202816c(v38);
                    if (v39->mUnk_78 != 0) {
                        if (func_020d0298((struct Unk020d0298Y *) v39) != 0) {
                            v37 = 1;
                        } else if (v39->mUnk_640 != 0xffff || v39->mUnk_644 != 0xffff) {
                            v37 = 1;
                        }
                    }
                }
                if (v37 != 0 && func_02107e14(&a0->mUnk_180[2], v1, v2) != 0) {
                    func_020f4d80();
                    v40 = &a0->mUnk_18;
                    if (&a0->mUnk_180[2] != v40) {
                        func_02107c68(v40);
                    }
                    v41 = &a0->mUnk_54;
                    if (&a0->mUnk_180[2] != v41) {
                        func_02107c68(v41);
                    }
                    v42 = &a0->mUnk_90;
                    if (&a0->mUnk_180[2] != v42) {
                        func_02107c68(v42);
                    }
                    v43 = &a0->mUnk_cc[0];
                    v44 = &a0->mUnk_180[0];
                    v45 = 0;
                    v46 = &a0->mUnk_180[2];
                    do {
                        if (v46 != v43) {
                            func_02107c68(v43);
                        }
                        if (v46 != v44) {
                            func_02107c68(v44);
                        }
                        v45++;
                        v43++;
                        v44++;
                    } while (v45 < 3);
                    func_020f9614(0);
                }
                break;
        }
    }
    func_02106ae0(a0);
}

// non-matching: size: 8 bytes larger (0x16c vs 0x164); 57 words differ (first +0x10)
void func_02105ac0(struct Unk02106454X *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    if (a0->mUnk_2f4 == 0) {
        if (a0->mUnk_300 == 0) {
            if (a0->mUnk_304 == 0) {
                return;
            }
            a0->mUnk_304 = 0;
            *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0xe000;
            return;
        }
        a0->mUnk_300 = 0;
        a0->mUnk_304 = 0;
        *(volatile s32 *) 0x400101c = 0;
        reg_G2S_DB_WIN0H = 0xff;
        reg_G2S_DB_WIN0V = 0xbf;
        *(volatile s32 *) 0x4001000 = *(volatile s32 *) 0x4001000 & ~0xe000;
        return;
    }
    v1 = a0->mUnk_2fc;
    v2 = a0->mUnk_2f8;
    v3 = 0xff - v2;
    v4 = -v1;
    *(volatile s32 *) 0x400101c = (v2 & 0x1ff) | (0x1ff0000 & (v1 << 0x10));
    v5 = reg_G2S_DB_WININ;
    if (v4 >= 0xbf) {
        v4 = 0xbf;
    }
    reg_G2S_DB_WININ = (v5 & ~0x3f) | 8;
    v6 = reg_G2S_DB_WINOUT;
    v7 = v4 << 8;
    if (v3 < 0) {
        v3 = 0;
    }
    reg_G2S_DB_WINOUT = (v6 & ~0x3f) | 0x17;
    reg_G2S_DB_WIN0H = v3 & 0xff;
    reg_G2S_DB_WIN0V = (v7 & 0xff00) | 0xbf;
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0xe000) | 0x2000;
}

void func_02105abc(void) {}

// non-matching: size: 88 bytes larger (0x2f8 vs 0x2a0); 70 words differ (first +0x1c)
void func_0210581c(struct Unk02106454X *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    void *v7;
    u16 v8;
    struct Unk0210581cY *v9;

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
            func_021082b0(&a0->mUnk_234);
            func_021082b0(&a0->mUnk_254);
            func_021082b0(&a0->mUnk_274);
            v4 = a0->mUnk_1cb8.mUnk_00;
            switch (v4) {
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
        default:
            func_021082b0(&a0->mUnk_234);
            func_021082b0(&a0->mUnk_254);
            func_021082b0(&a0->mUnk_274);
            v4 = a0->mUnk_1cb8.mUnk_00;
            switch (v4) {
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
    if (v5 != 4 && v5 != 0xa && v5 != 0xe) {
        if (v5 == 0) {
            func_020f98f8(0);
        }
    } else {
        func_020f98f8(1);
        func_02107c10(&a0->mUnk_18);
        func_02107c10(&a0->mUnk_54);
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

// non-matching: regs, order: 74 words differ (first +0x10)
void func_021056b0(struct Unk02106454X *a0) {
    s32 v1;
    u32 v2;
    u16 v3;
    s32 v4;
    s32 v5;

    if (a0->mUnk_2f4 == 0) {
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
    if (a0->mUnk_00 > 0x19) {
        data_02159eb4->mUnk_c838 = 1;
        data_02159eb4->mUnk_c83c = 1;
        func_020ed280(2, 8, 0);
        a0->mUnk_2f4 = 0;
        a0->mUnk_300 = 1;
        func_020edc34();
        return;
    }
    func_020ed280(2, 8, 1);
    v2 = (u32) (a0->mUnk_00 << 0x10) >> 1;
    v3 = (((struct Unk021056b0Y *) data_02124e64)[(u16) (v2 / 0x19 + 0xc000) >> 4].mUnk_00 + 0x1000) * 0xc >> 0xc;
    v4 = v3 << 7;
    v5 = v3 * -0xc8;
    a0->mUnk_2f8 = v4 / 0x19;
    a0->mUnk_2fc = v5 / 0x19;
    a0->mUnk_00 = a0->mUnk_00 + 1;
}
