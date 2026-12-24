#include "ov004/code_0215f9ec.h"
#include "code_0206906c.h"
#include "main/code_020e8bd4.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "ov004/code_0215fd54.h"

// non-matching: size: 12 bytes larger (0x244 vs 0x238); 104 words differ (first +0x8)
void func_ov004_0215fb1c(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u32 v5;
    u32 v6;
    s32 v7;
    s32 v8;
    u32 v9;
    u32 v10;
    s32 v11;
    u32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;

    v1 = -1;
    v2 = 0;
    v3 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4);
    v4 = *(s32 *) ((u8 *) v3 + 8);
    v5 = *(u8 *) ((u8 *) v3 + (v4 << 1) + 0xa);
    v6 = *(u8 *) ((u8 *) v3 + (v4 << 1) + 0xb);
    *(s32 *) ((u8 *) v3 + 8) = v4 - 1;
    do {
        v7 = v5 + *(s8 *) ((u8 *) data_ov004_0216dddc + (v2 << 1));
        v8 = v6 + *(s8 *) ((u8 *) data_ov004_0216dddc + (v2 << 1) + 1);
        if (v7 >= 0 && v7 < 0x40 && v8 >= 0 && v8 < 0x30) {
            v9 = v7 & 0xff;
            if (v9 < 0x20) {
                v10 = v8 & 0xff;
                v11 = v10 < 0x20 ? v9 + (v10 << 5) << 1 : (v9 + (v10 - 0x20 << 5) << 1) + 0x1000;
            } else {
                v12 = v8 & 0xff;
                v11 =
                    v12 < 0x20 ? (v9 - 0x20 + (v12 << 5) << 1) + 0x800 : (v9 - 0x20 + (v12 - 0x20 << 5) << 1) + 0x1800;
            }
            v13 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
            v14 = *(s32 *) ((u8 *) v13 + 0x36c4);
            *(u16 *) ((u8 *) v14 + (v11 >> 1 << 1) + 0x264) =
                *(u16 *) ((u8 *) v13 + *(s32 *) ((u8 *) v14 + 8) * 0xa + (v2 << 1) + 0x28);
        }
        v2++;
    } while (v2 < 5);
    v15 = v6 - 0x20;
    v16 = v5 - 0x20;
    v17 = (v16 + (v15 << 5) << 1) + 0x1800;
    v18 = v5 + (v6 << 5) << 1;
    v19 = (v5 + (v15 << 5) << 1) + 0x1000;
    v20 = (v16 + (v6 << 5) << 1) + 0x800;
    v21 = 1;
    v22 = 5;
    do {
        v23 = v5 < 0x20 ? v6 < 0x20 ? v18 : v19 : v6 < 0x20 ? v20 : v17;
        if ((*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + (v21 << 1) + 0xf7a) & 0x3ff) ==
            (*(u16 *) ((u8 *) G2S_GetBG2ScrPtr() + v23) & 0x3ff)) {
            v24 = v21 << 0x18;
            v21 = 5;
            v1 = v24 >> 0x18;
        }
        v21++;
    } while (v21 < 5);
    if (v1 == -1) {
        return;
    }
    for (v25 = 0; v25 < 5; v25++) {
        v26 = v25 * 3 + *(s32 *) ((u8 *) &data_ov004_0216e3c0);
        if (v1 == *(s8 *) ((u8 *) v26 + 0x12dc) && v5 == *(s8 *) ((u8 *) v26 + 0x12da) &&
            v6 == *(s8 *) ((u8 *) v26 + 0x12db)) {
            *(u8 *) ((u8 *) v26 + 0x12dc) = -1;
            v25 = 5;
        }
    }
}

// non-matching: size: 8 bytes larger (0x138 vs 0x130); 42 words differ (first +0x4)
void func_ov004_0215f9ec(s32 a0, s32 a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_ov004_0216e3c0) + 0x36c4);
    v2 = *(s32 *) ((u8 *) v1 + 8);
    v3 = *(u8 *) ((u8 *) v1 + (v2 << 1) + 8);
    v4 = *(u8 *) ((u8 *) v1 + (v2 << 1) + 9);
    if (v2 > 1 && (a0 == v3 - 1 || a0 == v3 + 1) && (a1 == v4 - 1 || a1 == v4 + 1)) {
        func_ov004_0215fb1c();
    }
    func_ov004_0215fd54(a0, a1);
    v5 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
    *(u8 *) ((u8 *) v5 + *(u8 *) ((u8 *) v5 + 0x33ba) + 0x33bb) = 0x30;
    v6 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
    *(u8 *) ((u8 *) v6 + (*(u8 *) ((u8 *) v6 + 0x33ba) << 1) + 0x33c1) = a0;
    v7 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
    *(u8 *) ((u8 *) v7 + (*(u8 *) ((u8 *) v7 + 0x33ba) << 1) + 0x33c2) = a1;
    v8 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
    (*(u8 *) ((u8 *) v8 + 0x33ba))++;
    v9 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
    if ((u32) * (u8 *) ((u8 *) v9 + 0x33ba) >= 6) {
        *(u8 *) ((u8 *) v9 + 0x33ba) = 0;
    }
}
