#include "main/code_020d8594.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02041bfc.h"
#include "code_02070c3c.h"
#include "code_02077f1c.h"
#include "code_020782bc.h"
#include "code_02088ee4.h"
#include "code_02089a4c.h"
#include "code_0208f0e4.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c729c.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cfe78.h"
#include "main/code_020d921c.h"
#include "main/code_020e7f0c.h"
#include "main/code_020e8aac.h"
#include "main/code_020e807c.h"
#include "main/code_02111e28.h"
#include "main/code_02111ea4.h"
#include "model_set_and_texture_getters.h"
#include "main/data_02130fb0.h"

struct Unk02159e78B *data_02159e78;

s32 data_02144414 = 0x199;

struct Unk02159e7cB *data_02159e7c;

static inline const struct Unk02130fb0 *func_020d8594_inline(s32 i) {
    return &data_02130fb0[i];
}

void func_020d91bc(s32 a0) {
    struct Unk02159e7cB *v1;
    s16 v2;
    struct Unk020d9938C *v3;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 9);
    v1->mUnk_04 = 4;
    v1->mUnk_0e = a0;
    v2 = v1->mUnk_0e;
    v3 = &v1->mUnk_20 + v2;
    v3->mUnk_00 |= 1;
    v3->mUnk_02 = v2;
}

void func_020d9104(s32 a0) {
    struct Unk02159e7cB *v1;
    s16 v2;
    struct Unk020d9938C *v3;
    s16 v6;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 0xc);
    v1->mUnk_04 = 4;
    v1->mUnk_0e = a0;
    v2 = v1->mUnk_0e;
    v3 = &data_02159e7c->mUnk_20 + v2;
    v3->mUnk_00 |= 1;
    v3->mUnk_02 = v2;
    v6 = (v1->mUnk_0e + 1) % 3;
    v3 = &data_02159e7c->mUnk_20 + v6;
    v3->mUnk_00 |= 1;
    v3->mUnk_00 |= 2;
    v1->mUnk_1c = v6;
}

void func_020d9018(s32 a0, struct Unk02159eb0B *a1) {
    struct Unk02159e7cB *v1;
    s16 v2;
    struct Unk020d9938C *v3;
    s16 v6;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 0xb);
    v1->mUnk_04 = 5;
    v1->mUnk_0e = a0;
    v2 = v1->mUnk_0e;
    v3 = &data_02159e7c->mUnk_20 + v2;
    v3->mUnk_00 |= 1;
    v3->mUnk_02 = v2;
    v6 = (v1->mUnk_0e + 1) % 3;
    v3 = &data_02159e7c->mUnk_20 + v6;
    v3->mUnk_00 |= 1;
    v3->mUnk_00 |= 2;
    v3->mUnk_04 = a1->mUnk_00;
    v3->mUnk_08 = a1->mUnk_85c;
    v3->mUnk_0c = a1->mUnk_210c;
    v1->mUnk_1c = v6;
}

void func_020d8f84(void) {
    struct Unk02159e7cB *v1;
    struct Unk02159e7cB *v2;
    struct Unk020d9938C *v3;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 0xd);
    v1->mUnk_04 = 8;
    v2 = data_02159e7c;
    v2->mUnk_20.mUnk_00 = v2->mUnk_20.mUnk_00 | 1;
    v2->mUnk_20.mUnk_00 = v2->mUnk_20.mUnk_00 | 2;
    v3 = &data_02159e7c->mUnk_20;
    v3[1].mUnk_00 = v3[1].mUnk_00 | 1;
    v3[1].mUnk_00 = v3[1].mUnk_00 | 2;
    v3 = &data_02159e7c->mUnk_20;
    v3[2].mUnk_00 = v3[2].mUnk_00 | 1;
    v3[2].mUnk_00 = v3[2].mUnk_00 | 2;
    v1->mUnk_1c = 0;
}

void func_020d8ef0(void) {
    struct Unk02159e7cB *v1;
    struct Unk02159e7cB *v2;
    struct Unk020d9938C *v3;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 0x12);
    v1->mUnk_04 = 8;
    v2 = data_02159e7c;
    v2->mUnk_20.mUnk_00 = v2->mUnk_20.mUnk_00 | 1;
    v2->mUnk_20.mUnk_00 = v2->mUnk_20.mUnk_00 | 2;
    v3 = &data_02159e7c->mUnk_20;
    v3[1].mUnk_00 = v3[1].mUnk_00 | 1;
    v3[1].mUnk_00 = v3[1].mUnk_00 | 2;
    v3 = &data_02159e7c->mUnk_20;
    v3[2].mUnk_00 = v3[2].mUnk_00 | 1;
    v3[2].mUnk_00 = v3[2].mUnk_00 | 2;
    v1->mUnk_1c = 0;
}

void func_020d8e9c(void) {
    struct Unk02159e7cB *v1;
    struct Unk02159e7cB *v2;

    v1 = data_02159e7c;
    func_020d9a6c(v1, 0xe);
    v1->mUnk_04 = 0xa;
    v2 = data_02159e7c;
    v2->mUnk_20.mUnk_00 = v2->mUnk_20.mUnk_00 | 1;
    v2->mUnk_20.mUnk_00 = v2->mUnk_20.mUnk_00 | 2;
    v1->mUnk_1c = 0;
}

s32 func_020d8e58(void) {
    s16 v1;
    struct Unk020d9938C *v2;
    s32 v3;

    v2 = &data_02159e7c->mUnk_20;
    v3 = -1;
    for (v1 = 0; v1 < 3; v1++) {
        if ((v2->mUnk_00 & 4) != 0) {
            v3 = v1;
            break;
        }
        v2++;
    }
    return v3;
}

void func_020d8e44(void) {
    data_02159e7c = 0;
}

s32 func_020d8e00(void) {
    s16 v1;
    s16 v2;

    v2 = 0;
    for (v1 = 0; v1 < 3; v1++) {
        if (((&data_02159e7c->mUnk_20)[v1].mUnk_00 & 1) != 0) {
            v2++;
        }
    }
    return v2;
}

void func_020d8dd4(struct Unk020d9938C *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_02 = 0xffff;
    a0->mUnk_04 = 0;
    a0->mUnk_08 = 0;
    a0->mUnk_0c = 0;
    a0->mUnk_10 = 1;
}

void func_020d8d8c(struct Unk020d8d8c *a0, s32 a1) {
    struct Unk020d8d8cB *v1;
    struct Unk020d8d8cB *v2;

    if (a0->mUnk_88 != 0) {
        v1 = a0->mUnk_1c;
        v1->mUnk_04 = v1->mUnk_04 | 1;
    }
    func_01ffdfe4(a0);
    v2 = a0->mUnk_1c;
    v2->mUnk_04 = v2->mUnk_04 & ~1;
    a0->mUnk_88 = 0;
}

s32 func_020d8d2c(s32 a0) {
    s32 v1;

    v1 = 0xffff;
    switch (a0) {
        case 0:
            v1 = 8;
            break;
        case 1:
            v1 = 8;
            break;
        case 2:
            v1 = 9;
            break;
        case 3:
            v1 = 0xa;
            break;
        case 4:
            v1 = 0xb;
            break;
        case 5:
            v1 = 0xc;
            break;
    }
    return v1;
}

s32 func_020d8ccc(s32 a0) {
    s32 v1;

    v1 = 0xffff;
    switch (a0) {
        case 0:
            v1 = 0xd;
            break;
        case 1:
            v1 = 0xd;
            break;
        case 2:
            v1 = 0xe;
            break;
        case 3:
            v1 = 0xf;
            break;
        case 4:
            v1 = 0x10;
            break;
        case 5:
            v1 = 0x11;
            break;
    }
    return v1;
}

s32 func_020d8c6c(s32 a0) {
    s32 v1;

    v1 = 0xffff;
    switch (a0) {
        case 0:
            v1 = 0x12;
            break;
        case 1:
            v1 = 0x12;
            break;
        case 2:
            v1 = 0x13;
            break;
        case 3:
            v1 = 0x14;
            break;
        case 4:
            v1 = 0x15;
            break;
        case 5:
            v1 = 0x16;
            break;
    }
    return v1;
}

s32 func_020d8ba4(s32 a0, s32 a1) {
    s32 v1;

    v1 = 0xffff;
    switch (a0) {
        case 0:
            v1 = func_020cece8();
            break;
        case 1:
            v1 = func_020d8d2c(a1);
            break;
        case 2:
            v1 = func_020d8ccc(a1);
            break;
        case 3:
            v1 = func_020d8c6c(a1);
            break;
        case 4:
            v1 = 0x18;
            break;
        case 5:
            v1 = 0x19;
            break;
        case 6:
            v1 = 0x1a;
            break;
        case 7:
            v1 = 0x1c;
            break;
        case 8:
            v1 = 0x1d;
            break;
        case 9:
            v1 = 0x1b;
            break;
        case 0xa:
            v1 = 0x1e;
            break;
    }
    return v1;
}

void func_020d8abc(struct Unk02159e78B *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = func_020d8ba4(a1, a2);
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 8;
    a0->mUnk_06 = v1;
    a0->mUnk_08 = 0x1000;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_24 = 0;
    a0->mUnk_28 = 0;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = func_020d8594_inline(v1)->mUnk_14;
    v2 = data_02159e7c->mUnk_00;
    switch (v2) {
        case 0xc:
            a0->mUnk_14 = 0xa000;
            break;
        case 0x8003:
            if (a0->mUnk_14 > 0x13000) {
                a0->mUnk_14 = 0x13000;
            }
            break;
    }
    a0->mUnk_08 = 0x1000;
    if (v1 == 0x1b) {
        a0->mUnk_10 = 0x5000;
    }
    v3 = a0->mUnk_14;
    v4 = a0->mUnk_08;
    a0->mUnk_0c = ((s64) v3 * v4 + 0x800) >> 12;
}

struct Unk02159e78B *func_020d8a40(struct Unk0207d42cB **a0, s32 a1, s32 a2) {
    struct Unk02159e78B *v1;

    v1 = func_020038a8((s32 *) a0, 0x2c);
    func_020d8abc(v1, a1, a2);
    if (data_02159e7c->mUnk_00 == 0xd && func_020d01f8() == 0) {
        func_020893f8(0);
    } else {
        func_02089640(v1->mUnk_06);
    }
    data_02159e78 = v1;
    return v1;
}

struct Unk02159e78B **func_020d8a2c(void) {
    data_02159e78 = 0;
    return &data_02159e78;
}

void func_020d890c(struct Unk0207d42cB **a0) {
    struct Unk0207836c *v1;
    struct Unk02159e78B *v2;
    struct Unk020ca3a8 *v3;
    struct Unk0207836c *v4;
    struct Unk02159e78B *v5;
    struct Unk020ca3a8 *v6;
    struct Unk02159e78B *v7;
    struct Unk02159e78B *v8;

    v1 = func_020c74f0(a0, data_02159e78->mUnk_06);
    if (v1 != 0) {
        func_020ca070(v1, a0);
        v2 = data_02159e78;
        v2->mUnk_18 = func_020ca3a8(a0, (NNSG3dResFileHeader *) v1);
        v3 = data_02159e78->mUnk_18;
        v3->mUnk_04 = v3->mUnk_04 | 2;
    } else {
        data_02159e78->mUnk_18 = 0;
    }
    v4 = func_020c744c(a0, data_02159e78->mUnk_06);
    if (v4 != 0) {
        func_020ca070(v4, a0);
        v5 = data_02159e78;
        v5->mUnk_1c = func_020ca3a8(a0, (NNSG3dResFileHeader *) v4);
        v6 = data_02159e78->mUnk_1c;
        v6->mUnk_04 = v6->mUnk_04 | 2;
    } else {
        data_02159e78->mUnk_1c = 0;
    }
    v7 = data_02159e78;
    v7->mUnk_20 = func_020c739c(a0, v7->mUnk_06);
    v8 = data_02159e78;
    v8->mUnk_24 = func_020c72e8(a0, v8->mUnk_06);
    data_02159e78->mUnk_28 = 0;
}

void func_020d8674(s32 *a0, struct Unk020ca4f4 *a1) {
    void *v1;
    struct Unk020d8674B *v2;
    struct Unk020c4abc *v3;
    struct Unk020c93d4 *v4;
    s32 v5;
    void *v6;
    void *v7;
    u8 b0[20];

    v1 = data_02159e78->mUnk_18;
    if (v1 != 0) {
        v2 = (struct Unk020d8674B *) (func_020caa6c(a0, 0x90, v1));
        if (data_02159e78->mUnk_06 == 0x1f) {
            func_020782bc(v2->mUnk_1c->mUnk_08, 1, 0x3f000000);
            func_020782bc(v2->mUnk_1c->mUnk_08, 1, 0x1f0000);
        }
        func_02003908(b0, a0, 4);
        v2->mUnk_88 = 1;
        v2->mUnk_8c = func_02077f1c(b0, v2->mUnk_1c->mUnk_08);
        v2->mUnk_1c->mUnk_3c = v2->mUnk_8c;
        if (data_02159e78->mUnk_20 != 0) {
            func_020ca9b8(v2, (struct Unk0207d42cB **) a0, 1);
            func_020ca7c8((void *) v2, data_02159e78->mUnk_20);
            v3 = v2->mUnk_74;
            if (data_02159e78->mUnk_06 == 0x1b) {
                v3->mUnk_14.mUnk_00 = 1;
                v3->mUnk_14.mUnk_08 = 0;
            } else {
                v3->mUnk_14.mUnk_00 = 0;
            }
        }
        if (data_02159e78->mUnk_24 != 0) {
            func_020ca918((void *) v2, a0, 1);
            v4 = v2->mUnk_80;
            func_020c93d4(v4, data_02159e78->mUnk_24);
            v4->mUnk_00 = 1;
            if (func_02112160() == 3) {
                v4->mUnk_0c = 0x1000;
            }
            v4->mUnk_08 = 0;
        }
        func_020ca4a8((void *) v2, (void (*)()) func_020d8d8c);
        v5 = data_02159e78->mUnk_08;
        v2->mUnk_24 = v5;
        v2->mUnk_28 = v5;
        v2->mUnk_2c = v5;
        v2->mUnk_34 = -data_02144414;
        v2->mUnk_38 += data_02159e78->mUnk_10;
        func_020ca4f4(a1, (void *) v2);
        func_020ca7a0((void *) v2, func_020c91d0(3));
        data_02159e78->mUnk_00 = (struct Unk020c4238 *) v2;
    }
    v6 = data_02159e78->mUnk_1c;
    if (v6 == 0) {
        return;
    }
    v7 = func_020caa6c(a0, 0x88, v6);
    func_020ca4f4(a1, v7);
    func_020ca7a0(v7, func_020c91d0(3));
    if (data_02159e78->mUnk_28 == 0) {
        return;
    }
    func_020ca9b8(v7, (struct Unk0207d42cB **) a0, 1);
    func_020ca7c8(v7, (void *) data_02159e78->mUnk_28);
    ((struct Unk020c4abc *) ((struct Unk021249c8 *) v7)->mUnk_74)->mUnk_14.mUnk_00 = 0;
}

s32 func_020d85bc(void) {
    struct Unk021555f4 *v1;
    s32 v2;
    s32 v3;
    Vec3 b0;
    Vec3 b12;

    data_02159e78->mUnk_00->mUnk_74->mUnk_14.mUnk_08 = 0x1000;
    v1 = func_020a5fcc();
    v2 = data_02159e78->mUnk_10;
    b0.x = 0x5000;
    b0.y = 0x9000;
    b0.z = v2;
    func_020c9bf0(v1, &b0, &b12);
    func_0208fc74(0x31, 2, &b12);
    v3 = data_02159e78->mUnk_10;
    b0.x = -0x6000;
    b0.y = 0;
    b0.z = v3;
    func_020c9bf0(v1, &b0, &b12);
    return func_0208fc74(0x31, 3, &b12);
}

s32 func_020d8594(void) {
    return func_020d8594_inline(data_02159e78->mUnk_06)->mUnk_18;
}
