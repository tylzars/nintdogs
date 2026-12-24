#include "code_020828e8.h"
#include "background_pointer_getters.h"
#include "code_02006724.h"
#include "code_02067028.h"
#include "code_02081aec.h"
#include "main/code_0203ec80.h"

// non-matching: frame, regs, order: 37 words differ (first +0x4)
s32 func_02082b78(struct Unk02082b78 *a0, struct Unk02082b78B *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk02124e64 *v4;
    s32 v5;
    s32 v6;
    struct Unk02082b78E *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    struct Unk02082b78E *v16;
    s32 v17;
    struct Unk02082b78Z b0;
    u8 b48[48];
    u8 b96[48];

    v1 = a1->mUnk_40;
    v2 = ((u32) (v1 << 0x1b) >> 0x1b) * (((u32) (v1 << 0x16) >> 0x1b) + 1) >> 5;
    *(volatile s32 *) 0x40004a4 = a0->mUnk_30 | 0xc0 | (u32) (v1 << 0x10) >> 0x1a << 0x18 | (v2 << 0x10);
    v3 = *(volatile s32 *) 0x40004a4;
    if (v2 == 0) {
        return v3;
    }
    v4 = data_02124e64;
    v5 = a1->mUnk_36 >> 4 << 1;
    data_0213ce40[(u32) ((*a0->mUnk_34->mUnk_18)->mUnk_00 << 0xd) >> 0x1e](v4->mUnk_00[v5], v4->mUnk_00[v5 + 1], b48);
    v6 = a1->mUnk_30;
    v7 = *a0->mUnk_34->mUnk_18;
    v8 = v7->mUnk_30;
    v9 = (s32) (((s64) v6 * v8 + 0x800) >> 12);
    v10 = (u32) (v7->mUnk_44 << 1) >> 0x1d;
    switch (v10) {
        case 0:
            v11 = a1->mUnk_34;
            v9 = (s32) (((s64) v9 * v11 + 0x800) >> 12);
            v6 = (s32) (((s64) v6 * v11 + 0x800) >> 12);
            break;
        case 1:
            v12 = a1->mUnk_34;
            v9 = (s32) (((s64) v9 * v12 + 0x800) >> 12);
            break;
        case 2:
            v13 = a1->mUnk_34;
            v6 = (s32) (((s64) v6 * v13 + 0x800) >> 12);
            break;
    }
    MTX_Scale43_(b96, v9, v6, v6);
    func_020670dc((const MtxFx43 *) b96, (const MtxFx43 *) b48, (MtxFx43 *) &b0);
    b0.mUnk_24 = a1->mUnk_14 + a1->mUnk_08;
    b0.mUnk_28 = a1->mUnk_18 + a1->mUnk_0c;
    b0.mUnk_2c = a1->mUnk_1c + a1->mUnk_10;
    G3_LoadMtx43(a0->mUnk_38);
    G3_MultMtx43(&b0);
    v14 = a1->mUnk_3a;
    v15 = a0->mUnk_34->mUnk_5a;
    *(volatile s32 *) 0x4000480 = (u16) ((v14 & 0x1f) * (v15 & 0x1f) >> 5 | (v14 & 0x3e0) * (v15 & 0x3e0) >> 0xf << 5 |
                                         (v14 & 0x7c00) * (v15 & 0x7c00) >> 0x19 << 0xa);
    v16 = *a0->mUnk_34->mUnk_18;
    v17 = v16->mUnk_44;
    return data_0213ce38[(u32) (v16->mUnk_00 << 0xc) >> 0x1f]((u32) (v17 << 6) >> 0x1e & 0xff,
                                                              (u32) (v17 << 4) >> 0x1e & 0xff);
}

// non-matching: frame, regs, order: 37 words differ (first +0x4)
s32 func_020828e8(struct Unk020828e8 *a0, struct Unk020828e8B *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk02124e64 *v4;
    s32 v5;
    s32 v6;
    struct Unk020828e8E *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    struct Unk020828e8F *v16;
    s32 v17;
    struct Unk020828e8Z b0;
    u8 b48[48];
    u8 b96[48];

    v1 = a1->mUnk_40;
    v2 = ((u32) (v1 << 0x1b) >> 0x1b) * (((u32) (v1 << 0x16) >> 0x1b) + 1) >> 5;
    *(volatile s32 *) 0x40004a4 = a0->mUnk_30 | 0xc0 | (u32) (v1 << 0x10) >> 0x1a << 0x18 | (v2 << 0x10);
    v3 = *(volatile s32 *) 0x40004a4;
    if (v2 == 0) {
        return v3;
    }
    v4 = data_02124e64;
    v5 = a1->mUnk_36 >> 4 << 1;
    data_0213ce40[(u32) (a0->mUnk_34->mUnk_18->mUnk_14->mUnk_00 << 0x15) >> 0x1e](v4->mUnk_00[v5], v4->mUnk_00[v5 + 1],
                                                                                  b48);
    v6 = a1->mUnk_30;
    v7 = a0->mUnk_34->mUnk_18->mUnk_00;
    v8 = v7->mUnk_30;
    v9 = (s32) (((s64) v6 * v8 + 0x800) >> 12);
    v10 = (u32) (v7->mUnk_44 << 1) >> 0x1d;
    switch (v10) {
        case 0:
            v11 = a1->mUnk_34;
            v9 = (s32) (((s64) v9 * v11 + 0x800) >> 12);
            v6 = (s32) (((s64) v6 * v11 + 0x800) >> 12);
            break;
        case 1:
            v12 = a1->mUnk_34;
            v9 = (s32) (((s64) v9 * v12 + 0x800) >> 12);
            break;
        case 2:
            v13 = a1->mUnk_34;
            v6 = (s32) (((s64) v6 * v13 + 0x800) >> 12);
            break;
    }
    MTX_Scale43_(b96, v9, v6, v6);
    func_020670dc((const MtxFx43 *) b48, (const MtxFx43 *) b96, (MtxFx43 *) &b0);
    b0.mUnk_24 = a1->mUnk_14 + a1->mUnk_08;
    b0.mUnk_28 = a1->mUnk_18 + a1->mUnk_0c;
    b0.mUnk_2c = a1->mUnk_1c + a1->mUnk_10;
    G3_LoadMtx43(a0->mUnk_38);
    G3_MultMtx43(&b0);
    v14 = a1->mUnk_3a;
    v15 = a0->mUnk_34->mUnk_5a;
    *(volatile s32 *) 0x4000480 = (u16) ((v14 & 0x1f) * (v15 & 0x1f) >> 5 | (v14 & 0x3e0) * (v15 & 0x3e0) >> 0xf << 5 |
                                         (v14 & 0x7c00) * (v15 & 0x7c00) >> 0x19 << 0xa);
    v16 = a0->mUnk_34->mUnk_18->mUnk_14;
    v17 = v16->mUnk_10;
    return data_0213ce38[(u32) (v16->mUnk_00 << 0x14) >> 0x1f]((u32) (v17 << 0x1e) >> 0x1e & 0xff,
                                                               (u32) (v17 << 0x1c) >> 0x1e & 0xff);
}
