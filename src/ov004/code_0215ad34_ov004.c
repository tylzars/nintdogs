#include "ov004/code_0215ad34_ov004.h"
#include "code_0200347c.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "main/code_020e8bd4.h"
#include "main/code_020ed8a0.h"
#include "main/code_020fbab8.h"
#include "ov004/code_0215a0a0_ov004.h"

// non-matching: size, frame: 48 bytes larger (0x188 vs 0x158); 72 words differ (first +0x4)
s32 func_ov004_0215b44c(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u32 v9;
    u32 v10;
    s32 v11;
    s32 v12;
    struct Unkov004_0215b44cZ b16;

    v1 = 0;
    v2 = 0;
    v3 = 0;
    do {
        for (v4 = 0; v4 < 2; v4++) {
            v5 = *(s32 *) (&data_ov004_0216e3c0);
            v6 = *(s8 *) (data_ov004_0216de0c + v4 + (v1 << 1) + (*((u8 *) *(s32 *) (v5 + 0x36c4) + 0x2305) << 2));
            if (v6 != -1) {
                b16.mUnk_00 = data_ov004_0216df8c.mUnk_00;
                v7 = *(s32 *) (v5 + 0xc);
                v8 = *(s32 *) (&data_ov004_0216e3c0) + (v1 << 2);
                v9 = *((u8 *) v8 + (v4 << 1) + 0x33b0);
                v10 = *(u8 *) (v8 + (1 - v4 << 1) + 0x33b0);
                v11 = 5;
                if (v7 != 0) {
                    v11 = 6;
                }
                if (v9 < v10) {
                    v11 = 7;
                    if (v7 != 0) {
                        v11 = 8;
                    }
                }
                v12 = *(s32 *) (&data_ov004_0216e3c0);
                *(u16 *) ((u8 *) &b16 + 6) = (v9 << 3) - *(s16 *) (*(s32 *) ((u8 *) v12 + 0x36c4) + 2) + 4;
                *(u16 *) ((u8 *) &b16 + 8) = (*(u8 *) ((u8 *) v12 + (v1 << 2) + (v4 << 1) + 0x33b1) << 3) -
                                             *(s16 *) (*(s32 *) ((u8 *) v12 + 0x36c4) + 4) + 4;
                v6 = func_020fbe04((Unk02085d14 *) (*(s32 *) (v12 + 0x33d8)), *(s32 *) (v12 + 0x33d4),
                                   (void *) (*(s32 *) (*(s32 *) (&data_02159e74) + 0x10)), &b16, v2, v11);
            }
        }
        v1++;
    } while (v1 < 2);
    return v6;
}

// non-matching: size: 28 bytes larger (0x228 vs 0x20c); 60 words differ (first +0xc)
void func_ov004_0215b240(void) {
    s32 v1;
    struct Unkov004_0215b240Z *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unkov004_0215b240Y *v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    struct Unkov004_0215b240Z b8;
    struct Unkov004_0215b240Y b24;

    v1 = 0;
    v2 = &b8;
    v3 = 0;
    do {
        v4 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
        if (*(s8 *) ((u8 *) *(s32 *) ((u8 *) v4 + 0x36c4) + v1 + 0x2270) != -1) {
            v2->mUnk_00 = data_ov004_0216df9c.mUnk_00;
            v5 = 0;
            v6 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
            if (*(s32 *) ((u8 *) v4 + 0xc) != 0) {
                v5 = 1;
            }
            v7 = *(s32 *) ((u8 *) v6 + 0x36c4);
            *(u16 *) ((u8 *) &b8 + 6) = (*(u8 *) ((u8 *) v7 + (v1 << 1) + 0x2268) << 3) - *(s16 *) ((u8 *) v7 + 2) + 4;
            v8 = *(s32 *) ((u8 *) v6 + 0x36c4);
            *(u16 *) ((u8 *) &b8 + 8) = (*(u8 *) ((u8 *) v8 + (v1 << 1) + 0x2269) << 3) - *(s16 *) ((u8 *) v8 + 4) + 4;
            v9 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
            if (*(s8 *) ((u8 *) *(s32 *) ((u8 *) v6 + 0x36c4) + v1 + 0x2270) == 0) {
                v5 = 2;
            }
            func_020fbe04((Unk02085d14 *) (*(s32 *) ((u8 *) v9 + 0x33d8)), *(s32 *) ((u8 *) v9 + 0x33d4),
                          (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e74) + 0x10)), v2, v3, v5);
        }
        v1++;
    } while (v1 < 4);
    v10 = 0;
    v11 = &b24;
    v12 = 0;
    do {
        v13 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
        if (*(s8 *) ((u8 *) *(s32 *) ((u8 *) v13 + 0x36c4) + v10 + 0x2285) != -1) {
            v11->mUnk_00 = data_ov004_0216df5c.mUnk_00;
            v14 = *(s32 *) ((u8 *) v13 + 0x36c4);
            v15 = 2;
            *(u16 *) ((u8 *) &b24 + 6) =
                (*(u8 *) ((u8 *) v14 + (v10 << 1) + 0x2275) << 3) - *(s16 *) ((u8 *) v14 + 2) + 4;
            v16 = *(s32 *) ((u8 *) v13 + 0x36c4);
            *(u16 *) ((u8 *) &b24 + 8) =
                (*(u8 *) ((u8 *) v16 + (v10 << 1) + 0x2276) << 3) - *(s16 *) ((u8 *) v16 + 4) + 4;
            v17 = *(s8 *) ((u8 *) *(s32 *) ((u8 *) v13 + 0x36c4) + v10 + 0x228d);
            if (v17 != 0) {
                v18 = *(s32 *) ((u8 *) &data_ov004_0216e3c0);
                if (v17 == 2) {
                    v15 = 3;
                }
                func_020fbe04((Unk02085d14 *) (*(s32 *) ((u8 *) v18 + 0x33d8)), *(s32 *) ((u8 *) v18 + 0x33d4),
                              (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e74) + 0x10)), v11, v12, v15);
            }
        }
        v10++;
    } while (v10 < 8);
}

// non-matching: size: 44 bytes larger (0x344 vs 0x318); 74 words differ (first +0x0)
void func_ov004_0215af28(void) {
    struct Unkov004_0216e3c0B *v1;
    u32 v2;
    s16 v3;
    struct Unkov004_0215af28Z *v4;
    s32 v5;
    struct Unkov004_0216e3c0B *v6;
    u32 v7;
    s16 v8;
    s32 v9;
    struct Unkov004_0215af28Z *v10;
    s32 v11;
    struct Unkov004_0216e3c0B *v12;
    u32 v13;
    s32 v14;
    struct Unkov004_0216e3c0B *v15;
    s32 v16;
    struct Unkov004_0216e3c0B *v17;
    struct Unkov004_0216e3c0B *v18;
    s32 v19;
    struct Unkov004_0216e3c0B *v20;
    struct Unkov004_0216e3c0B *v21;
    struct Unkov004_0215af28Z b4;

    v1 = data_ov004_0216e3c0;
    v2 = 0x12c - (v1->mUnk_24 - v1->mUnk_36c4->mUnk_08) << 7;
    v3 = (v2 >> 0x1f) + ((s32) ((s64) v2 * 0x1b4e81b5 >> 32) >> 5);
    v1->mUnk_3564 = v3;
    v4 = &b4;
    data_ov004_0216e3c0->mUnk_3574 = v3;
    v5 = 4;
    data_ov004_0216e3c0->mUnk_3584 = v3;
    data_ov004_0216e3c0->mUnk_3594 = v3;
    v6 = data_ov004_0216e3c0;
    v7 = 0x12c - v6->mUnk_24 << 7;
    v8 = (v7 >> 0x1f) + ((s32) ((s64) v7 * 0x1b4e81b5 >> 32) >> 5);
    v6->mUnk_3524 = v8;
    data_ov004_0216e3c0->mUnk_3534 = v8;
    data_ov004_0216e3c0->mUnk_3544 = v8;
    data_ov004_0216e3c0->mUnk_3554 = v8;
    do {
        v4->mUnk_00 = data_ov004_0216e0ac.mUnk_00;
        v5--;
    } while (v5 != 0);
    v9 = 0;
    v4->mUnk_00.mUnk_00[0] = data_ov004_0216e0ac.mUnk_00.mUnk_00[0];
    v10 = &b4;
    v11 = 0;
    do {
        v12 = data_ov004_0216e3c0;
        v13 = (s8) (v12->mUnk_00 - 2) & 0xff;
        if (v13 <= 2) {
            v14 = (s32) v12 + (*(s32 *) ((u8 *) v10 + (v9 << 2)) << 4) + 0x3000;
            *(s32 *) (v14 + 0x41c) = v11;
        } else {
            v14 = *(s32 *) ((u8 *) v10 + (v9 << 2));
        }
        v9++;
        if (v13 > 2) {
            *(s32 *) ((u8 *) v12 + (v14 << 4) + 0x341c) = 1;
        }
    } while (v9 < 0x11);
    v15 = data_ov004_0216e3c0;
    if (*((u8 *) v15) <= 1) {
        v16 = v15->mUnk_33b8;
        if (v16 != 0) {
            v15->mUnk_33b8 = v16 - 1;
        }
        v17 = data_ov004_0216e3c0;
        if (*((u8 *) v17 + 0x33b8) < 0xa) {
            if (v17->mUnk_0c != 0) {
                v17->mUnk_35ec = 0;
                data_ov004_0216e3c0->mUnk_35fc = 1;
            } else {
                v17->mUnk_35ec = 1;
                data_ov004_0216e3c0->mUnk_35fc = 0;
            }
            data_ov004_0216e3c0->mUnk_360c = 0;
        } else {
            v17->mUnk_360c = 1;
            data_ov004_0216e3c0->mUnk_35ec = 0;
            data_ov004_0216e3c0->mUnk_35fc = 0;
        }
        v18 = data_ov004_0216e3c0;
        v19 = v18->mUnk_33b9;
        if (v19 != 0) {
            v18->mUnk_33b9 = v19 - 1;
        }
        v20 = data_ov004_0216e3c0;
        if (*((u8 *) v20 + 0x33b9) < 0xa) {
            if (v20->mUnk_0c != 0) {
                v20->mUnk_35bc = 1;
                data_ov004_0216e3c0->mUnk_35cc = 0;
            } else {
                v20->mUnk_35bc = 0;
                data_ov004_0216e3c0->mUnk_35cc = 1;
            }
            data_ov004_0216e3c0->mUnk_35dc = 0;
        } else {
            v20->mUnk_35dc = 1;
            data_ov004_0216e3c0->mUnk_35bc = 0;
            data_ov004_0216e3c0->mUnk_35cc = 0;
        }
    }
    v21 = data_ov004_0216e3c0;
    func_020fbf44(v21->mUnk_33d8, (s32) v21->mUnk_33d4, data_02159e74->mUnk_10, (void *) ((s32) v21 + 0x341c), 0);
}
