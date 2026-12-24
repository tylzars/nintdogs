#include "code_020aa218.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02029144.h"
#include "code_02044898.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_02089a4c.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "main/code_020ae7b8.h"
#include "code_020af22c.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020344e8.h"
#include "main/code_020dbb00.h"
#include "code_02074848.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_0206810c.h"
#include "matrix_4x3_basic_2.h"
#include "main/code_020a8df4.h"
#include "code_02038ce8.h"
#include "code_020681f8.h"
#include "code_020b0e44.h"
#include "fixed_divide_and_square_root.h"
#include "code_02033bf4.h"
#include "code_0201d674.h"
#include "code_02043bbc.h"
#include "code_020a9624.h"
#include "code_020c27d0.h"
#include "code_020aff08.h"
#include "main/code_0203ec80.h"
#include "main/code_020d8594.h"
#include "code_02028490.h"
#include "code_02034b38.h"
#include "code_020a60fc.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "animation_lookup.h"
#include "code_02027884.h"
#include "code_020a85bc.h"
#include "code_020a8a94.h"
#include "code_020a9a88.h"
#include "code_020bbab0.h"
#include "code_020bc448.h"
#include "code_020bbd7c.h"
#include "code_020bc788.h"
#include "code_020bd278.h"
#include "fixed_vector_operations.h"
#include "code_02041bfc.h"
#include "code_020682a4.h"

s32 data_0213ea40 = 0x28000;
s32 data_0213ea3c = 0xb33;
s32 data_0213ea44 = 0x41000;

void func_020ae5b4(struct Unk020aef68 *a0) {
    struct Unk020aef68B *v1;
    void *v2;
    void *v3;
    s32 v4;
    struct Unk020aef68B *v6;
    s32 v7;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;

    v1 = a0->mUnk_214;
    v2 = func_02044980(a0->mUnk_9c);
    v3 = func_01ffdb08(a0->mUnk_98);
    if (v2 != 0) {
        func_020a80bc(a0, &b0, 0xb000);
        if (a0->mUnk_90 == 2) {
            v1->mUnk_00[0] = b0;
            if (func_020dc3d4(v2, v1->mUnk_00, 0x4000) != 0) {
                func_020afbf4((struct Unk021249c8 *) a0);
                func_0208b9c8((struct Unk0208ad24 *) a0->mUnk_190, 5);
            }
        } else {
            func_020dc53c(v2, v1, &b0);
            if (v1->mUnk_00[0].y < 0) {
                v1->mUnk_00[0].y = 0;
            }
            v1->mUnk_84[0].x = 0;
            v1->mUnk_84[0].y = 0;
            v1->mUnk_84[0].z = 0;
            if ((data_02159e94->mUnk_82.mUnk_02 & 2) != 0) {
                func_0208b9c8((struct Unk0208ad24 *) a0->mUnk_190, 5);
            }
        }
    }
    if (v3 != 0) {
        func_02027630(v3, (struct Unk02027630X *) (&v1->mUnk_00[10]));
        v1->mUnk_84[10].x = 0;
        v1->mUnk_84[10].y = 0;
        v1->mUnk_84[10].z = 0;
    } else {
        func_020a80bc(a0, &b12, 0x1a000);
        v4 = NNS_G3dGlb.mCameraMtx.mRows[1].x;
        b24.x = NNS_G3dGlb.mCameraMtx.mRows[0].x;
        b24.y = v4;
        b24.z = NNS_G3dGlb.mCameraMtx.mRows[2].x;
        func_01ff832c(0x3000, &b24, &b12, &v1->mUnk_00[10]);
        v1->mUnk_00[10].y = 0;
        v1->mUnk_84[10].x = 0;
        v1->mUnk_84[10].y = 0;
        v1->mUnk_84[10].z = 0;
    }
    func_020ae7b8(a0);
    if (a0->mUnk_90 == 6) {
        func_020af02c(a0);
        func_020aef68(a0);
        func_020aedfc(a0);
    }
    v6 = a0->mUnk_214;
    if (v6->mUnk_00[5].y < 0x1000 && v6->mUnk_84[5].y < 0) {
        func_0208b948((struct Unk0208ad24 *) a0->mUnk_190, 0, VEC_Mag(&v6->mUnk_84[5]));
    }
    if (v6->mUnk_00[5].y > 0x5000 && (v7 = VEC_Mag(&v6->mUnk_84[5])) > 0x1000) {
        func_0208b948((struct Unk0208ad24 *) a0->mUnk_190, 6, v7);
    }
    a0->mUnk_bc = v1->mUnk_00[10];
}

void func_020ae4c0(struct Unk020aef68 *a0) {
    s32 v1;
    s16 v2;
    struct Unk020aef68B *v3;
    void *v6;
    Vec3 b0;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 2:
            func_020ae5b4(a0);
            return;
        case 3:
            func_020ae5b4(a0);
            v2 = 0;
            v3 = a0->mUnk_214;
            b0.x = v2;
            b0.y = v2;
            b0.z = v2;
            do {
                v6 = func_01ffdb08(v2);
                if (v6 != 0 && func_020344e8(v6) != 0 && func_020b1ddc(v6, &v3->mUnk_00[10], 0x4000, &b0) != 0) {
                    func_020a742c((struct Unk021249c8 *) a0, 6, v2, -1);
                    return;
                }
                v2++;
            } while (v2 < 3);
            return;
        case 6:
            func_020ae5b4(a0);
            return;
        case 0:
        case 1:
        case 4:
        case 5:
        default:
            return;
    }
}

void func_020ae464(struct Unk020ae464 *a0) {
    struct Unk020ae464B *v1;
    struct Unk020ae464B *v2;

    if (a0) {
        a0->mUnk_30 = 0;
        a0->mUnk_34 = 0;
        a0->mUnk_38 = 0;
        MTX_Identity43_((MtxFx43 *) a0->mUnk_3c);
    }
    v1 = a0->mUnk_18c;
    if (!v1) {
        return;
    }
    v1->mUnk_20 = v1->mUnk_20 | 1;
    v2 = a0->mUnk_18c;
    v2->mUnk_01 = v2->mUnk_01 | 1;
}

void func_020ae350(struct Unk020ae350 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u32 v7;
    s32 v8;
    s32 v6;
    s32 v9;
    s32 v10;
    struct Unk020ae350Z b0;

    func_02044980(a0->mUnk_9c);
    b0.mUnk_00 = a0->mUnk_214->mUnk_84[5];
    v1 = b0.mUnk_00.x;
    if (v1 > 0x2000) {
        v2 = 1;
    } else if (v1 < -0x2000) {
        v2 = 1;
    } else {
        v3 = b0.mUnk_00.y;
        if (v3 > 0x2000) {
            v2 = 1;
        } else if (v3 < -0x2000) {
            v2 = 1;
        } else {
            v4 = b0.mUnk_00.z;
            v2 = v4 > 0x2000 ? 1 : v4 < -0x2000;
        }
    }
    if (v2 == 0) {
        v6 = b0.mUnk_00.y;
        v7 = b0.mUnk_00.x;
        if (v6 <= 0) {
            v6 = -v6;
        }
        v8 = b0.mUnk_00.z;
        if ((s32) v7 <= 0) {
            v7 = -v7;
        }
        if (v8 <= 0) {
            v8 = -v8;
        }
        v9 = v7 + v6;
        v10 = a0->mUnk_90 == 3;
        a0->mUnk_a8 = a0->mUnk_a8 + (v8 + v9 << v10 + 6);
    }
    a0->mUnk_a8 = a0->mUnk_a8 - 0xa000;
    if (a0->mUnk_a8 > 0x7530000) {
        a0->mUnk_a8 = 0x7530000;
    }
    if (a0->mUnk_a8 < 0x3e8000) {
        a0->mUnk_a8 = 0x3e8000;
    }
}

void func_020ae298(s32 a0, struct Unk020a7924 *a1) {
    struct Unk0213eac0 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    struct Unk0213eac0 *v5;

    v1 = &data_0213eac0[a0];
    v5 = &data_0213eac0[a0];
    a1->mUnk_f8 = v1->mUnk_08;
    v2 = v1->mUnk_08;
    v3 = v5->mUnk_00;
    a1->mUnk_fc = v2;
    a1->mUnk_100 = v3;
    a1->mUnk_104 = v2;
    v4 = v1->mUnk_08;
    a1->mUnk_120 = (s32) ((((s64) v4 << 0xb) + 0x800) >> 12);
    a1->mUnk_108 = 0x29;
    a1->mUnk_10c = 0x29;
    a1->mUnk_110 = 0x29;
    a1->mUnk_114 = 0x5000;
    a1->mUnk_118 = 0x29;
    a1->mUnk_11c = 0x29;
    a1->mUnk_128 = v1->mUnk_0c;
    a1->mUnk_124 = v5->mUnk_00;
    a1->mUnk_12c = 4;
    a1->mUnk_160 = 0;
    a1->mUnk_168 = 0;
    a1->mUnk_ac = v1->mUnk_04;
    a1->mUnk_a6 = 2;
}

s32 func_020ae274(struct Unk021249c8 *a0) {
    if (a0->mUnk_8c.mUnk_14 > 0x78 && a0->mUnk_bc.y > 0xa000) {
        return 1;
    }
    return 0;
}

s32 func_020ae268(struct Unk021249c8 *a0) {
    return ((struct Unk020aef68B *) a0->mUnk_214)->mUnk_00[1].y;
}

s32 func_020ae22c(struct Unk0202a610 *a0) {
    s32 v1;

    v1 = a0->mUnk_94 - 0x29;
    switch (v1) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            return 1;
        default:
            return 0;
    }
}

s32 func_020ae108(s32 a0) {
    s32 v1;
    s32 v3;

    v1 = data_0213ea44;
    if (a0 > v1) {
        return 0x1000;
    }
    if (a0 > data_0213ea40) {
        return data_0213ea3c +
               (s32) (((s64) (a0 - data_0213ea40) * (func_02067ca0(0x1000 - data_0213ea3c, v1 - data_0213ea40)) +
                       0x800) >>
                      12);
    }
    if (a0 > -data_0213ea40) {
        v3 = func_02067ca0(data_0213ea3c, data_0213ea40);
        return (s32) (((s64) a0 * v3 + 0x800) >> 12);
    }
    if (a0 <= -v1) {
        return -0x1000;
    }
    return (s32) (((s64) (a0 + data_0213ea40) * (func_02067ca0(0x1000 - data_0213ea3c, v1 - data_0213ea40)) + 0x800) >>
                  12) -
           data_0213ea3c;
}

struct Unk0213eac0 data_0213eac0[15] = {
    {0x19a, 0x59a, 0x1000, 0x1000}, {0x19a, 0x59a, 0x1000, 0x1000}, {0x19a, 0x59a, 0x1000, 0x1000},
    {0x19a, 0x59a, 0x1000, 0x1000}, {0x19a, 0x59a, 0x1000, 0x1000}, {0x19a, 0x59a, 0x1000, 0x1000},
    {0x19a, 0x59a, 0x1000, 0x1000}, {0x19a, 0x59a, 0x1000, 0x1000}, {0x19a, 0x59a, 0x1000, 0x1000},
    {0x19a, 0x852, 0x1800, 0x1800}, {0x19a, 0x59a, 0x1000, 0x1000}, {0x19a, 0x59a, 0x1000, 0x1000},
    {0x19a, 0x59a, 0x1000, 0x1000}, {0x19a, 0x59a, 0x1000, 0x1000}, {0x19a, 0x852, 0x1800, 0x1800},
};

s32 data_0213ea00 = 0x7ae;
s32 data_0213ea04 = 0x400;
s32 data_0213ea08 = 0x59a;
s32 data_0213ea0c = 0x333;
s32 data_0213ea10 = 0x466;
s32 data_0213ea18 = 0xf85;
s32 data_0213ea1c = 0xe66;
s32 data_0213ea20 = 0xf1f;
s32 data_0213ea24 = 0xfd7;
s32 data_0213ea28 = 0x2cd;
s32 data_0213ea6c = 0x666;
s32 data_0213eaa4 = 0x614;

void func_020adef0(struct Unk020adef0 *a0, struct Unk020adef0B *a1, struct Unk020adef0C *a2, s32 a3, s32 a4) {
    s32 v1;
    struct Unk020adef0D *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = a1->mUnk_08;
    v2 = a0->mUnk_214;
    if (v1 <= 0) {
        v1 = -v1;
    }
    v3 = data_0213ea28;
    if (a3 <= 0) {
        a3 = -a3;
    }
    if (v1 < v3) {
        v4 = 0;
    } else if (a3 > data_0213ea00) {
        v4 = 0xc;
    } else {
        v5 = a2->mUnk_04;
        v4 = v5 < data_0213ea1c   ? 0xb
             : v5 < data_0213ea20 ? v1 < data_0213ea0c   ? 0xa
                                    : v1 < data_0213ea08 ? 9
                                                         : 8
             : v5 < data_0213ea24 ? v1 < data_0213ea04   ? 7
                                    : v1 < data_0213eaa4 ? 6
                                    : v5 > data_0213ea18 ? 4
                                                         : 5
             : v1 < data_0213ea10 ? 1
             : v1 < data_0213ea6c ? 2
                                  : 3;
    }
    switch (v4) {
        case 0:
            v2->mUnk_10 = 0;
            return;
        case 1:
            v2->mUnk_10 = 3;
            return;
        case 2:
            v2->mUnk_10 = 5;
            return;
        case 3:
            v2->mUnk_10 = 6;
            return;
        case 4:
            v2->mUnk_10 = 5;
            return;
        case 5:
            v2->mUnk_10 = 7;
            return;
        case 6:
            v2->mUnk_10 = 4;
            return;
        case 7:
            v2->mUnk_10 = 2;
            return;
        case 8:
            v2->mUnk_10 = 8;
            return;
        case 9:
            v2->mUnk_10 = 9;
            return;
        case 0xa:
            v2->mUnk_10 = 2;
            return;
        case 0xb:
            v2->mUnk_10 = 1;
            return;
        case 0xc:
            v2->mUnk_10 = 2;
            return;
    }
}

void func_020ade6c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x21);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = data_0213eac0;
    func_020ae298(0, a0);
}

void func_020adde4(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x22);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = &data_0213eac0[1];
    func_020ae298(1, a0);
}

void func_020add5c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x23);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = &data_0213eac0[2];
    func_020ae298(2, a0);
}

void func_020adcd4(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x24);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = &data_0213eac0[3];
    func_020ae298(3, a0);
}

void func_020adc4c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x25);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = &data_0213eac0[4];
    func_020ae298(4, a0);
}

void func_020adbc4(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x26);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = &data_0213eac0[5];
    func_020ae298(5, a0);
}

void func_020adb3c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x27);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = &data_0213eac0[7];
    func_020ae298(7, a0);
}

void func_020adab4(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x28);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = &data_0213eac0[8];
    func_020ae298(8, a0);
}

void func_020ada2c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x29);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = &data_0213eac0[9];
    func_020ae298(9, a0);
}

void func_020ad9a4(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x2a);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = &data_0213eac0[10];
    func_020ae298(0xa, a0);
}

void func_020ad91c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x2b);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = &data_0213eac0[11];
    func_020ae298(0xb, a0);
}

void func_020ad894(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x2c);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = &data_0213eac0[12];
    func_020ae298(0xc, a0);
}

void func_020ad80c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x2d);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = &data_0213eac0[13];
    func_020ae298(0xd, a0);
}

void func_020ad784(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x2e);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = &data_0213eac0[14];
    func_020ae298(0xe, a0);
}

void func_020ad6fc(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x2f);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = &data_0213eac0[6];
    func_020ae298(6, a0);
}

void func_020ad6f8(void) {}

void func_020ad578(struct Unk020ad4c8 *a0) {
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    MtxFx43 b36;
    MtxFx43 b84;
    Vec3 b132;
    struct Unk0200cf88 *v1;
    struct Unk020ad578 *v2;
    s32 v3;
    s32 v4;

    v1 = (struct Unk0200cf88 *) func_01ffdb08(a0->mUnk_98);
    v2 = a0->mUnk_214;
    func_02027168(v1, &b36, 0xc);
    b12.x = b36.mRows[1].x;
    b12.y = b36.mRows[1].y;
    b12.z = b36.mRows[1].z;
    v3 = ((MtxFx43 *) &a0->mUnk_c8)->mRows[2].z;
    v4 = ((MtxFx43 *) &a0->mUnk_c8)->mRows[2].y;
    b24.x = ((MtxFx43 *) &a0->mUnk_c8)->mRows[2].x;
    b24.y = v4;
    b24.z = v3;
    VEC_CrossProduct(&b12, &b24, &b0);
    if ((s64) b0.x * b0.x + (s64) b0.y * b0.y + (s64) b0.z * b0.z >= data_02124d24) {
        func_02006a20(&b0, &b0);
    }
    VEC_CrossProduct(&b0, &b12, &b24);
    ((MtxFx43 *) &a0->mUnk_c8)->mRows[0].x = b0.x;
    ((MtxFx43 *) &a0->mUnk_c8)->mRows[0].y = b0.y;
    ((MtxFx43 *) &a0->mUnk_c8)->mRows[0].z = b0.z;
    ((MtxFx43 *) &a0->mUnk_c8)->mRows[1].x = b12.x;
    ((MtxFx43 *) &a0->mUnk_c8)->mRows[1].y = b12.y;
    ((MtxFx43 *) &a0->mUnk_c8)->mRows[1].z = b12.z;
    ((MtxFx43 *) &a0->mUnk_c8)->mRows[2].x = b24.x;
    ((MtxFx43 *) &a0->mUnk_c8)->mRows[2].y = b24.y;
    ((MtxFx43 *) &a0->mUnk_c8)->mRows[2].z = b24.z;
    b132.x = b36.mRows[2].x;
    b132.y = b36.mRows[2].y;
    b132.z = b36.mRows[2].z;
    MTX_RotAxis43(&b84, &b132, -data_02124e64[0x140], data_02124e64[0x141]);
    func_01ff810c(&a0->mUnk_c8, &b84, &a0->mUnk_c8);
    func_020a8df4(a0);
    v2->mUnk_08 = 2;
    func_0208a56c(func_02027530(v1), 0x21);
    func_0208b9c8((struct Unk0208ad24 *) &a0->mUnk_190, 3);
}

void func_020ad4c8(struct Unk020ad4c8 *a0) {
    s32 v1;
    struct Unk020ad578 *v2;
    struct Unk020ad578 *v3;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 0:
            func_020a7460((struct Unk021249c8 *) a0);
            return;
        case 2:
            v2 = a0->mUnk_214;
            func_020a7470((struct Unk020a7470 *) a0);
            v2->mUnk_0c = data_0213eaa0;
            return;
        case 3:
            v3 = a0->mUnk_214;
            func_020a7fdc(a0, &a0->mUnk_c8);
            a0->mUnk_a8 = 0;
            v3->mUnk_0c = data_0213eaa0;
            return;
        case 4:
            func_020ad578(a0);
            return;
        case 1:
        case 5:
        case 6:
        case 7:
        case 8:
        default:
            return;
    }
}

s32 data_0213ea30 = 0x29;
s32 data_0213ea34 = 0x52;
s32 data_0213ea64 = 8;
s32 data_0213ea68 = 0x29;
s32 data_0213ea70 = 0xe66;
s32 data_0213ea78 = 0x7b;
s32 data_0213ea7c = 0x81;
s32 data_0213ea80 = 0x19a;
s32 data_0213ea84 = 0xccd;
s32 data_0213ea88 = 0x4cd;
s16 data_02155604;
s16 data_02155608;
s32 data_02155614;
s32 data_02155618;

s32 data_0213eaa0 = -410;

static inline s32 func_020acf4c_inline(s32 a0, s32 a1) {
    return a0 > a1 ? a1 : a0;
}

static inline void func_020acf4c_inline2(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

void func_020acf4c(struct Unk020abcfc *a0) {
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    MtxFx43 b48;
    struct Unk020ac97c *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s64 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    const s16 *v10;
    s64 v11;

    v1 = a0->mUnk_214;
    a0->mUnk_b0.mUnk_00.y = a0->mUnk_b0.mUnk_00.y + v1->mUnk_0c;
    if (data_02155604 == 0) {
        v2 = FX_Sqrt((s32) (((s64) a0->mUnk_b0.mUnk_00.x * a0->mUnk_b0.mUnk_00.x + 0x800) >> 12) +
                     (s32) (((s64) a0->mUnk_b0.mUnk_00.z * a0->mUnk_b0.mUnk_00.z + 0x800) >> 12));
        if (v2 <= 0) {
            v2 = -v2;
        }
        v5 = v2;
        v3 = (s32) (((s64) data_0213ea80 * v2 + 0x800) >> 12);
        if (v3 > data_0213ea7c) {
            v3 = data_0213ea7c;
        }
        v4 = (s32) (((s64) a0->mUnk_b0.mUnk_18.mUnk_10 * 0x1000 + 0x800) >> 12);
        a0->mUnk_b0.mUnk_00.y = a0->mUnk_b0.mUnk_00.y + (s32) (((s64) v4 * v3 + 0x800) >> 12);
        v6 = VEC_Mag((Vec3 *) &a0->mUnk_b0);
        v7 = (s32) (((s64) data_0213ea78 * v5 + 0x800) >> 12);
        func_020acf4c_inline2(&b0, a0->mUnk_b0.mUnk_18.mUnk_0c, a0->mUnk_b0.mUnk_18.mUnk_10,
                              a0->mUnk_b0.mUnk_18.mUnk_14);
        b0.y = 0;
        b0.x = (s32) (((s64) b0.x * v7 + 0x800) >> 12);
        v8 = (s32) (((s64) b0.y * v7 + 0x800) >> 12);
        v9 = (s32) (((s64) b0.z * v7 + 0x800) >> 12);
        b0.z = v9;
        b0.y = v8;
        VEC_Add((Vec3 *) &a0->mUnk_b0, &b0, (Vec3 *) &a0->mUnk_b0);
        v8 = VEC_Mag((Vec3 *) &a0->mUnk_b0);
        if (v8 > v6) {
            v9 = v6 - VEC_Mag(&b0) * 20 / 100;
            if (v9 < 0) {
                v9 = 0;
            }
            v9 = func_02067ca0(v9, v8);
            a0->mUnk_b0.mUnk_00.x = (s32) (((s64) a0->mUnk_b0.mUnk_00.x * v9 + 0x800) >> 12);
            a0->mUnk_b0.mUnk_00.y = (s32) (((s64) a0->mUnk_b0.mUnk_00.y * v9 + 0x800) >> 12);
            a0->mUnk_b0.mUnk_00.z = (s32) (((s64) a0->mUnk_b0.mUnk_00.z * v9 + 0x800) >> 12);
        }
    }
    if (data_02155608 == 0) {
        v1->mUnk_00 += (s32) (((s64) (-data_02155618) * v1->mUnk_00 + 0x800) >> 12);
        a0->mUnk_b0.mUnk_00.x =
            a0->mUnk_b0.mUnk_00.x + (s32) (((s64) (-data_02155614) * a0->mUnk_b0.mUnk_00.x + 0x800) >> 12);
        a0->mUnk_b0.mUnk_00.z =
            a0->mUnk_b0.mUnk_00.z + (s32) (((s64) (-data_02155614) * a0->mUnk_b0.mUnk_00.z + 0x800) >> 12);
        if (a0->mUnk_b0.mUnk_00.y < 0) {
            a0->mUnk_b0.mUnk_00.y =
                a0->mUnk_b0.mUnk_00.y + (s32) (((s64) (-data_0213ea30) * a0->mUnk_b0.mUnk_00.y + 0x800) >> 12);
        } else {
            a0->mUnk_b0.mUnk_00.y =
                a0->mUnk_b0.mUnk_00.y + (s32) (((s64) (-data_0213ea34) * a0->mUnk_b0.mUnk_00.y + 0x800) >> 12);
        }
    }
    VEC_Add(&a0->mUnk_b0.mUnk_0c, (Vec3 *) &a0->mUnk_b0, &a0->mUnk_b0.mUnk_0c);
    v3 = a0->mUnk_b0.mUnk_18.mUnk_14;
    v4 = a0->mUnk_b0.mUnk_18.mUnk_10;
    b12.x = a0->mUnk_b0.mUnk_18.mUnk_0c;
    b12.y = v4;
    b12.z = v3;
    func_01ff832c(-data_0213ea68, (Vec3 *) &a0->mUnk_b0, &b12, &b12);
    func_02006a20(&b12, &b12);
    v3 = FX_Sqrt((s32) (((s64) b12.x * b12.x + 0x800) >> 12) + (s32) (((s64) b12.z * b12.z + 0x800) >> 12));
    v4 = b12.y;
    if (v3 > 0x199) {
        v8 = func_02067ca0(v4, v3);
        if (v8 < v1->mUnk_04) {
            b12.y = (s32) (((s64) v3 * v1->mUnk_04 + 0x800) >> 12);
            func_02006a20(&b12, &b12);
        }
    }
    v3 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08;
    v4 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04;
    b24.x = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00;
    b24.y = v4;
    b24.z = v3;
    v3 = a0->mUnk_b0.mUnk_18.mUnk_20;
    v4 = a0->mUnk_b0.mUnk_18.mUnk_1c;
    b36.x = a0->mUnk_b0.mUnk_18.mUnk_18;
    b36.y = v4;
    b36.z = v3;
    VEC_CrossProduct(&b24, &b12, &b36);
    func_02006a20(&b36, &b36);
    VEC_CrossProduct(&b12, &b36, &b24);
    func_02006a20(&b24, &b24);
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00 = b24.x;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04 = b24.y;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08 = b24.z;
    v10 = data_02124e64;
    a0->mUnk_b0.mUnk_18.mUnk_0c = b12.x;
    a0->mUnk_b0.mUnk_18.mUnk_10 = b12.y;
    a0->mUnk_b0.mUnk_18.mUnk_14 = b12.z;
    a0->mUnk_b0.mUnk_18.mUnk_18 = b36.x;
    a0->mUnk_b0.mUnk_18.mUnk_1c = b36.y;
    a0->mUnk_b0.mUnk_18.mUnk_20 = b36.z;
    v11 = ((s64) v1->mUnk_00 * 0x28be60db9391LL + 0x80000000000);
    MTX_RotAxis43(&b48, &b12, v10[(u16) ((s32) (v11 >> 32) >> 0xc) >> 4 << 1],
                  v10[((u16) ((s32) (v11 >> 32) >> 0xc) >> 4 << 1) + 1]);
    func_01ff810c(&a0->mUnk_b0.mUnk_18, &b48, &a0->mUnk_b0.mUnk_18);
}

void func_020acc6c(struct Unk020abcfc *a0) {
    struct Unk020ac97c *v1;
    s32 v2;
    s32 v3;
    s32 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    Vec3 *v9;
    Vec3 *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    Vec3 *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    Vec3 *v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    Vec3 *v25;
    Vec3 *v26;
    const s16 *v27;
    s32 v28;
    s64 v29;
    struct Unk020a7fdc *v30;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    MtxFx43 b36;

    v1 = a0->mUnk_214;
    a0->mUnk_b0.mUnk_00.y = a0->mUnk_b0.mUnk_00.y + data_0213eaa0;
    if (data_02155608 == 0) {
        v2 = v1->mUnk_00;
        v3 = -data_02155618;
        v1->mUnk_00 = v2 + (s32) (((s64) v3 * v2 + 0x800) >> 12);
        v4 = &data_02155614;
        v5 = a0->mUnk_b0.mUnk_00.x;
        v6 = -*v4;
        a0->mUnk_b0.mUnk_00.x = v5 + (s32) (((s64) v6 * v5 + 0x800) >> 12);
        v7 = a0->mUnk_b0.mUnk_00.z;
        v8 = -*v4;
        a0->mUnk_b0.mUnk_00.z = v7 + (s32) (((s64) v8 * v7 + 0x800) >> 12);
    }
    v9 = &a0->mUnk_b0.mUnk_0c;
    VEC_Add(v9, (Vec3 *) (&a0->mUnk_b0), v9);
    v10 = &b0;
    v11 = a0->mUnk_b0.mUnk_18.mUnk_14;
    v12 = a0->mUnk_b0.mUnk_18.mUnk_10;
    v13 = (-data_0213ea68);
    b0.x = a0->mUnk_b0.mUnk_18.mUnk_0c;
    b0.y = v12;
    b0.z = v11;
    func_01ff832c(v13, (Vec3 *) &a0->mUnk_b0, v10, v10);
    v14 = &b0;
    func_02006a20(v14, v14);
    v15 = b0.z;
    v16 = b0.x;
    v17 = FX_Sqrt((s32) (((s64) v16 * v16 + 0x800) >> 12) + (s32) (((s64) v15 * v15 + 0x800) >> 12));
    v18 = b0.y;
    if (v17 > 0x199) {
        v13 = func_02067ca0(v18, v17);
        if (v13 < v1->mUnk_04) {
            v20 = &b0;
            b0.y = (s32) (((s64) v17 * v1->mUnk_04 + 0x800) >> 12);
            func_02006a20(v20, v20);
        }
    }
    v21 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08;
    v22 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04;
    b12.x = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00;
    b12.y = v22;
    b12.z = v21;
    v23 = a0->mUnk_b0.mUnk_18.mUnk_20;
    v24 = a0->mUnk_b0.mUnk_18.mUnk_1c;
    b24.x = a0->mUnk_b0.mUnk_18.mUnk_18;
    b24.y = v24;
    b24.z = v23;
    VEC_CrossProduct(&b12, &b0, &b24);
    v25 = &b24;
    func_02006a20(v25, v25);
    VEC_CrossProduct(&b0, &b24, &b12);
    v26 = &b12;
    func_02006a20(v26, v26);
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00 = b12.x;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04 = b12.y;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08 = b12.z;
    v27 = data_02124e64;
    a0->mUnk_b0.mUnk_18.mUnk_0c = b0.x;
    a0->mUnk_b0.mUnk_18.mUnk_10 = b0.y;
    a0->mUnk_b0.mUnk_18.mUnk_14 = b0.z;
    a0->mUnk_b0.mUnk_18.mUnk_18 = b24.x;
    a0->mUnk_b0.mUnk_18.mUnk_1c = b24.y;
    a0->mUnk_b0.mUnk_18.mUnk_20 = b24.z;
    v28 = v1->mUnk_00;
    v29 = ((s64) v28 * 0x28be60db9391LL + 0x80000000000);
    MTX_RotAxis43(&b36, &b0, v27[(u16) ((s32) (v29 >> 32) >> 0xc) >> 4 << 1],
                  v27[((u16) ((s32) (v29 >> 32) >> 0xc) >> 4 << 1) + 1]);
    v30 = &a0->mUnk_b0.mUnk_18;
    func_01ff810c(v30, &b36, v30);
}

void func_020ac97c(struct Unk020abcfc *a0) {
    struct Unk020ac97c *v1;
    s32 *v2;
    s32 v3;
    s32 v4;
    s32 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    Vec3 *v12;
    const s16 *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    Vec3 *v18;
    s32 v19;
    s32 v20;
    Vec3 *v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    Vec3 *v26;
    Vec3 *v27;
    const s16 *v28;
    s32 v29;
    s64 v30;
    struct Unk020a7fdc *v31;
    Vec3 b0;
    MtxFx43 b12;
    Vec3 b60;
    Vec3 b72;
    MtxFx43 b84;

    v1 = a0->mUnk_214;
    a0->mUnk_b0.mUnk_00.y = a0->mUnk_b0.mUnk_00.y + data_0213eaa0;
    v2 = &a0->mUnk_b0.mUnk_00.y;
    if (data_02155608 == 0) {
        v3 = v1->mUnk_00;
        v4 = -data_02155618;
        v1->mUnk_00 = v3 + (s32) (((s64) v4 * v3 + 0x800) >> 12);
        v5 = &data_02155614;
        v6 = a0->mUnk_b0.mUnk_00.x;
        v7 = -*v5;
        a0->mUnk_b0.mUnk_00.x = v6 + (s32) (((s64) v7 * v6 + 0x800) >> 12);
        v8 = a0->mUnk_b0.mUnk_00.z;
        v9 = -*v5;
        a0->mUnk_b0.mUnk_00.z = v8 + (s32) (((s64) v9 * v8 + 0x800) >> 12);
        v10 = -data_0213ea30;
        v11 = a0->mUnk_b0.mUnk_00.y;
        *v2 = *v2 + (s32) (((s64) v10 * v11 + 0x800) >> 12);
    }
    v12 = &a0->mUnk_b0.mUnk_0c;
    VEC_Add(v12, (Vec3 *) (&a0->mUnk_b0), v12);
    v13 = &data_02124e64[0x1d00];
    v14 = a0->mUnk_b0.mUnk_18.mUnk_14;
    v15 = v13[116];
    v16 = v13[117];
    v17 = a0->mUnk_b0.mUnk_18.mUnk_10;
    b0.x = a0->mUnk_b0.mUnk_18.mUnk_0c;
    b0.y = v17;
    b0.z = v14;
    MTX_RotY43_(&b12, v15, v16);
    v18 = &b0;
    func_01ff8058(v18, &b12, v18);
    v19 = (s32) (((s64) b0.x * 0xf33 + 0x800) >> 12);
    v20 = (s32) (((s64) b0.z * 0xf33 + 0x800) >> 12);
    b0.z = v20;
    b0.x = v19;
    v21 = &b0;
    func_02006a20(v21, v21);
    v22 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08;
    v23 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04;
    b60.x = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00;
    b60.y = v23;
    b60.z = v22;
    v24 = a0->mUnk_b0.mUnk_18.mUnk_20;
    v25 = a0->mUnk_b0.mUnk_18.mUnk_1c;
    b72.x = a0->mUnk_b0.mUnk_18.mUnk_18;
    b72.y = v25;
    b72.z = v24;
    VEC_CrossProduct(&b60, &b0, &b72);
    v26 = &b72;
    func_02006a20(v26, v26);
    VEC_CrossProduct(&b0, &b72, &b60);
    v27 = &b60;
    func_02006a20(v27, v27);
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00 = b60.x;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04 = b60.y;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08 = b60.z;
    v28 = data_02124e64;
    a0->mUnk_b0.mUnk_18.mUnk_0c = b0.x;
    a0->mUnk_b0.mUnk_18.mUnk_10 = b0.y;
    a0->mUnk_b0.mUnk_18.mUnk_14 = b0.z;
    a0->mUnk_b0.mUnk_18.mUnk_18 = b72.x;
    a0->mUnk_b0.mUnk_18.mUnk_1c = b72.y;
    a0->mUnk_b0.mUnk_18.mUnk_20 = b72.z;
    v29 = v1->mUnk_00;
    v30 = ((s64) v29 * 0x28be60db9391LL + 0x80000000000);
    MTX_RotAxis43(&b84, &b0, v28[(u16) ((s32) (v30 >> 32) >> 0xc) >> 4 << 1],
                  v28[((u16) ((s32) (v30 >> 32) >> 0xc) >> 4 << 1) + 1]);
    v31 = &a0->mUnk_b0.mUnk_18;
    func_01ff810c(v31, &b84, v31);
}

void func_020ac96c(struct Unk020ab798 *a0, struct Unk020ab798B *a1) {
    func_020b182c(a0, a1, -3);
}

void func_020ac8bc(struct Unk020ac8bc *a0, struct Unk020b1314V *a1) {
    struct Unk020ac8bcB *v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_214;
    if (a0->mUnk_b4 < 0) {
        v2 = v1->mUnk_00;
        v3 = data_0213ea70;
        v1->mUnk_00 = (s32) (((s64) v2 * v3 + 0x800) >> 12);
    }
    if (v1->mUnk_08 != 1) {
        v1->mUnk_08 = 1;
        func_020b1314((struct Unk020b1314X *) a0, a1, data_0213ea88, data_0213ea84, 0);
    } else {
        func_020b1314((struct Unk020b1314X *) a0, a1, data_0213ea88, data_0213ea84, -1);
    }
    func_020dc688(0);
}

void func_020ac82c(struct Unk020ac82c *a0, Vec3 *a1) {
    struct Unk020ac82cB *v1;
    struct Unk020ac82cC *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = &a0->mUnk_bc;
    v2 = a0->mUnk_214;
    VEC_Add((Vec3 *) v1, a1, (Vec3 *) v1);
    v3 = a0->mUnk_b0;
    v4 = data_0213ea64;
    a0->mUnk_b0 = v3 - (s32) (((s64) v3 * v4 + 0x800) >> 12);
    v5 = a0->mUnk_b8;
    v6 = data_0213ea64;
    a0->mUnk_b8 = v5 - (s32) (((s64) v5 * v6 + 0x800) >> 12);
    v7 = v2->mUnk_0c;
    a0->mUnk_b4 = a0->mUnk_b4 + v7 / 2;
}

void func_020ac754(struct Unk021249c8 *a0, s32 a1) {
    void *v1;
    s32 v2;

    v1 = func_01ffdb08(a1);
    if (v1 == 0) {
        return;
    }
    if (func_020b0f74(a0, a1) == 0) {
        return;
    }
    v2 = a0->mUnk_8c.mUnk_04;
    switch (v2) {
        case 0:
        case 2:
        case 4:
        case 5:
        case 8:
            func_020afbc4(a0);
            break;
        case 1:
        case 3:
            if (func_02033f30(v1) != 0 || func_02033ee8(v1) != 0) {
                func_020dc688(2);
            } else {
                func_020dc688(1);
            }
            func_020afb54(a0, a1);
            data_02159e94->mUnk_50 = 0;
            break;
    }
}

s32 data_0213ea14 = 0xccd;
s32 data_0213ea38 = 0x1800;
s32 data_0213ea48 = 0x733;
s32 data_0213ea4c = 0x333;
s32 data_0213ea50 = 0x4cd;
s32 data_0213ea54 = 0x333;
s32 data_0213ea58 = 0x333;
s32 data_0213ea5c = 0x75c;
s32 data_0213ea60 = 0x333;
s32 data_0213ea74 = 0xb33;
s32 data_0213ea8c = 0xe66;
s32 data_0213ea90 = 0x333;
s32 data_0213ea94 = -115;
s32 data_0213ea98 = -41;
s32 data_0213ea9c = -119;
s32 data_0215560c;
s32 data_02155610;

static inline s32 func_020ac014_inline(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

static inline s32 func_020ac014_inline2(s32 a0, s32 a1, s32 a2) {
    return a0 + func_020ac014_inline(a2, a1 - a0);
}

static inline s32 func_020ac014_inline3(s32 a0, s32 a1) {
    return FX_Sqrt(func_020ac014_inline(a0, a0) + func_020ac014_inline(a1, a1));
}

static inline void func_020ac014_inline4(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

static inline void func_020ac014_inline5(struct Unk020ac97c *a0, s32 a1, s32 a2) {
    if (a2 > 0x199) {
        a0->mUnk_04 = func_02067ca0(a1, a2);
    } else {
        a0->mUnk_04 = FX_Sqrt(0x63000);
    }
}

enum func_020ac014_enum { func_020ac014_enum_0 };

static inline s32 func_020ac014_inline6(s32 a0, s32 a1, s32 a2) {
    return a0 + func_020ac014_inline(a2, a1);
}

static inline void func_020ac014_inline7(struct Unk020abcfc *a0, void *a1, s32 *a2, s32 *a3) {
    s32 v6;
    s32 v7;
    Vec3 b7;
    Vec3 b8;
    Vec3 b9;
    s32 v11;
    s32 v10;
    s32 v13;
    s32 v9;
    s32 v12;
    s32 v8;
    struct Unk0203b934_108 *v14;
    s32 v15;
    s32 v16;

    v8 = data_0213ea5c;
    v9 = data_0213ea60;
    v12 = data_02155610;
    v13 = data_0213ea50;
    v10 = data_0213ea54;
    v11 = data_0213ea58;
    func_020a99c0((s32) a1, &a0->mUnk_b0.mUnk_0c, &b7, &b8, &b9);
    v14 = data_02159e94;
    v15 = v14->mUnk_94;
    v16 = v14->mUnk_98;
    v6 = func_020ae108(v15 << 12);
    v7 = func_020ae108(v16 << 12);
    func_020a98a0(&b7, &b8, &b9, v6, v7, func_020ac014_inline2(v11, v9, v6), func_020ac014_inline2(v10, v12, v7),
                  func_020ac014_inline2(v13, v8, v7), (Vec3 *) &a0->mUnk_b0);
    *a2 = v6;
    *a3 = v7;
}

static inline void func_020ac014_inline8(struct Unk020abcfc *a0, void *a1, s32 *a2, s32 *a3) {
    s32 v6;
    s32 v7;
    Vec3 b10;
    Vec3 b11;
    Vec3 b12;
    s32 v14;
    s32 v15;
    s32 v16;
    enum func_020ac014_enum v20;
    enum func_020ac014_enum v21;
    enum func_020ac014_enum v22;
    struct Unk0203b934_108 *v17;
    s32 v18;
    s32 v19;

    v14 = data_0213ea48;
    v15 = data_0215560c;
    v16 = data_0213ea4c;
    func_020a99c0((s32) a1, &a0->mUnk_b0.mUnk_0c, &b10, &b11, &b12);
    v17 = data_02159e94;
    v18 = v17->mUnk_94;
    v19 = v17->mUnk_98;
    v6 = func_020ae108(v18 << 12);
    v7 = func_020ae108(v19 << 12);
    v20 = func_020ac014_enum_0;
    v21 = func_020ac014_enum_0;
    v22 = func_020ac014_enum_0;
    func_020a98a0(&b10, &b11, &b12, v6, v7, func_020ac014_inline6(v16, v20, v6), func_020ac014_inline6(v15, v21, v7),
                  func_020ac014_inline6(v14, v22, v7), (Vec3 *) &a0->mUnk_b0);
    *a2 = v6;
    *a3 = v7;
}

s32 func_020ac014(struct Unk020abcfc *a0) {
    void *v1;
    struct Unk020ac97c *v2;
    void *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = func_02044980(a0->mUnk_9c);
    v2 = a0->mUnk_214;
    if (data_021555f8->mUnk_24 != 0) {
        return func_020afbc4((struct Unk021249c8 *) a0);
    }
    if ((data_02159e94->mUnk_82.mUnk_02 & 1) != 0) {
        Vec3 b0;
        Vec3 b1;
        Vec3 b2;
        Vec3 b3;
        Vec3 b4;
        Vec3 b5;
        Vec3 b6;

        func_020a99c0((s32) v1, &a0->mUnk_b0.mUnk_0c, &b0, &b1, &b2);
        func_020a80bc(a0, &b3, 0x7000);
        func_020dc53c(v1, &a0->mUnk_b0.mUnk_0c, &b3);
        v4 = func_02067ca0((data_02159e94->mUnk_86 << 12) / 127, data_0213ea14);
        if (v4 > 0x1000) {
            v4 = 0x1000;
        }
        if (v4 < -0x1000) {
            v4 = -0x1000;
        }
        func_020ac014_inline4(&b4, 0, 0x1000, 0);
        func_01ff832c(func_020ac014_inline(data_0213ea38, v4), &b0, &b4, &b4);
        func_01ff832c(0x1000, &b1, &b4, &b4);
        func_02006a20(&b4, &b4);
        func_020ac014_inline4(&b5, a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00, a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04,
                              a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08);
        func_020ac014_inline4(&b6, a0->mUnk_b0.mUnk_18.mUnk_18, a0->mUnk_b0.mUnk_18.mUnk_1c,
                              a0->mUnk_b0.mUnk_18.mUnk_20);
        VEC_CrossProduct(&b5, &b4, &b6);
        func_02006a20(&b6, &b6);
        VEC_CrossProduct(&b4, &b6, &b5);
        func_02006a20(&b5, &b5);
        a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00 = b5.x;
        a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04 = b5.y;
        a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08 = b5.z;
        a0->mUnk_b0.mUnk_18.mUnk_0c = b4.x;
        a0->mUnk_b0.mUnk_18.mUnk_10 = b4.y;
        a0->mUnk_b0.mUnk_18.mUnk_14 = b4.z;
        a0->mUnk_b0.mUnk_18.mUnk_18 = b6.x;
        a0->mUnk_b0.mUnk_18.mUnk_1c = b6.y;
        a0->mUnk_b0.mUnk_18.mUnk_20 = b6.z;
        func_020ac014_inline5(v2, b4.y, func_020ac014_inline3(b4.x, b4.z));
        v3 = func_01ffdb08(func_020c2b8c(-1));
        if (v3 != 0 && func_02033ee8(v3) != 0) {
            return func_020afc84(a0, a0->mUnk_f8, a0->mUnk_fc, a0->mUnk_108, func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8),
                                 (s32(*)()) func_020ac96c, 0, (s32(*)()) func_020ac8bc, (s32(*)()) func_020ac82c,
                                 (s32(*)()) func_020ac754);
        }
        return func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, a0->mUnk_fc, a0->mUnk_108,
                             func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8), (s32(*)()) func_020ac96c, 0,
                             (s32(*)()) func_020ac8bc, (s32(*)()) func_020ac82c, (s32(*)()) func_020ac754);
    }
    if (func_020d8594() != 0) {
        func_020ac014_inline7(a0, v1, &v6, &v7);
    } else {
        func_020ac014_inline8(a0, v1, &v6, &v7);
    }
    v5 = func_020ac014_inline3(v6, v7);
    {
        Vec3 b13;

        func_020ac014_inline4(&b13, a0->mUnk_b0.mUnk_18.mUnk_0c, a0->mUnk_b0.mUnk_18.mUnk_10,
                              a0->mUnk_b0.mUnk_18.mUnk_14);
        func_020adef0((struct Unk020adef0 *) a0, (struct Unk020adef0B *) &a0->mUnk_b0, (struct Unk020adef0C *) &b13, v6,
                      v7);
    }
    if (func_020d8594() != 0) {
        if (v5 < data_0213ea90) {
            v2->mUnk_0c = data_0213ea98;
        } else if (v5 < data_0213ea8c) {
            s32 v17;

            v17 = data_0213ea8c - data_0213ea90;
            if (v17 == 0) {
                v2->mUnk_0c = data_0213ea8c;
            } else {
                v2->mUnk_0c =
                    func_020ac014_inline2(data_0213ea98, data_0213ea9c, func_02067ca0(v5 - data_0213ea90, v17));
            }
        } else {
            v2->mUnk_0c = data_0213ea9c;
        }
    } else {
        v2->mUnk_0c = data_0213ea94;
    }
    {
        s32 v18 = a0->mUnk_b0.mUnk_00.x;
        s32 v19 = a0->mUnk_b0.mUnk_00.z;

        v2->mUnk_00 =
            func_020ac014_inline(data_0213ea74, func_02067ca0(func_020ac014_inline3(v18, v19), v2->mUnk_14->mUnk_08));
    }
    v2->mUnk_08 = 0;
    func_02044838(func_0208b948(&a0->mUnk_190, 4, VEC_Mag((Vec3 *) &a0->mUnk_b0)));
    return func_020afbc4((struct Unk021249c8 *) a0);
}

s32 data_0213ea2c = 0x40000;
s16 data_02155600;

void func_020abf28(struct Unk020abcfc *a0) {
    void *v1;

    v1 = func_01ffdb08(func_020c2b8c(-1));
    if (v1 != 0 && func_02033ee8(v1) != 0) {
        func_020afc84(a0, a0->mUnk_f8, a0->mUnk_fc, a0->mUnk_108, func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8),
                      (s32(*)()) func_020ac96c, 0, (s32(*)()) func_020ac8bc, (s32(*)()) func_020ac82c,
                      (s32(*)()) func_020ac754);
        return;
    }
    func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, a0->mUnk_fc, a0->mUnk_108,
                  func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8), (s32(*)()) func_020ac96c, 0, (s32(*)()) func_020ac8bc,
                  (s32(*)()) func_020ac82c, (s32(*)()) func_020ac754);
}

void func_020abcfc(struct Unk020abcfc *a0) {
    s32 v1;
    s32 v2;
    void *v3;
    struct Unk020b23f4 *v4;
    struct Unk020b23f4 b24;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 1:
            if (a0->mUnk_b0.mUnk_00.y > 0x1000) {
                a0->mUnk_b0.mUnk_00.y = 0x1000;
            }
            v2 = a0->mUnk_214->mUnk_08;
            switch (v2) {
                case 0:
                    func_020acf4c(a0);
                    break;
                case 1:
                    func_020ac97c(a0);
                    break;
                case 2:
                    func_020acc6c(a0);
                    break;
            }
            v3 = func_01ffdb08(func_020c2b8c(-1));
            if (v3 != 0 && func_02033ee8(v3) != 0) {
                func_020afc84(a0, a0->mUnk_f8, a0->mUnk_fc, a0->mUnk_108, func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8),
                              (s32(*)()) func_020ac96c, 0, (s32(*)()) func_020ac8bc, (s32(*)()) func_020ac82c,
                              (s32(*)()) func_020ac754);
            } else {
                func_020aff08((struct Unk020aff08 *) a0, a0->mUnk_f8, a0->mUnk_fc, a0->mUnk_108,
                              func_020b1d6c(a0->mUnk_a0, a0->mUnk_f8), (s32(*)()) func_020ac96c, 0,
                              (s32(*)()) func_020ac8bc, (s32(*)()) func_020ac82c, (s32(*)()) func_020ac754);
            }
            if (data_02159e7c->mUnk_00 != 1) {
                return;
            }
            a0->mUnk_a8 = a0->mUnk_a8 + data_0213ea2c;
            return;
        case 2:
            func_020b2748((struct Unk020b2748 *) a0, 0x7000);
            return;
        case 3:
            func_020ac014(a0);
            return;
        case 4:
            v4 = &b24;
            {
                struct Unk0213eaa8B b25 = {-1, 0, 0, -1, 0, 0};

                v4->mUnk_00 = b25;
            }
            func_020b23f4((struct Unk021249c8 *) a0, (s32(*)()) func_020abf28, v4);
            return;
        case 5:
            func_020b2360((struct Unk021249c8 *) a0, 0x1000);
            return;
        case 8:
            func_020b2274((struct Unk021249c8 *) a0);
            return;
        case 0:
        case 6:
        case 7:
        default:
            return;
    }
}

s32 func_020abcf0(s32 a0, s32 a1) {
    return (a1 + 2) & 0xff;
}

void func_020abbcc(struct Unk02159e0c *a0) {
    s32 v1;

    func_020c85b4(a0);
    v1 = data_02155600 - 0x35;
    switch (v1) {
        case 0:
            func_020c83b8(a0, 0x2c, 1, 0x218);
            func_020c83b8(a0, 0x2f, 1, 0x88);
            break;
        case 1:
            func_020c83b8(a0, 0x2d, 1, 0x218);
            func_020c83b8(a0, 0x30, 1, 0x88);
            break;
        case 2:
            func_020c83b8(a0, 0x2e, 1, 0x218);
            func_020c83b8(a0, 0x31, 1, 0x88);
            break;
        case 3:
            func_020c83b8(a0, 0x2c, 1, 0x218);
            func_020c83b8(a0, 0x32, 1, 0x88);
            break;
        case 4:
            func_020c83b8(a0, 0x2c, 1, 0x218);
            func_020c83b8(a0, 0x33, 1, 0x88);
            break;
    }
    func_020c83a0(a0);
}

void func_020abb70(struct Unk020abb70 *a0) {
    struct Unk020a7924 *v1;
    struct Unk020ab968B *v2;
    struct Unk020abb70B *v3;

    v1 = a0->mUnk_1b0;
    v1->mUnk_9c = 0;
    func_020ab968(v1, a0->mUnk_28);
    v2 = (struct Unk020ab968B *) v1->mUnk_214;
    v2->mUnk_00 = a0->mUnk_1bc;
    v3 = v2->mUnk_00;
    v3->mUnk_20 = v3->mUnk_20 | 1;
    func_020a7460((struct Unk021249c8 *) v1);
    func_020a67c0((struct Unk021249c8 *) v1);
}

void func_020abb48(s32 a0) {
    data_02155600 = a0;
    func_020a7108((s32(*)()) func_020abbcc, func_020abb70);
}

s32 func_020abb3c(void *a0) {
    return *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x214) + 8);
}

void func_020abaa4(struct Unk020abaa4 *a0, s32 a1) {
    struct Unk020abaa4B *v1;

    v1 = a0->mUnk_214;
    if ((u16) (s16) (a0->mUnk_94 - 0x38) <= 1) {
        v1->mUnk_08 = v1->mUnk_08 - a1 / 0x14;
    } else {
        v1->mUnk_08 = v1->mUnk_08 - a1 / 0x1e;
    }
    if (v1->mUnk_08 < 0) {
        v1->mUnk_08 = 0;
    }
}

s32 func_020aba98(struct Unk0202a610 *a0) {
    return a0->mUnk_214->mUnk_10;
}

void func_020ab968(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ab968B *v2;
    s16 v3;
    s32 v1;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    func_020a7924(a0, data_02155600);
    a0->mUnk_1f4 = (s32(*)()) func_020ab7a8;
    a0->mUnk_1f8 = (s32(*)()) func_020ab418;
    a0->mUnk_1f0 = (s32(*)()) func_020ab948;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 0x20);
    v1 = 0;
    v2 = (struct Unk020ab968B *) a0->mUnk_214;
    for (v3 = 0; v3 < 3; v3++) {
        v2->mUnk_14[v3] = 0;
        if (func_01ffdb08(v3) != 0) {
            v1++;
        }
    }
    v5 = v1 << 0xc;
    v2->mUnk_04 = v5;
    v6 = FX_Sqrt(v5);
    v2->mUnk_0c = (s32) ((((s64) v6 << 0xc) + 0x800) >> 12);
    v7 = v2->mUnk_0c;
    a0->mUnk_24 = v7;
    a0->mUnk_28 = v7;
    a0->mUnk_2c = v7;
    a0->mUnk_28 = 0x1000;
    v2->mUnk_08 = data_02159e94->mUnk_10c << 0xc;
    v8 = v2->mUnk_0c;
    v2->mUnk_10 = (s32) (((s64) v8 * 0xccd + 0x800) >> 12);
}

void func_020ab948(struct Unk021249c8 *a0) {
    struct Unk020ab948C *v1;

    v1 = *(struct Unk020ab948C **) a0->mUnk_214;
    v1->mUnk_20 = v1->mUnk_20 | 1;
    func_020a7460(a0);
}

static inline void func_020ab804_inline(Vec3 *a0, s32 a1, s32 a2, s32 a3) {
    a0->x = a1;
    a0->y = a2;
    a0->z = a3;
}

void func_020ab804(struct Unk020ab7a8 *a0) {
    struct Unk020ab804 *v1;
    struct Unk020ab804B *v4;
    struct Unk020ab804B *v8;
    s16 v9;
    void *v10;
    struct Unk020ab804Z b0;

    func_02044980(a0->mUnk_9c);
    v1 = a0->mUnk_214;
    b0.mUnk_00 = data_02159e94->mUnk_1c->mUnk_30;
    func_020ab804_inline(&a0->mUnk_bc, b0.mUnk_00.x / 2, 0xfffffe66, b0.mUnk_00.z / 2);
    func_020a7470((struct Unk020a7470 *) a0);
    func_020a7fdc(a0, &a0->mUnk_c8);
    v4 = v1->mUnk_00;
    v4->mUnk_20 = v4->mUnk_20 & ~1;
    func_020ab804_inline(&v1->mUnk_00->mUnk_24, v1->mUnk_0c, v1->mUnk_0c, v1->mUnk_0c);
    v1->mUnk_00->mUnk_24.y = 0;
    v8 = v1->mUnk_00;
    if (v8) {
        func_020ca750(v8,
                      (u16) (data_027c0bbc.mUnk_00 | (data_027c0bbc.mUnk_01 << 5) | (data_027c0bbc.mUnk_02 << 0xa)));
    }
    func_020ca78c(v1->mUnk_00, 0x7fff);
    func_020ca73c((struct Unk020ca73c *) v1->mUnk_00, 3);
    for (v9 = 0; v9 < 3; v9++) {
        v10 = func_01ffdb08(v9);
        if (v10 != 0) {
            func_02029008(v10, 0x4b, 1);
        }
    }
}

void func_020ab7a8(struct Unk020ab7a8 *a0) {
    s32 v1;
    struct Unk020ab804B *v2;

    v1 = a0->mUnk_90;
    switch (v1) {
        default:
            return;
        case 0:
            v2 = a0->mUnk_214->mUnk_00;
            v2->mUnk_20 = v2->mUnk_20 | 1;
            func_020a7460((struct Unk021249c8 *) a0);
            return;
        case 1:
            func_020ab804(a0);
            return;
    }
}

void func_020ab798(struct Unk020ab798 *a0, struct Unk020ab798B *a1) {
    func_020b182c(a0, a1, -4);
}

void func_020ab784(void *a0, Vec3 *a1) {
    func_020b103c(a0, a1, 0, -1);
}

s32 func_020ab680(s32 *a0, Vec3 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v2 = MUL_FIXED12_ROUNDED_S64(a0[0], a0[0]) + MUL_FIXED12_ROUNDED_S64(a0[2], a0[2]);
    v1 = (data_02159e78->mUnk_0c << 1) / 3;
    if (v2 > MUL_FIXED12_ROUNDED_S64(v1, v1)) {
        v3 = FX_Sqrt(v2);
        v4 = func_02067ca0(v1 - v3, v3);
        a1->x += MUL_FIXED12_ROUNDED_S64(a0[0], v4);
        a1->z += MUL_FIXED12_ROUNDED_S64(a0[2], v4);
        return 1;
    }
    return 0;
}

s32 func_020ab664(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

void func_020ab454(struct Unk020ab418 *a0) {
    struct Unk020ab454D *v1;
    s32 v2;
    s16 v3;
    Vec3 *v4;
    void *v8;
    s32 v9;
    s32 v11;
    Vec3 *v12;
    struct Unk020ab454D *v13;
    struct Unk020ab454F *v14;
    s32 v15;
    s32 v16;
    Vec3 b4;
    Vec3 b16;

    v1 = a0->mUnk_214;
    v2 = 0;
    v3 = 0;
    v4 = (Vec3 *) &b4.x;
    v4->x = 0;
    v4->y = 0;
    v4->z = 0;
    do {
        v8 = func_01ffdb08(v3);
        if (v8 != 0 && func_02034b38(v8) == 0) {
            v9 = func_020b1f88(v8, &a0->mUnk_bc, v1->mUnk_14[v3], &b4);
            if (v9 != 0) {
                a0->mUnk_16c |= 1 << (v3 + 3);
                v2 = 1;
            }
            v11 = func_020ab664(v1->mUnk_10, 0x1000);
            v1->mUnk_14[v3] += 0x52;
            if (v1->mUnk_14[v3] > v11) {
                v1->mUnk_14[v3] = v11;
            }
        }
        v3++;
    } while (v3 < 3);
    if (v2 != 0) {
        b4.y = 0;
        func_020ab798((struct Unk020ab798 *) a0, (struct Unk020ab798B *) (&b4));
    }
    v12 = (Vec3 *) &b16;
    v12->x = 0;
    v12->y = 0;
    v12->z = 0;
    if (func_020ab680(&a0->mUnk_bc, &b16) != 0) {
        func_020ab784(a0, &b16);
    }
    v13 = a0->mUnk_214;
    v14 = v13->mUnk_00;
    v15 = func_02067ca0(v13->mUnk_08, v13->mUnk_04);
    v16 = MUL_FIXED12_ROUNDED_S64(v15, 0xb33) + 0x4cd;
    if (v16 <= 0x4cd) {
        v14->mUnk_20 |= 1;
    } else {
        v14->mUnk_20 &= ~1;
    }
    func_020ab804_inline(&v14->mUnk_30, a0->mUnk_bc, 0xfffffe66, a0->mUnk_c4);
    v14->mUnk_28 = v16;
    v14->mUnk_3c = a0->mUnk_c8;
    if (v14) {
        func_020ca750(v14,
                      (u16) (data_027c0bbc.mUnk_00 | (data_027c0bbc.mUnk_01 << 5) | (data_027c0bbc.mUnk_02 << 0xa)));
    }
}

void func_020ab418(struct Unk020ab418 *a0) {
    s32 v1;

    v1 = a0->mUnk_90;
    if (v1 == 0) {
        return;
    }
    if (v1 != 1) {
        return;
    }
    func_020ab454(a0);
}

const u8 data_0212bf6c[16] = "joint03";
const u8 data_0212bf7c[16] = "joint01";
const u8 data_0212bf8c[16] = "joint02";
const u8 data_0212bf9c[16] = "joint04";
const u8 data_0212bfac[16] = "joint05";
s32 data_0213e9d4 = 0x42;
s32 data_0213e9d8 = 0xfd7;
s32 data_0213e9f0 = 0xccd;
s32 data_0213e9f8 = 0x19a;
s32 data_0213e9fc = 0xcd;

void func_020ab3d4(struct Unk020ab3d4 *a0, Vec3 *a1) {
    struct Unk020ab3d4B *v1;

    v1 = a0->mUnk_214;
    if (v1->mUnk_1c == 0) {
        func_020bd064(v1, 0, a1);
        return;
    }
    func_020bd064(v1, 3, a1);
}

void func_020aaee8(s32 a0, MtxFx43 *a1) {
    Vec3 b0;
    Vec3 b12[2];
    Vec3 b36;
    Vec3 b48;
    MtxFx43 b60;
    Vec3 b108;
    MtxFx43 b120;
    MtxFx43 b168;
    struct Unk021249c8 *v1;
    struct Unk0200cf88 *v2;
    struct Unk020ab3d4B *v3;
    struct Unk0200cf88 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = (struct Unk021249c8 *) data_027c0b64;
    v3 = (struct Unk020ab3d4B *) v1->mUnk_214;
    v2 = func_01ffdb08(v1->mUnk_8c.mUnk_0c);
    v4 = 0;
    if (v3->mUnk_1c == 0 && v2) {
        v4 = v2;
    } else if (v3->mUnk_1c == 1 && v1->mUnk_8c.mUnk_04 == 7 && v2) {
        v4 = func_01ffdb08(v1->mUnk_8c.mUnk_0e);
    }
    if (v4) {
        v5 = func_02067ca0(0xb33, 0x1000);
        func_02027168(v4, &b168, 0xc);
        b12[0].x = b168.mRows[0].x;
        b12[0].y = b168.mRows[0].y;
        b12[0].z = b168.mRows[0].z;
        b12[1].x = b168.mRows[2].x;
        b12[1].y = b168.mRows[2].y;
        b12[1].z = b168.mRows[2].z;
        b12[1].x = -b12[1].x;
        b12[1].y = -b12[1].y;
        b12[1].z = -b12[1].z;
        v8 = b168.mRows[1].z;
        v7 = b168.mRows[1].y;
        v6 = b168.mRows[1].x;
        func_020a8ac8(v1, v4, &b0);
        func_01ff832c(-0x99a, &b12[0], &b0, &b0);
        b36 = b12[0];
        b36.x = -b36.x;
        b36.y = -b36.y;
        b36.z = -b36.z;
        b48 = b12[1];
        b48.x = -b48.x;
        b48.y = -b48.y;
        b48.z = -b48.z;
        a1->mRows[0].x = b48.x;
        a1->mRows[0].y = b48.y;
        a1->mRows[0].z = b48.z;
        a1->mRows[1].x = v6;
        a1->mRows[1].y = v7;
        a1->mRows[1].z = v8;
        a1->mRows[2].x = b36.x;
        a1->mRows[2].y = b36.y;
        a1->mRows[2].z = b36.z;
        MTX_Scale43_(&b60, v5, v5, v5);
        func_01ff810c(&b60, a1, a1);
        v8 = b0.z;
        v9 = b0.y;
        a1->mRows[3].x = b0.x;
        a1->mRows[3].y = v9;
        a1->mRows[3].z = v8;
    } else {
        v5 = func_02067ca0(0xb33, 0x1000);
        func_020bd064(v3, 3, &b108);
        MI_Copy48B((u8 *) v3 + 0x80, a1);
        MTX_Scale43_(&b120, v5, v5, v5);
        func_01ff810c(&b120, a1, a1);
        v8 = b108.z;
        v9 = b108.y;
        a1->mRows[3].x = b108.x;
        a1->mRows[3].y = v9;
        a1->mRows[3].z = v8;
    }
}

void func_020aadf8(s32 a0, MtxFx43 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u8 b0[48];
    Vec3 b48;
    Vec3 b60;

    v1 = (s32) data_027c0b64->mUnk_214;
    func_020bd064((void *) v1, 0, &b48);
    func_020bd064((void *) v1, 1, &b60);
    v2 = func_02067ca0(0x1000, 0x1000);
    v3 = MUL_FIXED12_ROUNDED_S64(v2, 0xb33);
    v4 = VEC_Distance(&b60, &b48);
    MTX_Scale43_(b0, v3, v3, MUL_FIXED12_ROUNDED_S64(v4, v2));
    MI_Copy48B((void *) (v1 + 0x20), a1);
    func_01ff810c(b0, a1, a1);
    v5 = b48.z;
    v6 = b48.y;
    a1->mRows[3].x = b48.x;
    a1->mRows[3].y = v6;
    a1->mRows[3].z = v5;
}

void func_020aad04(s32 a0, MtxFx43 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u8 b0[48];
    Vec3 b48;
    Vec3 b60;

    v1 = (s32) data_027c0b64->mUnk_214;
    func_020bd064((void *) v1, 1, &b48);
    func_020bd064((void *) v1, 2, &b60);
    v2 = func_02067ca0(0x1000, 0x1000);
    v3 = MUL_FIXED12_ROUNDED_S64(v2, 0xb33);
    v4 = VEC_Distance(&b60, &b48);
    MTX_Scale43_(b0, v3, v3, MUL_FIXED12_ROUNDED_S64(v4, v2));
    MI_Copy48B(&((MtxFx43 *) (v1 + 0x20))[1], a1);
    func_01ff810c(b0, a1, a1);
    v5 = b48.z;
    v6 = b48.y;
    a1->mRows[3].x = b48.x;
    a1->mRows[3].y = v6;
    a1->mRows[3].z = v5;
}

void func_020aac10(s32 a0, MtxFx43 *a1) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    u8 b0[48];
    Vec3 b48;
    Vec3 b60;

    v1 = (s32) data_027c0b64->mUnk_214;
    func_020bd064((void *) v1, 2, &b48);
    func_020bd064((void *) v1, 3, &b60);
    v2 = func_02067ca0(0x1000, 0x1000);
    v3 = MUL_FIXED12_ROUNDED_S64(v2, 0xb33);
    v4 = VEC_Distance(&b60, &b48);
    MTX_Scale43_(b0, v3, v3, MUL_FIXED12_ROUNDED_S64(v4, v2));
    MI_Copy48B(&((MtxFx43 *) (v1 + 0x20))[2], a1);
    func_01ff810c(b0, a1, a1);
    v5 = b48.z;
    v6 = b48.y;
    a1->mRows[3].x = b48.x;
    a1->mRows[3].y = v6;
    a1->mRows[3].z = v5;
}

void func_020aaa80(struct Unk020aaa80 *a0, struct Unk0207d42cB **a1) {
    struct Unk020aaa80C *v1;

    func_020a7924((struct Unk020a7924 *) a0, 0x30);
    a0->mUnk_1f4 = (s32(*)()) func_020aa940;
    a0->mUnk_1f8 = (s32(*)()) func_020a9ae4;
    a0->mUnk_1f0 = (s32(*)()) func_020aaa7c;
    a0->mUnk_1fc = (s32(*)()) func_020a9a88;
    a0->mUnk_124 = 0x333;
    a0->mUnk_128 = 0x800;
    a0->mUnk_12c = 3;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 0xb0);
    v1 = a0->mUnk_214;
    func_020bd108((struct Unk020bd108 *) v1, a1, 4, 0xb33);
    v1->mUnk_1c = 0;
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212bf7c),
                  (s32(*)()) func_020ab154);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212bf8c),
                  (s32(*)()) func_020aadf8);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212bf6c),
                  (s32(*)()) func_020aad04);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212bf9c),
                  (s32(*)()) func_020aac10);
    func_020ca7d8(a0, (s16) NNS_G3dGetResDictIdxByName((void *) (a0->mUnk_1c->mUnk_08 + 0x40), (u32 *) data_0212bfac),
                  (s32(*)()) func_020aaee8);
}

void func_020aaa7c(void) {}

void func_020aa940(struct Unk020aa940X *a0) {
    s32 v1;
    struct Unk020bd080 *v2;
    struct Unk0200cf88 *v3;
    Vec3 b0;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 0:
            func_020a7460((struct Unk021249c8 *) a0);
            return;
        case 2:
            v2 = a0->mUnk_214;
            func_020a7470((struct Unk020a7470 *) a0);
            a0->mUnk_20 = a0->mUnk_20 | 0x10;
            func_020a80bc(a0, &b0, 0x8000);
            func_020bd080(v2, (struct Unk020bd080B *) &b0);
            v2->mUnk_1c = 0;
            return;
        case 3:
            a0->mUnk_214->mUnk_1c = 0;
            a0->mUnk_a8 = 0;
            return;
        case 4:
            v3 = func_01ffdb08(a0->mUnk_98);
            if (a0->mUnk_188 == 0) {
                func_02028188(v3);
                a0->mUnk_188 = 1;
            }
            a0->mUnk_17c = a0->mUnk_bc;
            return;
        case 5:
            func_01ffdb08(a0->mUnk_98);
            return;
        case 6:
            func_01ffdb08(a0->mUnk_98);
            return;
        case 7:
            func_01ffdb08(a0->mUnk_98);
            return;
        case 8:
            func_01ffdb08(a0->mUnk_98);
            return;
        case 1:
        default:
            return;
    }
}

void func_020aa73c(struct Unk021249c8 *a0, u8 *a1, u8 *a2) {
    struct Unk020bcfb0 *v1;
    s16 v2;
    struct Unk020bcfb0 *v3;
    struct Unk020bcfb0 *v4;
    Vec3 b0;
    Vec3 b12;

    v1 = (struct Unk020bcfb0 *) a0->mUnk_214;
    for (v2 = 0; v2 < 4; v2++) {
        func_020bcfb0(v1, v2);
    }
    if (a1 != 0 && a2 != 0) {
        func_020bcfc0(v1, 0, a1);
        func_020bcfc0(v1, 3, a2);
        func_020bd010(v1, 2);
    } else if (a1 != 0) {
        func_020bcfc0(v1, 0, a1);
        func_020bd010(v1, 0);
    } else if (a2 != 0) {
        func_020bcfc0(v1, 3, a2);
        func_020bd010(v1, 1);
    }
    func_020bcf5c(v1);
    func_020bccdc(v1, data_0213e9d8, data_0213e9d4);
    if (func_020bcbb4(v1, data_0213e9f8, data_0213e9f0) != 0) {
        v3 = (struct Unk020bcfb0 *) a0->mUnk_214;
        if (a0->mUnk_8c.mUnk_04 == 1) {
            func_020bd030(v3, 2, &b0);
            func_0208b948(&a0->mUnk_190, 0, VEC_Mag(&b0));
        }
    }
    if (func_020bcaf0(v1, data_0213e9f8, func_020b1d6c(a0->mUnk_8c.mUnk_14, 0x1000)) != 0) {
        v4 = (struct Unk020bcfb0 *) a0->mUnk_214;
        if (a0->mUnk_8c.mUnk_04 == 1) {
            func_020bd030(v4, 2, &b12);
            func_0208b948(&a0->mUnk_190, 1, VEC_Mag(&b12));
        }
    }
    func_020bcdf0(v1, 0);
    func_020bcf5c(v1);
    func_020bc580((struct Unk020bc580 *) v1);
    func_020bcdf0(v1, data_0213e9fc);
    func_020bd064(v1, 2, &a0->mUnk_bc);
    func_020bd030(v1, 2, &a0->mUnk_8c.mUnk_24);
}

void func_020ab154(s32 a0, MtxFx43 *a1) {
    Vec3 b0;
    Vec3 b12[2];
    MtxFx43 b36;
    Vec3 b84;
    Vec3 b96;
    Vec3 b108;
    Vec3 b120;
    MtxFx43 b132;
    MtxFx43 b180;
    struct Unk021249c8 *v1;
    struct Unk0200cf88 *v2;
    struct Unk020ab3d4B *v3;
    struct Unk0200cf88 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = (struct Unk021249c8 *) data_027c0b64;
    v3 = (struct Unk020ab3d4B *) v1->mUnk_214;
    v2 = func_01ffdb08(v1->mUnk_8c.mUnk_0c);
    v4 = 0;
    if (v3->mUnk_1c == 1 && v2) {
        v4 = v2;
    } else if (v3->mUnk_1c == 0 && v1->mUnk_8c.mUnk_04 == 7 && v2) {
        v4 = func_01ffdb08(v1->mUnk_8c.mUnk_0e);
    }
    if (v4) {
        v5 = func_02067ca0(0xb33, 0x1000);
        func_02027168(v4, &b180, 0xc);
        b12[0].x = b180.mRows[0].x;
        b12[0].y = b180.mRows[0].y;
        b12[0].z = b180.mRows[0].z;
        b12[1].x = b180.mRows[2].x;
        b12[1].y = b180.mRows[2].y;
        b12[1].z = b180.mRows[2].z;
        b12[1].x = -b12[1].x;
        b12[1].y = -b12[1].y;
        b12[1].z = -b12[1].z;
        v8 = b180.mRows[1].z;
        v7 = b180.mRows[1].y;
        v6 = b180.mRows[1].x;
        func_020a8ac8(v1, v4, &b0);
        func_01ff832c(-0x99a, &b12[0], &b0, &b0);
        a1->mRows[0].x = b12[1].x;
        a1->mRows[0].y = b12[1].y;
        a1->mRows[0].z = b12[1].z;
        a1->mRows[1].x = v6;
        a1->mRows[1].y = v7;
        a1->mRows[1].z = v8;
        a1->mRows[2].x = b12[0].x;
        a1->mRows[2].y = b12[0].y;
        a1->mRows[2].z = b12[0].z;
        MTX_Scale43_(&b36, v5, v5, v5);
        func_01ff810c(&b36, a1, a1);
        v8 = b0.z;
        v9 = b0.y;
        a1->mRows[3].x = b0.x;
        a1->mRows[3].y = v9;
        a1->mRows[3].z = v8;
    } else {
        v5 = func_02067ca0(0xb33, 0x1000);
        func_020bd064(v3, 0, &b84);
        func_020bd064(v3, 1, &b96);
        VEC_Subtract(&b96, &b84, &b108);
        if ((s64) b108.x * b108.x + (s64) b108.y * b108.y + (s64) b108.z * b108.z >= data_02124d24) {
            func_02006a20(&b108, &b108);
        }
        func_01ff832c(-0x666, &b108, &b84, &b120);
        MI_Copy48B((u8 *) v3 + 0x20, a1);
        MTX_Scale43_(&b132, v5, v5, v5);
        func_01ff810c(&b132, a1, a1);
        v8 = b120.z;
        v9 = b120.y;
        a1->mRows[3].x = b120.x;
        a1->mRows[3].y = v9;
        a1->mRows[3].z = v8;
    }
}

s32 data_0213e9ec = 0x10;
s32 data_0213e9e8 = 0x21;
s32 data_0213e9e4 = 0x21;
s32 data_0213e9e0 = 0x333;
s32 data_0213e9dc = 0x4cd;
s32 data_0213e9f4 = 0x19a;

void func_020aa550(struct Unk021249c8 *a0) {
    struct Unk020bcfb0 *v1;
    s16 v2;
    s32 v3;
    struct Unk0200cf88 *v4;
    s32 v5;
    struct Unk020bcfb0 *v6;
    Vec3 b0;

    v1 = (struct Unk020bcfb0 *) a0->mUnk_214;
    func_02044980(a0->mUnk_8c.mUnk_10);
    v3 = 0;
    for (v2 = 0; v2 < 3; v2++) {
        v4 = func_01ffdb08(v2);
        if (v4 && v2 != a0->mUnk_8c.mUnk_0c && func_020bc9d4(v1, v2, data_0213e9f4)) {
            v3 = 1;
            if (a0->mUnk_8c.mUnk_04 == 1) {
                v5 = a0->mUnk_8c.mUnk_28;
                if (v5 <= 0) {
                    v5 = -v5;
                }
                if (v5 > data_0213e9e0) {
                    func_020b19f8((struct Unk020b19f8 *) a0, v4, 1);
                }
            }
        }
    }
    if (v3) {
        v6 = (struct Unk020bcfb0 *) a0->mUnk_214;
        if (a0->mUnk_8c.mUnk_04 == 1) {
            func_020bd030(v6, 2, &b0);
            func_0208b948(&a0->mUnk_190, 2, VEC_Mag(&b0));
        }
    }
    for (v2 = 0; v2 < 3; v2++) {
        v4 = func_01ffdb08(v2);
        if (v4 && v2 != a0->mUnk_8c.mUnk_0c && func_020bc938(v1, v2, data_0213e9dc) &&
            func_020344e8((struct Unk020344e8 *) v4) && func_02034208(v4)) {
            switch (a0->mUnk_8c.mUnk_04) {
                case 3:
                    func_020af9d8(a0, 0x2ccc, v2);
                    return;
                case 1:
                    func_020afb54(a0, v2);
                    return;
                case 4:
                case 5:
                    func_020af930(a0, 0x2ccc, v2);
                    return;
            }
            break;
        }
    }
}

void func_020aa380(struct Unk021249c8 *a0) {
    struct Unk020bcfb0 *v1;
    s32 v3;
    s32 v5;
    s32 v6;
    s32 v7;
    u16 v11;
    s32 v13;
    u16 v14;
    struct Unk0206ccdc *v2;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    u8 b36[48];
    MtxFx43 b84;
    u8 b132[48];

    v1 = (struct Unk020bcfb0 *) a0->mUnk_214;
    func_01ffdb08(a0->mUnk_8c.mUnk_0c);
    for (v3 = 0; v3 < 3; v3++) {
        func_020bd064(v1, v3, &b0);
        func_020bd064(v1, v3 + 1, &b12);
        VEC_Subtract(&b12, &b0, &b24);
        v5 = b24.z;
        v6 = b24.x;
        v7 = func_020682a4(b24.y,
                           FX_Sqrt((s32) (((s64) v5 * v5 + 0x800) >> 12) + (s32) (((s64) v6 * v6 + 0x800) >> 12)));
        v11 = -(u16) ((((s64) v7 * 0x28be60db9391LL + 0x80000000000) >> 32) >> 0xc);
        v14 = (u16) ((((s64) func_020682a4(b24.x, b24.z) * 0x28be60db9391LL + 0x80000000000) >> 32) >> 0xc);
        if (b24.y > 0) {
            v13 = -v14;
        } else {
            v13 = v14;
        }
        MTX_RotX43_(b36, data_02124e64[(v11 >> 4) << 1], data_02124e64[((v11 >> 4) << 1) + 1]);
        MTX_RotY43_(&b84, data_02124e64[(v14 >> 4) << 1], data_02124e64[((v14 >> 4) << 1) + 1]);
        MTX_RotZ43_(b132, data_02124e64[((u16) v13 >> 4) << 1], data_02124e64[(((u16) v13 >> 4) << 1) + 1]);
        v2 = &(&v1->mUnk_20)[v3];
        func_01ff810c(b36, &b84, v2);
        func_01ff810c(b132, v2, v2);
    }
}

void func_020aa218(struct Unk021249c8 *a0) {
    void *v1;
    struct Unk020bcfb0 *v2;
    u8 b8[12];
    Vec3 b20;
    u8 b32[16];

    v1 = func_02044980(a0->mUnk_8c.mUnk_10);
    v2 = (struct Unk020bcfb0 *) a0->mUnk_214;
    func_020a80bc(a0, &b20, 0x8000);
    func_020dc53c(v1, b8, &b20);
    if (v2->mUnk_1c == 0) {
        func_020aa73c(a0, b8, 0);
    } else {
        func_020aa73c(a0, 0, b8);
    }
    func_020aa550(a0);
    func_020aa380(a0);
    if ((data_02159e94->mUnk_82.mUnk_02 & 1) != 0 && data_021555f8->mUnk_24 == 0) {
        return;
    }
    func_020a9734(v1, b8, data_0213e9ec, data_0213e9e8, data_0213e9e4, (struct Unk0206ab00 *) b32);
    if (v2->mUnk_1c == 0) {
        func_020bd018(v2, 0, b32);
        func_020bd010(v2, 0);
    } else {
        func_020bd018(v2, 3, b32);
        func_020bd010(v2, 1);
    }
    func_0208b948(&a0->mUnk_190, 4, VEC_Mag((Vec3 *) b32));
    func_02044838(func_020afbc4(a0));
}
