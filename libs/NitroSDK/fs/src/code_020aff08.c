#include "code_020aff08.h"
#include "code_020073e4.h"
#include "code_02034b38.h"
#include "code_020ab418.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020344e8.h"
#include "main/code_020b0180.h"

static inline s32 func_020aff08_inline(struct Unk020aff08 *a0, s32 a1, Vec3 *a2) {
    s32 v1;

    v1 = a0->mUnk_bc.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    if (v1 < a1) {
        a2->y = a2->y + (a1 - v1);
        return 1;
    }
    return 0;
}

// non-matching: frame, regs, order: &b12 as sp + 12 with a9 held in r8 vs &b12 kept in fp with a9 loaded at its call;
// 55 words differ (first +0x8)
s32 func_020aff08(struct Unk020aff08 *a0, s32 a1, void *a2, u8 *a3, s32 a4, s32 (*a5)(), s32 (*a6)(), s32 (*a7)(),
                  s32 (*a8)(), s32 (*a9)()) {
    Vec3 *v1;
    s32 v2;
    s32 v3;
    u8 *v4;
    u8 *v5;
    s16 v6;
    s32 v7;
    void *v8;
    s32 v9;
    s32 v10;
    Vec3 *v11;
    s32 v12;
    void *v13;
    s32 v15;
    struct Unk020aff08X *v16;
    s32 v17;
    Vec3 b12;
    Vec3 b24;
    u8 b36[48];
    struct Unk020aff08X b84;

    v1 = &b12;
    v2 = 0;
    v1->x = v2;
    v1->y = v2;
    v1->z = v2;
    v3 = a0->mUnk_90;
    v4 = a2;
    v5 = a3;
    if (v3 != 0 && v3 != 2 && v3 != 6 && v3 != 8) {
        v6 = 0;
        v7 = 0;
        do {
            v8 = func_01ffdb08(v6);
            v9 = a0->mUnk_98;
            if (v8 != 0 && v6 != v9 && func_02034e14(v8) == 0) {
                v10 = func_020b1f88(v8, &a0->mUnk_bc, a1, v1);
                if (v10 != 0) {
                    a0->mUnk_16c = a0->mUnk_16c | (1 << v6 + 3);
                }
                if (v10 != 0) {
                    v2 = 1;
                }
                if (func_020344e8(v8) != 0 && a0->mUnk_a2 == 0 && (a0->mUnk_16c & 7) == 0 &&
                    func_020b1ddc(v8, &a0->mUnk_bc, a1, v1) != 0) {
                    a0->mUnk_16c = a0->mUnk_16c | (1 << v6);
                    a9(a0, v6);
                    v2 = 1;
                }
                if (a0->mUnk_90 == 4 || a0->mUnk_8a == 4) {
                    b12.x = v7;
                    b12.y = v7;
                    b12.z = v7;
                }
            }
            v6++;
        } while (v6 < 3);
        if (v2 != 0) {
            a5(a0, &b12);
        }
    }
    if (a0->mUnk_90 == 1 && a0->mUnk_8a != 4) {
        v11 = (Vec3 *) &b24.x;
        v12 = 0;
        v11->x = v12;
        v11->y = v12;
        v11->z = v12;
        if (a7 != 0) {
            v13 = b36;
            if (func_020b0180(a0, v4, v5, v11, v13) != 0) {
                a7(a0, &b24, v13);
            }
        } else {
            if (func_020aff08_inline(a0, a1, &b24) != 0) {
                a6(a0, &b24);
            }
        }
    }
    v15 = a0->mUnk_90;
    if (v15 != 1) {
        return v15;
    }
    v16 = (struct Unk020aff08X *) &b84.mUnk_00;
    v16->mUnk_00 = 0;
    v16->mUnk_04 = 0;
    v16->mUnk_08 = 0;
    v17 = func_020b1bec(&a0->mUnk_bc, a1, a4, (struct Unk020b1bec *) v16, (struct Unk020b1becB *) (&b12));
    if (v17 == 0) {
        return v17;
    }
    return a8(a0, &b84);
}
