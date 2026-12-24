#include "ov003/code_0218ebbc.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_020135fc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_0202f2dc.h"
#include "code_02033bf4.h"
#include "code_02034b38.h"
#include "code_0203574c.h"
#include "code_0203de80.h"
#include "code_020681f8.h"
#include "code_02089a4c.h"
#include "code_020a54c0.h"
#include "code_020aa73c.h"
#include "itcm/code_01ff8058.h"
#include "ov003/code_0218f30c.h"
#include "ov003/code_02195e78.h"

void func_ov003_0218f2fc(void *a0) {
    func_ov003_0218f30c(a0, 0);
}

void func_ov003_0218f2ec(void *a0) {
    func_ov003_0218f30c(a0, 1);
}

void func_ov003_0218f2dc(void *a0) {
    func_ov003_0218f30c(a0, 1);
}

// non-matching: frame, sched: 28 words differ (first +0x8c)
void func_ov003_0218ed04(struct Unk02014188 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk020ab3d4 *v1;
    s32 v2;
    struct Unkov003_0218ed04 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    struct Unkov003_0218ed04 *v24;
    struct Unkov003_0218ed04 *v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    struct Unk020285d8B *v33;
    s32 v34;
    struct Unk020285d8B *v35;
    struct Unk020285d8B *v36;
    struct Unk020285d8B *v37;
    struct Unk0214da84 *v38;
    s32 v39;
    u16 v40;
    struct Unk020285d8B b0;
    struct Unkov003_0218ed04W b12;
    struct Unkov003_0218ed04V b24;
    struct Unkov003_0218ed04U b36;
    struct Unkov003_0218ed04T b48;
    struct Unkov003_0218ed04S b60;
    struct Unkov003_0218ed04_108 b72;
    struct Unkov003_0218ed04_109 b84;
    struct Unk020285d8B b96;

    v1 = (struct Unk020ab3d4 *) func_020361ac((struct Unk02027f7c *) a0);
    v2 = a0->mUnk_484 >> 3;
    func_0202f694(a0);
    if (v1->mUnk_96 == 6) {
        func_020ab3d4(v1, &b84);
    } else {
        b84.mUnk_00 = data_02159e94->mUnk_9c;
    }
    v3 = &a0->mUnk_3b4;
    v3->mUnk_00 = b84.mUnk_00;
    VEC_Subtract((Vec3 *) v3, (Vec3 *) a0->mUnk_2c4, (Vec3 *) (&b0));
    v4 = NNS_G3dGlb.mUnk_4c;
    b48.mUnk_04 = NNS_G3dGlb.mUnk_58;
    v5 = NNS_G3dGlb.mUnk_50;
    b48.mUnk_00 = v4;
    v6 = NNS_G3dGlb.mUnk_64;
    b60.mUnk_00 = v5;
    v7 = NNS_G3dGlb.mUnk_68;
    b48.mUnk_08 = v6;
    v8 = NNS_G3dGlb.mUnk_5c;
    b60.mUnk_08 = v7;
    v9 = NNS_G3dGlb.mUnk_60;
    b60.mUnk_04 = v8;
    v10 = NNS_G3dGlb.mUnk_54;
    b72.mUnk_04 = v9;
    v11 = NNS_G3dGlb.mUnk_6c;
    b72.mUnk_00 = v10;
    b72.mUnk_08 = v11;
    v12 = VEC_DotProduct((Vec3 *) (&b48), (Vec3 *) (&b0));
    v13 = b48.mUnk_00;
    b12.mUnk_00 = (s32) (((s64) v13 * v12 + 0x800) >> 12);
    v14 = b48.mUnk_04;
    v15 = b48.mUnk_08;
    b12.mUnk_08 = (s32) (((s64) v15 * v12 + 0x800) >> 12);
    b12.mUnk_04 = (s32) (((s64) v14 * v12 + 0x800) >> 12);
    v16 = VEC_DotProduct((Vec3 *) (&b60), (Vec3 *) (&b0));
    v17 = b60.mUnk_00;
    b24.mUnk_00 = (s32) (((s64) v17 * v16 + 0x800) >> 12);
    v18 = b60.mUnk_04;
    v19 = b60.mUnk_08;
    b24.mUnk_08 = (s32) (((s64) v19 * v16 + 0x800) >> 12);
    b24.mUnk_04 = (s32) (((s64) v18 * v16 + 0x800) >> 12);
    v20 = VEC_DotProduct((Vec3 *) (&b72), (Vec3 *) (&b0));
    v21 = b72.mUnk_00;
    b36.mUnk_00 = (s32) (((s64) v21 * v20 + 0x800) >> 12);
    v22 = b72.mUnk_04;
    v23 = b72.mUnk_08;
    b36.mUnk_08 = (s32) (((s64) v23 * v20 + 0x800) >> 12);
    b36.mUnk_04 = (s32) (((s64) v22 * v20 + 0x800) >> 12);
    func_01ff832c((struct Unkov003_0218927cY *) 0x2008, (struct Unk0206ab00 *) (&b12),
                  (struct Unk020285d8B *) a0->mUnk_2c4, (struct Unk020285d8B *) (&a0->mUnk_3b4));
    v24 = &a0->mUnk_3b4;
    func_01ff832c((struct Unkov003_0218927cY *) 0x300c, (struct Unk0206ab00 *) (&b24), (struct Unk020285d8B *) v24,
                  (struct Unk020285d8B *) v24);
    v25 = &a0->mUnk_3b4;
    VEC_Add((Vec3 *) (&b36), (Vec3 *) v25, (Vec3 *) v25);
    VEC_Subtract((Vec3 *) (&b84), (Vec3 *) a0->mUnk_2e8, (Vec3 *) (&b0));
    v26 = VEC_DotProduct((Vec3 *) (&b48), (Vec3 *) (&b0));
    if (a2 != 0) {
        v27 = func_02028114(a0);
        a0->mUnk_25c = (s32) (((s64) v27 * -0xf + 0x800) >> 12);
        a0->mUnk_264 = a0->mUnk_25c * -9;
    }
    if (a3 != 0) {
        func_020285d8((struct Unk02025bfc *) a0, &b96, 0);
        v28 = VEC_DotProduct((Vec3 *) (&b72), (Vec3 *) (&b96));
        v29 = b72.mUnk_00;
        v30 = b72.mUnk_04;
        v31 = b72.mUnk_08;
        b96.mUnk_00 = (s32) (((s64) v29 * v28 + 0x800) >> 12);
        b96.mUnk_04 = (s32) (((s64) v30 * v28 + 0x800) >> 12);
        b96.mUnk_08 = (s32) (((s64) v31 * v28 + 0x800) >> 12);
        if (v26 > 0) {
            v32 = func_02028120((struct Unk02027b28 *) a0);
            v33 = &b96;
            func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v32 * -0x300c + 0x800) >> 12)),
                          (struct Unk0206ab00 *) (&b48), v33, v33);
        } else {
            v34 = func_02028120((struct Unk02027b28 *) a0);
            v35 = &b96;
            func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v34 * 0x300c + 0x800) >> 12)),
                          (struct Unk0206ab00 *) (&b48), v35, v35);
        }
        a0->mUnk_260 = b96.mUnk_00 - a0->mUnk_2a0 >> 4;
        a0->mUnk_268 = b96.mUnk_08 - a0->mUnk_2a8 >> 4;
        if (v26 > v2) {
            v37 = &b0;
            func_01ff832c((struct Unkov003_0218927cY *) (v26 - v2), (struct Unk0206ab00 *) (&b48), v37, v37);
        } else if (v26 < -v2) {
            v36 = &b0;
            func_01ff832c((struct Unkov003_0218927cY *) (v26 - v2), (struct Unk0206ab00 *) (&b48), v36, v36);
        }
        a0->mUnk_260 = a0->mUnk_260 + (b0.mUnk_00 >> 6);
        a0->mUnk_268 = a0->mUnk_268 + (b0.mUnk_08 >> 6);
    }
    func_02014188(a0, a1);
    func_0208a418((struct Unk0208a3cc *) a0->mUnk_95c, 0x27);
    a0->mUnk_48c = a0->mUnk_48c - 1;
    if (func_ov003_02195e78((struct Unk0200cf88 *) a0) != 0) {
        return;
    }
    if (func_020a5d1c() == 0) {
        func_02029248((struct Unk0202d3cc *) a0);
        func_02033dd4((struct Unk02025bfc *) a0);
        func_0202fa5c(a0);
        func_02035fd8(a0);
        return;
    }
    if (a0->mUnk_48c <= 0) {
        func_02027e54(a0, 5, 0x19);
        func_0203e5e8((struct Unk0200cf88 *) a0, 0x415);
        return;
    }
    if (a4 == 0) {
        return;
    }
    v38 = data_0214da84;
    v39 = v38->mUnk_00 * 0x10dcd + 1;
    v38->mUnk_00 = v39;
    v40 = (u32) ((u16) v39 * 7) >> 0x10;
    switch (v40) {
        default:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x419);
            return;
        case 0:
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x41a);
            return;
        case 1:
            if (v26 > 0) {
                func_0203e5e8((struct Unk0200cf88 *) a0, 0x41c);
                return;
            }
            func_0203e5e8((struct Unk0200cf88 *) a0, 0x41b);
            return;
    }
}

void func_ov003_0218ecd8(struct Unk02014188 *a0) {
    func_ov003_0218ed04(a0, 0, 0, 0, 1);
}

void func_ov003_0218eca4(void *a0) {
    func_ov003_0218ed04(a0, 1, 0, 1, func_0203535c(a0));
}

void func_ov003_0218ec30(void *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02035450(a0, 7) != 0 && func_02035424(a0, 0x19) != 0;
    v2 = func_0203547c(a0, 7);
    func_ov003_0218ed04(a0, 0, v2, v1, func_0203535c(a0));
}

void func_ov003_0218ebbc(void *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02035450(a0, 7) != 0 && func_02035424(a0, 0x19) != 0;
    v2 = func_0203547c(a0, 7);
    func_ov003_0218ed04(a0, 0, v2, v1, func_0203535c(a0));
}
