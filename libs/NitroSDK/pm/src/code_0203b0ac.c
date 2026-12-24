#include "code_0203b0ac.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_020115cc.h"
#include "code_02025f1c.h"
#include "code_02033bf4.h"
#include "code_02041914.h"
#include "code_02080f80.h"
#include "main/code_020208f4.h"

s32 func_0203b920(struct Unk02027f7c *a0) {
    return (u16) (a0->mUnk_f0 - 0xc);
}

// non-matching: size: 12 bytes larger (0x44 vs 0x38); 11 words differ (first +0x4)
void *func_0203b8e8(u32 a0, s32 a1) {
    if (a0 >= 0x4f && a0 < 0x63) {
        return a1 * 0xa + data_02138ed4.mUnk_13c;
    }
    return a1 * 0xa + data_02138ed4.mUnk_00[a0];
}

void func_0203b458(struct Unk02026b58 *a0) {
    a0->mUnk_250 = a0->mUnk_240;
    a0->mUnk_254 = a0->mUnk_244;
    a0->mUnk_258 = a0->mUnk_24c;
}

void func_0203b40c(struct Unk0203b40c *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_2dc;
    a0->mUnk_3b4 = v1 + (a0->mUnk_2e8 - v1 << 4);
    v2 = a0->mUnk_2e0;
    a0->mUnk_3b8 = v2 + (a0->mUnk_2ec - v2 << 4);
    v3 = a0->mUnk_2e4;
    a0->mUnk_3bc = v3 + (a0->mUnk_2f0 - v3 << 4);
    a0->mUnk_12e = 0;
}

void func_0203b3c4(struct Unk0203b3c4Y *a0, s32 a1, s32 a2, s32 a3) {
    if (a0->mUnk_a0 == 1) {
        a0->mUnk_3b4 = a0->mUnk_26c;
    } else {
        a0->mUnk_3b4 = a0->mUnk_278;
    }
    func_02033c98((struct Unk02033c98Y *) a0);
}

void func_0203b384(struct Unk0203b384 *a0) {
    a0->mUnk_3b4 = data_02159e94->mUnk_1c->mUnk_30;
    func_02033c98((struct Unk02033c98Y *) a0);
}

// non-matching: size, frame: 72 bytes larger (0x2f0 vs 0x2a8); 143 words differ (first +0x0)
void func_0203b0dc(struct Unk02040ea8 *a0) {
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
    s16 v12;
    s16 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s16 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    struct Unk0215a070 *v24;
    s32 (*v25)();
    u8 b0[20];

    v1 = *(s32 *) ((u8 *) a0 + 0x9e8);
    v2 = (s32) data_02139bd0;
    v3 = (s32) b0;
    v4 = 4;
    v5 = *(s16 *) ((u8 *) v1 + 0x26) >> 9;
    do {
        v6 = *(u16 *) ((u8 *) v2);
        v7 = v2 + 2;
        v8 = *(u16 *) ((u8 *) v7);
        v2 = v7 + 2;
        v4--;
        *(u16 *) ((u8 *) v3) = v6;
        v9 = v3 + 2;
        *(u16 *) ((u8 *) v9) = v8;
        v3 = v9 + 2;
    } while (v4 != 0);
    *(u16 *) ((u8 *) v3) = *(u16 *) ((u8 *) v2);
    v10 = *(s16 *) ((u8 *) data_02135274 + (*(s8 *) ((u8 *) data_021357d4 + *(s16 *) ((u8 *) a0 + 0xea)) << 3));
    if (v10 >= 0) {
        v11 = *(s16 *) ((u8 *) v1 + 0x1e) >= 0x2710 ? 1 : *(s16 *) ((u8 *) v1 + 0x20) >= 0x2710;
        if (v11 == 0) {
            v12 = v10 + *(s16 *) ((u8 *) v1 + 0x18);
            *(u8 *) ((u8 *) a0 + 0xd2) = 1;
            if (v12 < 0) {
                v12 = 0;
            }
            if (v12 > 0x2710) {
                v12 = 0x2710;
            }
            *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x18) = v12;
        }
    } else {
        v12 = v10 + *(s16 *) ((u8 *) v1 + 0x18);
        *(u8 *) ((u8 *) a0 + 0xd2) = 1;
        if (v12 < 0) {
            v12 = 0;
        }
        if (v12 > 0x2710) {
            v12 = 0x2710;
        }
        *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x18) = v12;
    }
    v13 = *(s16 *) ((u8 *) data_02135276 + (*(s8 *) ((u8 *) data_021357d4 + *(s16 *) ((u8 *) a0 + 0xea)) << 3)) +
          *(s16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x1a);
    *(u8 *) ((u8 *) a0 + 0xd2) = 1;
    if (v13 < 0) {
        v13 = 0;
    }
    v14 = (s32) b0;
    if (v13 > 0x2710) {
        v13 = 0x2710;
    }
    *(u16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x1a) = v13;
    v15 = *(s16 *) ((u8 *) v14 + (*(s8 *) ((u8 *) a0 + 0x8d) << 1)) +
          *(s16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x9e8) + 0x22);
    *(u8 *) ((u8 *) a0 + 0xd2) = 1;
    if (v15 < 0) {
        v15 = 0;
    }
    v16 = *(s32 *) ((u8 *) a0 + 0x9e8);
    if (v15 > 0x2710) {
        v15 = 0x2710;
    }
    *(u16 *) ((u8 *) v16 + 0x22) = v15;
    func_02041a2c(a0);
    v17 = *(u16 *) ((u8 *) a0 + 0x112);
    v18 = 0;
    if (v17 != 0) {
        *(u16 *) ((u8 *) a0 + 0x112) = v17 - 1;
    }
    do {
        v19 = *(s16 *) ((u8 *) a0 + (v18 << 1) + 0x144);
        if (v19 > 0) {
            *(u16 *) ((u8 *) a0 + (v18 << 1) + 0x144) = v19 - 1;
        }
        if (*(s16 *) ((u8 *) a0 + (v18 << 1) + 0x144) == 0) {
            *(u16 *) ((u8 *) a0 + (v18 << 1) + 0x140) = -1;
        }
        v18++;
    } while (v18 < 2);
    if (v5 >= 5) {
        return;
    }
    v20 = *(u16 *) ((u8 *) a0 + 0x10a);
    if (v20 == 0) {
        v21 = *(s32 *) ((u8 *) &data_0214da84);
        v22 = *(s32 *) ((u8 *) v21) * 0x10dcd + 1;
        *(s32 *) ((u8 *) v21) = v22;
        *(u16 *) ((u8 *) a0 + 0x10a) = (v5 + 1) * 0x28 + (u16) ((u32) ((u16) v22 * 0xd) >> 0x10);
        return;
    }
    *(u16 *) ((u8 *) a0 + 0x10a) = v20 - 1;
    if (*(u16 *) ((u8 *) a0 + 0x10a) != 0) {
        return;
    }
    v23 = *(s8 *) ((u8 *) a0 + 0x88);
    v24 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) &data_0215a070));
    if (v24 != 0) {
        v24 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) v24));
    }
    v25 = (s32(*)())(*(s32 *) ((u8 *) data_02138444 + (v23 << 2)));
    if (v24 == 0) {
        v24 = 0;
    }
    func_02081208(v24, 0x33, v25);
}

s32 func_0203b0ac(struct Unk0200cf88 *a0) {
    struct Unk0203b0acB *v1;

    v1 = (struct Unk0203b0acB *) a0->mUnk_9e8;
    if (v1->mUnk_1e >= 0x2710) {
        return 1;
    }
    return v1->mUnk_20 >= 0x2710;
}
