#include "code_020aff08.h"
#include "code_020073e4.h"
#include "code_02034b38.h"
#include "code_020ab418.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020344e8.h"
#include "main/code_020b0180.h"

// non-matching: size, frame: 8 bytes smaller (0x270 vs 0x278); 57 words differ (first +0x8)
s32 func_020aff08(struct Unk020aff08 *a0, s32 a1, void *a2, u8 *a3, s32 a4, s32 (*a5)(), s32 (*a6)(), s32 (*a7)(),
                  s32 (*a8)(), s32 (*a9)()) {
    struct Unk020aff08Z *v1;
    s32 v2;
    s32 v3;
    u8 *v4;
    u8 *v5;
    s16 v6;
    s32 v7;
    void *v8;
    s32 v9;
    s32 v10;
    struct Unk020aff08Y *v11;
    s32 v12;
    void *v13;
    s32 v14;
    s32 v15;
    struct Unk020aff08X *v16;
    s32 v17;
    struct Unk020aff08Z b12;
    struct Unk020aff08Y b24;
    u8 b36[48];
    struct Unk020aff08X b84;

    v1 = &b12;
    v2 = 0;
    v1->mUnk_00 = v2;
    v1->mUnk_04 = v2;
    v1->mUnk_08 = v2;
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
                    b12.mUnk_00 = v7;
                    b12.mUnk_04 = v7;
                    b12.mUnk_08 = v7;
                }
            }
            v6++;
        } while (v6 < 3);
        if (v2 != 0) {
            a5(a0, &b12);
        }
    }
    if (a0->mUnk_90 == 1 && a0->mUnk_8a != 4) {
        v11 = &b24;
        v12 = 0;
        v11->mUnk_00 = v12;
        v11->mUnk_04 = v12;
        v11->mUnk_08 = v12;
        if (a7 != 0) {
            v13 = b36;
            if (func_020b0180(a0, v4, v5, v11, v13) != 0) {
                a7(a0, &b24, v13);
            }
        } else {
            v14 = a0->mUnk_bc.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
            if (v14 < a1) {
                b24.mUnk_04 = b24.mUnk_04 + (a1 - v14);
                v12 = 1;
            }
            if (v12 != 0) {
                a6(a0, &b24);
            }
        }
    }
    v15 = a0->mUnk_90;
    if (v15 != 1) {
        return v15;
    }
    v16 = &b84;
    v16->mUnk_00 = 0;
    v16->mUnk_04 = 0;
    v16->mUnk_08 = 0;
    v17 = func_020b1bec(&a0->mUnk_bc, a1, a4, (struct Unk020b1bec *) v16, (struct Unk020b1becB *) (&b12));
    if (v17 == 0) {
        return v17;
    }
    return a8(a0, &b84);
}
