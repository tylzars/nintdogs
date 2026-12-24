#include "main/code_020db09c.h"
#include "code_0200347c.h"
#include "code_0200412c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020219c8.h"
#include "code_02068744.h"
#include "code_02068f70.h"
#include "code_0206906c.h"
#include "code_0206b374.h"
#include "code_02088dd0.h"
#include "code_02096a2c.h"
#include "code_02099940.h"
#include "code_0209b160.h"
#include "code_020a54c0.h"
#include "main/code_020042d8.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020d4d94.h"
#include "main/code_020d5a70.h"
#include "main/code_020d73dc.h"
#include "main/code_020d9d10.h"
#include "main/code_020df8dc.h"
#include "registers.h"

s32 func_020dbab8(void) {
    s32 v1;

    data_02159e88 = 0;
    func_02004270();
    v1 = (reg_GX_POWCNT & 0x8000) >> 0xf;
    if (v1 == 0) {
        v1 = reg_GX_POWCNT | 0x8000;
        reg_GX_POWCNT = v1;
    }
    return v1;
}

s32 func_020dba70(void) {
    s32 v1;

    func_020042d8(data_02159e88->mUnk_00);
    v1 = (reg_G3X_DISP3DCNT & 0xffffcffd) | 2;
    reg_G3X_DISP3DCNT = v1;
    return v1;
}

// non-matching: size: 20 bytes smaller (0xb4 vs 0xc8); 30 words differ (first +0x8)
void func_020db9a8(void) {
    s32 v1;
    s32 v2;
    struct Unk02006c64B *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk02159e74B *v8;
    struct Unk02006c64B b8;

    if (data_02159e88->mUnk_08 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = &b8;
    v4 = 0;
    do {
        v5 = 0;
        v6 = (v1 & 0xff) | 0xc0000c00;
        v7 = 0;
        do {
            v8 = data_02159e74;
            b8.mUnk_00 = v6 | (v5 & 0x1ff) << 0x10;
            b8.mUnk_04 = (v7 + (v2 << 5) + 0x100) | 0xfc00;
            func_02006c64(v8->mUnk_10, v3);
            v5 += 0x40;
            v7 += 8;
        } while (v5 < 0x100);
        v1 += 0x40;
        v2 += 8;
    } while (v1 < 0xc0);
}

// non-matching: regs, order: 57 words differ (first +0x2c)
void func_020db7fc(struct Unk020db7fc *a0) {
    s32 v1;

    v1 = a0->mUnk_06;
    ((struct Unk020a5fcc *) func_020a5fcc())->mUnk_26 = v1;
    a0->mUnk_06 = a0->mUnk_06 ^ 1;
    if (a0->mUnk_06 != 0) {
        reg_GX_POWCNT = reg_GX_POWCNT & ~0x8000;
        GX_SetBankForSubBG(4);
        func_02068fc0();
        GX_SetBankForLCDC(8);
        *(volatile s32 *) 0x4000064 = 0x80370010;
        GX_SetGraphicsMode(1, 0, 1);
        *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | (a0->mUnk_10 << 8);
        reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
        GXS_SetGraphicsMode(3);
        *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x800;
        reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x4284;
        reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 3;
        reg_G2S_DB_BG3CNT = reg_G2S_DB_BG3CNT & ~0x40;
        return;
    }
    reg_GX_POWCNT = reg_GX_POWCNT | 0x8000;
    GX_SetBankForSubOBJ(8);
    func_02068fd4();
    GX_SetBankForLCDC(4);
    *(volatile s32 *) 0x4000064 = 0x80360010;
    GX_SetGraphicsMode(1, 0, 1);
    *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | (a0->mUnk_10 << 8);
    reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | 3;
    GXS_SetGraphicsMode(3);
    *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1000;
}

// non-matching: order: 73 words differ (first +0x18)
s32 func_020db69c(void) {
    struct Unk020db7fc *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = (struct Unk020db7fc *) (*(s32 *) ((u8 *) &data_02159e88));
    if (*(s16 *) ((u8 *) v1 + 8) == 0) {
        v2 = *(u16 *) ((u8 *) v1 + 0xa);
        if (v2 == 0) {
            return v2;
        }
        GX_SetBankForSubOBJ(8);
        v3 = *(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e88) + 0xc);
        switch (v3) {
            case 1:
                *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x1300;
                *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0xc00;
                break;
            case 2:
                *(volatile s32 *) 0x4000000 = (*(volatile s32 *) 0x4000000 & ~0x1f00) | 0x300;
                *(volatile s32 *) 0x4001000 = (*(volatile s32 *) 0x4001000 & ~0x1f00) | 0x1800;
                break;
        }
        reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & ~3) | 2;
        reg_G2S_DB_BG2CNT = reg_G2S_DB_BG2CNT & ~0x40;
        reg_G2S_DB_BG2CNT = (reg_G2S_DB_BG2CNT & 0x43) | 0xf00;
        v4 = *(s32 *) ((u8 *) &data_02159e88);
        *(u16 *) ((u8 *) v4 + 0xa) = 0;
        return v4;
    }
    func_020db7fc(v1);
    v5 = *(s32 *) ((u8 *) &data_02159e88);
    v6 = *(s16 *) ((u8 *) v5 + 8);
    if (v6 <= 0) {
        return (s32) &data_02159e88;
    }
    *(u16 *) ((u8 *) v5 + 8) = v6 - 1;
    v7 = *(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e88) + 8);
    if (v7 != 0) {
        return v7;
    }
    v8 = func_020a5fcc();
    *(u16 *) ((u8 *) v8 + 0x26) ^= 1;
    return v8;
}

void func_020db638(s32 a0) {
    struct Unk02159e88B *v1;
    struct Unk020a5fcc *v2;

    data_02159e88->mUnk_0a = 1;
    data_02159e88->mUnk_0c = a0;
    v1 = data_02159e88;
    if (v1->mUnk_06 != 1) {
        v1->mUnk_08 = 1;
        return;
    }
    v1->mUnk_08 = 0;
    v2 = (struct Unk020a5fcc *) func_020a5fcc();
    v2->mUnk_26 = v2->mUnk_26 ^ 1;
}

void func_020db600(void) {
    struct Unk020a5fcc *v1;

    data_02159e88->mUnk_08 = -1;
    v1 = (struct Unk020a5fcc *) func_020a5fcc();
    v1->mUnk_26 = v1->mUnk_26 ^ 1;
}

// non-matching: size: 4 bytes larger (0x3fc vs 0x3f8); 72 words differ (first +0x30)
s32 func_020db208(struct Unk02159e84 *a0) {
    s32 v1;
    void *v2;
    s16 v3;
    s16 v4;
    struct Unk020cf098 *v5;
    s32 v6;
    s16 v7;
    struct Unk020db208Z *v8;
    s16 v9;
    struct Unk020db208Z *v10;
    struct Unk020cf098 *v11;
    s32 v12;
    s32 v13;
    s16 v14;
    s32 v15;
    s16 v16;
    s16 v17;
    struct Unk020db208Z *v18;
    s32 v19;
    s16 v20;
    struct Unk020cf098 *v21;
    s16 v22;
    s32 v23;
    s32 v24;
    struct Unk0209a128 *v25;
    s16 v26;
    struct Unk020cf098 *v27;
    s16 v28;
    struct Unk0209a128 *v29;
    s32 v30;
    struct Unk020db208Z b4[4];

    v1 = 1;
    if (func_020d1144() == 1) {
        a0->mUnk_0c = v1;
        return 0;
    }
    v2 = a0->mUnk_2c;
    if (func_020d1124() == 1) {
        v1 = 0;
    }
    v3 = 0;
    if (func_020d1164(v2, 3, 0) == 1) {
        v1 = 0;
    }
    do {
        v3++;
        if (func_020d1100(v3) == 1) {
            v1 = 0;
        }
    } while (v3 < 3);
    for (v4 = 0; v4 < 3; v4++) {
        v5 = func_020d049c(v4);
        v6 = func_020d10dc(v4);
        if (v5->mUnk_00 != 0xffff && v6 == 1) {
            func_020d03ec(v4);
            v1 = 0;
        }
    }
    v7 = 0;
    v8 = b4;
    v9 = 0;
    do {
        v8->mUnk_02 = 1;
        v7++;
        v8->mUnk_00 = -1;
        v8->mUnk_03 = v9;
        v8++;
    } while (v7 < 3);
    v10 = b4;
    do {
        v11 = func_020d049c(v9);
        if (v11->mUnk_00 != 0xffff && (v12 = v11->mUnk_06) >= 0) {
            v13 = -1;
            for (v14 = 0; v14 < 3; v14++) {
                if (v12 == v10[v14].mUnk_00) {
                    v13 = v14;
                    break;
                }
            }
            if (v13 < 0) {
                v15 = -1;
                for (v16 = 0; v16 < 3; v16++) {
                    if (v10[v16].mUnk_00 == -1) {
                        v15 = v16;
                        break;
                    }
                }
                v10[v15].mUnk_00 = v12;
                v10[v15].mUnk_03 = 1;
            } else {
                v10[v13].mUnk_03 = v10[v13].mUnk_03 + 1;
            }
        }
        v9++;
    } while (v9 < 3);
    v17 = 0;
    v18 = b4;
    do {
        v19 = v18->mUnk_00;
        if (v19 >= 0 && v18->mUnk_03 > func_020cf588(1, v19)) {
            for (v20 = 0; v20 < 3; v20++) {
                v21 = func_020d049c(v20);
                if (v21->mUnk_00 != 0xffff && v21->mUnk_06 == v18->mUnk_00) {
                    func_020d03b4(v20);
                }
            }
        }
        v17++;
        v18++;
    } while (v17 < 3);
    v22 = 0;
    v23 = 0;
    do {
        v24 = v22;
        if (func_020d1164(a0->mUnk_2c, 4, (u16) v22) == 1) {
            v1 = 0;
        }
        v25 = func_020ce084(v24);
        if (v25->mUnk_00 != 0xffff) {
            for (v26 = 0; v26 < 3; v26++) {
                v27 = func_020d049c(v26);
                if (v25->mUnk_640 == v27->mUnk_640.mUnk_00 && v25->mUnk_644 == v27->mUnk_640.mUnk_04) {
                    if (v25->mUnk_648 == v27->mUnk_648 && v25->mUnk_64a == v27->mUnk_64a) {
                        func_020cdfd4(v22);
                        v1 = 0;
                    }
                }
            }
        }
        v22++;
    } while (v22 < 5);
    for (v28 = 0; v28 < 5; v28++) {
        v29 = func_020ce084(v28);
        v30 = func_020d1164(a0->mUnk_2c, 5, (u16) v28);
        if (v29->mUnk_00 != 0xffff && v30 == 1) {
            func_020cdfd4(v28);
            v1 = 0;
        }
    }
    if (func_020d01f8() == 0 && func_020cef64() != 0) {
        func_020ceef8(data_021314ec);
    }
    return v1;
}

// non-matching: size: 4 bytes larger (0x170 vs 0x16c); 46 words differ (first +0x8)
void func_020db09c(struct Unk02159e84 *a0) {
    struct Unk02159e84 *v1;
    s16 v2;
    void *v3;
    void *v4;
    struct Unk020cf098 *v5;
    struct Unk02159e68B *v6;
    struct Unk02159e68B *v7;
    struct Unk02159e84 *v8;
    u8 b4[16];
    u8 b20[16];

    v1 = a0;
    v2 = 0;
    v3 = b4;
    v4 = b20;
    do {
        v5 = func_020d049c(v2);
        if (v5->mUnk_00 != 0xffff) {
            func_0200718c(v3, v4);
            if (func_020cd6bc(&v5->mUnk_7f8) != 0) {
                func_020cd01c(&v5->mUnk_7f8, v3, v4);
            }
            if (func_020cd6bc(&v5->mUnk_834) != 0) {
                func_020cd01c(&v5->mUnk_834, v3, v4);
            }
            if (func_020cd6bc(&v5->mUnk_848) != 0) {
                func_020cd01c(&v5->mUnk_848, v3, v4);
            }
        }
        v2++;
    } while (v2 < 3);
    func_020d218c();
    if (func_020ced34() != 0) {
        func_020dfb04();
    }
    func_020ce0e8(data_02154228);
    func_02096e4c(func_020cec44());
    if (func_020ceb08() == 0) {
        v6 = data_02159e68;
        v6->mUnk_00 = v6->mUnk_00 & ~1;
    } else {
        v7 = data_02159e68;
        v7->mUnk_00 = v7->mUnk_00 | 1;
        data_02159e68->mUnk_08 = 0;
    }
    v1->mUnk_28 = func_020d01f8();
    v8 = v1;
    v8->mUnk_04 = 0xd;
    v8->mUnk_06 = 0;
}
