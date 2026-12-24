#include "itcm/code_01ffab98.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0206810c.h"
#include "code_020681f8.h"
#include "code_020aa73c.h"
#include "itcm/code_01ff8058.h"
#include "main/code_0200baac.h"
#include "main/code_0203ec80.h"

// non-matching: frame, regs: 8 words differ (first +0x4)
void func_01ffb044(s32 a0, struct Unk01ffb044Z *a1, s32 a2) {
    struct Unk01ffb044W *v1;
    s8 *v2;
    s32 v3;
    s8 *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    struct Unk020285d8B *v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    struct Unk020285d8B *v17;
    s32 v18;
    s32 v19;
    s32 v20;
    struct Unk020285d8B *v21;
    s32 v22;
    s32 v23;
    s32 v24;
    struct Unk020285d8B *v25;
    s32 v26;
    struct Unk020285d8B b0;
    struct Unk01ffb044U b12;
    struct Unk01ffb044T b24;
    struct Unk01ffb044S b36;
    u8 b48[16];

    v1 = (struct Unk01ffb044W *) data_027c0b64;
    v2 = &v1->mUnk_91;
    v3 = v2[a2];
    v4 = &v2[a2];
    v5 = a1->mUnk_2c;
    v6 = a1->mUnk_28;
    v7 = a1->mUnk_24;
    if (v3 != 0 && v3 != 8 && v3 != 9) {
        func_01ff810c(a1, v1->mUnk_1e0, a1);
        v8 = a1->mUnk_2c;
        v9 = a1->mUnk_28;
        b36.mUnk_00 = a1->mUnk_24;
        b36.mUnk_04 = v9;
        b36.mUnk_08 = v8;
        v10 = a1->mUnk_08;
        v11 = a1->mUnk_04;
        b0.mUnk_00 = a1->mUnk_00;
        b0.mUnk_04 = v11;
        b0.mUnk_08 = v10;
        VEC_Subtract((Vec3 *) (&v1->mUnk_3f0[a2]), (Vec3 *) (&b36), (Vec3 *) b48);
        v12 = &b0;
        func_01ff832c((struct Unkov003_0218927cY *) 0x400, (struct Unk0206ab00 *) b48, v12, v12);
        v13 = *v4;
        if (v13 != 6 && v13 != 7) {
            v14 = VEC_DotProduct((Vec3 *) v1->mUnk_7f0, (Vec3 *) (&b0));
            v15 = func_02028120((struct Unk02027b28 *) v1);
            v16 = (s32) (((s64) v15 * 0x1806 + 0x800) >> 12);
            if (v14 < v16) {
                v17 = &b0;
                func_01ff832c((struct Unkov003_0218927cY *) (v16 - v14), (struct Unk0206ab00 *) v1->mUnk_7f0, v17, v17);
            }
            if (a2 == 0) {
                v18 = VEC_DotProduct((Vec3 *) v1->mUnk_7fc, (Vec3 *) (&b0));
                v19 = func_02028120((struct Unk02027b28 *) v1);
                v20 = (s32) (((s64) v19 * 0x19a + 0x800) >> 12);
                if (v18 < v20) {
                    v21 = &b0;
                    func_01ff832c((struct Unkov003_0218927cY *) (v20 - v18), (struct Unk0206ab00 *) v1->mUnk_7fc, v21,
                                  v21);
                }
            } else {
                v22 = VEC_DotProduct((Vec3 *) v1->mUnk_7fc, (Vec3 *) (&b0));
                v23 = func_02028120((struct Unk02027b28 *) v1);
                v24 = (s32) (((s64) v23 * 0x19a + 0x800) >> 12);
                if (v22 > -v24) {
                    v25 = &b0;
                    func_01ff832c((struct Unkov003_0218927cY *) (-(v22 + v24)), (struct Unk0206ab00 *) v1->mUnk_7fc,
                                  v25, v25);
                }
            }
        }
        func_01ff89d0((struct Unk0206ab00 *) (&b0));
        VEC_CrossProduct((Vec3 *) v1->mUnk_7fc, (Vec3 *) (&b0), (Vec3 *) (&b12));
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
    v26 = v1->mUnk_448[a2];
    if (v26 < 0x1000) {
        func_01ff86bc(&v1->mUnk_64c[a2], a1, a1, v26);
    }
    a1->mUnk_24 = v7;
    a1->mUnk_28 = v6;
    a1->mUnk_2c = v5;
    MI_Copy48B(a1, &v1->mUnk_64c[a2]);
}

void func_01ffb034(s32 a0, struct Unk01ffb044Z *a1) {
    func_01ffb044(a0, a1, 0);
}

void func_01ffb024(s32 a0, struct Unk01ffb044Z *a1) {
    func_01ffb044(a0, a1, 1);
}

// non-matching: size, frame: 12 bytes smaller (0x274 vs 0x280); 96 words differ (first +0x8)
void func_01ffada4(s32 a0, struct Unk01ffada4Z *a1, s32 a2) {
    struct Unk02027458 *v1;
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
    s32 v14;
    s32 v15;
    s32 v16;
    s64 v17;
    s32 v18;
    struct Unk01ffada4V b36;
    struct Unk01ffada4U b48;
    struct Unk01ffada4T b60;
    struct Unk01ffada4S b72;

    v1 = (struct Unk02027458 *) data_027c0b64;
    v2 = v1->mUnk_91[a2];
    v3 = a1->mUnk_2c;
    v4 = a1->mUnk_28;
    v5 = a1->mUnk_24;
    if (v2 != 0 && v2 != 8 && v2 != 9) {
        func_01ff810c(a1, v1->mUnk_1e0, a1);
        v6 = a1->mUnk_2c;
        v7 = a1->mUnk_28;
        b72.mUnk_00 = a1->mUnk_24;
        b72.mUnk_04 = v7;
        b72.mUnk_08 = v6;
        v8 = a1->mUnk_14;
        v9 = a1->mUnk_10;
        b48.mUnk_00 = a1->mUnk_0c;
        b48.mUnk_04 = v9;
        b48.mUnk_08 = v8;
        v10 = a1->mUnk_20;
        v11 = a1->mUnk_1c;
        b60.mUnk_00 = a1->mUnk_18;
        b60.mUnk_04 = v11;
        b60.mUnk_08 = v10;
        v12 = func_02028120((struct Unk02027b28 *) v1);
        v13 = data_02139b9c[func_02027458(v1)].mUnk_00;
        v14 = func_02028120((struct Unk02027b28 *) v1);
        v15 = data_02139b98[func_02027458(v1)].mUnk_00;
        v16 = v14;
        v17 = ((s64) v13 * v12 + 0x800);
        func_0200baac(&v1->mUnk_3f0[a2 + 2], b72.mUnk_00, b72.mUnk_04, b72.mUnk_08, v1->mUnk_3f0[a2].mUnk_00,
                      v1->mUnk_3f0[a2].mUnk_04, v1->mUnk_3f0[a2].mUnk_08, (s32) (((s64) v15 * v16 + 0x800) >> 12),
                      (s32) (v17 >> 12), -b48.mUnk_00, -b48.mUnk_04, -b48.mUnk_08);
        VEC_Subtract((Vec3 *) (&v1->mUnk_3f0[a2 + 2]), (Vec3 *) (&b72), (Vec3 *) (&b36));
        func_01ff89d0((struct Unk0206ab00 *) (&b36));
        VEC_CrossProduct((Vec3 *) (&b60), (Vec3 *) (&b36), (Vec3 *) (&b48));
        func_01ff89d0((struct Unk0206ab00 *) (&b48));
        VEC_CrossProduct((Vec3 *) (&b36), (Vec3 *) (&b48), (Vec3 *) (&b60));
        a1->mUnk_00 = b36.mUnk_00;
        a1->mUnk_04 = b36.mUnk_04;
        a1->mUnk_08 = b36.mUnk_08;
        a1->mUnk_0c = b48.mUnk_00;
        a1->mUnk_10 = b48.mUnk_04;
        a1->mUnk_14 = b48.mUnk_08;
        a1->mUnk_18 = b60.mUnk_00;
        a1->mUnk_1c = b60.mUnk_04;
        a1->mUnk_20 = b60.mUnk_08;
        func_01ff810c(a1, v1->mUnk_210, a1);
    }
    v18 = v1->mUnk_440[a2];
    if (v18 < 0x1000) {
        func_01ff86bc(&v1->mUnk_6ac[a2], a1, a1, v18);
    }
    a1->mUnk_24 = v5;
    a1->mUnk_28 = v4;
    a1->mUnk_2c = v3;
    MI_Copy48B(a1, &v1->mUnk_6ac[a2]);
}

void func_01ffad94(s32 a0, struct Unk01ffada4Z *a1) {
    func_01ffada4(a0, a1, 0);
}

void func_01ffad84(s32 a0, struct Unk01ffada4Z *a1) {
    func_01ffada4(a0, a1, 1);
}

// non-matching: size, frame: 12 bytes smaller (0x174 vs 0x180); 31 words differ (first +0x8)
void func_01ffac04(s32 a0, struct Unk01ffac04Z *a1, s32 a2) {
    struct Unk01ffac04W *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk01ffac04V b0;
    struct Unk01ffac04U b12;
    struct Unk01ffac04T b24;

    v1 = (struct Unk01ffac04W *) data_027c0b64;
    v2 = v1->mUnk_91[a2];
    v3 = a1->mUnk_2c;
    v4 = a1->mUnk_28;
    v5 = a1->mUnk_24;
    if (v2 != 0 && v2 != 8 && v2 != 9) {
        func_01ff810c(a1, v1->mUnk_1e0, a1);
        v6 = a1->mUnk_20;
        v7 = a1->mUnk_1c;
        b24.mUnk_00 = a1->mUnk_18;
        b24.mUnk_04 = v7;
        b24.mUnk_08 = v6;
        VEC_Subtract((Vec3 *) (&v1->mUnk_3f0[a2]), (Vec3 *) (&v1->mUnk_3f0[a2 + 2]), (Vec3 *) (&b0));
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
    v8 = v1->mUnk_440[a2];
    if (v8 < 0x1000) {
        func_01ff86bc(&v1->mUnk_70c[a2], a1, a1, v8);
    }
    a1->mUnk_24 = v5;
    a1->mUnk_28 = v4;
    a1->mUnk_2c = v3;
    MI_Copy48B(a1, &v1->mUnk_70c[a2]);
}

void func_01ffabf4(s32 a0, struct Unk01ffac04Z *a1) {
    func_01ffac04(a0, a1, 0);
}

void func_01ffabe4(s32 a0, struct Unk01ffac04Z *a1) {
    func_01ffac04(a0, a1, 1);
}

void func_01ffabc0(s32 a0, struct Unk0206ccdc *a1) {
    s32 v1;

    v1 = (s32) data_027c0b64;
    func_01ff8894(a1, (struct Unk01ff8894 *) (v1 + 0x1e0), (struct Unk01ff8894B *) (v1 + 0x30c));
}

// non-matching: size: 4 bytes smaller (0x24 vs 0x28); 7 words differ (first +0x0)
void func_01ffab98(s32 a0, struct Unk0206ccdc *a1) {
    s32 v1;

    v1 = (s32) data_027c0b64;
    func_01ff8894(a1, (struct Unk01ff8894 *) (v1 + 0x1e0), (struct Unk01ff8894B *) (v1 + 0x318));
}
