#include "code_02067028.h"

// non-matching: size, frame: sub sp #52 vs #48; r4 / r5 / r3 vs r5 / r6 / r4 from +0x8; push without sl vs with sl; 36
// bytes larger
void func_020670dc(const MtxFx43 *a0, const MtxFx43 *a1, MtxFx43 *a2) {
    MtxFx43 v1;
    MtxFx43 *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    if (a2 == a1) {
        v2 = &v1;
    } else {
        v2 = a2;
    }
    v3 = a0->mRows[0].x;
    v4 = a0->mRows[0].y;
    v5 = a0->mRows[0].z;
    v2->mRows[0].x = (s32) (((s64) v3 * a1->mRows[0].x + (s64) v4 * a1->mRows[1].x + (s64) v5 * a1->mRows[2].x) >> 12);
    v2->mRows[0].y = (s32) (((s64) v3 * a1->mRows[0].y + (s64) v4 * a1->mRows[1].y + (s64) v5 * a1->mRows[2].y) >> 12);
    v2->mRows[0].z = (s32) (((s64) v3 * a1->mRows[0].z + (s64) v4 * a1->mRows[1].z + (s64) v5 * a1->mRows[2].z) >> 12);
    v3 = a0->mRows[1].x;
    v4 = a0->mRows[1].y;
    v5 = a0->mRows[1].z;
    v2->mRows[1].z = (s32) (((s64) v3 * a1->mRows[0].z + (s64) v4 * a1->mRows[1].z + (s64) v5 * a1->mRows[2].z) >> 12);
    v2->mRows[1].y = (s32) (((s64) v3 * a1->mRows[0].y + (s64) v4 * a1->mRows[1].y + (s64) v5 * a1->mRows[2].y) >> 12);
    v2->mRows[1].x = (s32) (((s64) v3 * a1->mRows[0].x + (s64) v4 * a1->mRows[1].x + (s64) v5 * a1->mRows[2].x) >> 12);
    v3 = a0->mRows[2].x;
    v4 = a0->mRows[2].y;
    v5 = a0->mRows[2].z;
    v2->mRows[2].x = (s32) (((s64) v3 * a1->mRows[0].x + (s64) v4 * a1->mRows[1].x + (s64) v5 * a1->mRows[2].x) >> 12);
    v2->mRows[2].y = (s32) (((s64) v3 * a1->mRows[0].y + (s64) v4 * a1->mRows[1].y + (s64) v5 * a1->mRows[2].y) >> 12);
    v2->mRows[2].z = (s32) (((s64) v3 * a1->mRows[0].z + (s64) v4 * a1->mRows[1].z + (s64) v5 * a1->mRows[2].z) >> 12);
    v3 = a0->mRows[3].x;
    v4 = a0->mRows[3].y;
    v5 = a0->mRows[3].z;
    v2->mRows[3].z = a1->mRows[3].z +
                     (s32) (((s64) v3 * a1->mRows[0].z + (s64) v4 * a1->mRows[1].z + (s64) v5 * a1->mRows[2].z) >> 12);
    v2->mRows[3].y = a1->mRows[3].y +
                     (s32) (((s64) v3 * a1->mRows[0].y + (s64) v4 * a1->mRows[1].y + (s64) v5 * a1->mRows[2].y) >> 12);
    v2->mRows[3].x = a1->mRows[3].x +
                     (s32) (((s64) v3 * a1->mRows[0].x + (s64) v4 * a1->mRows[1].x + (s64) v5 * a1->mRows[2].x) >> 12);
    if (v2 == &v1) {
        *a2 = v1;
    }
}

// non-matching: sched: 8 words differ (first +0x4)
void func_02067028(struct Unk02067028 *a0, struct Unk02067028B *a1, struct Unk02067028 *a2) {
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

    v1 = a0->mUnk_04;
    v2 = a0->mUnk_00;
    v3 = a1->mUnk_0c;
    v4 = a0->mUnk_08;
    v5 = a1->mUnk_00;
    v6 = a1->mUnk_18;
    a2->mUnk_00 = (s32) ((((s64) v1 * v3 + (s64) v2 * v5) + (s64) v4 * v6) >> 12);
    a2->mUnk_00 = a2->mUnk_00 + a1->mUnk_24;
    v7 = a1->mUnk_10;
    v8 = a1->mUnk_04;
    v9 = a1->mUnk_1c;
    a2->mUnk_04 = (s32) ((((s64) v1 * v7 + (s64) v2 * v8) + (s64) v4 * v9) >> 12);
    a2->mUnk_04 = a2->mUnk_04 + a1->mUnk_28;
    v10 = a1->mUnk_14;
    v11 = a1->mUnk_08;
    v12 = a1->mUnk_20;
    a2->mUnk_08 = (s32) ((((s64) v1 * v10 + (s64) v2 * v11) + (s64) v4 * v12) >> 12);
    a2->mUnk_08 = a2->mUnk_08 + a1->mUnk_2c;
}
