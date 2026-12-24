#include "code_0202cde8.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_02028490.h"
#include "main/code_020208f4.h"

// non-matching: size: 20 bytes smaller (0x178 vs 0x18c); 45 words differ (first +0x0)
s32 func_0202d930(void *a0, s32 a1, s32 a2, u32 a3, s32 a4, s32 a5) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    if (*(u8 *) ((u8 *) a0 + 0xa4) != 0 && *(u16 *) ((u8 *) a0 + 0xf2) == a3 && *(u8 *) ((u8 *) a0 + 0xa6) == a4) {
        return 0;
    }
    if (a5 == 0) {
        return 1;
    }
    v1 = (a3 >= 0x4f && a3 < 0x63) ? a4 * 0xa + *(s32 *) ((u8 *) &data_02138ed4 + 0x13c)
                                   : a4 * 0xa + *(s32 *) ((u8 *) &data_02138ed4 + (a3 << 2));
    if (v1 != 0) {
        v2 = *(u8 *) ((u8 *) v1 + 5);
        if (*(u8 *) ((u8 *) v1 + 4) == a1) {
            if (a1 == 0) {
                v4 = *(s16 *) ((u8 *) data_0213a60c + (a2 << 1) + (s16) v2 * (s16) 0x1e);
                if (v4 != -1) {
                    *(u16 *) ((u8 *) a0 + 0xea) = v4;
                    v3 = 1;
                } else {
                    v3 = 0;
                }
            } else {
                v5 = *(s16 *) ((u8 *) data_0213a100 + (a2 << 1) + (s16) v2 * (s16) 0x12);
                if (v5 != -1) {
                    *(u16 *) ((u8 *) a0 + 0xea) = v5;
                    v3 = 1;
                } else {
                    v3 = 0;
                }
            }
        } else if (a1 == 0) {
            v3 = 1;
            *(u16 *) ((u8 *) a0 + 0xea) = *(s16 *) ((u8 *) data_0213a25c + (a2 << 1) + (s16) v2 * (s16) 0x1e);
        } else {
            v3 = 1;
            *(u16 *) ((u8 *) a0 + 0xea) = *(s16 *) ((u8 *) data_0213a36c + (a2 << 1) + (s16) v2 * (s16) 0x12);
        }
        if (v3 == 0 && (v6 = *(s16 *) ((u8 *) v1 + 6)) != -1) {
            *(u16 *) ((u8 *) a0 + 0xea) = v6;
        }
    }
    return 1;
}

s32 func_0202d6c0(struct Unk02027f7c *a0) {
    s32 v1;

    v1 = a0->mUnk_f0;
    if (v1 >= 0x5b && v1 < 0x6f) {
        return 1;
    }
    return 0;
}

// non-matching: size: 24 bytes smaller (0x2dc vs 0x2f4); 39 words differ (first +0x8)
void func_0202d3cc(struct Unk0202d3cc *a0) {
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

    v1 = a0->mUnk_a5;
    switch (v1) {
        default:
            return;
        case 2:
            v2 = a0->mUnk_f0;
            if (v2 >= 4 && v2 <= 8) {
                v3 = 1;
            } else if (v2 == 0x57) {
                v3 = 1;
            } else {
                v4 = a0->mUnk_ea;
                v3 = (v4 >= 0xf && v4 <= 0x4b) ? 1 : v4 >= 0x119 && v4 <= 0x13c;
            }
            if (v3 != 0) {
                v5 = 0;
            } else {
                v6 = a0->mUnk_ea;
                v5 = (v6 >= 0x478 && v6 <= 0x47e) ? 0 : (v6 >= 0x4c7 && v6 <= 0x4ca) ? 0 : v2 == 0x53 ? 0 : v2 != 0x54;
            }
            if (v5 == 0) {
                return;
            }
            a0->mUnk_a8 = 0;
            a0->mUnk_112 = 0;
            a0->mUnk_f0 = 0xd;
            a0->mUnk_a5 = 3;
            return;
        case 1:
            v7 = a0->mUnk_f0;
            if (v7 >= 4 && v7 <= 8) {
                v8 = 1;
            } else if (v7 == 0x57) {
                v8 = 1;
            } else {
                v9 = a0->mUnk_ea;
                v8 = (v9 >= 0xf && v9 <= 0x4b) ? 1 : v9 >= 0x119 && v9 <= 0x13c;
            }
            if (v8 != 0) {
                v10 = 0;
            } else {
                v11 = a0->mUnk_ea;
                v10 = (v11 >= 0x478 && v11 <= 0x47e)   ? 0
                      : (v11 >= 0x4c7 && v11 <= 0x4ca) ? 0
                      : v7 == 0x53                     ? 0
                                                       : v7 != 0x54;
            }
            if (v10 == 0) {
                return;
            }
            a0->mUnk_a8 = 0;
            a0->mUnk_112 = 0;
            a0->mUnk_f0 = 0xd;
            a0->mUnk_a5 = 2;
            return;
        case 0:
            v12 = a0->mUnk_f0;
            if (v12 >= 4 && v12 <= 8) {
                v13 = 1;
            } else if (v12 == 0x57) {
                v13 = 1;
            } else {
                v14 = a0->mUnk_ea;
                v13 = (v14 >= 0xf && v14 <= 0x4b) ? 1 : v14 >= 0x119 && v14 <= 0x13c;
            }
            if (v13 != 0) {
                v15 = 0;
            } else {
                v16 = a0->mUnk_ea;
                v15 = (v16 >= 0x478 && v16 <= 0x47e)   ? 0
                      : (v16 >= 0x4c7 && v16 <= 0x4ca) ? 0
                      : v12 == 0x53                    ? 0
                                                       : v12 != 0x54;
            }
            if (v15 == 0) {
                return;
            }
            a0->mUnk_a8 = 0;
            a0->mUnk_112 = 0;
            a0->mUnk_f0 = 0xd;
            a0->mUnk_a5 = 1;
            return;
    }
}
