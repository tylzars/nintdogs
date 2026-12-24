#include "code_02081aec.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_02067028.h"
#include "code_02067ef8.h"
#include "code_02077aa8.h"
#include "code_02080f80.h"
#include "code_02082690.h"
#include "code_020827fc.h"
#include "code_020828e8.h"
#include "code_02082e08.h"
#include "code_02083954.h"
#include "fixed_vector_operations.h"
#include "code_02084164.h"

// non-matching: size: 4 bytes smaller (0xc4 vs 0xc8); 27 words differ (first +0x4)
void func_02081da4(struct Unk02081c64 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = *(s32 *) ((u8 *) a0 + 0x34);
    v2 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) v1 + 0x18));
    v3 = 0;
    SPLUtil_SetTexture((ParticleTexture *) (*(u8 *) ((u8 *) v2 + 0x43) * 0x14 + *(s32 *) ((u8 *) a0 + 0x20)));
    v4 = (u32) (*(s32 *) ((u8 *) v2) << 0x1a) >> 0x1e;
    switch (v4) {
        default:
            if (v4 == 2) {
                v3 = (s32) func_02082b78;
            }
            break;
        case 0:
            v3 = (s32) func_02083954;
            break;
        case 1:
            v3 = (s32) func_02083238;
            break;
    }
    v5 = *(s32 *) ((u8 *) v1 + 8);
    v6 = (u32) (*(s32 *) ((u8 *) v2) << 0x14) >> 0x1f != 0 ? (s32) SPLUtil_SetTexture : (s32) func_020827f8;
    if (v5 == 0) {
        return;
    }
    do {
        v7 = *(u8 *) ((u8 *) v5 + 0x42);
        ((s32(*)()) v6)(v7 * 0x14 + *(s32 *) ((u8 *) a0 + 0x20), v7);
        ((s32(*)()) v3)(a0, v5);
        v5 = *(s32 *) ((u8 *) v5);
    } while (v5 != 0);
}

void func_02081ce0(struct Unk02081c64 *a0) {
    struct Unk02081da4 *v1;
    struct Unk02081ce0B *v3;
    s32 v4;
    struct Unk02081ce0 *v5;
    void (*v2)();

    v1 = a0->mUnk_34;
    v2 = 0;
    v3 = v1->mUnk_18;
    if ((u32) (v3->mUnk_00->mUnk_00 << 0xf) >> 0x1f == 0) {
        return;
    }
    SPLUtil_SetTexture((ParticleTexture *) (v3->mUnk_14->mUnk_0f * 0x14 + a0->mUnk_20));
    v4 = (u32) (v3->mUnk_14->mUnk_00 << 0x17) >> 0x1e;
    switch (v4) {
        default:
            if (v4 == 2) {
                v2 = func_020828e8;
            }
            break;
        case 0:
            v2 = func_02083668;
            break;
        case 1:
            v2 = func_02082e08;
            break;
    }
    v5 = v1->mUnk_10;
    if (!v5) {
        return;
    }
    do {
        v2(a0, v5);
        v5 = v5->mUnk_00;
    } while (v5);
}

// non-matching: regs, order: 17 words differ (first +0x18)
void func_02081c64(struct Unk02081c64 *a0) {
    struct Unk02081da4C *v1;
    s32 v2;

    v1 = a0->mUnk_34->mUnk_18->mUnk_00;
    v2 = v1->mUnk_00;
    if ((u32) (v2 << 0xa) >> 0x1f == 0) {
        if ((u32) (v2 << 9) >> 0x1f == 0) {
            func_02081da4(a0);
        }
        func_02081ce0(a0);
        return;
    }
    func_02081ce0(a0);
    if ((u32) (v1->mUnk_00 << 9) >> 0x1f != 0) {
        return;
    }
    func_02081da4(a0);
}

void func_02081c58(struct Unk02081e6c_112 *a0, struct Unk02085b04 *a1) {
    func_02084164(a0, a1);
}

void func_02081b5c(struct Unk02081b5c *a0, struct Unk02067cbc *a1, struct Unk02067cbcB *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk02081b5cZ *v5;
    struct Unk02081b5cZ b0;

    if ((u32) (((u32) (*(*a0->mUnk_18) << 0x1c) >> 0x1c) - 6) > 1) {
        return;
    }
    v1 = a2->mUnk_00.mUnk_00.mUnk_00.mUnk_00 + a1->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    a0->mUnk_20 = v1 / 2;
    v2 = a2->mUnk_00.mUnk_00.mUnk_00.mUnk_04 + a1->mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    a0->mUnk_24 = v2 / 2;
    v3 = a2->mUnk_00.mUnk_00.mUnk_00.mUnk_08 + a1->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    a0->mUnk_28 = v3 / 2;
    v4 = VEC_Distance((Vec3 *) a1, (Vec3 *) a2);
    a0->mUnk_48 = v4 / 2;
    v5 = &b0;
    b0.mUnk_00 = a2->mUnk_00.mUnk_00.mUnk_00.mUnk_00 - a1->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    b0.mUnk_04 = a2->mUnk_00.mUnk_00.mUnk_00.mUnk_04 - a1->mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    b0.mUnk_08 = a2->mUnk_00.mUnk_00.mUnk_00.mUnk_08 - a1->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    VEC_Normalize((Vec3 *) v5, (Vec3 *) v5);
    a0->mUnk_3c = b0.mUnk_00;
    a0->mUnk_3e = b0.mUnk_04;
    a0->mUnk_40 = b0.mUnk_08;
}

s32 func_02081b24(s32 a0, s32 a1) {
    return (data_0213cd70(a0, a1, 0) & 0xffff) << 3;
}

s32 func_02081aec(s32 a0, s32 a1) {
    return (data_0213cd78(a0, a1, 0) & 0xffff) << 3;
}
