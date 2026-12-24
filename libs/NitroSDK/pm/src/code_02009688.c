#include "code_02009688.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_020219c8.h"
#include "code_02008d74.h"
#include "code_02027884.h"
#include "code_02067c84.h"
#include "code_02081aec.h"
#include "code_020a54c0.h"
#include "itcm/code_01ff8058.h"

s32 func_02009f28(struct Unk02009f28 *a0, struct Unk0206ab00 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a0->mUnk_00;
    v2 = a1->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    v3 = a0->mUnk_08;
    v4 = a1->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v5 = 0;
    if ((s32) (((s64) v1 * v2 + 0x800) >> 12) + (s32) (((s64) v3 * v4 + 0x800) >> 12) > 0) {
        v5 = 1;
    }
    return v5;
}

s32 func_02009ea8(struct Unk02009ea8 *a0, struct Unk0206ab00 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a0->mUnk_08;
    v2 = a1->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v3 = a0->mUnk_00;
    v4 = a1->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    v5 = a0->mUnk_04;
    v6 = a1->mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    v7 = 0;
    if ((s32) (((s64) v1 * v2 + 0x800) >> 12) +
            ((s32) (((s64) v3 * v4 + 0x800) >> 12) + (s32) (((s64) v5 * v6 + 0x800) >> 12)) >
        0) {
        v7 = 1;
    }
    return v7;
}

s32 func_02009dec(struct Unk0206ab00 *a0, struct Unk02009c1c *a1, struct Unk02009c1c *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    v2 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v3 = a1->mUnk_00;
    v4 = a1->mUnk_08;
    if ((s32) (((s64) v1 * v3 + 0x800) >> 12) + (s32) (((s64) v2 * v4 + 0x800) >> 12) > 0) {
        return 0;
    }
    v5 = a2->mUnk_00;
    v6 = a2->mUnk_08;
    return (s32) (((s64) v1 * v5 + 0x800) >> 12) + (s32) (((s64) v2 * v6 + 0x800) >> 12) > 0 ? 1 : 2;
}

// non-matching: regs, order: 13 words differ (first +0x7c)
s32 func_02009d24(struct Unk0206ab00 *a0, struct Unk02009c1c *a1, struct Unk02009c1c *a2) {
    s32 v6;
    s32 v10;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v3;
    s32 v9;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v2 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    v3 = a1->mUnk_00;
    v4 = a1->mUnk_08;
    v5 = a2->mUnk_00;
    v6 = (s32) (((s64) v2 * v3 + 0x800) >> 12) + (s32) (((s64) v1 * v4 + 0x800) >> 12);
    v7 = a2->mUnk_08;
    v8 = 0;
    v9 = (s32) (((s64) v2 * v5 + 0x800) >> 12) + (s32) (((s64) v1 * v7 + 0x800) >> 12);
    if (v6 > 0) {
        v8 = 1;
    } else {
        v6 = -v6;
    }
    if (v9 > 0) {
        v10 = 1;
    } else {
        v9 = -v9;
        v10 = 0;
    }
    if (v6 <= v9) {
        return v10 != 0 ? 1 : 2;
    }
    return v8 != 0 ? 0 : 3;
}

// non-matching: regs, order: 30 words differ (first +0x60)
s32 func_02009c1c(struct Unk0206ab00 *a0, struct Unk02009c1c *a1, struct Unk02009c1c *a2) {
    s32 v8;
    s32 v11;
    s32 v4;
    s32 v5;
    s32 v3;
    s32 v9;
    s32 v7;
    s32 v6;
    s32 v10;
    s32 v2;
    s32 v1;

    v1 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v2 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    v3 = a1->mUnk_00;
    v4 = a1->mUnk_08;
    v5 = a2->mUnk_00;
    v6 = (s32) (((s64) v2 * v3 + 0x800) >> 12) + (s32) (((s64) v1 * v4 + 0x800) >> 12);
    v7 = a2->mUnk_08;
    v8 = 0;
    v9 = (s32) (((s64) v2 * v5 + 0x800) >> 12) + (s32) (((s64) v1 * v7 + 0x800) >> 12);
    if (v6 > 0) {
        v8 = 1;
    } else {
        v6 = -v6;
    }
    if (v9 > 0) {
        v10 = 1;
    } else {
        v9 = -v9;
        v10 = 0;
    }
    if (v6 <= v9) {
        if (v8 == 0) {
            return v10 != 0 ? 5 : 7;
        }
        return v10 != 0 ? 4 : 6;
    }
    if (v8 == 0) {
        return v10 != 0 ? 2 : 3;
    }
    v11 = v10 == 0;
    return (s8) v11;
}

s32 func_02009bc0(struct Unk02009bc0 *a0, struct Unk020285d8B *a1) {
    s32 v1;
    s32 v2;

    v1 = a0->mUnk_00 - a1->mUnk_00;
    v2 = a0->mUnk_08 - a1->mUnk_08;
    return (s32) (((s64) v1 * v1 + 0x800) >> 12) + (s32) (((s64) v2 * v2 + 0x800) >> 12);
}

void func_02009b0c(void *a0) {
    struct Unk02027b28 *p;
    s16 i;

    p = a0;
    for (i = 0; i < 7; i++) {
        p->mUnk_8fc[i] = 0;
        p->mUnk_81c[i] = -1;
        p->mUnk_838[i] = -1;
        p->mUnk_831[i] = -1;
        p->mUnk_82a[i] = -1;
        p->mUnk_83f[i] = 1;
        p->mUnk_846[i] = 0;
        p->mUnk_854[i].x = 0;
        p->mUnk_854[i].y = 0;
        p->mUnk_854[i].z = 0;
        p->mUnk_8a8[i].x = 0;
        p->mUnk_8a8[i].y = 0;
        p->mUnk_8a8[i].z = 0;
    }
}

static inline void func_02009688_inline(struct Unk02081b5c *a0, Vec3 *a1) {
    a0->mUnk_20 = a1->x + (*a0->mUnk_18)->mUnk_04;
    a0->mUnk_24 = a1->y + (*a0->mUnk_18)->mUnk_08;
    a0->mUnk_28 = a1->z + (*a0->mUnk_18)->mUnk_0c;
}

void func_02009688(struct Unk02027b28 *a0) {
    s16 i;
    struct Unk02081b5c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;
    struct Unk02081b5cW b60;

    for (i = 0; i < 7; i++) {
        v1 = a0->mUnk_8fc[i];
        if (v1 != 0) {
            switch (a0->mUnk_838[i]) {
                case 0:
                    func_02009688_inline(v1, &a0->mUnk_8a8[i]);
                    break;
                case 1:
                    b0.x = NNS_G3dGlb.mUnk_4c;
                    b0.y = NNS_G3dGlb.mUnk_58;
                    b0.z = NNS_G3dGlb.mUnk_64;
                    b12.x = NNS_G3dGlb.mUnk_50;
                    b12.y = NNS_G3dGlb.mUnk_5c;
                    b12.z = NNS_G3dGlb.mUnk_68;
                    b24.x = NNS_G3dGlb.mUnk_54;
                    b24.y = NNS_G3dGlb.mUnk_60;
                    b24.z = NNS_G3dGlb.mUnk_6c;
                    v2 = func_02067ca0(((struct Unk020a5fcc *) func_020a5fcc())->mUnk_30.mUnk_18.mUnk_24,
                                       ((struct Unk020a5fcc *) func_020a5fcc())->mUnk_30.mUnk_18.mUnk_26);
                    v5 = -a0->mUnk_8a8[i].z;
                    v3 = (s32) (((s64) v5 * v2 + 0x800) >> 12);
                    v4 = (s32) (((s64) v3 * 0x2b + 0x800) >> 12);
                    b36 = data_02159e94->mUnk_1c->mUnk_30B;
                    func_01ff832c(v4 * a0->mUnk_8a8[i].x >> 12, &b0, &b36, &b36);
                    func_01ff832c(v4 * a0->mUnk_8a8[i].y >> 12, &b12, &b36, &b36);
                    func_01ff832c(a0->mUnk_8a8[i].z, &b24, &b36, &b36);
                    v1 = a0->mUnk_8fc[i];
                    v1->mUnk_20 = b36.x + (*v1->mUnk_18)->mUnk_04;
                    v1->mUnk_24 = b36.y + (*v1->mUnk_18)->mUnk_08;
                    v1->mUnk_28 = b36.z + (*v1->mUnk_18)->mUnk_0c;
                    break;
                case 2:
                    func_02009688_inline(v1, &a0->mUnk_330B[1]);
                    break;
                case 3:
                    func_02009688_inline(v1, &a0->mUnk_2dcB[1]);
                    break;
                case 4:
                    func_02009688_inline(v1, &a0->mUnk_354B);
                    break;
                case 5:
                    func_02081b5c(v1, &a0->mUnk_2c4B[0], &a0->mUnk_354B);
                    a0->mUnk_8fc[i]->mUnk_44 = (s16) func_02028120(a0);
                    break;
            }
            if (a0->mUnk_831[i] == 1) {
                v5 = a0->mUnk_854[i].x;
                b48.x = (s32) (((s64) a0->mUnk_1a4.mUnk_00.mUnk_00.mUnk_00.mUnk_00 * v5 + 0x800) >> 12);
                b48.y = (s32) (((s64) a0->mUnk_1a4.mUnk_00.mUnk_00.mUnk_00.mUnk_04 * v5 + 0x800) >> 12);
                b48.z = (s32) (((s64) a0->mUnk_1a4.mUnk_00.mUnk_00.mUnk_00.mUnk_08 * v5 + 0x800) >> 12);
                func_01ff832c(a0->mUnk_854[i].y, &a0->mUnk_18cB[1], &b48, &b48);
                func_01ff832c(a0->mUnk_854[i].z, &a0->mUnk_18cB[0], &b48, &b48);
                b60.mUnk_00 = b48.x;
                b60.mUnk_02 = b48.y;
                b60.mUnk_04 = b48.z;
                v1 = a0->mUnk_8fc[i];
                v1->mUnk_3cB = b60;
            }
            switch (a0->mUnk_82a[i]) {
                case 1:
                    a0->mUnk_8fc[i]->mUnk_54 = a0->mUnk_846[i];
                    break;
                case 2:
                    a0->mUnk_8fc[i]->mUnk_54 = (s16) func_02028120(a0);
                    break;
            }
        }
    }
}
