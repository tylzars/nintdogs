#include "main/code_020ed8a0.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_020239a4.h"
#include "code_02041bfc.h"
#include "code_02044898.h"
#include "code_0209b160.h"
#include "main/code_020d5a70.h"
#include "main/code_020ece5c.h"
#include "main/code_020ee564.h"
#include "main/code_020f18dc.h"
#include "main/code_020f30a4.h"
#include "main/code_02103240.h"
#include "main/code_020ec1ec.h"
#include "main/code_020fbab8.h"
#include "main/code_020fe530.h"
#include "main/code_021018d0.h"
#include "main/code_02103da8.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "tick_counter_and_alarm_init.h"

// non-matching: size: 44 bytes smaller (0x55c vs 0x588); 204 words differ (first +0x8)
void func_020edfdc(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    void *v4;
    void *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk021041e0Z *v10;
    struct Unk02103f64Z *v11;
    s32 v12;
    s32 v13;
    s32 v14;
    void *v15;
    void *v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    void *v21;
    void *v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    struct Unk021041e0Z *v27;
    struct Unk02103f64Z *v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    void *v35;
    void *v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    struct Unk021041e0Z *v41;
    struct Unk02103f64Z *v42;
    s32 v43;

    v1 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xb8);
    if (v1 == 1 || v1 == 0x23) {
        func_020ee6cc();
        return;
    }
    if (v1 == 0x2a) {
        func_020ee6cc();
        v2 = *(s32 *) ((u8 *) &data_02159eb4);
        v3 = v2 + 0x25a8;
        v4 = (void *) (*(s32 *) ((u8 *) v2 + 0x1de8));
        if (func_020ff0c8() != 0 && (v5 = (void *) (*(s32 *) ((u8 *) v3 + 0xc))) != 0 &&
            (v6 = *(s32 *) ((u8 *) v3 + 8)) != 0) {
            v7 = *(s32 *) ((u8 *) &data_02159eb4);
            func_020fbf44(v5, v6, v4, (void *) (v7 + 0x403c), (u32) * (s32 *) ((u8 *) v7 + 0x4848) >> 7);
        }
        v8 = *(s32 *) ((u8 *) &data_02159eb4) + 0x1dec;
        v9 = v8 + 0x528;
        v10 = (struct Unk021041e0Z *) (v8 + 0x7bc);
        v11 = (struct Unk02103f64Z *) (v9 + 0x24);
        if (*(s32 *) ((u8 *) v8 + 0x7bc) != 0) {
            func_021041e0(v10);
        }
        v12 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xb8);
        switch (v12) {
            case 0x23:
                return;
            case 0xa:
                return;
            case 0x29:
                return;
            case 0x2a:
                return;
            default:
                if (*(s32 *) ((u8 *) v9) != 0) {
                    func_02104164((struct Unk02104164Z *) v9);
                }
                if (*(s32 *) ((u8 *) v11) == 0) {
                    return;
                }
                func_02103f64(v11);
                return;
        }
    } else {
        if (v1 != 0xa && v1 != 0x29) {
            if ((*(u16 *) ((u8 *) &data_0214d624 + 2) & 1) != 0) {
                func_02102298(*(u8 *) ((u8 *) &data_0214d624), *(u8 *) ((u8 *) &data_0214d624 + 1));
                func_02102100((struct Unk020edc34 *) 1);
            } else {
                func_02102100(0);
            }
            func_020ee6cc();
            v13 = *(s32 *) ((u8 *) &data_02159eb4);
            v14 = v13 + 0x25a8;
            v15 = (void *) (*(s32 *) ((u8 *) v13 + 0x1de8));
            if (func_020ff0c8() != 0 && (v16 = (void *) (*(s32 *) ((u8 *) v14 + 0xc))) != 0 &&
                (v17 = *(s32 *) ((u8 *) v14 + 8)) != 0) {
                v18 = *(s32 *) ((u8 *) &data_02159eb4);
                func_020fbf44(v16, v17, v15, (void *) (v18 + 0x403c), (u32) * (s32 *) ((u8 *) v18 + 0x4848) >> 7);
            }
            v19 = *(s32 *) ((u8 *) &data_02159eb4);
            v20 = v19 + 0x2314;
            v21 = (void *) (*(s32 *) ((u8 *) v19 + 0x1de8));
            if (func_020ff0c8() != 0 && (v22 = (void *) (*(s32 *) ((u8 *) v20 + 0xc))) != 0 &&
                (v23 = *(s32 *) ((u8 *) v20 + 8)) != 0) {
                v24 = *(s32 *) ((u8 *) &data_02159eb4);
                func_020fbf44(v22, v23, v21, (void *) (v24 + 0x383c), (u32) * (s32 *) ((u8 *) v24 + 0x4844) >> 7);
            }
            v25 = *(s32 *) ((u8 *) &data_02159eb4) + 0x1dec;
            v26 = v25 + 0x528;
            v27 = (struct Unk021041e0Z *) (v25 + 0x7bc);
            v28 = (struct Unk02103f64Z *) (v26 + 0x24);
            if (*(s32 *) ((u8 *) v25 + 0x7bc) != 0) {
                func_021041e0(v27);
            }
            v29 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xb8);
            switch (v29) {
                case 0xa:
                case 0x23:
                case 0x29:
                case 0x2a:
                    break;
                default:
                    if (*(s32 *) ((u8 *) v26) != 0) {
                        func_02104164((struct Unk02104164Z *) v26);
                    }
                    if (*(s32 *) ((u8 *) v28) != 0) {
                        func_02103f64(v28);
                    }
                    break;
            }
            v30 = *(s32 *) ((u8 *) &data_02159eb4) + 0x235c;
            v31 = 0;
            v32 = 0;
            do {
                if (*(s32 *) ((u8 *) v30) != 0) {
                    *(s32 *) ((u8 *) v30) = v32;
                    NNS_GfdRegisterNewVramTransferTask(0x23,
                                                       *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0x4844) +
                                                           (*(s32 *) ((u8 *) v30 + 0x18) << 7),
                                                       (void *) (*(s32 *) ((u8 *) v30 + 4)),
                                                       *(s32 *) ((u8 *) v30 + 0x14));
                    NNS_GfdRegisterNewVramTransferTask(0x1e, *(s32 *) ((u8 *) v30 + 0x1c) << 5,
                                                       (void *) (*(s32 *) ((u8 *) v30 + 0x10)), 0x20);
                }
                v31++;
                v30 += 0x20;
            } while (v31 < 0x12);
            func_020f20fc(0);
            func_020f1d30();
            return;
        }
        if ((*(u16 *) ((u8 *) &data_0214d624 + 2) & 1) != 0) {
            func_02102298(*(u8 *) ((u8 *) &data_0214d624), *(u8 *) ((u8 *) &data_0214d624 + 1));
            func_02102100((struct Unk020edc34 *) 1);
        } else {
            func_02102100(0);
        }
        func_020ee6cc();
        v33 = *(s32 *) ((u8 *) &data_02159eb4);
        v34 = v33 + 0x25a8;
        v35 = (void *) (*(s32 *) ((u8 *) v33 + 0x1de8));
        if (func_020ff0c8() != 0 && (v36 = (void *) (*(s32 *) ((u8 *) v34 + 0xc))) != 0 &&
            (v37 = *(s32 *) ((u8 *) v34 + 8)) != 0) {
            v38 = *(s32 *) ((u8 *) &data_02159eb4);
            func_020fbf44(v36, v37, v35, (void *) (v38 + 0x403c), (u32) * (s32 *) ((u8 *) v38 + 0x4848) >> 7);
        }
        v39 = *(s32 *) ((u8 *) &data_02159eb4) + 0x1dec;
        v40 = v39 + 0x528;
        v41 = (struct Unk021041e0Z *) (v39 + 0x7bc);
        v42 = (struct Unk02103f64Z *) (v40 + 0x24);
        if (*(s32 *) ((u8 *) v39 + 0x7bc) != 0) {
            func_021041e0(v41);
        }
        v43 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xb8);
        switch (v43) {
            case 0x23:
                return;
            case 0xa:
                return;
            case 0x29:
                return;
            case 0x2a:
                return;
            default:
                if (*(s32 *) ((u8 *) v40) != 0) {
                    func_02104164((struct Unk02104164Z *) v40);
                }
                if (*(s32 *) ((u8 *) v42) == 0) {
                    return;
                }
                func_02103f64(v42);
                return;
        }
    }
}

// non-matching: size: 4 bytes larger (0x224 vs 0x220); 39 words differ (first +0x4)
void func_020eddbc(void) {
    struct Unk0209f304_108 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    void *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unk0203b934_108 *v12;
    s32 v13;
    s32 v14;
    struct Unk0209d90cW *v15;
    s32 v16;
    struct Unk0209d90cW *v17;
    s32 v18;
    s32 v19;
    s32 v20;

    v1 = data_02159eb4;
    if (v1->mUnk_4858 == 0) {
        v2 = (reg_GX_POWCNT & 0x8000) >> 0xf;
        if (v2 == 1) {
            v3 = 1;
        }
        v4 = reg_GX_POWCNT;
        if (v2 != 1) {
            v3 = 0;
        }
        v5 = (v4 & 0x8000) >> 0xf == 0;
        v6 = 1;
        v7 = 0;
        v8 = func_02003a00();
        v9 = 0;
        v10 = 0;
        v11 = 1;
        if (data_02159e74 != 0) {
            v12 = data_02159e94;
            if (v12->mUnk_2e != 1 && v12->mUnk_26 != 0x2d) {
                v11 = 0;
            }
        }
        if (data_0214da84 != 0) {
            v9 = 0;
            v13 = data_02159eb4->mUnk_b8;
            if (v13 == 3 || v13 == 4 || v13 == 0xa) {
                v9 = func_02024130() != 0;
            }
            v7 = func_02044898() >= 0;
            v10 = func_02042618();
        }
        if (v3 != 0) {
            v14 = 0;
            v15 = data_02159e64;
            if (v15->mUnk_6c != 0 && v15->mUnk_74 == 0) {
                v14 = 1;
            }
            if (v14 != 0) {
                v6 = 0;
            }
        } else {
            v16 = 0;
            v17 = data_02159e64;
            if (v17->mUnk_6c != 0 && v17->mUnk_74 != 0) {
                v16 = 1;
            }
            if (v16 != 0) {
                v6 = 0;
            }
        }
        v18 = v11 != 0 && v8 != 0 && v6 != 0 && v9 == 0 && v10 == 0;
        v19 = v18 != 0 && v3 != 0;
        data_02159eb4->mUnk_4860 = v19;
        v20 = v18 != 0 && v5 != 0 && v7 == 0;
        data_02159eb4->mUnk_485c = v20;
        return;
    }
    v1->mUnk_4860 = 0;
    data_02159eb4->mUnk_485c = 0;
}

void func_020edc68(void) {
    u64 v1;
    u64 v2;
    u64 v3;
    struct Unk0209f304_108 *v4;

    v1 = OS_GetTick();
    v2 = 0;
    v3 = data_02159eb4->mUnk_484c;
    if (v1 > v3) {
        v2 = v1 - v3;
    }
    v4 = data_02159eb4;
    v4->mUnk_484c = v1;
    v4->mUnk_4854 = ((u32) (v2 * 64000 / 0x82ea * 60000 / 1000000) << 12) / 1000;
    if (data_02159eb4->mUnk_b0 != 0) {
        return;
    }
    func_020ee810();
    func_020ed688();
    data_02159eb4->mUnk_48c0 = 0;
    data_02159eb4->mUnk_48c4 = 0;
    data_02159eb4->mUnk_4874 = 0;
    data_02159eb4->mUnk_48b8 = 0;
    data_02159eb4->mUnk_48bc = 0;
    func_020eddbc();
    func_020f34fc(data_02159eb4->mUnk_5028);
    func_020ee564();
    func_020edfdc();
}

struct Unk020edc34 *func_020edc34(void) {
    struct Unk020edc34 *v1;

    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_ac = (struct Unk02159eb4 *) 0x2;
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_880 = 1;
    v1 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000;
    v1->mUnk_864 = 1;
    return v1;
}

// non-matching: pool, regs, order: the load at +0x8: r5 vs r1; r4, r6 vs r5, r4 from +0x28; r4, r6 vs r6, r4 from
// +0x228; 63 words differ
void func_020ed8a0(void) {
    struct Unk0209f304_108 *v1;
    struct Unk02102c34X *v2;
    u8 *v3;
    u8 *v4;
    u8 *v5;
    u8 *v6;
    u8 *v7;
    s32 v8;
    struct Unk0209f304_108 *v9;

    v1 = data_02159eb4;
    if (v1 == 0) {
        return;
    }
    if (v1->mUnk_b0 != 0) {
        return;
    }
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x300010) | 0x200010;
    v2 = v1->mUnk_1dec;
    v3 = (u8 *) v1 + 0x1e10;
    if (v2[1].mUnk_00 != 0) {
        func_021036b8((struct Unk021036b8Z *) &v2[1]);
    }
    if (v2->mUnk_00 != 0) {
        func_021037dc((struct Unk021037dcZ *) v2);
    }
    if (*(s32 *) v3 != 0) {
        func_02103718((struct Unk02103718Z *) v3);
    }
    if (data_02159eb4->mUnk_1115c != 0) {
        switch (data_02159eb4->mUnk_ac) {
            case 1:
            case 2:
                if (data_02159eb4->mUnk_11160 < 0x10) {
                    data_02159eb4->mUnk_11160 += data_02159eb4->mUnk_11162;
                    func_020ecc2c(data_02159eb4->mUnk_11160);
                }
                break;
            case 0:
            case 3:
                if (data_02159eb4->mUnk_11160 != 0) {
                    data_02159eb4->mUnk_11160 -= data_02159eb4->mUnk_11162;
                    func_020ecc2c(data_02159eb4->mUnk_11160);
                }
                break;
        }
    }
    v9 = data_02159eb4;
    v8 = v9->mUnk_b8;
    if (v8 == 1) {
        reg_GX_DISPCNT &= ~0x400;
        reg_GXS_DB_DISPCNT &= ~0x200;
        reg_GXS_DB_DISPCNT &= ~0x400;
        return;
    }
    if (v8 == 0xa) {
        return;
    }
    if (v8 == 0x29) {
        return;
    }
    if (v9->mUnk_a8 == 0xb) {
        return;
    }
    if (v8 == 0x2a) {
        v7 = (u8 *) v9 + 0x1dec;
        if (*(s32 *) (v7 + 0x7bc) == 0) {
            return;
        }
        v7 += 0x7bc;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x300010) | 0x200010;
        func_021041e0((struct Unk021041e0Z *) v7);
        return;
    }
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x300010) | 0x200010;
    v4 = (u8 *) v9 + 0x1dec;
    v5 = v4 + 0x528;
    v6 = v4 + 0x7bc;
    v7 = v5 + 0x24;
    switch (data_02159eb4->mUnk_c838) {
        case 1:
            func_02104024(v7);
            break;
        case 2:
            func_02103da8((struct Unk02103848 *) v7);
            break;
        case 5:
            func_02103fc8(v7);
            break;
        case 6:
            func_02103d4c((struct Unk02103848 *) v7);
            break;
        case 3:
            func_02103bc0((struct Unk02103bc0Z *) v7);
            break;
        case 4:
            func_02103a04((struct Unk02103a04Z *) v7);
            break;
        case 7:
            func_02103848((struct Unk02103848Z *) v7);
            break;
    }
    data_02159eb4->mUnk_c838 = 0;
    if (*(s32 *) v6 != 0) {
        func_021041e0((struct Unk021041e0Z *) v6);
    }
    switch (data_02159eb4->mUnk_b8) {
        case 0xa:
        case 0x23:
        case 0x29:
        case 0x2a:
            return;
        default:
            if (*(s32 *) v5 != 0) {
                func_02104164((struct Unk02104164Z *) v5);
            }
            if (*(s32 *) v7 != 0) {
                func_02103f64((struct Unk02103f64Z *) v7);
            }
            data_02159eb4->mUnk_c0->mUnk_1c(&data_02159eb4->mUnk_c4);
            break;
    }
}
