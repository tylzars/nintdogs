#include "code_020ae108.h"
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
#include "code_0208b340.h"
#include "code_0208b948.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020ad4c8.h"
#include "code_020aedfc.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020344e8.h"
#include "main/code_020ae7b8.h"
#include "main/code_020dbb00.h"

// non-matching: frame: 8 words differ (first +0x4)
void func_020ae5b4(struct Unk020aef68 *a0) {
    struct Unk020ae5b4X *v1;
    void *v2;
    void *v3;
    s32 v4;
    s32 v5;
    struct Unk020ae5b4X *v6;
    s32 v7;
    struct Unk020ae5b4V b0;
    u8 b12[12];
    struct Unk020ae5b4U b24;

    v1 = (struct Unk020ae5b4X *) a0->mUnk_214;
    v2 = func_02044980(a0->mUnk_9c);
    v3 = func_01ffdb08(a0->mUnk_98);
    if (v2 != 0) {
        func_020a80bc(a0, &b0, (struct Unkov003_0218927cY *) 0xb000);
        if (a0->mUnk_90 == 2) {
            v1->mUnk_00 = b0.mUnk_00;
            if (func_020dc3d4(v2, v1, 0x4000) != 0) {
                func_020afbf4((struct Unk021249c8 *) a0);
                func_0208b9c8((struct Unk0208b9c8Z *) a0->mUnk_190, 5);
            }
        } else {
            func_020dc53c(v2, v1, &b0);
            if (v1->mUnk_00.mUnk_04 < 0) {
                v1->mUnk_00.mUnk_04 = 0;
            }
            v1->mUnk_84 = 0;
            v1->mUnk_88 = 0;
            v1->mUnk_8c = 0;
            if ((data_02159e94->mUnk_84 & 2) != 0) {
                func_0208b9c8((struct Unk0208b9c8Z *) a0->mUnk_190, 5);
            }
        }
    }
    if (v3 != 0) {
        func_02027630(v3, (struct Unk02027630X *) (&v1->mUnk_78));
        v1->mUnk_fc = 0;
        v1->mUnk_100 = 0;
        v1->mUnk_104 = 0;
    } else {
        func_020a80bc(a0, b12, (struct Unkov003_0218927cY *) 0x1a000);
        v4 = NNS_G3dGlb.mUnk_58;
        v5 = NNS_G3dGlb.mUnk_64;
        b24.mUnk_00 = NNS_G3dGlb.mUnk_4c;
        b24.mUnk_04 = v4;
        b24.mUnk_08 = v5;
        func_01ff832c((struct Unkov003_0218927cY *) 0x3000, (struct Unk0206ab00 *) (&b24), (struct Unk020285d8B *) b12,
                      &v1->mUnk_78);
        v1->mUnk_78.mUnk_04 = 0;
        v1->mUnk_fc = 0;
        v1->mUnk_100 = 0;
        v1->mUnk_104 = 0;
    }
    func_020ae7b8(a0);
    if (a0->mUnk_90 == 6) {
        func_020af02c(a0);
        func_020aef68(a0);
        func_020aedfc(a0);
    }
    v6 = (struct Unk020ae5b4X *) a0->mUnk_214;
    if (v6->mUnk_40 < 0x1000 && v6->mUnk_c4 < 0) {
        func_0208b948((struct Unk0208ad24 *) a0->mUnk_190, 0, VEC_Mag((Vec3 *) v6->mUnk_c0));
    }
    if (v6->mUnk_40 > 0x5000 && (v7 = VEC_Mag((Vec3 *) v6->mUnk_c0)) > 0x1000) {
        func_0208b948((struct Unk0208ad24 *) a0->mUnk_190, 6, v7);
    }
    a0->mUnk_bc = v1->mUnk_78;
}

// non-matching: frame, regs, order: 13 words differ (first +0x8)
void func_020ae4c0(struct Unk020aef68 *a0) {
    s32 v1;
    s16 v2;
    s32 v3;
    struct Unk020ae4c0Y *v4;
    void *v5;
    void *v6;
    struct Unk020ae4c0Y b0;

    v1 = a0->mUnk_90;
    switch (v1) {
        case 2:
            func_020ae5b4(a0);
            return;
        case 3:
            func_020ae5b4(a0);
            v2 = 0;
            v3 = (s32) a0->mUnk_214;
            b0.mUnk_00 = v2;
            b0.mUnk_04 = v2;
            b0.mUnk_08 = v2;
            v4 = &b0;
            v5 = (void *) (v3 + 0x78);
            do {
                v6 = func_01ffdb08(v2);
                if (v6 != 0 && func_020344e8(v6) != 0 && func_020b1ddc(v6, v5, 0x4000, v4) != 0) {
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

// non-matching: size: 4 bytes smaller (0x58 vs 0x5c); 3 words differ (first +0x48)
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

// non-matching: size: 4 bytes larger (0x118 vs 0x114); 12 words differ (first +0x88)
void func_020ae350(struct Unk020ae350 *a0) {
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
    struct Unk020ae350Z b0;

    func_02044980(a0->mUnk_9c);
    b0.mUnk_00 = a0->mUnk_214->mUnk_c0;
    v1 = b0.mUnk_00.mUnk_00;
    if (v1 > 0x2000) {
        v2 = 1;
    } else if (v1 < -0x2000) {
        v2 = 1;
    } else {
        v3 = b0.mUnk_00.mUnk_04;
        if (v3 > 0x2000) {
            v2 = 1;
        } else if (v3 < -0x2000) {
            v2 = 1;
        } else {
            v4 = b0.mUnk_00.mUnk_08;
            v2 = v4 > 0x2000 ? 1 : v4 < -0x2000;
        }
    }
    if (v2 == 0) {
        v5 = a0->mUnk_90;
        v6 = b0.mUnk_00.mUnk_04;
        v7 = b0.mUnk_00.mUnk_00;
        if (v6 <= 0) {
            v6 = -v6;
        }
        v8 = b0.mUnk_00.mUnk_08;
        if (v7 <= 0) {
            v7 = -v7;
        }
        if (v8 <= 0) {
            v8 = -v8;
        }
        v9 = v7 + v6;
        v10 = v5 == 3;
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

// non-matching: size: 8 bytes smaller (0xb0 vs 0xb8); 25 words differ (first +0x4)
void func_020ae298(s32 a0, struct Unk020a7924 *a1) {
    struct Unk0213eac0 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = &data_0213eac0[a0];
    a1->mUnk_f8 = v1->mUnk_08;
    v2 = v1->mUnk_08;
    v3 = data_0213eac0[a0].mUnk_00;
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
    a1->mUnk_124 = data_0213eac0[a0].mUnk_00;
    a1->mUnk_12c = 4;
    a1->mUnk_160 = 0;
    a1->mUnk_168 = 0;
    a1->mUnk_ac = v1->mUnk_04;
    a1->mUnk_a6 = 2;
}

s32 func_020ae274(struct Unk021249c8 *a0) {
    if (a0->mUnk_8c.mUnk_14 > 0x78 && a0->mUnk_bc.mUnk_00.mUnk_00.mUnk_04 > 0xa000) {
        return 1;
    }
    return 0;
}

s32 func_020ae268(struct Unk021249c8 *a0) {
    return *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x214) + 0x10);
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

// non-matching: size, frame: 12 bytes larger (0x130 vs 0x124); 57 words differ (first +0x0)
s32 func_020ae108(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = data_0213ea44;
    if (a0 > v1) {
        return 0x1000;
    }
    v2 = data_0213ea40;
    if (a0 <= v2) {
        if (a0 > -v2) {
            v3 = func_02067ca0(data_0213ea3c, v2);
            return (s32) (((s64) a0 * v3 + 0x800) >> 12);
        }
        if (a0 <= -v1) {
            return -0x1000;
        }
        v4 = a0 + data_0213ea40;
        v5 = func_02067ca0(0x1000 - data_0213ea3c, v1 - v2);
        return (s32) (((s64) v4 * v5 + 0x800) >> 12) - data_0213ea3c;
    }
    v6 = a0 - data_0213ea40;
    v7 = func_02067ca0(0x1000 - data_0213ea3c, v1 - v2);
    return data_0213ea3c + (s32) (((s64) v6 * v7 + 0x800) >> 12);
}
