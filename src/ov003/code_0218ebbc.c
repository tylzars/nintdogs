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

void func_ov003_0218f2fc(struct Unk0200cf88 *a0) {
    func_ov003_0218f30c(a0, 0);
}

void func_ov003_0218f2ec(struct Unk0200cf88 *a0) {
    func_ov003_0218f30c(a0, 1);
}

void func_ov003_0218f2dc(struct Unk0200cf88 *a0) {
    func_ov003_0218f30c(a0, 1);
}

static inline u16 func_ov003_0218ed04_inline(s32 a0) {
    struct Unk0214da84 *v1;
    s32 v2;

    v1 = data_0214da84;
    v2 = v1->mUnk_00 * 0x10dcd + 1;
    v1->mUnk_00 = v2;
    return (u32) ((u16) v2 * a0) >> 0x10;
}

void func_ov003_0218ed04(struct Unk02014188 *a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct Unk020ab3d4 *v1;
    s32 v2;
    struct Unkov003_0218ed04 *v3;
    s32 v12;
    s32 v16;
    s32 v20;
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
    struct Unk020285d8B b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;
    Vec3 b60;
    Vec3 b72;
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
    VEC_Subtract((Vec3 *) v3, (Vec3 *) &a0->mUnk_2c4, (Vec3 *) (&b0));
    b48.x = NNS_G3dGlb.mUnk_4c;
    b48.y = NNS_G3dGlb.mUnk_58;
    b48.z = NNS_G3dGlb.mUnk_64;
    b60.x = NNS_G3dGlb.mUnk_50;
    b60.y = NNS_G3dGlb.mUnk_5c;
    b60.z = NNS_G3dGlb.mUnk_68;
    b72.x = NNS_G3dGlb.mUnk_54;
    b72.y = NNS_G3dGlb.mUnk_60;
    b72.z = NNS_G3dGlb.mUnk_6c;
    v12 = VEC_DotProduct(&b48, (Vec3 *) (&b0));
    b12.x = ((s64) b48.x * v12 + 0x800) >> 12;
    b12.y = ((s64) b48.y * v12 + 0x800) >> 12;
    b12.z = ((s64) b48.z * v12 + 0x800) >> 12;
    v16 = VEC_DotProduct(&b60, (Vec3 *) (&b0));
    b24.x = ((s64) b60.x * v16 + 0x800) >> 12;
    b24.y = ((s64) b60.y * v16 + 0x800) >> 12;
    b24.z = ((s64) b60.z * v16 + 0x800) >> 12;
    v20 = VEC_DotProduct(&b72, (Vec3 *) (&b0));
    b36.x = ((s64) b72.x * v20 + 0x800) >> 12;
    b36.y = ((s64) b72.y * v20 + 0x800) >> 12;
    b36.z = ((s64) b72.z * v20 + 0x800) >> 12;
    func_01ff832c(0x2008, &b12, (Vec3 *) &a0->mUnk_2c4, (Vec3 *) &a0->mUnk_3b4);
    v24 = &a0->mUnk_3b4;
    func_01ff832c(0x300c, &b24, (Vec3 *) v24, (Vec3 *) v24);
    v25 = &a0->mUnk_3b4;
    VEC_Add(&b36, (Vec3 *) v25, (Vec3 *) v25);
    VEC_Subtract((Vec3 *) (&b84), (Vec3 *) a0->mUnk_2e8, (Vec3 *) (&b0));
    v26 = VEC_DotProduct(&b48, (Vec3 *) (&b0));
    if (a2 != 0) {
        v27 = func_02028114(a0);
        a0->mUnk_25c = ((s64) v27 * -0xf + 0x800) >> 12;
        a0->mUnk_264 = a0->mUnk_25c * -9;
    }
    if (a3 != 0) {
        func_020285d8((struct Unk02025bfc *) a0, &b96, 0);
        v28 = VEC_DotProduct(&b72, (Vec3 *) (&b96));
        v29 = b72.x;
        v30 = b72.y;
        v31 = b72.z;
        b96.mUnk_00 = ((s64) v29 * v28 + 0x800) >> 12;
        b96.mUnk_04 = ((s64) v30 * v28 + 0x800) >> 12;
        b96.mUnk_08 = ((s64) v31 * v28 + 0x800) >> 12;
        if (v26 > 0) {
            v32 = func_02028120((struct Unk02027b28 *) a0);
            v33 = &b96;
            func_01ff832c(((s64) v32 * -0x300c + 0x800) >> 12, &b48, (Vec3 *) v33, (Vec3 *) v33);
        } else {
            v34 = func_02028120((struct Unk02027b28 *) a0);
            v35 = &b96;
            func_01ff832c(((s64) v34 * 0x300c + 0x800) >> 12, &b48, (Vec3 *) v35, (Vec3 *) v35);
        }
        a0->mUnk_260 = b96.mUnk_00 - a0->mUnk_2a0 >> 4;
        a0->mUnk_268 = b96.mUnk_08 - a0->mUnk_2a8 >> 4;
        if (v26 > v2) {
            v37 = &b0;
            func_01ff832c(v26 - v2, &b48, (Vec3 *) v37, (Vec3 *) v37);
        } else if (v26 < -v2) {
            v36 = &b0;
            func_01ff832c(v26 - v2, &b48, (Vec3 *) v36, (Vec3 *) v36);
        }
        a0->mUnk_260 = a0->mUnk_260 + (b0.mUnk_00 >> 6);
        a0->mUnk_268 = a0->mUnk_268 + (b0.mUnk_08 >> 6);
    }
    func_02014188(a0, a1);
    func_0208a418((struct Unk0208a2b4 *) a0->mUnk_95c, 0x27);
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
    switch (func_ov003_0218ed04_inline(7)) {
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
    func_ov003_0218ed04((struct Unk02014188 *) a0, 1, 0, 1, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov003_0218ec30(void *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02035450((struct Unk02012dc8 *) a0, 7) != 0 && func_02035424((struct Unk02012dc8 *) a0, 0x19) != 0;
    v2 = func_0203547c((struct Unk02012dc8 *) a0, 7);
    func_ov003_0218ed04((struct Unk02014188 *) a0, 0, v2, v1, func_0203535c((struct Unk02025bfc *) a0));
}

void func_ov003_0218ebbc(void *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02035450((struct Unk02012dc8 *) a0, 7) != 0 && func_02035424((struct Unk02012dc8 *) a0, 0x19) != 0;
    v2 = func_0203547c((struct Unk02012dc8 *) a0, 7);
    func_ov003_0218ed04((struct Unk02014188 *) a0, 0, v2, v1, func_0203535c((struct Unk02025bfc *) a0));
}
