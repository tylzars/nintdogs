#include "code_020ad4c8.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020ab418.h"
#include "code_020ac82c.h"
#include "code_020ae108.h"
#include "main/code_020a8df4.h"

// non-matching: size: 4 bytes larger (0x21c vs 0x218); 14 words differ (first +0x8)
s32 func_020adef0(struct Unk020adef0 *a0, struct Unk020adef0B *a1, struct Unk020adef0C *a2, s32 a3, s32 a4) {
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
        default:
            return v4;
        case 0:
            v2->mUnk_10 = 0;
            return 0;
        case 1:
            v2->mUnk_10 = 3;
            return 3;
        case 2:
            v2->mUnk_10 = 5;
            return 5;
        case 3:
            v2->mUnk_10 = 6;
            return 6;
        case 4:
            v2->mUnk_10 = 5;
            return 5;
        case 5:
            v2->mUnk_10 = 7;
            return 7;
        case 6:
            v2->mUnk_10 = 4;
            return 4;
        case 7:
            v2->mUnk_10 = 2;
            return 2;
        case 8:
            v2->mUnk_10 = 8;
            return 8;
        case 9:
            v2->mUnk_10 = 9;
            return 9;
        case 0xa:
            v2->mUnk_10 = 2;
            return 2;
        case 0xb:
            v2->mUnk_10 = 1;
            return 1;
        case 0xc:
            v2->mUnk_10 = 2;
            return 2;
    }
}

void func_020ade6c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x21);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0x18);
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
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = data_0213ead0;
    func_020ae298(1, a0);
}

void func_020add5c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x23);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = data_0213eae0;
    func_020ae298(2, a0);
}

void func_020adcd4(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x24);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = data_0213eaf0;
    func_020ae298(3, a0);
}

void func_020adc4c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x25);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = data_0213eb00;
    func_020ae298(4, a0);
}

void func_020adbc4(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x26);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = data_0213eb10;
    func_020ae298(5, a0);
}

void func_020adb3c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x27);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = data_0213eb30;
    func_020ae298(7, a0);
}

void func_020adab4(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x28);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = data_0213eb40;
    func_020ae298(8, a0);
}

void func_020ada2c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x29);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = data_0213eb50;
    func_020ae298(9, a0);
}

void func_020ad9a4(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x2a);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = data_0213eb60;
    func_020ae298(0xa, a0);
}

void func_020ad91c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x2b);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = data_0213eb70;
    func_020ae298(0xb, a0);
}

void func_020ad894(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x2c);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = data_0213eb80;
    func_020ae298(0xc, a0);
}

void func_020ad80c(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x2d);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = data_0213eb90;
    func_020ae298(0xd, a0);
}

void func_020ad784(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x2e);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = data_0213eba0;
    func_020ae298(0xe, a0);
}

void func_020ad6fc(struct Unk020a7924 *a0, struct Unk0207d42cB **a1) {
    struct Unk020ad6fcB *v1;

    func_020a7924(a0, 0x2f);
    a0->mUnk_1f4 = (s32(*)()) func_020ad4c8;
    a0->mUnk_1f8 = (s32(*)()) func_020abcfc;
    a0->mUnk_1f0 = (s32(*)()) func_020ad6f8;
    a0->mUnk_210 = func_020abcf0;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 0x18);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = 0;
    v1->mUnk_14 = data_0213eb20;
    func_020ae298(6, a0);
}

void func_020ad6f8(void) {}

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
