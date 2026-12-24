#include "code_020aedfc.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02034b38.h"
#include "code_02044898.h"
#include "code_02067ef8.h"
#include "code_020681f8.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020ae108.h"
#include "code_020b182c.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"

s32 data_0213ebb0 = 0x19a;
s32 data_0213ebb4 = 0x19a;

void func_020af38c(void) {}

void func_020af294(struct Unk020aef68 *a0) {
    struct Unk020aef68B *v1;
    s16 v2;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = a0->mUnk_214;
    func_020a7470((struct Unk020a7470 *) a0);
    a0->mUnk_20 |= 0x10;
    func_02044980(a0->mUnk_9c);
    func_020a80bc(a0, &b0, 0x1a000);
    b12.x = NNS_G3dGlb.mUnk_4c;
    b12.y = NNS_G3dGlb.mUnk_58;
    b12.z = NNS_G3dGlb.mUnk_64;
    func_01ff832c(0x3000, &b12, &b0, &b12);
    b12.y = 0;
    for (v2 = 0; v2 < 11; v2++) {
        VEC_Subtract(&b12, &b0, &b24);
        func_01ff832c((s32) ((u32) v2 << 0xc) / 11, &b24, &b0, &v1->mUnk_00[v2]);
        v1->mUnk_84[v2].x = 0;
        v1->mUnk_84[v2].y = 0;
        v1->mUnk_84[v2].z = 0;
    }
    v1->mUnk_108 = 0;
}

void func_020af22c(struct Unk020aef68 *a0) {
    s32 v1;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 0:
            func_020a7460((struct Unk021249c8 *) a0);
            return;
        case 2:
            func_020af294(a0);
            return;
        case 6:
            func_01ffdb08(a0->mUnk_98);
            return;
        case 1:
        case 3:
        case 4:
        case 5:
        default:
            return;
    }
}

// non-matching: regs: the s16 counter in r8 and the mUnk_00 pointer in sl vs the counter in sl and the pointer in r8;
// 10 words differ (first +0x6c)
void func_020af02c(struct Unk020aef68 *a0) {
    struct Unk020aef68 *v1;
    s16 v2;
    struct Unk020aef68B *v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    Vec3 *v13;
    void *v9;
    s16 v10;
    Vec3 *v11;
    Vec3 *v12;
    s32 v14;
    struct Unk020b2188 *v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    Vec3 b24;
    struct Unk020b2188 b36;
    Vec3 b48;

    v1 = a0;
    v2 = 0;
    v3 = a0->mUnk_214;
    v4 = 0x21;
    v5 = 1;
    v7 = 0;
    v8 = 0x800;
    do {
        v9 = func_01ffdb08(v2);
        if (v2 != v1->mUnk_98 && v9 != 0 && func_02034c74(v9) != 0) {
            v10 = 1;
            v11 = v3->mUnk_84;
            v11++;
            v12 = v11;
            v13 = v3->mUnk_00;
            v13++;
            do {
                v14 = func_02027528(v9);
                func_020275e0(v9, &b24);
                v15 = &b36;
                v16 = 0x800;
                v15->mUnk_00 = *v13;
                if (func_020b2188((struct Unk020275e0B *) &b24, v14, v15, v16) != 0) {
                    v17 = v11->x;
                    v13[11].x = (s32) ((((s64) v17 << 0xb) + 0x800) >> 12);
                    v18 = v11->y;
                    v13[11].y = (s32) ((((s64) v18 << 0xb) + 0x800) >> 12);
                    v19 = v11->z;
                    v13[11].z = (s32) ((((s64) v19 << 0xb) + 0x800) >> 12);
                    func_02027540(v9, (struct Unk0206ab00 *) &b48);
                    b48.y = v7;
                    b48.x = b48.x >> 2;
                    b48.z = b48.z >> 2;
                    VEC_Add(v12, &b48, &b48);
                    if (VEC_Mag(&b48) > data_0213ebb4) {
                        func_0202706c(v9, v4);
                        func_020274b8(v9, (struct Unk0206ab00 *) &b48);
                        v3->mUnk_118[v2] = v5;
                    }
                }
                v13++;
                v11++;
                v12++;
                v10++;
            } while (v10 <= 9);
        }
        v2++;
    } while (v2 < 3);
}

static inline s32 func_020aef68_inline(Vec3 *a0, Vec3 *a1) {
    enum { func_020aef68_enum } v1;
    const Vec3 *v2;

    v1 = (s32) &a0[2];
    v2 = &a1[2];
    return ((const Vec3 *) v1)->y <= data_0213ebb0 && VEC_Mag(v2) > data_0213ebb4;
}

void func_020aef68(struct Unk020aef68 *a0) {
    struct Unk020aef68B *v1;
    s32 v3;
    s16 v4;
    s32 v5;
    void *v6;

    v1 = a0->mUnk_214;
    v3 = func_020aef68_inline(v1->mUnk_00, v1->mUnk_84);
    if (v1->mUnk_108 == 0 && v3 != 0) {
        v4 = 0;
        v5 = 0;
        do {
            v6 = func_01ffdb08(v4);
            if (v4 != a0->mUnk_98 && v6 != 0) {
                func_0202706c(v6, 0x20);
                v1->mUnk_10c[v4] = v5;
                v1->mUnk_118[v4] = v5;
            }
            v4++;
        } while (v4 < 3);
    }
    v1->mUnk_108 = v3;
}

void func_020aedfc(struct Unk020aef68 *a0) {
    struct Unk020aef68B *v1;
    s16 v2;
    s32 v3;
    void *v5;
    s16 v6;
    Vec3 *v7;
    Vec3 *v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    void *v13;
    struct Unk02027658 b4;

    v1 = a0->mUnk_214;
    v2 = 0;
    v3 = 0;
    do {
        v5 = func_01ffdb08(v2);
        if (v5 != 0 && func_02034c44(v5) != 0) {
            if (v1->mUnk_10c[v2] == 0 && v1->mUnk_118[v2] == 0) {
                func_02027658(v5, &b4);
                v6 = 0;
                v7 = v1->mUnk_00;
                v8 = v1->mUnk_84;
                do {
                    v9 = b4.mUnk_00.mUnk_00.mUnk_00 - v7->x;
                    if (v9 <= 0) {
                        v9 = -v9;
                    }
                    if (v9 < 0x1000) {
                        v10 = b4.mUnk_00.mUnk_00.mUnk_08 - v7->z;
                        if (v10 <= 0) {
                            v10 = -v10;
                        }
                        if (v10 < 0x1000 && VEC_Mag(v8) > data_0213ebb4) {
                            v1->mUnk_10c[v2] = 1;
                            break;
                        }
                    }
                    v6++;
                    v7++;
                    v8++;
                } while (v6 < 0xb);
            }
        }
        v2++;
    } while (v2 <= 3);
    v11 = 0;
    v12 = 0;
    do {
        v13 = func_01ffdb08(v11);
        if (v13 != 0 && func_02034be4(v13) != 0) {
            if (v1->mUnk_10c[v11] == 1 && v1->mUnk_118[v11] == 0) {
                func_02028184(v13);
            }
            v1->mUnk_118[v11] = v12;
            v1->mUnk_10c[v11] = v12;
        }
        v11++;
    } while (v11 <= 3);
}
