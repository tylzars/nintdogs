#include "code_020b6a24.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200d7d0.h"
#include "code_02026bfc.h"
#include "code_02033bf4.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_02068654.h"
#include "code_020a7924.h"
#include "code_020b23f4.h"
#include "code_020b3cd8.h"
#include "code_020b7674.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"

// non-matching: size: 60 bytes larger (0x124 vs 0xe8); 35 words differ (first +0x20)
void func_020b758c(struct Unk020b758cZ *a0, struct Unk020b758cY *a1, struct Unk020b758cX *a2, void *a3, void *a4,
                   void *a5) {
    s32 v1;
    s32 v2;
    s64 v3;
    s64 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s64 v8;
    s32 v9;
    s32 v10;
    s64 v11;
    s64 v12;
    s32 v13;
    s64 v14;
    s32 v15;
    s32 v16;
    s64 v17;
    s64 v18;
    s32 v19;
    s64 v20;

    VEC_Subtract(a4, a3, (Vec3 *) a2);
    v1 = a2->mUnk_04;
    v2 = a2->mUnk_00;
    v3 = (s64) v1 * v1;
    v4 = (((s64) (s32) (v3 >> 32) << 32 | (u32) (s32) v3) + (s64) v2 * v2);
    v5 = *(s32 *) &data_02124d24.mUnk_00;
    v6 = *(s32 *) ((u8 *) &data_02124d24 + 4);
    v7 = a2->mUnk_08;
    v8 = (((s64) (s32) (v4 >> 32) << 32 | (u32) (s32) v4) + (s64) v7 * v7);
    if ((v8) >= (data_02124d24.mUnk_00)) {
        func_02006a20(a2, a2);
    }
    VEC_CrossProduct(a5, (Vec3 *) a2, (Vec3 *) a0);
    v9 = a0->mUnk_04;
    v10 = a0->mUnk_00;
    v11 = (s64) v9 * v9;
    v12 = (((s64) (s32) (v11 >> 32) << 32 | (u32) (s32) v11) + (s64) v10 * v10);
    v13 = a0->mUnk_08;
    v14 = (((s64) (s32) (v12 >> 32) << 32 | (u32) (s32) v12) + (s64) v13 * v13);
    if ((v14) >= (((s64) v6 << 32 | (u32) v5))) {
        func_02006a20(a0, a0);
    }
    VEC_CrossProduct((Vec3 *) a2, (Vec3 *) a0, (Vec3 *) a1);
    v15 = a1->mUnk_04;
    v16 = a1->mUnk_00;
    v17 = (s64) v15 * v15;
    v18 = (((s64) (s32) (v17 >> 32) << 32 | (u32) (s32) v17) + (s64) v16 * v16);
    v19 = a1->mUnk_08;
    v20 = (((s64) (s32) (v18 >> 32) << 32 | (u32) (s32) v18) + (s64) v19 * v19);
    if ((v20) < (((s64) v6 << 32 | (u32) v5))) {
        return;
    }
    func_02006a20(a1, a1);
}

// non-matching: size, frame: 28 bytes larger (0x4c8 vs 0x4ac); 235 words differ (first +0x0)
void func_020b70e0(struct Unk020b70e0 *a0, struct Unk0206ab00 *a1, s32 a2) {
    s32 v1;
    struct Unk020b70e0Z *v2;
    void *v3;
    void *v4;
    void *v5;
    void *v6;
    void *v7;
    void *v8;
    struct Unk020b70e0X *v9;
    struct Unk020b70e0V *v10;
    struct Unk020b70e0U *v11;
    void *v12;
    void *v13;
    s32 v14;
    s32 v15;
    void *v16;
    s32 v17;
    void *v18;
    void *v19;
    struct Unk020b70e0S *v20;
    struct Unk020b70e0_109 *v21;
    struct Unk020b70e0_110 *v22;
    void *v23;
    void *v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    struct Unk020b2c40 *v32;
    s32 v33;
    struct Unk020b70e0_112 *v34;
    struct Unkov003_0218927cY *v35;
    s16 b4;
    s16 b6;
    s16 b8;
    s16 b10;
    struct Unk020b2c40 b12;
    u8 b24[12];
    u8 b36[12];
    u8 b48[12];
    struct Unk020b70e0Z b60;
    u8 b72[12];
    u8 b84[12];
    struct Unk020b70e0_113 b96;
    struct Unk020b70e0V b108;
    struct Unk020b70e0X b120;
    struct Unk020b70e0U b132;
    u8 b144[12];
    u8 b156[12];
    u8 b168[12];
    u8 b180[12];
    u8 b192[12];
    struct Unk020b70e0_114 b204;
    struct Unk020b70e0_109 b216;
    struct Unk020b70e0S b228;
    struct Unk020b70e0_110 b240;
    u8 b252[12];
    u8 b264[12];
    struct Unk020b70e0_112 b276;
    struct Unk020b70e0_115 b288;

    v1 = func_020b2c40(&b12);
    if (v1 != 0) {
        v2 = &b60;
        v2->mUnk_00 = a1->mUnk_00;
        func_020b7674((struct Unk020b7674Z *) b48, (struct Unk020b7674Y *) b36, (struct Unk020b7674X *) b24, v2, &b12);
        func_020b2b3c(&b4, &b6, &b60, b24, (struct Unk0206ab00 *) b48);
        func_02027658((struct Unk0200cf88 *) func_01ffdb08(b4), (struct Unk02027658 *) b72);
        func_02027658((struct Unk0200cf88 *) func_01ffdb08(b6), (struct Unk02027658 *) b84);
        v3 = func_01ffdb08(b4);
        v4 = func_01ffdb08(b6);
        func_02027540(v3, (struct Unk0206ab00 *) b144);
        func_02027540(v4, (struct Unk0206ab00 *) b156);
        v5 = b72;
        func_01ff832c((struct Unkov003_0218927cY *) (-(func_020b2af4(b4) + 0x2000)), (struct Unk0206ab00 *) b48, v5,
                      v5);
        v6 = b84;
        func_01ff832c((struct Unkov003_0218927cY *) (func_020b2af4(b6) + 0x2000), (struct Unk0206ab00 *) b48, v6, v6);
        v7 = b72;
        func_01ff832c((struct Unkov003_0218927cY *) (VEC_DotProduct((Vec3 *) b144, (Vec3 *) b48) * 0x1e),
                      (struct Unk0206ab00 *) b48, v7, v7);
        v8 = b84;
        func_01ff832c((struct Unkov003_0218927cY *) (VEC_DotProduct((Vec3 *) b156, (Vec3 *) b48) * 0x1e),
                      (struct Unk0206ab00 *) b48, v8, v8);
        VEC_Subtract((Vec3 *) b72, (Vec3 *) (&b60), (Vec3 *) (&b96));
        VEC_Subtract((Vec3 *) b84, (Vec3 *) (&b60), (Vec3 *) (&b108));
        v9 = &b120;
        v10 = &b108;
        v9->mUnk_00 = b96.mUnk_00;
        b132.mUnk_00 = v10->mUnk_00;
        func_02006a20(v9, v9);
        v11 = &b132;
        func_02006a20(v11, v11);
        VEC_Add((Vec3 *) v9, (Vec3 *) (&b132), (Vec3 *) b168);
        v12 = b168;
        func_02006a20(v12, v12);
        VEC_CrossProduct((Vec3 *) b36, (Vec3 *) b168, (Vec3 *) b48);
        v13 = b48;
        func_02006a20(v13, v13);
        VEC_CrossProduct((Vec3 *) b48, (Vec3 *) b36, (Vec3 *) b24);
        v14 = VEC_DotProduct((Vec3 *) (&b96), (Vec3 *) b24);
        v15 = VEC_DotProduct((Vec3 *) (&b96), (Vec3 *) b48);
        if (v15 <= 0) {
            v15 = -v15;
        }
        v16 = b36;
        v17 = func_02067ca0(v15, v14);
        func_020b2b3c(&b8, &b10, &b60, b24, v16);
        func_020b2a54((struct Unk0200cf88 *) func_01ffdb08(b8), (struct Unk02067cbc *) b180);
        func_020b2a54((struct Unk0200cf88 *) func_01ffdb08(b10), (struct Unk02067cbc *) b192);
        v18 = b180;
        func_01ff832c((struct Unkov003_0218927cY *) (-func_020b2af4(b8)), v16, v18, v18);
        v19 = b192;
        func_01ff832c((struct Unkov003_0218927cY *) func_020b2af4(b10), v16, v19, v19);
        VEC_Subtract((Vec3 *) b180, (Vec3 *) (&b60), (Vec3 *) (&b204));
        VEC_Subtract((Vec3 *) b192, (Vec3 *) (&b60), (Vec3 *) (&b216));
        v20 = &b228;
        v21 = &b216;
        v20->mUnk_00 = b204.mUnk_00;
        b240.mUnk_00 = v21->mUnk_00;
        func_02006a20(v20, v20);
        v22 = &b240;
        func_02006a20(v22, v22);
        VEC_Add((Vec3 *) (&b228), (Vec3 *) (&b240), (Vec3 *) b252);
        v23 = b252;
        func_02006a20(v23, v23);
        VEC_CrossProduct((Vec3 *) b252, (Vec3 *) b48, (Vec3 *) b36);
        v24 = b36;
        func_02006a20(v24, v24);
        VEC_CrossProduct((Vec3 *) b48, (Vec3 *) b36, (Vec3 *) b24);
        v25 = VEC_DotProduct((Vec3 *) (&b204), (Vec3 *) b24);
        v26 = VEC_DotProduct((Vec3 *) (&b204), (Vec3 *) b36);
        if (v26 <= 0) {
            v26 = -v26;
        }
        v27 = func_02067ca0(v26, v25);
        VEC_Subtract((Vec3 *) (&b12), (Vec3 *) (&b60), (Vec3 *) b264);
        func_01ff832c((struct Unkov003_0218927cY *) VEC_Mag((Vec3 *) b264), (struct Unk0206ab00 *) b24,
                      (struct Unk020285d8B *) (&b60), (struct Unk020285d8B *) (&b12));
        v28 = func_02067ca0(v17, a2);
        if (v28 < v27) {
            v28 = v27;
        }
        v29 = func_02068654(v28);
        v30 = (s32) (((s64) v29 * 0x1680000 + 0x80000) >> 20);
        a0->mUnk_24 = v30;
        if (v1 == 1) {
            v31 = data_0213eeb4;
        }
        v32 = &b12;
        if (v1 == 1) {
            a0->mUnk_24 = v31;
        }
        a0->mUnk_00 = b60.mUnk_00;
        a0->mUnk_0c = v32->mUnk_00;
        a0->mUnk_18 = 0;
        a0->mUnk_1c = 0x1000;
        a0->mUnk_20 = 0;
        return;
    }
    a0->mUnk_00 = a1->mUnk_00;
    v33 = -a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    b276.mUnk_04 = 0;
    b276.mUnk_00 = v33;
    v34 = &b276;
    b276.mUnk_08 = -a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    v35 = data_0213eeb8;
    func_02006a20(v34, v34);
    b288.mUnk_00 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_00;
    b288.mUnk_04 = 0;
    b288.mUnk_08 = a0->mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    func_01ff832c(v35, (struct Unk0206ab00 *) (&b276), (struct Unk020285d8B *) (&b288), &a0->mUnk_0c);
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
    a0->mUnk_24 = data_0213ed3c;
}

// non-matching: frame: 16 words differ (first +0x4)
void func_020b6df0(struct Unk020285d8B *a0, struct Unk020285d8B *a1, void *a2, struct Unk0206ab00 *a3,
                   struct Unk0206ab00 *a4, struct Unk020b6df0C *a5) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s16 v8;
    void *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unk020b6df0Z *v13;
    struct Unk020285d8B *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    u8 b4[12];
    u8 b16[12];
    struct Unk020285d8B b28;
    struct Unk020b6df0Z b40;
    u8 b52[12];
    u8 b64[12];
    u8 b76[12];
    u8 b88[12];

    if (a5) {
        v1 = a5->mUnk_f8 + 0x1000;
        func_01ff832c((struct Unkov003_0218927cY *) (-v1), a4, (struct Unk020285d8B *) (&a5->mUnk_b0.mUnk_0c), a0);
        func_01ff832c((struct Unkov003_0218927cY *) v1, a4, (struct Unk020285d8B *) (&a5->mUnk_b0.mUnk_0c), a1);
        v2 = VEC_DotProduct((Vec3 *) (&a5->mUnk_b0), (Vec3 *) a4);
        v3 = (s32) (((s64) v2 * 0x3c000 + 0x800) >> 12);
        if (v3 > 0) {
            func_01ff832c((struct Unkov003_0218927cY *) v3, a4, a1, a1);
        } else {
            func_01ff832c((struct Unkov003_0218927cY *) v3, a4, a0, a0);
        }
        VEC_Subtract((Vec3 *) a0, a2, (Vec3 *) b52);
        v4 = VEC_DotProduct((Vec3 *) b52, (Vec3 *) a4);
        v5 = func_02067ca0(v4, VEC_DotProduct((Vec3 *) b52, (Vec3 *) a3));
        VEC_Subtract((Vec3 *) a1, a2, (Vec3 *) b64);
        v6 = VEC_DotProduct((Vec3 *) b64, (Vec3 *) a4);
        v7 = func_02067ca0(v6, VEC_DotProduct((Vec3 *) b64, (Vec3 *) a3));
    } else {
        v5 = 0x64000;
        v7 = -v5;
    }
    for (v8 = 0; v8 < 3; v8++) {
        v9 = func_01ffdb08(v8);
        if (v9 != 0 && func_02033edc(v9) == 0) {
            func_020b2a54(v9, (struct Unk02067cbc *) b4);
            func_02027540(v9, (struct Unk0206ab00 *) b16);
            v10 = func_020b2af4(v8) + 0x1000;
            func_01ff832c((struct Unkov003_0218927cY *) (-v10), a4, (struct Unk020285d8B *) b4, &b28);
            func_01ff832c((struct Unkov003_0218927cY *) v10, a4, (struct Unk020285d8B *) b4,
                          (struct Unk020285d8B *) (&b40));
            v11 = VEC_DotProduct((Vec3 *) b16, (Vec3 *) a4);
            v12 = (s32) (((s64) v11 * 0x1e000 + 0x800) >> 12);
            if (v12 > 0) {
                v13 = &b40;
                func_01ff832c((struct Unkov003_0218927cY *) v12, a4, (struct Unk020285d8B *) v13,
                              (struct Unk020285d8B *) v13);
            } else {
                v14 = &b28;
                func_01ff832c((struct Unkov003_0218927cY *) v12, a4, v14, v14);
            }
            VEC_Subtract((Vec3 *) (&b28), a2, (Vec3 *) b76);
            v15 = VEC_DotProduct((Vec3 *) b76, (Vec3 *) a4);
            v16 = func_02067ca0(v15, VEC_DotProduct((Vec3 *) b76, (Vec3 *) a3));
            if (v16 < v5) {
                v5 = v16;
                a0->mUnk_00 = b28.mUnk_00;
                a0->mUnk_04 = b28.mUnk_04;
                a0->mUnk_08 = b28.mUnk_08;
            }
            VEC_Subtract((Vec3 *) (&b40), a2, (Vec3 *) b88);
            v17 = VEC_DotProduct((Vec3 *) b88, (Vec3 *) a4);
            v18 = func_02067ca0(v17, VEC_DotProduct((Vec3 *) b88, (Vec3 *) a3));
            if (v18 > v7) {
                v7 = v18;
                a1->mUnk_00 = b40.mUnk_00;
                a1->mUnk_04 = b40.mUnk_04;
                a1->mUnk_08 = b40.mUnk_08;
            }
        }
    }
}

// non-matching: frame, regs, sched: 107 words differ (first +0x4)
void func_020b6a24(struct Unk020b6a24 *a0, struct Unk0206ab00 *a1, s32 a2, s32 a3) {
    s32 v1;
    struct Unk020b2c40 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    struct Unk020b6a24Y *v6;
    struct Unk020b6a24W *v7;
    struct Unk020b6a24U *v8;
    struct Unk020b6a24T *v9;
    void *v10;
    void *v11;
    s32 v12;
    s32 v13;
    void *v14;
    s32 v15;
    struct Unk020b6a24_108 *v16;
    struct Unk020b6a24_110 *v17;
    struct Unk020b6a24_111 *v18;
    void *v19;
    void *v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    struct Unk020b2c40 b8;
    u8 b20[12];
    u8 b32[12];
    u8 b44[12];
    struct Unk020b6a24Y b56;
    u8 b68[12];
    u8 b80[12];
    struct Unk020b6a24_112 b92;
    struct Unk020b6a24U b104;
    u8 b116[12];
    struct Unk020b6a24W b128;
    struct Unk020b6a24T b140;
    u8 b152[12];
    u8 b164[12];
    struct Unk020b6a24_113 b176;
    struct Unk020b6a24_110 b188;
    u8 b200[12];
    struct Unk020b6a24_108 b212;
    struct Unk020b6a24_111 b224;
    u8 b236[16];

    v1 = func_020b2c40(&b8);
    if (v1 == 0) {
        return;
    }
    if (a3 != 0) {
        v2 = &b8;
        VEC_Add((Vec3 *) (a3 + 0xbc), (Vec3 *) v2, (Vec3 *) v2);
        v3 = b8.mUnk_00.mUnk_00;
        v4 = b8.mUnk_00.mUnk_04;
        v5 = b8.mUnk_00.mUnk_08;
        b8.mUnk_00.mUnk_00 = (s32) ((((s64) v3 << 0xb) + 0x800) >> 12);
        b8.mUnk_00.mUnk_04 = (s32) ((((s64) v4 << 0xb) + 0x800) >> 12);
        b8.mUnk_00.mUnk_08 = (s32) ((((s64) v5 << 0xb) + 0x800) >> 12);
    }
    v6 = &b56;
    v6->mUnk_00 = a1->mUnk_00;
    func_020b7674((struct Unk020b7674Z *) b44, (struct Unk020b7674Y *) b32, (struct Unk020b7674X *) b20, v6, &b8);
    func_020b6df0((struct Unk020285d8B *) b68, (struct Unk020285d8B *) b80, &b56, (struct Unk0206ab00 *) b20,
                  (struct Unk0206ab00 *) b44, (struct Unk020b6df0C *) a3);
    VEC_Subtract((Vec3 *) b68, (Vec3 *) (&b56), (Vec3 *) (&b92));
    VEC_Subtract((Vec3 *) b80, (Vec3 *) (&b56), (Vec3 *) (&b104));
    v7 = &b128;
    v8 = &b104;
    v7->mUnk_00 = b92.mUnk_00;
    b140.mUnk_00 = v8->mUnk_00;
    func_02006a20(v7, v7);
    v9 = &b140;
    func_02006a20(v9, v9);
    VEC_Add((Vec3 *) v7, (Vec3 *) (&b140), (Vec3 *) b116);
    v10 = b116;
    func_02006a20(v10, v10);
    VEC_CrossProduct((Vec3 *) b32, (Vec3 *) b116, (Vec3 *) b44);
    v11 = b44;
    func_02006a20(v11, v11);
    VEC_CrossProduct((Vec3 *) b44, (Vec3 *) b32, (Vec3 *) b20);
    v12 = VEC_DotProduct((Vec3 *) (&b92), (Vec3 *) b20);
    v13 = VEC_DotProduct((Vec3 *) (&b92), (Vec3 *) b44);
    if (v13 <= 0) {
        v13 = -v13;
    }
    v14 = b32;
    v15 = func_02067ca0(v13, v12);
    func_020b6df0((struct Unk020285d8B *) b152, (struct Unk020285d8B *) b164, &b56, (struct Unk0206ab00 *) b20, v14,
                  (struct Unk020b6df0C *) a3);
    VEC_Subtract((Vec3 *) b152, (Vec3 *) (&b56), (Vec3 *) (&b176));
    VEC_Subtract((Vec3 *) b164, (Vec3 *) (&b56), (Vec3 *) (&b188));
    v16 = &b212;
    v17 = &b188;
    v16->mUnk_00 = b176.mUnk_00;
    b224.mUnk_00 = v17->mUnk_00;
    func_02006a20(v16, v16);
    v18 = &b224;
    func_02006a20(v18, v18);
    VEC_Add((Vec3 *) (&b212), (Vec3 *) (&b224), (Vec3 *) b200);
    v19 = b200;
    func_02006a20(v19, v19);
    VEC_CrossProduct((Vec3 *) b200, (Vec3 *) b44, (Vec3 *) b32);
    v20 = b32;
    func_02006a20(v20, v20);
    VEC_CrossProduct((Vec3 *) b44, (Vec3 *) b32, (Vec3 *) b20);
    v21 = VEC_DotProduct((Vec3 *) (&b176), (Vec3 *) b20);
    v22 = VEC_DotProduct((Vec3 *) (&b176), (Vec3 *) b32) > 0 ? VEC_DotProduct((Vec3 *) (&b176), (Vec3 *) b32)
                                                             : -VEC_DotProduct((Vec3 *) (&b176), (Vec3 *) b32);
    v23 = func_02067ca0(v22, v21);
    VEC_Subtract((Vec3 *) (&b8), (Vec3 *) (&b56), (Vec3 *) b236);
    func_01ff832c((struct Unkov003_0218927cY *) VEC_Mag((Vec3 *) b236), (struct Unk0206ab00 *) b20,
                  (struct Unk020285d8B *) (&b56), (struct Unk020285d8B *) (&b8));
    v24 = func_02067ca0(v15, a2);
    if (v24 < v23) {
        v24 = v23;
    }
    v25 = func_02068654(v24);
    a0->mUnk_24 = (s32) (((s64) v25 * 0x1680000 + 0x80000) >> 20);
    if (v1 == 1 && a3 == 0) {
        a0->mUnk_24 = data_0213eeb4;
    } else {
        v26 = data_0213eebc;
        if (a0->mUnk_24 > v26) {
            a0->mUnk_24 = v26;
        }
    }
    a0->mUnk_00 = b56.mUnk_00;
    a0->mUnk_0c = b8.mUnk_00;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
}
