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
#include "main/data_0213aa1c.h"

void func_01ff9428(s32 a0, MtxFx43 *a1, s32 a2) {
    struct Unk0203ec80J *v1;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v5;
    s32 v6;
    s32 v7;
    Vec3 b0;
    Vec3 b12;
    Vec3 b24;
    Vec3 b36;
    MtxFx43 b48;

    v1 = (struct Unk0203ec80J *) data_027c0b64;
    v2 = a1->mRows[3].z;
    v3 = a1->mRows[3].y;
    v4 = a1->mRows[3].x;
    if (v1->mUnk_8f[a2] == 3) {
        func_01ff810c(a1, &v1->mUnk_1e0, a1);
        VEC_Subtract(&v1->mUnk_3c0[a2], &v1->mUnk_3d8[a2], &b0);
        v5 = a1->mRows[2].z;
        v6 = a1->mRows[2].y;
        b24.x = a1->mRows[2].x;
        b24.y = v6;
        b24.z = v5;
        func_01ff89d0(&b0);
        VEC_CrossProduct(&b24, &b0, &b12);
        func_01ff89d0(&b12);
        VEC_CrossProduct(&b0, &b12, &b24);
        a1->mRows[0].x = b0.x;
        a1->mRows[0].y = b0.y;
        a1->mRows[0].z = b0.z;
        a1->mRows[1].x = b12.x;
        a1->mRows[1].y = b12.y;
        a1->mRows[1].z = b12.z;
        a1->mRows[2].x = b24.x;
        a1->mRows[2].y = b24.y;
        a1->mRows[2].z = b24.z;
        func_01ff810c(a1, &v1->mUnk_210, a1);
    }
    v7 = v1->mUnk_438[a2];
    if (v7 < 0x1000) {
        func_01ff86bc(&v1->mUnk_5ec[a2], a1, a1, v7);
    }
    a1->mRows[3].x = v4;
    a1->mRows[3].y = v3;
    a1->mRows[3].z = v2;
    MI_Copy48B(a1, &v1->mUnk_5ec[a2]);
    if (data_0213aa1c[(s32) v1->mUnk_9e8->mUnk_00].mUnk_11 != 0) {
        return;
    }
    b36.x = data_0213aa1c[v1->mUnk_9e8->mUnk_00].mUnk_08;
    b36.y = 0;
    b36.z = 0;
    func_01ff810c(a1, &v1->mUnk_1e0, &b48);
    func_01ff8058(&b36, &b48, &v1->mUnk_2f4[a2]);
}

void func_01ff9418(s32 a0, MtxFx43 *a1) {
    func_01ff9600(a0, a1, 0);
}

void func_01ff9408(s32 a0, MtxFx43 *a1) {
    func_01ff9600(a0, a1, 1);
}

void func_01ff93f8(s32 a0, MtxFx43 *a1) {
    func_01ff9428(a0, a1, 0);
}

void func_01ff93e8(s32 a0, MtxFx43 *a1) {
    func_01ff9428(a0, a1, 1);
}

void func_01ff93c0(s32 a0, MtxFx43 *a1) {
    MI_Copy48B(a1, &((struct Unk0203ec80J *) data_027c0b64)->mUnk_52c);
}

void func_01ff92c0(s32 a0, MtxFx43 *a1) {
    struct Unk0203ec80J *v1;
    s32 v4;
    s32 v3;
    s32 v2;
    s32 v5;
    s32 v6;
    struct Unk02124e64 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    Vec3 b0;
    MtxFx33 b12;

    v1 = (struct Unk0203ec80J *) data_027c0b64;
    v2 = a1->mRows[3].z;
    v3 = a1->mRows[3].y;
    v4 = a1->mRows[3].x;
    v5 = a1->mRows[1].z;
    v6 = a1->mRows[1].y;
    b0.x = a1->mRows[1].x;
    b0.y = v6;
    b0.z = v5;
    v7 = data_02124e64;
    v8 = (u16) v1->mUnk_818 >> 4 << 1;
    MTX_RotAxis33(&b12, &b0, v7->mUnk_00[v8], v7->mUnk_00[v8 + 1]);
    MTX_Concat33(&a1->mAxes, &b12, &a1->mAxes);
    a1->mRows[3].x = v4;
    a1->mRows[3].y = v3;
    a1->mRows[3].z = v2;
    MI_Copy48B(a1, &v1->mUnk_55c);
    {
        Vec3 b48 = {0x3e8, -0x3e8, 0};
        MtxFx43 b60;

        func_01ff810c(a1, &v1->mUnk_1e0, &b60);
        v9 = b60.mRows[3].z;
        v10 = b60.mRows[3].y;
        v1->mUnk_33c.x = b60.mRows[3].x;
        v1->mUnk_33c.y = v10;
        v1->mUnk_33c.z = v9;
        func_01ff8058(&b48, &b60, &v1->mUnk_348);
    }
}

void func_01ff929c(s32 a0, MtxFx43 *a1) {
    struct Unk0203ec80J *v1;

    v1 = (struct Unk0203ec80J *) data_027c0b64;
    func_01ff8894(a1, &v1->mUnk_1e0, &v1->mUnk_324[0]);
}

void func_01ff9274(s32 a0, MtxFx43 *a1) {
    struct Unk0203ec80J *v1;
    s32 v2;

    v1 = (struct Unk0203ec80J *) data_027c0b64;
    v2 = 1;
    func_01ff8894(a1, &v1->mUnk_1e0, &v1->mUnk_324[v2]);
}

void func_01ff9184(struct Unk0203ec80J *a0, MtxFx43 *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    u16 v5;
    s32 v6;
    struct Unk02124e64 *v7;
    struct Unk02124e64 *v8;
    Vec3 b0;
    Vec3 b12;
    MtxFx33 b24;
    MtxFx33 b60;

    v1 = a1->mRows[1].z;
    v2 = a1->mRows[1].y;
    b0.x = a1->mRows[1].x;
    b0.y = v2;
    b0.z = v1;
    v3 = a1->mRows[2].z;
    v4 = a1->mRows[2].y;
    b12.x = a1->mRows[2].x;
    b12.y = v4;
    b12.z = v3;
    v6 = (u16) a0->mUnk_808;
    v5 = a0->mUnk_80c[a2];
    if (a2 == 0) {
        v6 = (u32) (v6 << 0x10 >> 1) >> 0x10;
    }
    v7 = data_02124e64;
    MTX_RotAxis33(&b24, &b0, v7->mUnk_00[v6 >> 4 << 1], v7->mUnk_00[(v6 >> 4 << 1) + 1]);
    v8 = data_02124e64;
    MTX_RotAxis33(&b60, &b12, v8->mUnk_00[v5 >> 4 << 1], v8->mUnk_00[(v5 >> 4 << 1) + 1]);
    MTX_Concat33(&a1->mAxes, &b60, &a1->mAxes);
    MTX_Concat33(&a1->mAxes, &b24, &a1->mAxes);
}

void func_01ff8e40(s32 a0, MtxFx43 *a1) {
    struct Unk0203ec80J *v1;
    s32 v2;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v23;
    s32 v29;
    s32 v30;
    Vec3 b52;
    Vec3 b64;
    Vec3 b76;
    Vec3 b88;

    v1 = (struct Unk0203ec80J *) data_027c0b64;
    v2 = v1->mUnk_99;
    v3 = a1->mRows[3].z;
    v4 = a1->mRows[3].y;
    v5 = a1->mRows[3].x;
    if (v2 == 0) {
        func_01ff9184(v1, a1, 0);
    } else {
        v9 = MUL_FIXED12_ROUNDED_S64(data_0213aa1c[v1->mUnk_9e8->mUnk_00].mUnk_0c,
                                     func_02028120((struct Unk02027b28 *) v1));
        func_01ff810c(a1, &v1->mUnk_1e0, a1);
        v10 = a1->mRows[3].z;
        v11 = a1->mRows[3].y;
        b88.x = a1->mRows[3].x;
        b88.y = v11;
        b88.z = v10;
        v12 = a1->mRows[1].z;
        v13 = a1->mRows[1].y;
        b64.x = a1->mRows[1].x;
        b64.y = v13;
        b64.z = v12;
        v14 = a1->mRows[2].z;
        v15 = a1->mRows[2].y;
        b76.x = a1->mRows[2].x;
        b76.y = v15;
        b76.z = v14;
        func_0200baac(&v1->mUnk_42c, b88.x, b88.y, b88.z, v1->mUnk_420.x, v1->mUnk_420.y, v1->mUnk_420.z, v9, v9, b64.x,
                      b64.y, b64.z);
        VEC_Subtract(&v1->mUnk_42c, &b88, &b52);
        func_01ff89d0(&b52);
        VEC_CrossProduct(&b76, &b52, &b64);
        func_01ff89d0(&b64);
        VEC_CrossProduct(&b52, &b64, &b76);
        b52.x = MUL_FIXED12_ROUNDED_S64(b52.x, 0xcd0);
        b52.y = MUL_FIXED12_ROUNDED_S64(b52.y, 0xcd0);
        b52.z = MUL_FIXED12_ROUNDED_S64(b52.z, 0xcd0);
        a1->mRows[0].x = b52.x;
        a1->mRows[0].y = b52.y;
        a1->mRows[0].z = b52.z;
        a1->mRows[1].x = b64.x;
        a1->mRows[1].y = b64.y;
        a1->mRows[1].z = b64.z;
        a1->mRows[2].x = b76.x;
        a1->mRows[2].y = b76.y;
        a1->mRows[2].z = b76.z;
        func_01ff810c(a1, &v1->mUnk_210, a1);
    }
    v29 = v1->mUnk_45c;
    if (v29 < 0x1000) {
        func_01ff86bc(&v1->mUnk_76c, a1, a1, v29);
    }
    a1->mRows[3].x = v5;
    v30 = v3;
    a1->mRows[3].y = v4;
    a1->mRows[3].z = v30;
    MI_Copy48B(a1, &v1->mUnk_76c);
    {
        Vec3 b100 = {0x258, -0x320, 0};
        MtxFx43 b112;

        func_01ff810c(a1, &v1->mUnk_1e0, &b112);
        func_01ff8058(&b100, &b112, &v1->mUnk_354);
    }
    if (func_02027418((struct Unk02027418 *) v1) == 0) {
        func_01ff8894(a1, &v1->mUnk_1e0, &v1->mUnk_360);
    }
    v1->mUnk_284 = v1->mUnk_3c.mRows[3].y +
                   (((s64) a1->mRows[3].x * v1->mUnk_3c.mRows[0].y + (s64) a1->mRows[3].y * v1->mUnk_3c.mRows[1].y +
                     (s64) a1->mRows[3].z * v1->mUnk_3c.mRows[2].y) >>
                    12);
}

void func_01ff8aa0(s32 a0, MtxFx43 *a1) {
    struct Unk0203ec80J *v1;
    s32 v2;
    s32 v5;
    s32 v4;
    s32 v3;
    s32 v6;
    s32 v7;
    s32 v15;
    s32 v57;
    s32 v58;
    Vec3 b72;
    Vec3 b84;
    Vec3 b96;

    v1 = (struct Unk0203ec80J *) data_027c0b64;
    v2 = v1->mUnk_99;
    v3 = a1->mRows[3].z;
    v4 = a1->mRows[3].y;
    v5 = a1->mRows[3].x;
    if (v2 == 0) {
        func_01ff9184(v1, a1, 1);
    } else {
        func_01ff810c(a1, &v1->mUnk_1e0, a1);
        VEC_Subtract(&v1->mUnk_420, &v1->mUnk_42c, &b72);
        v6 = a1->mRows[2].z;
        v7 = a1->mRows[2].y;
        b96.x = a1->mRows[2].x;
        b96.y = v7;
        b96.z = v6;
        func_01ff89d0(&b72);
        VEC_CrossProduct(&b96, &b72, &b84);
        func_01ff89d0(&b84);
        VEC_CrossProduct(&b72, &b84, &b96);
        b72.x = MUL_FIXED12_ROUNDED_S64(b72.x, 0x1338);
        b72.y = MUL_FIXED12_ROUNDED_S64(b72.y, 0x1338);
        b72.z = MUL_FIXED12_ROUNDED_S64(b72.z, 0x1338);
        b84.x = MUL_FIXED12_ROUNDED_S64(b84.x, 0x10d1);
        b84.y = MUL_FIXED12_ROUNDED_S64(b84.y, 0x10d1);
        b84.z = MUL_FIXED12_ROUNDED_S64(b84.z, 0x10d1);
        b96.x = MUL_FIXED12_ROUNDED_S64(b96.x, 0x10d1);
        b96.y = MUL_FIXED12_ROUNDED_S64(b96.y, 0x10d1);
        b96.z = MUL_FIXED12_ROUNDED_S64(b96.z, 0x10d1);
        a1->mRows[0].x = b72.x;
        a1->mRows[0].y = b72.y;
        a1->mRows[0].z = b72.z;
        a1->mRows[1].x = b84.x;
        a1->mRows[1].y = b84.y;
        a1->mRows[1].z = b84.z;
        a1->mRows[2].x = b96.x;
        a1->mRows[2].y = b96.y;
        a1->mRows[2].z = b96.z;
        func_01ff810c(a1, &v1->mUnk_210, a1);
    }
    v57 = v1->mUnk_45c;
    if (v57 < 0x1000) {
        func_01ff86bc(&v1->mUnk_79c, a1, a1, v57);
    }
    a1->mRows[3].x = v5;
    v58 = v3;
    a1->mRows[3].y = v4;
    a1->mRows[3].z = v58;
    MI_Copy48B(a1, &v1->mUnk_79c);
    if (func_02027418((struct Unk02027418 *) v1) != 1) {
        return;
    }
    func_01ff8894(a1, &v1->mUnk_1e0, &v1->mUnk_360);
}
