#include "itcm/code_01ff8aa0.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0201fcf8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02038ce8.h"
#include "code_02066d64.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020aa73c.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ff9600.h"
#include "main/code_0200baac.h"
#include "main/code_0203ec80.h"
#include "matrix_3x3_basic_3.h"
#include "vector_by_matrix_multiply.h"

// non-matching: frame, regs, order: 20 words differ (first +0x4)
void func_01ff9428(s32 a0, struct Unk01ff9428Z *a1, s32 a2) {
    struct Unk01ff9428W *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk01ff9428V b0;
    struct Unk01ff9428U b12;
    struct Unk01ff9428T b24;
    struct Unk01ff9428S b36;
    u8 b48[52];

    v1 = (struct Unk01ff9428W *) data_027c0b64;
    v2 = a1->mUnk_2c;
    v3 = a1->mUnk_28;
    v4 = a1->mUnk_24;
    if (v1->mUnk_8f[a2] == 3) {
        func_01ff810c(a1, v1->mUnk_1e0, a1);
        VEC_Subtract((Vec3 *) (&v1->mUnk_2f4[a2 + 17]), (Vec3 *) (&v1->mUnk_2f4[a2 + 19]), (Vec3 *) (&b0));
        v5 = a1->mUnk_20;
        v6 = a1->mUnk_1c;
        b24.mUnk_00 = a1->mUnk_18;
        b24.mUnk_04 = v6;
        b24.mUnk_08 = v5;
        func_01ff89d0((struct Unk0206ab00 *) (&b0));
        VEC_CrossProduct((Vec3 *) (&b24), (Vec3 *) (&b0), (Vec3 *) (&b12));
        func_01ff89d0((struct Unk0206ab00 *) (&b12));
        VEC_CrossProduct((Vec3 *) (&b0), (Vec3 *) (&b12), (Vec3 *) (&b24));
        a1->mUnk_00 = b0.mUnk_00;
        a1->mUnk_04 = b0.mUnk_04;
        a1->mUnk_08 = b0.mUnk_08;
        a1->mUnk_0c = b12.mUnk_00;
        a1->mUnk_10 = b12.mUnk_04;
        a1->mUnk_14 = b12.mUnk_08;
        a1->mUnk_18 = b24.mUnk_00;
        a1->mUnk_1c = b24.mUnk_04;
        a1->mUnk_20 = b24.mUnk_08;
        func_01ff810c(a1, v1->mUnk_210, a1);
    }
    v7 = v1->mUnk_438[a2];
    if (v7 < 0x1000) {
        func_01ff86bc(&v1->mUnk_5ec[a2], a1, a1, v7);
    }
    a1->mUnk_24 = v4;
    a1->mUnk_28 = v3;
    a1->mUnk_2c = v2;
    MI_Copy48B(a1, &v1->mUnk_5ec[a2]);
    v8 = *v1->mUnk_9e8 * 0x64;
    if (((s8 *) data_0213aa2d)[v8] != 0) {
        return;
    }
    b36.mUnk_00 = *(s32 *) ((u8 *) data_0213aa24 + v8);
    b36.mUnk_04 = 0;
    b36.mUnk_08 = 0;
    func_01ff810c(a1, v1->mUnk_1e0, b48);
    func_01ff8058((struct Unk0206ab00 *) (&b36), (struct Unk01ff8058 *) b48, &v1->mUnk_2f4[a2]);
}

void func_01ff9418(s32 a0, struct Unk01ff9600Z *a1) {
    func_01ff9600(a0, a1, 0);
}

void func_01ff9408(s32 a0, struct Unk01ff9600Z *a1) {
    func_01ff9600(a0, a1, 1);
}

void func_01ff93f8(s32 a0, struct Unk01ff9428Z *a1) {
    func_01ff9428(a0, a1, 0);
}

void func_01ff93e8(s32 a0, struct Unk01ff9428Z *a1) {
    func_01ff9428(a0, a1, 1);
}

// non-matching: order: 1 word differs (first +0x20)
void func_01ff93c0(s32 a0, void *a1) {
    MI_Copy48B(a1, data_027c0b64 + 0x52c);
}

// non-matching: frame, regs: 25 words differ (first +0x4)
void func_01ff92c0(s32 a0, struct Unk0206ccdc *a1) {
    struct Unk02027418 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk02124e64 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unk01ff92c0Z b0;
    u8 b12[36];
    struct Unk01ff92c0Y b48;
    struct Unk01ff92c0X b60;

    v1 = data_027c0b64;
    v2 = a1->mUnk_00.mUnk_2c;
    v3 = a1->mUnk_00.mUnk_28;
    v4 = a1->mUnk_00.mUnk_24;
    v5 = a1->mUnk_00.mUnk_14;
    v6 = a1->mUnk_00.mUnk_10;
    b0.mUnk_00 = a1->mUnk_00.mUnk_0c;
    b0.mUnk_04 = v6;
    b0.mUnk_08 = v5;
    v7 = data_02124e64;
    v8 = (u16) v1->mUnk_818 >> 4 << 1;
    MTX_RotAxis33((MtxFx33 *) b12, (Vec3 *) (&b0), v7->mUnk_00[v8], v7->mUnk_00[v8 + 1]);
    MTX_Concat33((MtxFx33 *) a1, (MtxFx33 *) b12, (MtxFx33 *) a1);
    a1->mUnk_00.mUnk_24 = v4;
    a1->mUnk_00.mUnk_28 = v3;
    a1->mUnk_00.mUnk_2c = v2;
    MI_Copy48B(a1, v1->mUnk_55c);
    b48.mUnk_00 = data_021399f4.mUnk_00;
    func_01ff810c(a1, v1->mUnk_1e0, &b60);
    v9 = b60.mUnk_2c;
    v10 = b60.mUnk_28;
    v1->mUnk_33c = b60.mUnk_24;
    v1->mUnk_340 = v10;
    v1->mUnk_344 = v9;
    func_01ff8058((struct Unk0206ab00 *) (&b48), (struct Unk01ff8058 *) (&b60), (struct Unk01ff8058B *) v1->mUnk_348);
}

void func_01ff929c(s32 a0, struct Unk0206ccdc *a1) {
    s32 v1;

    v1 = (s32) data_027c0b64;
    func_01ff8894(a1, (struct Unk01ff8894 *) (v1 + 0x1e0), (struct Unk01ff8894B *) (v1 + 0x324));
}

// non-matching: size: 4 bytes smaller (0x24 vs 0x28); 7 words differ (first +0x0)
void func_01ff9274(s32 a0, struct Unk0206ccdc *a1) {
    s32 v1;

    v1 = (s32) data_027c0b64;
    func_01ff8894(a1, (struct Unk01ff8894 *) (v1 + 0x1e0), (struct Unk01ff8894B *) (v1 + 0x330));
}

// non-matching: frame, regs, order: 22 words differ (first +0x4)
void func_01ff9184(struct Unk01ff9184 *a0, struct Unk0206ccdc *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk02124e64 *v7;
    struct Unk02124e64 *v8;
    struct Unk01ff9184Z b0;
    struct Unk01ff9184Y b12;
    u8 b24[36];
    u8 b60[40];

    v1 = a1->mUnk_00.mUnk_14;
    v2 = a1->mUnk_00.mUnk_10;
    b0.mUnk_00 = a1->mUnk_00.mUnk_0c;
    b0.mUnk_04 = v2;
    b0.mUnk_08 = v1;
    v3 = a1->mUnk_00.mUnk_20;
    v4 = a1->mUnk_00.mUnk_1c;
    b12.mUnk_00 = a1->mUnk_00.mUnk_18;
    b12.mUnk_04 = v4;
    b12.mUnk_08 = v3;
    v5 = a0->mUnk_80c[a2];
    v6 = (u16) a0->mUnk_808;
    if (a2 == 0) {
        v6 = (u32) (v6 << 0x10 >> 1) >> 0x10;
    }
    v7 = data_02124e64;
    MTX_RotAxis33((MtxFx33 *) b24, (Vec3 *) (&b0), v7->mUnk_00[v6 >> 4 << 1], v7->mUnk_00[(v6 >> 4 << 1) + 1]);
    v8 = data_02124e64;
    MTX_RotAxis33((MtxFx33 *) b60, (Vec3 *) (&b12), v8->mUnk_00[(u16) v5 >> 4 << 1],
                  v8->mUnk_00[((u16) v5 >> 4 << 1) + 1]);
    MTX_Concat33((MtxFx33 *) a1, (MtxFx33 *) b60, (MtxFx33 *) a1);
    MTX_Concat33((MtxFx33 *) a1, (MtxFx33 *) b24, (MtxFx33 *) a1);
}

// non-matching: size, frame: 76 bytes larger (0x390 vs 0x344); 107 words differ (first +0x4)
void func_01ff8e40(s32 a0, struct Unk01ff8e40Z *a1) {
    struct Unk01ff8e40Y *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s64 v8;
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
    s64 v22;
    s32 v23;
    s32 v24;
    s64 v25;
    s32 v26;
    s64 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s64 v34;
    s32 v35;
    s32 v36;
    s64 v37;
    s32 v38;
    s32 v39;
    s64 v40;
    struct Unk01ff8e40X b52;
    struct Unk01ff8e40W b64;
    struct Unk01ff8e40V b76;
    struct Unk01ff8e40U b88;
    struct Unk01ff8e40S b100;
    u8 b112[52];

    v1 = (struct Unk01ff8e40Y *) data_027c0b64;
    v2 = v1->mUnk_99;
    v3 = a1->mUnk_2c;
    v4 = a1->mUnk_28;
    v5 = a1->mUnk_24;
    if (v2 == 0) {
        func_01ff9184((struct Unk01ff9184 *) v1, (struct Unk0206ccdc *) a1, 0);
    } else {
        v6 = data_0213aa28[*v1->mUnk_9e8].mUnk_00;
        v7 = func_02028120((struct Unk02027b28 *) v1);
        v8 = (s64) v6 * v7;
        v9 = (u32) ((s32) v8 + 0x800) >> 0xc | (s32) ((v8 + 0x800) >> 32) << 0x14;
        func_01ff810c(a1, v1->mUnk_1e0, a1);
        v10 = a1->mUnk_2c;
        v11 = a1->mUnk_28;
        b88.mUnk_00 = a1->mUnk_24;
        b88.mUnk_04 = v11;
        b88.mUnk_08 = v10;
        v12 = a1->mUnk_14;
        v13 = a1->mUnk_10;
        b64.mUnk_00 = a1->mUnk_0c;
        b64.mUnk_04 = v13;
        b64.mUnk_08 = v12;
        v14 = a1->mUnk_20;
        v15 = a1->mUnk_18;
        b76.mUnk_04 = a1->mUnk_1c;
        b76.mUnk_08 = v14;
        b76.mUnk_00 = v15;
        func_0200baac(v1->mUnk_42c, b88.mUnk_00, b88.mUnk_04, b88.mUnk_08, v1->mUnk_420, v1->mUnk_424, v1->mUnk_428, v9,
                      v9, b64.mUnk_00, b64.mUnk_04, b64.mUnk_08);
        VEC_Subtract((Vec3 *) v1->mUnk_42c, (Vec3 *) (&b88), (Vec3 *) (&b52));
        func_01ff89d0((struct Unk0206ab00 *) (&b52));
        VEC_CrossProduct((Vec3 *) (&b76), (Vec3 *) (&b52), (Vec3 *) (&b64));
        func_01ff89d0((struct Unk0206ab00 *) (&b64));
        VEC_CrossProduct((Vec3 *) (&b52), (Vec3 *) (&b64), (Vec3 *) (&b76));
        v16 = b52.mUnk_00;
        v17 = b52.mUnk_04;
        v18 = b52.mUnk_08;
        v19 = v18;
        v20 = v18 >> 0x1f;
        v21 = v16 >> 0x1f;
        v22 = (u64) v16 * 0xcd0;
        v23 = (u32) ((s32) v22 + 0x800) >> 0xc |
              (s32) ((((s64) (v21 * 0xcd0 + (v16 * 0 + (s32) (v22 >> 32))) << 32 | (u32) (s32) v22) + 0x800) >> 32)
                  << 0x14;
        v24 = v17 >> 0x1f;
        v25 = (u64) v17 * 0xcd0;
        v26 = v19;
        b52.mUnk_04 =
            (u32) ((s32) v25 + 0x800) >> 0xc |
            (s32) ((((s64) (v24 * 0xcd0 + (v17 * 0 + (s32) (v25 >> 32))) << 32 | (u32) (s32) v25) + 0x800) >> 32)
                << 0x14;
        v27 = (u64) v26 * 0xcd0;
        v28 = (u32) ((s32) v27 + 0x800) >> 0xc |
              (s32) ((((s64) (v20 * 0xcd0 + (v26 * 0 + (s32) (v27 >> 32))) << 32 | (u32) (s32) v27) + 0x800) >> 32)
                  << 0x14;
        b52.mUnk_00 = v23;
        b52.mUnk_08 = v28;
        a1->mUnk_00 = v23;
        a1->mUnk_04 = b52.mUnk_04;
        a1->mUnk_08 = b52.mUnk_08;
        a1->mUnk_0c = b64.mUnk_00;
        a1->mUnk_10 = b64.mUnk_04;
        a1->mUnk_14 = b64.mUnk_08;
        a1->mUnk_18 = b76.mUnk_00;
        a1->mUnk_1c = b76.mUnk_04;
        a1->mUnk_20 = b76.mUnk_08;
        func_01ff810c(a1, v1->mUnk_210, a1);
    }
    v29 = v1->mUnk_45c;
    if (v29 < 0x1000) {
        func_01ff86bc(v1->mUnk_76c, a1, a1, v29);
    }
    a1->mUnk_24 = v5;
    v30 = v3;
    a1->mUnk_28 = v4;
    a1->mUnk_2c = v30;
    MI_Copy48B(a1, v1->mUnk_76c);
    b100.mUnk_00 = data_02139a00.mUnk_00;
    func_01ff810c(a1, v1->mUnk_1e0, b112);
    func_01ff8058((struct Unk0206ab00 *) (&b100), (struct Unk01ff8058 *) b112, (struct Unk01ff8058B *) v1->mUnk_354);
    if (func_02027418((struct Unk02027418 *) v1) == 0) {
        func_01ff8894((struct Unk0206ccdc *) a1, (struct Unk01ff8894 *) v1->mUnk_1e0,
                      (struct Unk01ff8894B *) v1->mUnk_360);
    }
    v31 = a1->mUnk_28;
    v32 = v1->mUnk_4c;
    v33 = a1->mUnk_24;
    v34 = (s64) v31 * v32;
    v35 = v1->mUnk_40;
    v36 = a1->mUnk_2c;
    v37 = (((s64) (s32) (v34 >> 32) << 32 | (u32) (s32) v34) + (s64) v33 * v35);
    v38 = v1->mUnk_58;
    v39 = v1->mUnk_64;
    v40 = (((s64) (s32) (v37 >> 32) << 32 | (u32) (s32) v37) + (s64) v36 * v38);
    v1->mUnk_284 = v39 + (s32) (v40 >> 12);
}

// non-matching: size, frame: 172 bytes larger (0x44c vs 0x3a0); 193 words differ (first +0x4)
void func_01ff8aa0(s32 a0, struct Unk0206ccdc *a1) {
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
    s32 v11;
    s32 v12;
    s32 v13;
    s64 v14;
    s32 v15;
    s64 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s64 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s64 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    s32 v36;
    s64 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s64 v43;
    s32 v44;
    s32 v45;
    s32 v46;
    s32 v47;
    s32 v48;
    s64 v49;
    s32 v50;
    s32 v51;
    s32 v52;
    s64 v53;
    s32 v54;
    s64 v55;
    s32 v56;
    s32 v57;
    s32 v58;
    u8 b72[12];
    u8 b84[12];
    u8 b96[12];

    v1 = *(s32 *) ((u8 *) &data_027c0b64);
    v2 = *(s8 *) ((u8 *) v1 + 0x99);
    v3 = *(s32 *) ((u8 *) a1 + 0x2c);
    v4 = *(s32 *) ((u8 *) a1 + 0x28);
    v5 = *(s32 *) ((u8 *) a1 + 0x24);
    if (v2 == 0) {
        func_01ff9184((struct Unk01ff9184 *) v1, a1, 1);
    } else {
        func_01ff810c(a1, (void *) (v1 + 0x1e0), a1);
        VEC_Subtract((Vec3 *) (v1 + 0x420), (Vec3 *) (v1 + 0x42c), (Vec3 *) b72);
        v6 = *(s32 *) ((u8 *) a1 + 0x20);
        v7 = *(s32 *) ((u8 *) a1 + 0x1c);
        *(s32 *) ((u8 *) b96) = *(s32 *) ((u8 *) a1 + 0x18);
        *(s32 *) ((u8 *) b96 + 4) = v7;
        *(s32 *) ((u8 *) b96 + 8) = v6;
        func_01ff89d0((struct Unk0206ab00 *) b72);
        VEC_CrossProduct((Vec3 *) b96, (Vec3 *) b72, (Vec3 *) b84);
        func_01ff89d0((struct Unk0206ab00 *) b84);
        VEC_CrossProduct((Vec3 *) b72, (Vec3 *) b84, (Vec3 *) b96);
        v8 = *(s32 *) ((u8 *) b72);
        v9 = *(s32 *) ((u8 *) b72 + 4);
        v10 = *(s32 *) ((u8 *) b72 + 8);
        v11 = v9 >> 0x1f;
        v12 = v8 >> 0x1f;
        v13 = v10;
        v14 = (u64) v8 * 0x1338;
        v15 = (u32) ((s32) v14 + 0x800) >> 0xc |
              (s32) ((((s64) (v12 * 0x1338 + (v8 * 0 + (s32) (v14 >> 32))) << 32 | (u32) (s32) v14) + 0x800) >> 32)
                  << 0x14;
        v16 = (u64) v9 * 0x1338;
        v17 = v11;
        v18 = v13 >> 0x1f;
        v19 = *(s32 *) ((u8 *) b84);
        v20 = v19;
        v21 = v19 >> 0x1f;
        v22 = v10;
        v23 = *(s32 *) ((u8 *) b84 + 4);
        *(s32 *) ((u8 *) b72 + 4) =
            (u32) ((s32) v16 + 0x800) >> 0xc |
            (s32) ((((s64) (v17 * 0x1338 + (v9 * 0 + (s32) (v16 >> 32))) << 32 | (u32) (s32) v16) + 0x800) >> 32)
                << 0x14;
        v24 = (u64) v22 * 0x1338;
        v25 = v18;
        v26 = v23;
        v27 = *(s32 *) ((u8 *) b84 + 8);
        v28 = v26 >> 0x1f;
        v29 = v20;
        v30 = v27;
        *(s32 *) ((u8 *) b72 + 8) =
            (u32) ((s32) v24 + 0x800) >> 0xc |
            (s32) ((((s64) (v25 * 0x1338 + (v22 * 0 + (s32) (v24 >> 32))) << 32 | (u32) (s32) v24) + 0x800) >> 32)
                << 0x14;
        v31 = (u64) v29 * 0x10d1;
        v32 = v21;
        v33 = v30 >> 0x1f;
        v34 = *(s32 *) ((u8 *) b96);
        v35 = v26;
        v36 = *(s32 *) ((u8 *) b96 + 4);
        *(s32 *) ((u8 *) b84) =
            (u32) ((s32) v31 + 0x800) >> 0xc |
            (s32) ((((s64) (v32 * 0x10d1 + (v29 * 0 + (s32) (v31 >> 32))) << 32 | (u32) (s32) v31) + 0x800) >> 32)
                << 0x14;
        v37 = (u64) v35 * 0x10d1;
        v38 = v28;
        v39 = v36;
        v40 = v34 >> 0x1f;
        v41 = v27;
        v42 = v39;
        *(s32 *) ((u8 *) b84 + 4) =
            (u32) ((s32) v37 + 0x800) >> 0xc |
            (s32) ((((s64) (v38 * 0x10d1 + (v35 * 0 + (s32) (v37 >> 32))) << 32 | (u32) (s32) v37) + 0x800) >> 32)
                << 0x14;
        v43 = (u64) v41 * 0x10d1;
        v44 = v33;
        v45 = v42 >> 0x1f;
        v46 = *(s32 *) ((u8 *) b96 + 8);
        v47 = v34;
        v48 = v46;
        *(s32 *) ((u8 *) b84 + 8) =
            (u32) ((s32) v43 + 0x800) >> 0xc |
            (s32) ((((s64) (v44 * 0x10d1 + (v41 * 0 + (s32) (v43 >> 32))) << 32 | (u32) (s32) v43) + 0x800) >> 32)
                << 0x14;
        v49 = (u64) v47 * 0x10d1;
        v50 = v40;
        v51 = v48 >> 0x1f;
        v52 = v39;
        *(s32 *) ((u8 *) b96) =
            (u32) ((s32) v49 + 0x800) >> 0xc |
            (s32) ((((s64) (v50 * 0x10d1 + (v47 * 0 + (s32) (v49 >> 32))) << 32 | (u32) (s32) v49) + 0x800) >> 32)
                << 0x14;
        v53 = (u64) v52 * 0x10d1;
        v54 = v46;
        *(s32 *) ((u8 *) b96 + 4) =
            (u32) ((s32) v53 + 0x800) >> 0xc |
            (s32) ((((s64) (v45 * 0x10d1 + (v52 * 0 + (s32) (v53 >> 32))) << 32 | (u32) (s32) v53) + 0x800) >> 32)
                << 0x14;
        v55 = (u64) v54 * 0x10d1;
        v56 = v51;
        *(s32 *) ((u8 *) b72) = v15;
        *(s32 *) ((u8 *) b96 + 8) =
            (u32) ((s32) v55 + 0x800) >> 0xc |
            (s32) ((((s64) (v56 * 0x10d1 + (v54 * 0 + (s32) (v55 >> 32))) << 32 | (u32) (s32) v55) + 0x800) >> 32)
                << 0x14;
        *(s32 *) ((u8 *) a1) = v15;
        *(s32 *) ((u8 *) a1 + 4) = *(s32 *) ((u8 *) b72 + 4);
        *(s32 *) ((u8 *) a1 + 8) = *(s32 *) ((u8 *) b72 + 8);
        *(s32 *) ((u8 *) a1 + 0xc) = *(s32 *) ((u8 *) b84);
        *(s32 *) ((u8 *) a1 + 0x10) = *(s32 *) ((u8 *) b84 + 4);
        *(s32 *) ((u8 *) a1 + 0x14) = *(s32 *) ((u8 *) b84 + 8);
        *(s32 *) ((u8 *) a1 + 0x18) = *(s32 *) ((u8 *) b96);
        *(s32 *) ((u8 *) a1 + 0x1c) = *(s32 *) ((u8 *) b96 + 4);
        *(s32 *) ((u8 *) a1 + 0x20) = *(s32 *) ((u8 *) b96 + 8);
        func_01ff810c(a1, (void *) (v1 + 0x210), a1);
    }
    v57 = *(s32 *) ((u8 *) v1 + 0x45c);
    if (v57 < 0x1000) {
        func_01ff86bc((void *) (v1 + 0x79c), a1, a1, v57);
    }
    *(s32 *) ((u8 *) a1 + 0x24) = v5;
    v58 = v3;
    *(s32 *) ((u8 *) a1 + 0x28) = v4;
    *(s32 *) ((u8 *) a1 + 0x2c) = v58;
    MI_Copy48B(a1, (void *) (v1 + 0x79c));
    if (func_02027418((struct Unk02027418 *) v1) != 1) {
        return;
    }
    func_01ff8894(a1, (struct Unk01ff8894 *) (v1 + 0x1e0), (struct Unk01ff8894B *) (v1 + 0x360));
}
