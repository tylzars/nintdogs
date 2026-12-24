#include "main/code_020d385c.h"
#include "code_02005a68.h"
#include "code_0209b160.h"
#include "vram_transfer_queue.h"

// non-matching: size: 4 bytes larger (0x5c vs 0x58); 2 words differ (first +0x0)
s32 func_020d3b58(void) {
    s32 v1;
    u32 v2;
    u32 v3;

    v1 = -1;
    if ((data_0214d624.mUnk_02 & 2) == 0) {
        return v1;
    }
    v2 = data_0214d624.mUnk_01;
    v3 = data_0214d624.mUnk_00;
    if (v2 < 0x9a) {
        return v1;
    }
    if (v2 > 0xb7) {
        return v1;
    }
    if (v3 >= 0x20 && v3 <= 0x6f) {
        return 0;
    }
    if (v3 < 0x90) {
        return v1;
    }
    if (v3 <= 0xdf) {
        v1 = 1;
    }
    return v1;
}

// non-matching: size: 4 bytes smaller (0x10c vs 0x110); 15 words differ (first +0x8c)
void func_020d3a48(s32 a0, s32 a1, s32 a2) {
    s16 v1;
    s16 v2;
    s16 v3;
    struct Unk0209d90cW *v4;
    u16 v5;
    struct Unk0209d90cW *v6;
    u16 *v7;

    if (a1 == 0) {
        v1 = 0x14;
        v2 = 0x1a;
        v3 = 0x11;
    } else if (a1 == a2) {
        v1 = 0xb;
        v2 = 0x14;
        v3 = 4;
    } else {
        v1 = a1 * -9 / a2 + 0x14;
        v2 = a1 * -6 / a2 + 0x1a;
        v3 = a1 * -0xd / a2 + 0x11;
    }
    v4 = data_02159e64;
    v5 = v1 | (v2 << 5) | (v3 << 0xa);
    v4->mUnk_1c[a0 + 0xd] = v5;
    v4->mUnk_1c[a0 + 0x1d] = v5;
    v6 = data_02159e64;
    v7 = v6->mUnk_1c;
    if (v6->mUnk_74 != 0) {
        NNS_GfdRegisterNewVramTransferTask(0xf, 0x1c0, v7, 0x40);
        return;
    }
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0x1c0, v7, 0x40);
}

// non-matching: regs: 29 words differ (first +0x14)
void func_020d385c(s32 a0, s32 a1) {
    s16 v1;
    struct Unk0209d90cW *v2;
    struct Unk0209d90cW *v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    struct Unk0209d90cW *v8;
    u8 *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unk0209d90cW *v15;
    s32 v16;
    s32 v17;
    struct Unk0209d90cW *v18;
    void *v19;

    v1 = 0;
    do {
        if (a0 == 0) {
            v15 = data_02159e64;
            v3 = v15;
            v16 = *(u16 *) (v15->mUnk_18->mUnk_0c->mUnk_1c0 + v1 * 2 + 0x12);
            v5 = v16 & 0x1f;
            v6 = (v16 & 0x3e0) << 0xb >> 0x10;
            v7 = (v16 & 0x7c00) << 6 >> 0x10;
        } else if (a0 == a1) {
            v2 = data_02159e64;
            v3 = v2;
            v4 = v2->mUnk_18->mUnk_0c->mUnk_1de;
            v5 = v4 & 0x1f;
            v6 = (v4 & 0x3e0) << 0xb >> 0x10;
            v7 = (v4 & 0x7c00) << 6 >> 0x10;
        } else {
            v8 = data_02159e64;
            v3 = v8;
            v9 = v8->mUnk_18->mUnk_0c->mUnk_1c0;
            v10 = *(u16 *) (v9 + 0x1e);
            v11 = *(u16 *) (v9 + v1 * 2 + 0x12);
            v12 = (v11 & 0x1f) << 0x10;
            v13 = (v11 & 0x3e0) << 0xb;
            v5 = a0 * ((s16) (v10 & 0x1f) - (v12 >> 0x10)) / a1 + (v12 >> 0x10);
            v6 = (s16) (a0 * (((v10 & 0x3e0) << 0xb >> 0x10) - (v13 >> 0x10)) / a1 + (v13 >> 0x10));
            v14 = (v11 & 0x7c00) << 6;
            v7 = (s16) (a0 * (((v10 & 0x7c00) << 6 >> 0x10) - (v14 >> 0x10)) / a1 + (v14 >> 0x10));
        }
        v17 = v1 + 9;
        v1++;
        v3->mUnk_1c[v17] = v5 | (v6 << 5) | (v7 << 0xa);
    } while (v1 < 4);
    v18 = data_02159e64;
    v19 = v18->mUnk_1c;
    if (v18->mUnk_74 != 0) {
        NNS_GfdRegisterNewVramTransferTask(0xf, 0x1c0, v19, 0x40);
        return;
    }
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0x1c0, v19, 0x40);
}
