#include "main/code_020ae7b8.h"
#include "code_020af22c.h"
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
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020aa218.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "code_02074848.h"
#include "code_02009688.h"
#include "code_02067c84.h"
#include "fixed_divide_and_square_root.h"

s32 data_0213ebb0 = 0x19a;
s32 data_0213ebb4 = 0x19a;

void func_020af02c(struct Unk020aef68 *a0) {
    struct Unk020aef68 *v1;
    s16 v10;
    s16 v2;
    struct Unk020aef68B *v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    void *v9;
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
        Vec3 *v13;
        Vec3 *v11;
        Vec3 *v12;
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
    Vec3 b4;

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
                    v9 = b4.x - v7->x;
                    if (v9 <= 0) {
                        v9 = -v9;
                    }
                    if (v9 < 0x1000) {
                        v10 = b4.z - v7->z;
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

s32 data_0213ebb8[11] = {0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000, 0x1000};

void func_020ae7b8(struct Unk020aef68 *a0) {
    struct Unk020ae7b8Z *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v12;
    s32 v13;
    s16 v8;
    Vec3 b4;
    Vec3 b16;
    Vec3 b28;
    Vec3 b40[11];

    v1 = (struct Unk020ae7b8Z *) a0->mUnk_214;
    func_02044980(a0->mUnk_9c);
    for (v8 = 1; v8 < 0xa; v8++) {
        Vec3 *v9 = &v1->mUnk_84[v8];

        v1->mUnk_84[v8].x = MUL_FIXED12_ROUNDED_S64(v9->x, 0x1000);
        v1->mUnk_84[v8].y = MUL_FIXED12_ROUNDED_S64(v9->y, 0x1000);
        v1->mUnk_84[v8].z = MUL_FIXED12_ROUNDED_S64(v9->z, 0x1000);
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
        Vec3 *v10 = &v1->mUnk_00[v8];
        Vec3 *v11 = &v1->mUnk_00[v8 - 1];

        VEC_Subtract(v10, v11, &b4);
        v13 = b4.y;
        v12 = MUL_FIXED12_ROUNDED_S64(b4.z, b4.z);
        v2 = v12 + (MUL_FIXED12_ROUNDED_S64(b4.x, b4.x) + MUL_FIXED12_ROUNDED_S64(v13, b4.y));
        if (v2 > 0x585e) {
            v3 = func_02067ca0(0x259a, FX_Sqrt(v2));
            b4.x = MUL_FIXED12_ROUNDED_S64(b4.x, v3);
            v4 = MUL_FIXED12_ROUNDED_S64(b4.y, v3);
            b4.z = MUL_FIXED12_ROUNDED_S64(b4.z, v3);
            b4.y = v4;
            VEC_Add(v11, &b4, v10);
        } else if (v2 < 0x4792) {
            v3 = func_02067ca0(0x21d7, FX_Sqrt(v2));
            b4.x = MUL_FIXED12_ROUNDED_S64(b4.x, v3);
            v4 = MUL_FIXED12_ROUNDED_S64(b4.y, v3);
            b4.z = MUL_FIXED12_ROUNDED_S64(b4.z, v3);
            b4.y = v4;
            VEC_Add(v11, &b4, v10);
        }
    }
    for (v8 = 9; v8 >= 1; v8--) {
        Vec3 *v10 = &v1->mUnk_00[v8];
        Vec3 *v11 = &v1->mUnk_00[v8 + 1];

        VEC_Subtract(v10, v11, &b16);
        v13 = b16.y;
        v12 = MUL_FIXED12_ROUNDED_S64(b16.z, b16.z);
        v2 = v12 + (MUL_FIXED12_ROUNDED_S64(b16.x, b16.x) + MUL_FIXED12_ROUNDED_S64(v13, b16.y));
        if (v2 > 0x585e) {
            v3 = func_02067ca0(0x259a, FX_Sqrt(v2));
            b16.x = MUL_FIXED12_ROUNDED_S64(b16.x, v3);
            v4 = MUL_FIXED12_ROUNDED_S64(b16.y, v3);
            b16.z = MUL_FIXED12_ROUNDED_S64(b16.z, v3);
            b16.y = v4;
            VEC_Add(v11, &b16, v10);
        } else if (v2 < 0x4792) {
            v3 = func_02067ca0(0x21d7, FX_Sqrt(v2));
            b16.x = MUL_FIXED12_ROUNDED_S64(b16.x, v3);
            v4 = MUL_FIXED12_ROUNDED_S64(b16.y, v3);
            b16.z = MUL_FIXED12_ROUNDED_S64(b16.z, v3);
            b16.y = v4;
            VEC_Add(v11, &b16, v10);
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
            v3 = MUL_FIXED12_ROUNDED_S64(data_0213ebb8[v8], v7 * 0x40);
        } else {
            v3 = MUL_FIXED12_ROUNDED_S64(data_0213ebb8[v8], v7 * 0x100);
        }
        VEC_Subtract(&v1->mUnk_00[v8], &b40[v8], &b28);
        b28.x = MUL_FIXED12_ROUNDED_S64(b28.x, v3);
        b28.y = MUL_FIXED12_ROUNDED_S64(b28.y, v3);
        b28.z = MUL_FIXED12_ROUNDED_S64(b28.z, v3);
        VEC_Add(&v1->mUnk_84[v8], &b28, &v1->mUnk_84[v8]);
    }
}
