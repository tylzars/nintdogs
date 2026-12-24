#include "main/code_020ae7b8.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0201ca60.h"
#include "code_02044898.h"
#include "code_02067c84.h"
#include "code_020681f8.h"
#include "code_020ae108.h"
#include "fixed_divide_and_square_root.h"

s32 data_0213ebb8[11] = {0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000};

// non-matching: frame, regs, order: 309 words differ (first +0x14); r9 alone for both arrays of the first loop vs r8
// and r7
void func_020ae7b8(struct Unk020aef68 *a0) {
    struct Unk020ae7b8Z *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    Vec3 b4;
    Vec3 b16;
    Vec3 b28;
    Vec3 b40[11];

    v1 = (struct Unk020ae7b8Z *) a0->mUnk_214;
    func_02044980(a0->mUnk_9c);
    for (v8 = 1; v8 < 0xa; v8++) {
        v1->mUnk_84[v8].x = MUL_FIXED12_ROUNDED_S64(v1->mUnk_84[v8].x, 0x1000);
        v1->mUnk_84[v8].y = MUL_FIXED12_ROUNDED_S64(v1->mUnk_84[v8].y, 0x1000);
        v1->mUnk_84[v8].z = MUL_FIXED12_ROUNDED_S64(v1->mUnk_84[v8].z, 0x1000);
        v1->mUnk_84[v8].y -= 0x42;
        VEC_Add(&v1->mUnk_00[v8], &v1->mUnk_84[v8], &v1->mUnk_00[v8]);
        if (v1->mUnk_00[v8].y < 0) {
            v1->mUnk_00[v8].y = 0;
            if (v1->mUnk_84[v8].y < 0) {
                v1->mUnk_84[v8].y = 0;
            }
            v1->mUnk_84[v8].x = MUL_FIXED12_ROUNDED_S64(v1->mUnk_84[v8].x, 0xe66);
            v1->mUnk_84[v8].z = MUL_FIXED12_ROUNDED_S64(v1->mUnk_84[v8].z, 0xe66);
        }
    }
    for (v8 = 0; v8 < 0xb; v8++) {
        b40[v8] = v1->mUnk_00[v8];
    }
    for (v8 = 1; v8 < 0xa; v8++) {
        VEC_Subtract(&v1->mUnk_00[v8], &v1->mUnk_00[v8 - 1], &b4);
        v2 = MUL_FIXED12_ROUNDED_S64(b4.z, b4.z) +
             (MUL_FIXED12_ROUNDED_S64(b4.x, b4.x) + MUL_FIXED12_ROUNDED_S64(b4.y, b4.y));
        if (v2 > 0x585e) {
            v3 = func_02067ca0(0x259a, FX_Sqrt(v2));
            b4.x = MUL_FIXED12_ROUNDED_S64(b4.x, v3);
            v4 = MUL_FIXED12_ROUNDED_S64(b4.y, v3);
            b4.z = MUL_FIXED12_ROUNDED_S64(b4.z, v3);
            b4.y = v4;
            VEC_Add(&v1->mUnk_00[v8 - 1], &b4, &v1->mUnk_00[v8]);
        } else if (v2 < 0x4792) {
            v3 = func_02067ca0(0x21d7, FX_Sqrt(v2));
            b4.x = MUL_FIXED12_ROUNDED_S64(b4.x, v3);
            v4 = MUL_FIXED12_ROUNDED_S64(b4.y, v3);
            b4.z = MUL_FIXED12_ROUNDED_S64(b4.z, v3);
            b4.y = v4;
            VEC_Add(&v1->mUnk_00[v8 - 1], &b4, &v1->mUnk_00[v8]);
        }
    }
    for (v8 = 9; v8 >= 1; v8--) {
        VEC_Subtract(&v1->mUnk_00[v8], &v1->mUnk_00[v8 + 1], &b16);
        v2 = MUL_FIXED12_ROUNDED_S64(b16.z, b16.z) +
             (MUL_FIXED12_ROUNDED_S64(b16.x, b16.x) + MUL_FIXED12_ROUNDED_S64(b16.y, b16.y));
        if (v2 > 0x585e) {
            v3 = func_02067ca0(0x259a, FX_Sqrt(v2));
            b16.x = MUL_FIXED12_ROUNDED_S64(b16.x, v3);
            v4 = MUL_FIXED12_ROUNDED_S64(b16.y, v3);
            b16.z = MUL_FIXED12_ROUNDED_S64(b16.z, v3);
            b16.y = v4;
            VEC_Add(&v1->mUnk_00[v8 + 1], &b16, &v1->mUnk_00[v8]);
        } else if (v2 < 0x4792) {
            v3 = func_02067ca0(0x21d7, FX_Sqrt(v2));
            b16.x = MUL_FIXED12_ROUNDED_S64(b16.x, v3);
            v4 = MUL_FIXED12_ROUNDED_S64(b16.y, v3);
            b16.z = MUL_FIXED12_ROUNDED_S64(b16.z, v3);
            b16.y = v4;
            VEC_Add(&v1->mUnk_00[v8 + 1], &b16, &v1->mUnk_00[v8]);
        }
    }
    for (v8 = 1; v8 < 0xa; v8++) {
        v5 = data_02159e94->mUnk_98;
        v6 = data_02159e94->mUnk_94;
        if (v5 <= 0) {
            v5 = -v5;
        }
        if (v6 <= 0) {
            v6 = -v6;
        }
        v7 = v6 + 2 + v5;
        if (v7 > 0x10) {
            v7 = 0x10;
        }
        if (a0->mUnk_90 == 2) {
            v3 = MUL_FIXED12_ROUNDED_S64(data_0213ebb8[v8], v7 << 6);
        } else {
            v3 = MUL_FIXED12_ROUNDED_S64(data_0213ebb8[v8], v7 << 8);
        }
        VEC_Subtract(&v1->mUnk_00[v8], &b40[v8], &b28);
        b28.x = MUL_FIXED12_ROUNDED_S64(b28.x, v3);
        b28.y = MUL_FIXED12_ROUNDED_S64(b28.y, v3);
        b28.z = MUL_FIXED12_ROUNDED_S64(b28.z, v3);
        VEC_Add(&v1->mUnk_84[v8], &b28, &v1->mUnk_84[v8]);
    }
}
