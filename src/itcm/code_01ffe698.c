#include "itcm/code_01ffe698.h"
#include "code_02026bfc.h"
#include "code_02075eac.h"
#include "code_02076244.h"
#include "code_0207782c.h"
#include "code_02077a28.h"
#include "code_020aa73c.h"
#include "geometry_clear_fog_and_matrix_stack.h"
#include "registers.h"

// non-matching: size, frame: 76 bytes larger (0x4a8 vs 0x45c); 142 words differ (first +0x4)
void func_01ffe698(struct Unk01ffe698 *a0, s32 a1) {
    s32 v1;
    s32 v2;
    struct Unk01ffe698E *v3;
    struct Unk01ffe698B *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unk01ffe698D *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    struct Unk01ffe698C *v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    void *v28;
    s32 v29;
    s32 b4;
    s32 b8;
    s32 b12;
    u8 b16[64];
    u8 b80[92];

    v1 = a0->mUnk_08;
    v2 = 4;
    if ((v1 & 0x400) == 0) {
        if (a1 != 0x40) {
            if (a1 == 0x60) {
                if (a1 == 0x40) {
                    v3 = (struct Unk01ffe698E *) (a0->mUnk_00);
                }
                v2++;
                if (a1 == 0x40) {
                    b8 = v3->mUnk_04;
                } else {
                    b8 = *(u8 *) (a0->mUnk_00 + 5);
                }
                if ((a0->mUnk_08 & 0x100) == 0) {
                    func_0207782c(0x14, &b8, 1);
                }
            }
        } else {
            v3 = (struct Unk01ffe698E *) (a0->mUnk_00);
            v2++;
            if (a1 == 0x40) {
                b8 = v3->mUnk_04;
            } else {
                b8 = *(u8 *) (a0->mUnk_00 + 5);
            }
            if ((a0->mUnk_08 & 0x100) == 0) {
                func_0207782c(0x14, &b8, 1);
            }
        }
        v4 = (struct Unk01ffe698B *) (b80);
        a0->mUnk_b4 = (s32) v4;
        v5 = *(s32 *) (a0->mUnk_04 + 0x34);
        v6 = *(u8 *) (a0->mUnk_00 + 1);
        if (v5 != 0) {
            v4 = (struct Unk01ffe698B *) (v5 + v6 * 0x58);
            v7 = (a0->mUnk_08 & 0x80) == 0;
        } else {
            v7 = 0;
        }
        if (v7 == 0) {
            v4->mUnk_00 = 0;
            v8 = a0->mUnk_04;
            v9 = *(s32 *) (v8 + 0x10);
            if (v9 != 0 && ((s32(*)()) * (s32 *) (v8 + 0x14))(v4, v9, v6) != 0) {
                v10 = a0->mUnk_d4;
                v11 = *(u16 *) (v10 + 6);
                v12 = v10 + *(s32 *) ((u8 *) v10 + *(u16 *) ((u8 *) v10 + v11) * v6 + v11 + 4);
                v13 = (struct Unk01ffe698D *) (v12 + 4);
                if (v6 != 0 && (data_027c0b64->mUnk_20 & 4) != 0) {
                    if ((*(u16 *) (v12) & 1) != 0) {
                        v4->mUnk_00 |= 4;
                    } else {
                        v4->mUnk_4c = v13->mUnk_00;
                        v4->mUnk_50 = v13->mUnk_04;
                        v4->mUnk_54 = v13->mUnk_08;
                    }
                }
            } else {
                v14 = a0->mUnk_d4;
                v15 = *(u16 *) (v14 + 6);
                v16 = *(s32 *) ((u8 *) v14 + *(u16 *) ((u8 *) v14 + v15) * v6 + v15 + 4);
                v17 = (struct Unk01ffe698C *) (v14 + v16);
                v18 = (s32) v17 + 4;
                if ((*(u16 *) ((u8 *) v14 + v16) & 1) != 0) {
                    v4->mUnk_00 |= 4;
                } else {
                    v4->mUnk_4c = *(s32 *) v18;
                    v4->mUnk_50 = *(s32 *) (v18 + 4);
                    v19 = *(s32 *) (v18 + 8);
                    v18 += 0xc;
                    v4->mUnk_54 = v19;
                }
                v20 = v17->mUnk_00;
                if ((v20 & 2) != 0) {
                    v4->mUnk_00 |= 2;
                } else if ((v20 & 8) != 0) {
                    v21 = (v20 & 0xf0) >> 4;
                    v22 = *(s16 *) v18;
                    v23 = *(s16 *) (v18 + 2);
                    MI_Zero36B(&v4->mUnk_28);
                    v18 += 4;
                    v24 = (v17->mUnk_00 & 0x100) != 0 ? -0x1000 : 0x1000;
                    *(s32 *) ((u8 *) v4 + (v21 << 2) + 0x28) = v24;
                    *(s32 *) ((u8 *) v4 + (*(data_02130dbc + (v21 << 2)) << 2) + 0x28) = v22;
                    *(s32 *) ((u8 *) v4 + (*(data_02130dbd + (v21 << 2)) << 2) + 0x28) = v23;
                    if ((v17->mUnk_00 & 0x200) != 0) {
                        v23 = -v23;
                    }
                    *(s32 *) ((u8 *) v4 + (*(data_02130dbe + (v21 << 2)) << 2) + 0x28) = v23;
                    if ((v17->mUnk_00 & 0x400) != 0) {
                        v22 = -v22;
                    }
                    *(s32 *) ((u8 *) v4 + (*(data_02130dbf + (v21 << 2)) << 2) + 0x28) = v22;
                } else {
                    v4->mUnk_28 = v17->mUnk_02;
                    v4->mUnk_2c = *(s16 *) v18;
                    v4->mUnk_30 = *(s16 *) (v18 + 2);
                    v4->mUnk_34 = *(s16 *) (v18 + 4);
                    v4->mUnk_38 = *(s16 *) (v18 + 6);
                    v4->mUnk_3c = *(s16 *) (v18 + 8);
                    v4->mUnk_40 = *(s16 *) (v18 + 0xa);
                    v4->mUnk_44 = *(s16 *) (v18 + 0xc);
                    v25 = *(s16 *) (v18 + 0xe);
                    v18 += 0x10;
                    v4->mUnk_48 = v25;
                }
                ((s32(*)()) * &a0->mUnk_e8)(v4, v18, a0->mUnk_00, v17->mUnk_00);
            }
        }
        a0->mUnk_b4 = (s32) v4;
        if ((a0->mUnk_08 & 0x100) == 0) {
            ((s32(*)()) * &a0->mUnk_ec)(a0->mUnk_b4, v26);
        }
        a0->mUnk_b4 = 0;
        v27 = *((u8 *) a0->mUnk_00 + 1) * 0xc + (s32) data_027c0b64->mUnk_1c->mUnk_5c;
        if (*(s32 *) (v27 + 8) != 0) {
            func_02077a28();
            *(volatile s32 *) 0x4000400 = 0x151110;
            *(volatile s32 *) 0x4000400 = 0;
            v28 = (void *) ((s32) b16);
            while (G3X_GetClipMtx(v28) != 0) {
            }
            MTX_Copy44To43_((const MtxFx44 *) ((s32) b16), (MtxFx43 *) ((s32) data_027c0b74));
            ((s32(*)()) * (s32 *) (v27 + 8))(a0, (s32) data_027c0b74, v29);
            func_0206cc24(data_027c0b68, &reg_G3X_GXFIFO, 0x48);
        }
        if (a1 == 0x20 || a1 == 0x60) {
            v2++;
            if ((a0->mUnk_08 & 0x100) == 0) {
                b12 = *((u8 *) a0->mUnk_00 + 4);
                func_0207782c(0x13, &b12, 1);
            }
        }
        a0->mUnk_00 += v2;
        return;
    }
    if (a1 == 0x40 || a1 == 0x60) {
        v2++;
    }
    if (a1 == 0x20 || a1 == 0x60) {
        v2++;
        if ((v1 & 0x100) == 0) {
            b4 = *((u8 *) a0->mUnk_00 + 4);
            func_0207782c(0x14, &b4, 1);
        }
    }
    a0->mUnk_00 += v2;
}
