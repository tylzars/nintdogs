#include "ov001/code_0215b958.h"
#include "code_0200347c.h"
#include "main/code_020ed8a0.h"
#include "ov001/code_0215a0a0_ov001.h"

struct Unkov001_0215ba74 *func_ov001_0215ba74(void) {
    struct Unkov001_0215c540 *v1;
    struct Unkov001_0215c540 *v2;
    struct Unkov001_0215c540 *v3;
    struct Unkov001_0215c540 *v4;
    struct Unkov001_0215c540 *v5;
    struct Unkov001_0215c540 *v6;
    struct Unkov001_0215ba74 *v7;

    v1 = data_ov001_0215c540;
    if (v1->mUnk_2c != 0) {
        v1->mUnk_c100.mUnk_04 = 0;
        data_ov001_0215c540->mUnk_c124 = 1;
    } else {
        v1->mUnk_c100.mUnk_04 = 1;
        data_ov001_0215c540->mUnk_c124 = 0;
    }
    v2 = data_ov001_0215c540;
    if (v2->mUnk_30 != 0) {
        v2->mUnk_c0f4 = 0;
        data_ov001_0215c540->mUnk_c100.mUnk_14 = 1;
    } else {
        v2->mUnk_c0f4 = 1;
        data_ov001_0215c540->mUnk_c100.mUnk_14 = 0;
    }
    v3 = data_ov001_0215c540;
    v3->mUnk_c100.mUnk_0e = v3->mUnk_24 >> 0xc;
    v4 = data_ov001_0215c540;
    v4->mUnk_c12e = v4->mUnk_24 >> 0xc;
    v5 = data_ov001_0215c540;
    v5->mUnk_c0fe = v5->mUnk_28 >> 0xc;
    v6 = data_ov001_0215c540;
    v7 = &v6->mUnk_c100;
    v7->mUnk_1e = v6->mUnk_28 >> 0xc;
    return v7;
}

// non-matching: size: 4 bytes larger (0x120 vs 0x11c); 6 words differ (first +0x4)
void func_ov001_0215b958(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = 0;
    v2 = 0;
    do {
        v3 = 0;
        v4 = (v1 << 1) + (s32) data_ov001_0215c1e4;
        do {
            v5 = *(s32 *) ((u8 *) &data_ov001_0215c540);
            if (*(s16 *) ((u8 *) v5) == v1) {
                *(s32 *) ((u8 *) v5 + (*(u8 *) ((u8 *) v4) << 4) + 0xc034) = 1;
                v6 = *(s32 *) ((u8 *) &data_ov001_0215c540);
                if (*(s16 *) ((u8 *) v6 + 2) == 3) {
                    if (v3 == 0) {
                        *(u16 *) ((u8 *) v6 + (*(u8 *) ((u8 *) v4) << 4) + 0xc03e) = *(s32 *) ((u8 *) v6 + 0x1c) >> 0xc;
                    } else if (*(s32 *) ((u8 *) v6 + 0x18) == 0) {
                        *(u16 *) ((u8 *) v6 + (*(u8 *) ((u8 *) v4) << 4) + 0xc03e) =
                            (*(s32 *) ((u8 *) v6 + 0x1c) >> 0xc) - 0x100;
                    } else {
                        *(u16 *) ((u8 *) v6 + (*(u8 *) ((u8 *) v4) << 4) + 0xc03e) =
                            (*(s32 *) ((u8 *) v6 + 0x1c) >> 0xc) + 0x100;
                    }
                } else {
                    *(u16 *) ((u8 *) v6 + (*(u8 *) ((u8 *) v4) << 4) + 0xc03e) = *(s32 *) ((u8 *) v6 + 0x1c) >> 0xc;
                }
            } else {
                *(s32 *) ((u8 *) v5 + (*(u8 *) ((u8 *) v4) << 4) + 0xc034) = v2;
            }
            v3++;
            v4++;
        } while (v3 < 2);
        v1++;
    } while (v1 < 6);
}
