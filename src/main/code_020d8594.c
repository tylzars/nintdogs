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
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c729c.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cfe78.h"
#include "main/code_020d921c.h"
#include "main/code_02111e28.h"
#include "model_set_and_texture_getters.h"

void func_020d91bc(s32 a0) {
    struct Unk02159e7cB *v1;
    s32 v2;
    struct Unk020d9938C *v3;
    s32 v4;

    v1 = data_02159e7c;
    func_020d9a6c((struct Unk020d9a6c *) v1, 9);
    v1->mUnk_04 = 4;
    v1->mUnk_0e = a0;
    v2 = v1->mUnk_0e;
    v3 = &v1->mUnk_20;
    v4 = (s16) v2 * (s16) 0x14;
    *(u16 *) ((u8 *) v3 + v4) |= 1;
    *(u16 *) ((u8 *) v3 + v4 + 2) = v2;
}

void func_020d9104(s32 a0) {
    struct Unk02159e7cB *v1;
    s32 v2;
    s32 v3;
    struct Unk020d9938C *v4;
    s32 v5;
    s16 v6;
    s32 v7;
    struct Unk020d9938C *v8;

    v1 = data_02159e7c;
    func_020d9a6c((struct Unk020d9a6c *) v1, 0xc);
    v1->mUnk_04 = 4;
    v1->mUnk_0e = a0;
    v2 = v1->mUnk_0e;
    v3 = (s16) v2 * (s16) 0x14;
    v4 = &data_02159e7c->mUnk_20;
    *(u16 *) ((u8 *) v4 + v3) |= 1;
    *(u16 *) ((u8 *) v4 + v3 + 2) = v2;
    v5 = v1->mUnk_0e + 1;
    v6 = v5 % 3;
    v7 = (s16) v6 * (s16) 0x14;
    v8 = &data_02159e7c->mUnk_20;
    *(u16 *) ((u8 *) v8 + v7) |= 1;
    *(u16 *) ((u8 *) v8 + v7) |= 2;
    v1->mUnk_1c = v6;
}

void func_020d9018(s32 a0, s32 a1) {
    struct Unk02159e7cB *v1;
    s32 v2;
    s32 v3;
    struct Unk020d9938C *v4;
    s32 v5;
    s16 v6;
    s32 v7;
    struct Unk020d9938C *v8;
    struct Unk020d9018Z *v9;

    v1 = data_02159e7c;
    func_020d9a6c((struct Unk020d9a6c *) v1, 0xb);
    v1->mUnk_04 = 5;
    v1->mUnk_0e = a0;
    v2 = v1->mUnk_0e;
    v3 = (s16) v2 * (s16) 0x14;
    v4 = &data_02159e7c->mUnk_20;
    *(u16 *) ((u8 *) v4 + v3) |= 1;
    *(u16 *) ((u8 *) v4 + v3 + 2) = v2;
    v5 = v1->mUnk_0e + 1;
    v6 = v5 % 3;
    v7 = (s16) v6 * (s16) 0x14;
    v8 = &data_02159e7c->mUnk_20;
    v9 = (struct Unk020d9018Z *) ((u8 *) v8 + v7);
    *(u16 *) ((u8 *) v8 + v7) |= 1;
    *(u16 *) ((u8 *) v8 + v7) |= 2;
    v9->mUnk_04 = a1;
    v9->mUnk_08 = a1 + 0x85c;
    v9->mUnk_0c = a1 + 0x210c;
    v1->mUnk_1c = v6;
}

void func_020d8f84(void) {
    struct Unk020d8f84Y *v1;
    struct Unk020d8f84Y *v2;
    struct Unk020d8f84Z *v3;
    struct Unk020d8f84Z *v4;

    v1 = (struct Unk020d8f84Y *) data_02159e7c;
    func_020d9a6c((struct Unk020d9a6c *) v1, 0xd);
    v1->mUnk_04 = 8;
    v2 = (struct Unk020d8f84Y *) data_02159e7c;
    v2->mUnk_20.mUnk_00 = v2->mUnk_20.mUnk_00 | 1;
    v2->mUnk_20.mUnk_00 = v2->mUnk_20.mUnk_00 | 2;
    v3 = (struct Unk020d8f84Z *) (&data_02159e7c->mUnk_20);
    v3->mUnk_14 = v3->mUnk_14 | 1;
    v3->mUnk_14 = v3->mUnk_14 | 2;
    v4 = (struct Unk020d8f84Z *) (&data_02159e7c->mUnk_20);
    v4->mUnk_28 = v4->mUnk_28 | 1;
    v4->mUnk_28 = v4->mUnk_28 | 2;
    v1->mUnk_1c = 0;
}

void func_020d8ef0(void) {
    struct Unk020d8ef0Y *v1;
    struct Unk020d8ef0Y *v2;
    struct Unk020d8ef0Z *v3;
    struct Unk020d8ef0Z *v4;

    v1 = (struct Unk020d8ef0Y *) data_02159e7c;
    func_020d9a6c((struct Unk020d9a6c *) v1, 0x12);
    v1->mUnk_04 = 8;
    v2 = (struct Unk020d8ef0Y *) data_02159e7c;
    v2->mUnk_20.mUnk_00 = v2->mUnk_20.mUnk_00 | 1;
    v2->mUnk_20.mUnk_00 = v2->mUnk_20.mUnk_00 | 2;
    v3 = (struct Unk020d8ef0Z *) (&data_02159e7c->mUnk_20);
    v3->mUnk_14 = v3->mUnk_14 | 1;
    v3->mUnk_14 = v3->mUnk_14 | 2;
    v4 = (struct Unk020d8ef0Z *) (&data_02159e7c->mUnk_20);
    v4->mUnk_28 = v4->mUnk_28 | 1;
    v4->mUnk_28 = v4->mUnk_28 | 2;
    v1->mUnk_1c = 0;
}

void func_020d8e9c(void) {
    struct Unk02159e7cB *v1;
    struct Unk02159e7cB *v2;

    v1 = data_02159e7c;
    func_020d9a6c((struct Unk020d9a6c *) v1, 0xe);
    v1->mUnk_04 = 0xa;
    v2 = data_02159e7c;
    v2->mUnk_20.mUnk_00 = v2->mUnk_20.mUnk_00 | 1;
    v2->mUnk_20.mUnk_00 = v2->mUnk_20.mUnk_00 | 2;
    v1->mUnk_1c = 0;
}

// non-matching: size: 4 bytes smaller (0x40 vs 0x44); 8 words differ (first +0x0)
s32 func_020d8e58(void) {
    s16 v1;
    struct Unk020d9938C *v2;

    v1 = 0;
    v2 = &data_02159e7c->mUnk_20;
    do {
        if ((v2->mUnk_00 & 4) != 0) {
            return v1;
        }
        v1++;
        v2++;
    } while (v1 < 3);
    return -1;
}

void func_020d8e44(void) {
    data_02159e7c = 0;
}

// non-matching: size: 8 bytes larger (0x4c vs 0x44); 11 words differ (first +0x0)
s32 func_020d8e00(void) {
    s32 v1;
    struct Unk02159e7cB *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = 0;
    v2 = data_02159e7c;
    v3 = 0;
    do {
        v4 = v2->mUnk_20.mUnk_00;
        v2++;
        v5 = v3 + 1;
        if ((v4 & 1) != 0) {
            v1++;
        }
        v6 = v5 << 0x10;
        if ((v4 & 1) != 0) {
            v1 <<= 0x10;
        }
        v3 = v6 >> 0x10;
        if ((v4 & 1) != 0) {
            v1 >>= 0x10;
        }
    } while (v3 < 3);
    return v1;
}

void func_020d8dd4(struct Unk020d8dd4 *a0) {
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

// non-matching: order: 15 words differ (first +0x18)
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
    a0->mUnk_14 = data_02130fb0[v1].mUnk_14;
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
    a0->mUnk_0c = (s32) (((s64) v3 * v4 + 0x800) >> 12);
}

struct Unk02159e78B *func_020d8a40(struct Unk0207d42cB **a0, s32 a1, s32 a2) {
    struct Unk02159e78B *v1;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x2c);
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

// non-matching: regs: 4 words differ (first +0x40)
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
    if (v1 == 0) {
        data_02159e78->mUnk_18 = 0;
    } else {
        func_020ca070(v1, a0);
        v2 = data_02159e78;
        v2->mUnk_18 = func_020ca3a8(a0, (NNSG3dResFileHeader *) v1);
        v3 = data_02159e78->mUnk_18;
        v3->mUnk_04 = v3->mUnk_04 | 2;
    }
    v4 = func_020c744c(a0, data_02159e78->mUnk_06);
    if (v4 == 0) {
        data_02159e78->mUnk_1c = 0;
    } else {
        func_020ca070(v4, a0);
        v5 = data_02159e78;
        v5->mUnk_1c = func_020ca3a8(a0, (NNSG3dResFileHeader *) v4);
        v6 = data_02159e78->mUnk_1c;
        v6->mUnk_04 = v6->mUnk_04 | 2;
    }
    v7 = data_02159e78;
    v7->mUnk_20 = func_020c739c(a0, v7->mUnk_06);
    v8 = data_02159e78;
    v8->mUnk_24 = func_020c72e8(a0, v8->mUnk_06);
    data_02159e78->mUnk_28 = 0;
}

// non-matching: regs, order: 37 words differ (first +0x6c)
void func_020d8674(s32 *a0, struct Unk020ca4f4 *a1) {
    void *v1;
    void *v2;
    s32 v3;
    struct Unk020c93d4 *v4;
    s32 v5;
    void *v6;
    void *v7;
    u8 b0[20];

    v1 = (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e78) + 0x18));
    if (v1 != 0) {
        v2 = func_020caa6c(a0, (struct Unk02140fe8 *) 0x90, v1);
        if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e78) + 6) == 0x1f) {
            func_020782bc((struct Unk020780c4 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) v2 + 0x1c) + 8)), 1, 0x3f000000);
            func_020782bc((struct Unk020780c4 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) v2 + 0x1c) + 8)), 1, 0x1f0000);
        }
        func_02003908((void *) ((s32) b0), a0, 4);
        *(s32 *) ((u8 *) v2 + 0x88) = 1;
        *(void **) ((u8 *) v2 + 0x8c) =
            func_02077f1c((void *) ((s32) b0), *(NNSG3dResMdl **) ((u8 *) *(s32 *) ((u8 *) v2 + 0x1c) + 8));
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) v2 + 0x1c) + 0x3c) = *(s32 *) ((u8 *) v2 + 0x8c);
        if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e78) + 0x20) != 0) {
            func_020ca9b8(v2, (struct Unk0207d42cB **) a0, 1);
            func_020ca7c8(v2, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e78) + 0x20)));
            v3 = *(s32 *) ((u8 *) v2 + 0x74);
            if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e78) + 6) != 0x1b) {
                *(u8 *) ((u8 *) v3 + 0x14) = 0;
            } else {
                *(u8 *) ((u8 *) v3 + 0x14) = 1;
                *(s32 *) ((u8 *) v3 + 0x1c) = 0;
            }
        }
        if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e78) + 0x24) != 0) {
            func_020ca918(v2, a0, 1);
            v4 = (struct Unk020c93d4 *) (*(s32 *) ((u8 *) v2 + 0x80));
            func_020c93d4(v4, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e78) + 0x24)));
            *(u8 *) ((u8 *) v4) = 1;
            if (func_02112160() == 3) {
                *(s32 *) ((u8 *) v4 + 0xc) = 0x1000;
            }
            *(s32 *) ((u8 *) v4 + 8) = 0;
        }
        func_020ca4a8(v2, (void (*)())((s32) func_020d8d8c));
        v5 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e78) + 8);
        *(s32 *) ((u8 *) v2 + 0x24) = v5;
        *(s32 *) ((u8 *) v2 + 0x28) = v5;
        *(s32 *) ((u8 *) v2 + 0x2c) = v5;
        *(s32 *) ((u8 *) v2 + 0x34) = -*(s32 *) ((u8 *) data_02144414);
        *(s32 *) ((u8 *) v2 + 0x38) += *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e78) + 0x10);
        func_020ca4f4(a1, v2);
        func_020ca7a0(v2, func_020c91d0(3));
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e78)) = (s32) v2;
    }
    v6 = (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e78) + 0x1c));
    if (v6 == 0) {
        return;
    }
    v7 = func_020caa6c(a0, (struct Unk02140fe8 *) 0x88, v6);
    func_020ca4f4(a1, v7);
    func_020ca7a0(v7, func_020c91d0(3));
    if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e78) + 0x28) == 0) {
        return;
    }
    func_020ca9b8(v7, (struct Unk0207d42cB **) a0, 1);
    func_020ca7c8(v7, (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e78) + 0x28)));
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) v7 + 0x74) + 0x14) = 0;
}

// non-matching: size, frame: 8 bytes larger (0xc0 vs 0xb8); 27 words differ (first +0x0)
s32 func_020d85bc(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    u8 b0[12];
    u8 b12[12];

    *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e78)) + 0x74) + 0x1c) = 0x1000;
    v1 = func_020a5fcc();
    v2 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e78) + 0x10);
    *(s32 *) ((u8 *) b0) = 0x5000;
    *(s32 *) ((u8 *) b0 + 4) = 0x9000;
    *(s32 *) ((u8 *) b0 + 8) = v2;
    func_020c9bf0(v1, (void *) ((s32) b0), (struct Unk02089c24 *) ((s32) b12));
    func_0208fc74(0x31, 2, (u8 *) ((s32) b12));
    v3 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e78) + 0x10);
    *(s32 *) ((u8 *) b0) = -0x6000;
    *(s32 *) ((u8 *) b0 + 4) = 0;
    *(s32 *) ((u8 *) b0 + 8) = v3;
    func_020c9bf0(v1, (void *) ((s32) b0), (struct Unk02089c24 *) ((s32) b12));
    return func_0208fc74(0x31, 3, (u8 *) ((s32) b12));
}

s32 func_020d8594(void) {
    return *(s8 *) ((u8 *) data_02130fb0 + *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e78) + 6) * 0x1c + 0x18);
}
