#include "code_020ad4c8.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020ab418.h"
#include "code_020ac82c.h"
#include "code_020ae108.h"
#include "code_02006724.h"
#include "code_02026bfc.h"
#include "code_02067ef8.h"
#include "code_0206810c.h"
#include "code_02089a4c.h"
#include "code_0208b948.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "matrix_4x3_basic_2.h"
#include "main/code_020a8df4.h"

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
