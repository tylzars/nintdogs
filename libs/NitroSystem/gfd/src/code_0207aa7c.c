#include "code_0207aa7c.h"
#include "code_0207782c.h"

void func_0207abc8(struct Unk0207abc8 *a0) {
    a0->mUnk_00 = 0x1000;
    a0->mUnk_04 = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0x1000;
    a0->mUnk_30 = 0;
    a0->mUnk_34 = 0;
}

// non-matching: size, frame: 20 bytes smaller (0x138 vs 0x14c); 56 words differ (first +0xc)
void func_0207aa7c(struct Unk0207aa7cZ *a0) {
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
    struct Unk0207aa7cY b0;
    struct Unk0207aa7cX b8;

    v1 = a0->mUnk_00 & 8;
    if (v2 != 0 && (v1 = 0x101610) != 0) {
        b0.mUnk_00 = v1;
    } else {
        v1 = 0x101810;
        if (v1 == 0) {
            b0.mUnk_00 = v1;
        }
    }
    b8.mUnk_3c = 0x1000;
    b0.mUnk_04 = 3;
    b8.mUnk_40 = 2;
    b8.mUnk_38 = 0;
    b8.mUnk_2c = 0;
    b8.mUnk_28 = 0;
    b8.mUnk_24 = 0;
    b8.mUnk_20 = 0;
    b8.mUnk_1c = 0;
    b8.mUnk_18 = 0;
    b8.mUnk_0c = 0;
    b8.mUnk_08 = 0;
    data_0213cd10[a0->mUnk_00 & 7](&b8, a0);
    v3 = a0->mUnk_30;
    if (v3 != 0x1000) {
        v4 = b8.mUnk_00;
        v5 = b8.mUnk_04;
        b8.mUnk_00 = (s32) ((s64) v3 * v4 >> 12);
        v6 = a0->mUnk_30;
        v7 = b8.mUnk_30;
        b8.mUnk_04 = (s32) ((s64) v6 * v5 >> 12);
        v8 = a0->mUnk_30;
        b8.mUnk_30 = (s32) ((s64) v8 * v7 >> 12);
    }
    v9 = a0->mUnk_34;
    if (v9 != 0x1000) {
        v10 = b8.mUnk_10;
        v11 = b8.mUnk_14;
        b8.mUnk_10 = (s32) ((s64) v9 * v10 >> 12);
        v12 = a0->mUnk_34;
        v13 = b8.mUnk_34;
        b8.mUnk_14 = (s32) ((s64) v12 * v11 >> 12);
        v14 = a0->mUnk_34;
        b8.mUnk_34 = (s32) ((s64) v14 * v13 >> 12);
    }
    func_0207782c(b0.mUnk_00, &b0.mUnk_04, 0x12);
}
