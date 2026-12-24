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

s32 data_0213eeb4 = 0xc000;
s32 data_0213eebc = 0x1e000;

static inline void func_020b758c_inline(Vec3 *a0) {
    if ((s64) a0->x * a0->x + (s64) a0->y * a0->y + (s64) a0->z * a0->z >= data_02124d24) {
        func_02006a20(a0, a0);
    }
}

void func_020b758c(Vec3 *a0, Vec3 *a1, Vec3 *a2, void *a3, void *a4, void *a5) {
    VEC_Subtract(a4, a3, a2);
    func_020b758c_inline(a2);
    VEC_CrossProduct(a5, a2, a0);
    func_020b758c_inline(a0);
    VEC_CrossProduct(a2, a0, a1);
    func_020b758c_inline(a1);
}

void func_020b70e0(struct Unk020b70e0 *a0, struct Unk0206ab00 *a1, s32 a2) {
    void *v3;
    void *v4;
    s32 v14;
    s32 v15;
    s32 v17;
    s32 v1;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v33;
    s32 v35;
    s16 b4;
    s16 b6;
    s16 b8;
    s16 b10;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    Vec3 b48;
    Vec3 b60;
    Vec3 b72;
    Vec3 b84;
    Vec3 b96;
    Vec3 b108;
    Vec3 b120;
    Vec3 b132;
    Vec3 b144;
    Vec3 b156;
    Vec3 b168;
    Vec3 b180;
    Vec3 b192;
    Vec3 b204;
    Vec3 b216;
    Vec3 b228;
    Vec3 b240;
    Vec3 b252;
    Vec3 b264;
    Vec3 b276;
    Vec3 b288;

    v1 = func_020b2c40((struct Unk020b2c40 *) &b12);
    if (v1 == 0) {
        *(Vec3 *) &a0->mUnk_00 = *(Vec3 *) &a1->mUnk_00;
        v33 = -((Vec3 *) &a0->mUnk_00)->x;
        b276.y = 0;
        b276.x = v33;
        b276.z = -((Vec3 *) &a0->mUnk_00)->z;
        v35 = data_0213eeb8;
        func_02006a20(&b276, &b276);
        b288.x = ((Vec3 *) &a0->mUnk_00)->x;
        b288.y = 0;
        b288.z = ((Vec3 *) &a0->mUnk_00)->z;
        func_01ff832c(v35, &b276, &b288, (Vec3 *) &a0->mUnk_0c);
        a0->mUnk_18 = 0;
        a0->mUnk_1c = 0x1000;
        a0->mUnk_20 = 0;
        a0->mUnk_24 = data_0213ed3c;
        return;
    }
    b60 = *(Vec3 *) &a1->mUnk_00;
    func_020b7674(&b48, &b36, &b24, &b60, &b12);
    func_020b2b3c(&b4, &b6, &b60, &b24, &b48);
    func_02027658((struct Unk0200cf88 *) func_01ffdb08(b4), (struct Unk02027658 *) &b72);
    func_02027658((struct Unk0200cf88 *) func_01ffdb08(b6), (struct Unk02027658 *) &b84);
    v3 = func_01ffdb08(b4);
    v4 = func_01ffdb08(b6);
    func_02027540(v3, (struct Unk0206ab00 *) &b144);
    func_02027540(v4, (struct Unk0206ab00 *) &b156);
    func_01ff832c(-(func_020b2af4(b4) + 0x2000), &b48, &b72, &b72);
    func_01ff832c(func_020b2af4(b6) + 0x2000, &b48, &b84, &b84);
    func_01ff832c(VEC_DotProduct(&b144, &b48) * 0x1e, &b48, &b72, &b72);
    func_01ff832c(VEC_DotProduct(&b156, &b48) * 0x1e, &b48, &b84, &b84);
    VEC_Subtract(&b72, &b60, &b96);
    VEC_Subtract(&b84, &b60, &b108);
    b120 = b96;
    b132 = b108;
    func_02006a20(&b120, &b120);
    func_02006a20(&b132, &b132);
    VEC_Add(&b120, &b132, &b168);
    func_02006a20(&b168, &b168);
    VEC_CrossProduct(&b36, &b168, &b48);
    func_02006a20(&b48, &b48);
    VEC_CrossProduct(&b48, &b36, &b24);
    v14 = VEC_DotProduct(&b96, &b24);
    v15 = VEC_DotProduct(&b96, &b48);
    if (v15 <= 0) {
        v15 = -v15;
    }
    v17 = func_02067ca0(v15, v14);
    func_020b2b3c(&b8, &b10, &b60, &b24, &b36);
    func_020b2a54((struct Unk0200cf88 *) func_01ffdb08(b8), (struct Unk02067cbc *) &b180);
    func_020b2a54((struct Unk0200cf88 *) func_01ffdb08(b10), (struct Unk02067cbc *) &b192);
    func_01ff832c(-func_020b2af4(b8), &b36, &b180, &b180);
    func_01ff832c(func_020b2af4(b10), &b36, &b192, &b192);
    VEC_Subtract(&b180, &b60, &b204);
    VEC_Subtract(&b192, &b60, &b216);
    b228 = b204;
    b240 = b216;
    func_02006a20(&b228, &b228);
    func_02006a20(&b240, &b240);
    VEC_Add(&b228, &b240, &b252);
    func_02006a20(&b252, &b252);
    VEC_CrossProduct(&b252, &b48, &b36);
    func_02006a20(&b36, &b36);
    VEC_CrossProduct(&b48, &b36, &b24);
    v25 = VEC_DotProduct(&b204, &b24);
    v26 = VEC_DotProduct(&b204, &b36);
    if (v26 <= 0) {
        v26 = -v26;
    }
    v27 = func_02067ca0(v26, v25);
    VEC_Subtract(&b12, &b60, &b264);
    func_01ff832c(VEC_Mag(&b264), &b24, &b60, &b12);
    v28 = func_02067ca0(v17, a2);
    if (v28 < v27) {
        v28 = v27;
    }
    v29 = func_02068654(v28);
    a0->mUnk_24 = (s32) (((s64) v29 * 0x1680000 + 0x80000) >> 20);
    if (v1 == 1) {
        a0->mUnk_24 = data_0213eeb4;
    }
    *(Vec3 *) &a0->mUnk_00 = b60;
    *(Vec3 *) &a0->mUnk_0c = b12;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
}

void func_020b6df0(Vec3 *a0, Vec3 *a1, Vec3 *a2, Vec3 *a3, Vec3 *a4, struct Unk020b6df0C *a5) {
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
    Vec3 *v13;
    Vec3 *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    Vec3 b4;
    Vec3 b16;
    Vec3 b28;
    Vec3 b40;
    Vec3 b52;
    Vec3 b64;
    Vec3 b76;
    Vec3 b88;

    if (a5) {
        v1 = a5->mUnk_f8 + 0x1000;
        func_01ff832c(-v1, a4, (Vec3 *) &a5->mUnk_b0.mUnk_0c, a0);
        func_01ff832c(v1, a4, (Vec3 *) &a5->mUnk_b0.mUnk_0c, a1);
        v2 = VEC_DotProduct((Vec3 *) (&a5->mUnk_b0), a4);
        v3 = (s32) (((s64) v2 * 0x3c000 + 0x800) >> 12);
        if (v3 > 0) {
            func_01ff832c(v3, a4, a1, a1);
        } else {
            func_01ff832c(v3, a4, a0, a0);
        }
        VEC_Subtract(a0, a2, &b52);
        v4 = VEC_DotProduct(&b52, a4);
        v5 = func_02067ca0(v4, VEC_DotProduct(&b52, a3));
        VEC_Subtract(a1, a2, &b64);
        v6 = VEC_DotProduct(&b64, a4);
        v7 = func_02067ca0(v6, VEC_DotProduct(&b64, a3));
    } else {
        v5 = 0x64000;
        v7 = -v5;
    }
    for (v8 = 0; v8 < 3; v8++) {
        v9 = func_01ffdb08(v8);
        if (v9 != 0 && func_02033edc(v9) == 0) {
            func_020b2a54(v9, (struct Unk02067cbc *) &b4);
            func_02027540(v9, (struct Unk0206ab00 *) &b16);
            v10 = func_020b2af4(v8) + 0x1000;
            func_01ff832c(-v10, a4, &b4, &b28);
            func_01ff832c(v10, a4, &b4, &b40);
            v11 = VEC_DotProduct(&b16, a4);
            v12 = (s32) (((s64) v11 * 0x1e000 + 0x800) >> 12);
            if (v12 > 0) {
                v13 = &b40;
                func_01ff832c(v12, a4, v13, v13);
            } else {
                v14 = &b28;
                func_01ff832c(v12, a4, v14, v14);
            }
            VEC_Subtract(&b28, a2, &b76);
            v15 = VEC_DotProduct(&b76, a4);
            v16 = func_02067ca0(v15, VEC_DotProduct(&b76, a3));
            if (v16 < v5) {
                v5 = v16;
                a0->x = b28.x;
                a0->y = b28.y;
                a0->z = b28.z;
            }
            VEC_Subtract(&b40, a2, &b88);
            v17 = VEC_DotProduct(&b88, a4);
            v18 = func_02067ca0(v17, VEC_DotProduct(&b88, a3));
            if (v18 > v7) {
                v7 = v18;
                a1->x = b40.x;
                a1->y = b40.y;
                a1->z = b40.z;
            }
        }
    }
}

void func_020b6a24(struct Unk020b6a24 *a0, struct Unk0206ab00 *a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v12;
    s32 v13;
    s32 v15;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    Vec3 b8;
    Vec3 b20;
    Vec3 b32;
    Vec3 b44;
    Vec3 b56;
    Vec3 b68;
    Vec3 b80;
    Vec3 b92;
    Vec3 b104;
    Vec3 b116;
    Vec3 b128;
    Vec3 b140;
    Vec3 b152;
    Vec3 b164;
    Vec3 b176;
    Vec3 b188;
    Vec3 b200;
    Vec3 b212;
    Vec3 b224;
    Vec3 b236;

    v1 = func_020b2c40((struct Unk020b2c40 *) &b8);
    if (v1 == 0) {
        return;
    }
    if (a3 != 0) {
        VEC_Add((Vec3 *) (a3 + 0xbc), &b8, &b8);
        b8.x = (s32) (((s64) b8.x * 0x800 + 0x800) >> 12);
        b8.y = (s32) (((s64) b8.y * 0x800 + 0x800) >> 12);
        b8.z = (s32) (((s64) b8.z * 0x800 + 0x800) >> 12);
    }
    b56 = *(Vec3 *) &a1->mUnk_00;
    func_020b7674(&b44, &b32, &b20, &b56, &b8);
    func_020b6df0(&b68, &b80, &b56, &b20, &b44, (struct Unk020b6df0C *) a3);
    VEC_Subtract(&b68, &b56, &b92);
    VEC_Subtract(&b80, &b56, &b104);
    b128 = b92;
    b140 = b104;
    func_02006a20(&b128, &b128);
    func_02006a20(&b140, &b140);
    VEC_Add(&b128, &b140, &b116);
    func_02006a20(&b116, &b116);
    VEC_CrossProduct(&b32, &b116, &b44);
    func_02006a20(&b44, &b44);
    VEC_CrossProduct(&b44, &b32, &b20);
    v12 = VEC_DotProduct(&b92, &b20);
    v13 = VEC_DotProduct(&b92, &b44);
    if (v13 <= 0) {
        v13 = -v13;
    }
    v15 = func_02067ca0(v13, v12);
    func_020b6df0(&b152, &b164, &b56, &b20, &b32, (struct Unk020b6df0C *) a3);
    VEC_Subtract(&b152, &b56, &b176);
    VEC_Subtract(&b164, &b56, &b188);
    b212 = b176;
    b224 = b188;
    func_02006a20(&b212, &b212);
    func_02006a20(&b224, &b224);
    VEC_Add(&b212, &b224, &b200);
    func_02006a20(&b200, &b200);
    VEC_CrossProduct(&b200, &b44, &b32);
    func_02006a20(&b32, &b32);
    VEC_CrossProduct(&b44, &b32, &b20);
    v21 = VEC_DotProduct(&b176, &b20);
    v22 = VEC_DotProduct(&b176, &b32) > 0 ? VEC_DotProduct(&b176, &b32) : -VEC_DotProduct(&b176, &b32);
    v23 = func_02067ca0(v22, v21);
    VEC_Subtract(&b8, &b56, &b236);
    func_01ff832c(VEC_Mag(&b236), &b20, &b56, &b8);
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
    *(Vec3 *) &a0->mUnk_00 = b56;
    *(Vec3 *) &a0->mUnk_0c = b8;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0x1000;
    a0->mUnk_20 = 0;
}
