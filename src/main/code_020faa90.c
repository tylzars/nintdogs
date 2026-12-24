#include "main/code_020faa90.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0209b160.h"
#include "main/code_020e67e4.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020f4f70.h"

s32 func_020fadb0(s32 a0) {
    s32 v1;

    v1 = 0;
    if (data_0215a008->mUnk_00 == a0) {
        v1 = 1;
    }
    return v1;
}

void func_020fadac(void) {}

void func_020fada8(void) {}

void func_020fada4(void) {}

void func_020fad8c(void) {
    data_0215a008->mUnk_198 = 1;
}

void func_020fad88(void) {}

void func_020fad84(void) {}

void func_020fad80(void) {}

void func_020fad68(void) {
    data_0215a008->mUnk_19c = (struct Unk020edc34 *) 1;
}

s32 func_020fad44(void) {
    s32 v1;
    struct Unk020fad44Z *v2;

    v1 = 0;
    v2 = (struct Unk020fad44Z *) data_02159eb4;
    if (v2->mUnk_b8 == 2) {
        v1 = v2->mUnk_1d0c;
    }
    return v1;
}

s32 func_020fad20(void) {
    s32 v1;
    struct Unk020fad20Z *v2;

    v1 = 0;
    v2 = (struct Unk020fad20Z *) data_02159eb4;
    if (v2->mUnk_b8 == 2) {
        v1 = v2->mUnk_1d10;
    }
    return v1;
}

void func_020fac74(struct Unk020f4f70 *a0) {
    u16 *v3;
    struct Unk020ecc60 *v4;
    s32 v2;
    s32 v5;
    s32 v6;
    struct Unk020ecc60 *v1;
    s32 v7;

    v1 = &a0->mUnk_f0;
    v2 = 0;
    do {
        v2++;
        v1->mUnk_04 = 0xffff;
        v1++;
    } while (v2 < 0x14);
    v3 = &data_02144ea4;
    v4 = &a0->mUnk_f0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = *v3;
        if (v7 == 0xffff) {
            break;
        }
        func_020ecc60(2, v4, v7, 0x100, v6);
        v5++;
        v4++;
        v3++;
    } while (v5 < 0x14);
    a0->mUnk_00 = 0;
    func_020ece5c(2, &a0->mUnk_f0, a0->mUnk_00, 0x10);
}

void func_020faae0(struct Unk020f4f70 *a0) {
    struct Unk020f9f54 *v1;
    s32 v2;
    s32 v3;

    v1 = &a0->mUnk_1c48;
    if (a0->mUnk_0c.mUnk_0c == 0) {
        return;
    }
    if (a0->mUnk_230 == 0 && data_02159e74->mUnk_04->mUnk_02 <= 0) {
        v2 = v1->mUnk_0c;
        if (v2 == 0xe) {
            return;
        }
        if (v2 == 0xf) {
            return;
        }
        func_020f4f70(a0, 0xe);
        return;
    }
    v3 = v1->mUnk_0c - 9;
    switch (v3) {
        case 0:
            if ((u16) data_02159e74->mUnk_04->mUnk_02 != 0) {
                v1->mUnk_0c = 0xd;
                return;
            }
            if (a0->mUnk_23c != 0) {
                return;
            }
            a0->mUnk_23c = 1;
            func_020f4f70(a0, 0xc);
            return;
        case 4:
            if ((u16) data_02159e74->mUnk_04->mUnk_02 != 0) {
                return;
            }
            func_020f4f70(a0, 0xe);
            return;
        case 3:
            func_020f4f70(a0, 0xe);
            return;
        case 1:
            func_020f4f70(a0, 0xb);
            return;
        case 2:
            v1->mUnk_0c = 0;
            a0->mUnk_230 = 0;
            return;
        default:
            v1->mUnk_0c = 0;
            return;
        case 5:
            return;
    }
}

s32 func_020faabc(void) {
    return (s16) (data_02159eb4->mUnk_334 - 1);
}

void func_020faa90(s32 a0) {
    struct Unk020faa90Y *v1;
    struct Unk020faa90Z *v2;

    v1 = (struct Unk020faa90Y *) data_02159eb4;
    v2 = &v1->mUnk_c4;
    if (v1->mUnk_b8 == 2) {
        v2->mUnk_270 = 1;
        v2->mUnk_272 = a0;
    }
}
