#include "code_020856a8.h"
#include "code_02006724.h"
#include "code_02080f80.h"
#include "code_02083d2c.h"
#include "vector_by_matrix_multiply.h"

// non-matching: order: 3 words differ (first +0x58)
void func_0208599c(struct Unk0208599c *a0, struct Unk0208599cB *a1, struct Unk0208599cC *a2) {
    u32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    u32 v5;
    s32 v6;

    if (a1->mUnk_2e % a0->mUnk_06 != 0) {
        return;
    }
    v1 = gSplRandomState * 0x5eedf715 + 0x1b0cb173;
    gSplRandomState = v1;
    v2 = a0->mUnk_00;
    a2->mUnk_00 = a2->mUnk_00 + (v2 * (v1 >> 0x17) - (v2 << 8) >> 8);
    v3 = gSplRandomState * 0x5eedf715 + 0x1b0cb173;
    gSplRandomState = v3;
    v4 = a0->mUnk_02;
    a2->mUnk_04 = a2->mUnk_04 + (v4 * (v3 >> 0x17) - (v4 << 8) >> 8);
    v5 = gSplRandomState * 0x5eedf715 + 0x1b0cb173;
    gSplRandomState = v5;
    v6 = a0->mUnk_04;
    a2->mUnk_08 = a2->mUnk_08 + (v6 * (v5 >> 0x17) - (v6 << 8) >> 8);
}

void func_02085918(struct Unk02085918 *a0, struct Unk02085918B *a1, struct Unk02085918C *a2) {
    a2->mUnk_00 = a2->mUnk_00 + (a0->mUnk_0c * (a0->mUnk_00 - a1->mUnk_14 - a1->mUnk_20) >> 0xc);
    a2->mUnk_04 = a2->mUnk_04 + (a0->mUnk_0c * (a0->mUnk_04 - a1->mUnk_18 - a1->mUnk_24) >> 0xc);
    a2->mUnk_08 = a2->mUnk_08 + (a0->mUnk_0c * (a0->mUnk_08 - a1->mUnk_1c - a1->mUnk_28) >> 0xc);
}

void func_02085840(struct Unk02085840 *a0, s32 a1) {
    s32 v1;
    struct Unk02124e64 *v2;
    s32 v3;
    struct Unk02124e64 *v4;
    s32 v5;
    struct Unk02124e64 *v6;
    s32 v7;
    Vec3 *v8;
    u8 b0[40];

    v1 = a0->mUnk_02;
    switch (v1) {
        case 0:
            v2 = data_02124e64;
            v3 = a0->mUnk_00 >> 4 << 1;
            MTX_RotX33_(b0, v2->mUnk_00[v3], v2->mUnk_00[v3 + 1]);
            break;
        case 1:
            v4 = data_02124e64;
            v5 = a0->mUnk_00 >> 4 << 1;
            MTX_RotY33_(b0, v4->mUnk_00[v5], v4->mUnk_00[v5 + 1]);
            break;
        case 2:
            v6 = data_02124e64;
            v7 = a0->mUnk_00 >> 4 << 1;
            MTX_RotZ33_(b0, v6->mUnk_00[v7], v6->mUnk_00[v7 + 1]);
            break;
    }
    v8 = (Vec3 *) (a1 + 0x14);
    MTX_MultVec33(v8, (MtxFx33 *) b0, v8);
}

// non-matching: order: 2 words differ (first +0x28)
void func_0208573c(struct Unk0208573c *a0, struct Unk0208573cB *a1) {
    s32 v9;
    s32 v8;
    s32 v7;
    s32 v6;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v1;

    v1 = (u32) (a0->mUnk_06 << 0x1e) >> 0x1e;
    switch (v1) {
        default:
            return;
        case 0:
            v2 = a0->mUnk_00;
            v3 = a1->mUnk_0c;
            if (v3 < v2) {
                if (v3 + a1->mUnk_18 > v2) {
                    a1->mUnk_2e = a1->mUnk_2c;
                    return;
                }
                if (v3 < v2) {
                    return;
                }
            }
            if (v3 + a1->mUnk_18 < v2) {
                a1->mUnk_2e = a1->mUnk_2c;
            }
            return;
        case 1:
            v4 = a0->mUnk_00;
            v5 = a1->mUnk_0c;
            if (v5 < v4) {
                if (v5 + a1->mUnk_18 > v4) {
                    a1->mUnk_18 = v4 - v5;
                    v6 = a1->mUnk_24;
                    v7 = a0->mUnk_04;
                    a1->mUnk_24 = -(s32) (((s64) v6 * v7 + 0x800) >> 12);
                    return;
                }
                if (v5 < v4) {
                    return;
                }
            }
            if (v5 + a1->mUnk_18 >= v4) {
                return;
            }
            a1->mUnk_18 = v4 - v5;
            v8 = a1->mUnk_24;
            v9 = a0->mUnk_04;
            a1->mUnk_24 = -(s32) (((s64) v8 * v9 + 0x800) >> 12);
            return;
    }
}

void func_020856a8(struct Unk020856a8 *a0, struct Unk020856a8B *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = a1->mUnk_14;
    v2 = a0->mUnk_0c;
    v3 = a0->mUnk_00 - v1;
    a1->mUnk_14 = v1 + (s32) (((s64) v2 * v3 + 0x800) >> 12);
    v4 = a1->mUnk_18;
    v5 = a0->mUnk_0c;
    v6 = a0->mUnk_04 - v4;
    a1->mUnk_18 = v4 + (s32) (((s64) v5 * v6 + 0x800) >> 12);
    v7 = a1->mUnk_1c;
    v8 = a0->mUnk_0c;
    v9 = a0->mUnk_08 - v7;
    a1->mUnk_1c = v7 + (s32) (((s64) v8 * v9 + 0x800) >> 12);
}
