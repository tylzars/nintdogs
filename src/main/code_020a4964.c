#include "main/code_020a4964.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0208fda4.h"
#include "code_0209b160.h"
#include "code_0209dc90.h"
#include "code_0209f9c0.h"
#include "main/code_0209e17c.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "main/code_02102570.h"

// non-matching: size, frame: 4 bytes smaller (0x634 vs 0x638); 117 words differ (first +0x10)
void func_020a4964(struct Unk0209fea8 *a0) {
    s32 v1;
    s32 *v2;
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
    s16 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s16 v22;
    struct Unk0215a028 *v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s16 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s16 v36;
    s32 v37;
    s32 v38;
    s32 v39;

    v1 = a0->mUnk_f0;
    v2 = &a0->mUnk_1d18;
    switch (v1) {
        case 0:
            v3 = a0->mUnk_70 << 4;
            a0->mUnk_78 = v3 / 0x10;
            v4 = (0x10 - a0->mUnk_70) * 0x60;
            a0->mUnk_74 = -0x20 - v4 / 0x10;
            a0->mUnk_70 = a0->mUnk_70 + 1;
            if (a0->mUnk_70 == 0x10) {
                a0->mUnk_70 = 0;
                a0->mUnk_f0 = 1;
            }
            return;
        case 1:
            v5 = 0;
            v6 = 0;
            v7 = 1;
            v8 = 0;
            v9 = 0;
            v10 = 0;
            v11 = 0;
            v12 = 0;
            v13 = 1;
            do {
                v14 = a0->mUnk_7c[v6];
                v15 = 0;
                if (v14 < 0) {
                    a0->mUnk_7c[v6] = v14 + 0x10;
                }
                if (v14 >= 0) {
                    a0->mUnk_7c[v6] = v8;
                }
                v16 = a0->mUnk_7c[v6];
                if (v16 < -0x100) {
                    v16 = -0x100;
                }
                v17 = v16;
                func_02102df4(2, (u16) (v6 + 0xd), v17, v15);
                func_02102df4(2, (u16) (v6 + 1), v17, v10);
                v18 = (s32) func_02102df4(2, (u16) (v6 + 7), v17, v11);
                if (v17 == 0) {
                    v18 = 1;
                }
                v6++;
                if (v17 != 0) {
                    v18 = 0;
                }
                if (v5 > v17) {
                    v5 = v17;
                }
                v7 &= v18;
            } while (v6 < 4);
            v19 = -v5;
            v20 = 0;
            v21 = 0;
            v22 = v19 / 8;
            do {
                func_02102df4(2, (u16) (v20 + 0x12), v22, v21);
                v20++;
            } while (v20 < 9);
            if (v7 == 0) {
                return;
            }
            func_020f9614(1);
            a0->mUnk_f0 = 2;
            return;
        case 2:
            func_0209fea8(a0);
            v23 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
            if (v23->mUnk_4000.mUnk_8b8 == 1) {
                a0->mUnk_f0 = 5;
                return;
            }
            if (v23->mUnk_4000.mUnk_860 == 0) {
                return;
            }
            v24 = func_021027bc(2, data_0214d624.mUnk_00, data_0214d624.mUnk_01);
            if ((data_0214d624.mUnk_02 & 2) == 0) {
                return;
            }
            switch (v24) {
                case 3:
                    a0->mUnk_6c = 0;
                    break;
                case 4:
                    a0->mUnk_6c = 1;
                    break;
                case 5:
                    a0->mUnk_6c = 2;
                    break;
                case 6:
                    a0->mUnk_6c = 3;
                    break;
            }
            v25 = a0->mUnk_6c;
            if (v25 < 0 || func_0209fe74(a0, v25) < 0) {
                a0->mUnk_6c = -1;
                return;
            }
            v26 = func_0209fe48(a0, a0->mUnk_6c);
            func_02102d24(2, (u16) (v26 + 6), 2);
            func_02102df4(2, (u16) (v26 + 0xc), 2, 2);
            func_02102df4(2, (u16) (v26 + 6), 2, 2);
            func_0208ff8c(2);
            *v2 = a0->mUnk_48;
            a0->mUnk_f0 = 3;
            return;
        case 3:
            a0->mUnk_70 = a0->mUnk_70 + 1;
            if (a0->mUnk_70 <= 0xa) {
                return;
            }
            v27 = func_0209fe48(a0, a0->mUnk_6c);
            func_020f9614(0);
            func_02102d24(2, (u16) (v27 + 6), 1);
            func_02102df4(2, (u16) (v27 + 0xc), 0, 0);
            func_02102df4(2, (u16) (v27 + 6), 0, 0);
            a0->mUnk_70 = 0;
            a0->mUnk_f0 = 4;
            return;
        case 4:
            a0->mUnk_70 = a0->mUnk_70 + 1;
            if (a0->mUnk_70 <= 0xa) {
                return;
            }
            func_020f9614(0);
            func_020f9800();
            a0->mUnk_70 = 0;
            a0->mUnk_f0 = 6;
            return;
        case 5:
            if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_48bc != 1) {
                return;
            }
            func_020f9614(0);
            func_020f9800();
            a0->mUnk_f0 = 6;
            return;
        case 6:
            v28 = 0;
            a0->mUnk_7c[0] = a0->mUnk_7c[0] - 0x10;
            v29 = a0->mUnk_7c[0];
            v30 = 0;
            v31 = 0;
            v32 = 0;
            do {
                func_02102df4(2, (u16) (v28 + 0xc), v29, v30);
                func_02102df4(2, (u16) v28, v29, v31);
                func_02102df4(2, (u16) (v28 + 6), v29, v32);
                v28++;
            } while (v28 < 6);
            v33 = -v29;
            v34 = 0;
            v35 = 0;
            v36 = v33 / 8;
            do {
                func_02102df4(2, (u16) (v34 + 0x12), v36, v35);
                v34++;
            } while (v34 < 9);
            if (a0->mUnk_7c[0] == -0x100) {
                a0->mUnk_70 = 0;
                a0->mUnk_f0 = 7;
            }
            return;
        case 7:
            v37 = 0x10 - a0->mUnk_70 << 4;
            a0->mUnk_78 = v37 / 0x10;
            v38 = a0->mUnk_70 * 0x60;
            a0->mUnk_74 = -0x20 - v38 / 0x10;
            a0->mUnk_70 = a0->mUnk_70 + 1;
            if (a0->mUnk_70 != 0x10) {
                return;
            }
            v39 = a0->mUnk_6c;
            if (v39 >= 0) {
                func_020f88b8(a0->mUnk_8c[func_0209fe74(a0, v39)]);
                return;
            }
            func_020f88f4();
            return;
        default:
            return;
    }
}
