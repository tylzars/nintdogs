#include "code_020ac82c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_02038ce8.h"
#include "code_02067c84.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020ab418.h"
#include "code_020b0e44.h"
#include "code_020b182c.h"
#include "fixed_divide_and_square_root.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020dbb00.h"
#include "matrix_4x3_basic_2.h"

static inline s32 func_020acf4c_inline(s32 a0, s32 a1) {
    return a0 > a1 ? a1 : a0;
}

// non-matching: size, frame: mov r5, r0 vs mov r6, r0 at +0x8; ldr r4 vs ldr r5 at +0xc; mov r6, r0 at +0x6c vs no mov;
// 16 bytes smaller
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
    struct Unk02124e64 *v10;
    s64 v11;

    v1 = a0->mUnk_214;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 + v1->mUnk_0c;
    if (data_02155604 == 0) {
        v2 = FX_Sqrt(
            (s32) (((s64) a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 * a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 +
                    0x800) >>
                   12) +
            (s32) (((s64) a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 * a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 +
                    0x800) >>
                   12));
        if (v2 <= 0) {
            v2 = -v2;
        }
        v3 = func_020acf4c_inline((s32) (((s64) data_0213ea80 * v2 + 0x800) >> 12), data_0213ea7c);
        v4 = (s32) (((s64) a0->mUnk_b0.mUnk_18.mUnk_10 * 0x1000 + 0x800) >> 12);
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 =
            a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 + (s32) (((s64) v4 * v3 + 0x800) >> 12);
        v5 = v2;
        v6 = VEC_Mag((Vec3 *) &a0->mUnk_b0);
        v7 = (s32) (((s64) data_0213ea78 * v5 + 0x800) >> 12);
        b0.x = a0->mUnk_b0.mUnk_18.mUnk_0c;
        b0.y = a0->mUnk_b0.mUnk_18.mUnk_10;
        b0.z = a0->mUnk_b0.mUnk_18.mUnk_14;
        b0.y = 0;
        b0.x = (s32) (((s64) b0.x * v7 + 0x800) >> 12);
        b0.y = (s32) (((s64) b0.y * v7 + 0x800) >> 12);
        b0.z = (s32) (((s64) b0.z * v7 + 0x800) >> 12);
        VEC_Add((Vec3 *) &a0->mUnk_b0, &b0, (Vec3 *) &a0->mUnk_b0);
        v8 = VEC_Mag((Vec3 *) &a0->mUnk_b0);
        if (v8 > v6) {
            v9 = v6 - VEC_Mag(&b0) * 20 / 100;
            if (v9 < 0) {
                v9 = 0;
            }
            v9 = func_02067ca0(v9, v8);
            a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 =
                (s32) (((s64) a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 * v9 + 0x800) >> 12);
            a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 =
                (s32) (((s64) a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 * v9 + 0x800) >> 12);
            a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 =
                (s32) (((s64) a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 * v9 + 0x800) >> 12);
        }
    }
    if (data_02155608 == 0) {
        v1->mUnk_00 += (s32) (((s64) (-data_02155618) * v1->mUnk_00 + 0x800) >> 12);
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 =
            a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 +
            (s32) (((s64) (-data_02155614) * a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 + 0x800) >> 12);
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 =
            a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 +
            (s32) (((s64) (-data_02155614) * a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 + 0x800) >> 12);
        if (a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 < 0) {
            a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 =
                a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 +
                (s32) (((s64) (-data_0213ea30) * a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 + 0x800) >> 12);
        } else {
            a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 =
                a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 +
                (s32) (((s64) (-data_0213ea34) * a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 + 0x800) >> 12);
        }
    }
    VEC_Add((Vec3 *) &a0->mUnk_b0.mUnk_0c, (Vec3 *) &a0->mUnk_b0, (Vec3 *) &a0->mUnk_b0.mUnk_0c);
    v3 = a0->mUnk_b0.mUnk_18.mUnk_14;
    v4 = a0->mUnk_b0.mUnk_18.mUnk_10;
    b12.x = a0->mUnk_b0.mUnk_18.mUnk_0c;
    b12.y = v4;
    b12.z = v3;
    func_01ff832c(-data_0213ea68, (Vec3 *) &a0->mUnk_b0, &b12, &b12);
    func_02006a20(&b12, &b12);
    v3 = FX_Sqrt((s32) (((s64) b12.x * b12.x + 0x800) >> 12) + (s32) (((s64) b12.z * b12.z + 0x800) >> 12));
    v4 = b12.y;
    if (v3 > 0x199 && func_02067ca0(v4, v3) < v1->mUnk_04) {
        b12.y = (s32) (((s64) v3 * v1->mUnk_04 + 0x800) >> 12);
        func_02006a20(&b12, &b12);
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
    MTX_RotAxis43(&b48, &b12, v10->mUnk_00[(u16) ((s32) (v11 >> 32) >> 0xc) >> 4 << 1],
                  v10->mUnk_00[((u16) ((s32) (v11 >> 32) >> 0xc) >> 4 << 1) + 1]);
    func_01ff810c(&a0->mUnk_b0.mUnk_18, &b48, &a0->mUnk_b0.mUnk_18);
}

// non-matching: frame, regs, order: 8 words differ (first +0x4)
void func_020acc6c(struct Unk020abcfc *a0) {
    struct Unk020ac97c *v1;
    s32 v2;
    s32 v3;
    s32 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk0215a054 *v9;
    struct Unk020285d8B *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unk020285d8B *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    struct Unk020285d8B *v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    struct Unk020acc6cY *v25;
    struct Unk020acc6cX *v26;
    struct Unk02124e64 *v27;
    s32 v28;
    s64 v29;
    struct Unk020a7fdc *v30;
    struct Unk020285d8B b0;
    struct Unk020acc6cX b12;
    struct Unk020acc6cY b24;
    u8 b36[52];

    v1 = a0->mUnk_214;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 + data_0213eaa0;
    if (data_02155608 == 0) {
        v2 = v1->mUnk_00;
        v3 = -data_02155618;
        v1->mUnk_00 = v2 + (s32) (((s64) v3 * v2 + 0x800) >> 12);
        v4 = &data_02155614;
        v5 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
        v6 = -*v4;
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = v5 + (s32) (((s64) v6 * v5 + 0x800) >> 12);
        v7 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
        v8 = -*v4;
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = v7 + (s32) (((s64) v8 * v7 + 0x800) >> 12);
    }
    v9 = &a0->mUnk_b0.mUnk_0c;
    VEC_Add((Vec3 *) v9, (Vec3 *) (&a0->mUnk_b0), (Vec3 *) v9);
    v10 = &b0;
    v11 = a0->mUnk_b0.mUnk_18.mUnk_14;
    v12 = a0->mUnk_b0.mUnk_18.mUnk_10;
    v13 = (-data_0213ea68);
    b0.mUnk_00 = a0->mUnk_b0.mUnk_18.mUnk_0c;
    b0.mUnk_04 = v12;
    b0.mUnk_08 = v11;
    func_01ff832c(v13, (Vec3 *) &a0->mUnk_b0, (Vec3 *) v10, (Vec3 *) v10);
    v14 = &b0;
    func_02006a20(v14, v14);
    v15 = b0.mUnk_08;
    v16 = b0.mUnk_00;
    v17 = FX_Sqrt((s32) (((s64) v16 * v16 + 0x800) >> 12) + (s32) (((s64) v15 * v15 + 0x800) >> 12));
    v18 = b0.mUnk_04;
    if (v17 > 0x199) {
        v19 = v1->mUnk_04;
        if (func_02067ca0(v18, v17) < v19) {
            v20 = &b0;
            b0.mUnk_04 = (s32) (((s64) v17 * v19 + 0x800) >> 12);
            func_02006a20(v20, v20);
        }
    }
    v21 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08;
    v22 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04;
    b12.mUnk_00 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00;
    b12.mUnk_04 = v22;
    b12.mUnk_08 = v21;
    v23 = a0->mUnk_b0.mUnk_18.mUnk_20;
    v24 = a0->mUnk_b0.mUnk_18.mUnk_1c;
    b24.mUnk_00 = a0->mUnk_b0.mUnk_18.mUnk_18;
    b24.mUnk_04 = v24;
    b24.mUnk_08 = v23;
    VEC_CrossProduct((Vec3 *) (&b12), (Vec3 *) (&b0), (Vec3 *) (&b24));
    v25 = &b24;
    func_02006a20(v25, v25);
    VEC_CrossProduct((Vec3 *) (&b0), (Vec3 *) (&b24), (Vec3 *) (&b12));
    v26 = &b12;
    func_02006a20(v26, v26);
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00 = b12.mUnk_00;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04 = b12.mUnk_04;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08 = b12.mUnk_08;
    v27 = data_02124e64;
    a0->mUnk_b0.mUnk_18.mUnk_0c = b0.mUnk_00;
    a0->mUnk_b0.mUnk_18.mUnk_10 = b0.mUnk_04;
    a0->mUnk_b0.mUnk_18.mUnk_14 = b0.mUnk_08;
    a0->mUnk_b0.mUnk_18.mUnk_18 = b24.mUnk_00;
    a0->mUnk_b0.mUnk_18.mUnk_1c = b24.mUnk_04;
    a0->mUnk_b0.mUnk_18.mUnk_20 = b24.mUnk_08;
    v28 = v1->mUnk_00;
    v29 = ((s64) v28 * 0x28be60db9391LL + 0x80000000000);
    MTX_RotAxis43((MtxFx43 *) b36, (Vec3 *) (&b0), v27->mUnk_00[(u16) ((s32) (v29 >> 32) >> 0xc) >> 4 << 1],
                  v27->mUnk_00[((u16) ((s32) (v29 >> 32) >> 0xc) >> 4 << 1) + 1]);
    v30 = &a0->mUnk_b0.mUnk_18;
    func_01ff810c(v30, b36, v30);
}

// non-matching: frame, regs, sched: 50 words differ (first +0x0)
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
    struct Unk0215a054 *v12;
    struct Unk02128864 *v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    struct Unk020ac97cZ *v18;
    s32 v19;
    s32 v20;
    struct Unk020ac97cZ *v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    struct Unk020ac97cY *v26;
    struct Unk020ac97cX *v27;
    struct Unk02124e64 *v28;
    s32 v29;
    s64 v30;
    struct Unk020a7fdc *v31;
    struct Unk020ac97cZ b0;
    u8 b12[48];
    struct Unk020ac97cX b60;
    struct Unk020ac97cY b72;
    u8 b84[52];

    v1 = a0->mUnk_214;
    a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04 + data_0213eaa0;
    v2 = &a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
    if (data_02155608 == 0) {
        v3 = v1->mUnk_00;
        v4 = -data_02155618;
        v1->mUnk_00 = v3 + (s32) (((s64) v4 * v3 + 0x800) >> 12);
        v5 = &data_02155614;
        v6 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00;
        v7 = -*v5;
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_00 = v6 + (s32) (((s64) v7 * v6 + 0x800) >> 12);
        v8 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
        v9 = -*v5;
        a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08 = v8 + (s32) (((s64) v9 * v8 + 0x800) >> 12);
        v10 = -data_0213ea30;
        v11 = a0->mUnk_b0.mUnk_00.mUnk_00.mUnk_00.mUnk_04;
        *v2 = *v2 + (s32) (((s64) v10 * v11 + 0x800) >> 12);
    }
    v12 = &a0->mUnk_b0.mUnk_0c;
    VEC_Add((Vec3 *) v12, (Vec3 *) (&a0->mUnk_b0), (Vec3 *) v12);
    v13 = &data_02128864;
    v14 = a0->mUnk_b0.mUnk_18.mUnk_14;
    v15 = v13->mUnk_e8;
    v16 = v13->mUnk_ea;
    v17 = a0->mUnk_b0.mUnk_18.mUnk_10;
    b0.mUnk_00 = a0->mUnk_b0.mUnk_18.mUnk_0c;
    b0.mUnk_04 = v17;
    b0.mUnk_08 = v14;
    MTX_RotY43_(b12, v15, v16);
    v18 = &b0;
    func_01ff8058((Vec3 *) v18, (MtxFx43 *) b12, (Vec3 *) v18);
    v19 = b0.mUnk_00;
    v20 = b0.mUnk_08;
    v21 = &b0;
    b0.mUnk_00 = (s32) (((s64) v19 * 0xf33 + 0x800) >> 12);
    b0.mUnk_08 = (s32) (((s64) v20 * 0xf33 + 0x800) >> 12);
    func_02006a20(v21, v21);
    v22 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08;
    v23 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04;
    b60.mUnk_00 = a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00;
    b60.mUnk_04 = v23;
    b60.mUnk_08 = v22;
    v24 = a0->mUnk_b0.mUnk_18.mUnk_20;
    v25 = a0->mUnk_b0.mUnk_18.mUnk_1c;
    b72.mUnk_00 = a0->mUnk_b0.mUnk_18.mUnk_18;
    b72.mUnk_04 = v25;
    b72.mUnk_08 = v24;
    VEC_CrossProduct((Vec3 *) (&b60), (Vec3 *) (&b0), (Vec3 *) (&b72));
    v26 = &b72;
    func_02006a20(v26, v26);
    VEC_CrossProduct((Vec3 *) (&b0), (Vec3 *) (&b72), (Vec3 *) (&b60));
    v27 = &b60;
    func_02006a20(v27, v27);
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_00 = b60.mUnk_00;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_04 = b60.mUnk_04;
    a0->mUnk_b0.mUnk_18.mUnk_00.mUnk_08 = b60.mUnk_08;
    v28 = data_02124e64;
    a0->mUnk_b0.mUnk_18.mUnk_0c = b0.mUnk_00;
    a0->mUnk_b0.mUnk_18.mUnk_10 = b0.mUnk_04;
    a0->mUnk_b0.mUnk_18.mUnk_14 = b0.mUnk_08;
    a0->mUnk_b0.mUnk_18.mUnk_18 = b72.mUnk_00;
    a0->mUnk_b0.mUnk_18.mUnk_1c = b72.mUnk_04;
    a0->mUnk_b0.mUnk_18.mUnk_20 = b72.mUnk_08;
    v29 = v1->mUnk_00;
    v30 = ((s64) v29 * 0x28be60db9391LL + 0x80000000000);
    MTX_RotAxis43((MtxFx43 *) b84, (Vec3 *) (&b0), v28->mUnk_00[(u16) ((s32) (v30 >> 32) >> 0xc) >> 4 << 1],
                  v28->mUnk_00[((u16) ((s32) (v30 >> 32) >> 0xc) >> 4 << 1) + 1]);
    v31 = &a0->mUnk_b0.mUnk_18;
    func_01ff810c(v31, b84, v31);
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
