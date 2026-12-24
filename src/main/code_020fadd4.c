#include "main/code_020fadd4.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0201ca60.h"
#include "code_0206cbc4.h"
#include "code_0209b160.h"
#include "main/code_020dc7dc.h"
#include "main/code_020e67e4.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f48ec.h"
#include "main/code_020fbab8.h"
#include "main/code_020fe530.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "screen_data_unpack.h"

// non-matching: frame, regs, order: 180 words differ (first +0x0)
void func_020fb770(struct Unk020fb66c *a0) {
    struct Unk020fb770 *v1;
    s32 v2;
    struct Unk020edc34 *v3;
    s32 v4;
    struct Unk020edc34 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk020edc34 *v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unk020edc34 *v15;
    s32 v16;
    s32 v17;

    v1 = &a0->mUnk_144;
    v2 = 0;
    v3 = 0;
    do {
        func_02102c14((s32) v3, (u16) v2, v3);
        v2++;
    } while (v2 < 0xa);
    v4 = 0;
    v5 = 0;
    do {
        func_02102c14((s32) v5, (u16) (v4 + 0xa), v5);
        v4++;
    } while (v4 < 0xa);
    v6 = 0;
    v7 = 0;
    do {
        func_02102c14(v7, (u16) (v6 + 0x1b), (struct Unk020edc34 *) 1);
        v6++;
    } while (v6 < 3);
    v8 = 0;
    v9 = 0;
    v10 = 0;
    do {
        func_02102c14(v9, (u16) (v8 + 0x20), (struct Unk020edc34 *) 1);
        func_02102c14((s32) v10, (u16) (v8 + 0x14), v10);
        v8++;
    } while (v8 < 3);
    v11 = 0;
    v12 = 0;
    do {
        func_02102c14(v12, (u16) (v11 + 0x23), (struct Unk020edc34 *) 1);
        v11++;
    } while (v11 < 3);
    if (a0->mUnk_a4 == 0xa) {
        func_02102c14(0, 0x1e, (struct Unk020edc34 *) 1);
        func_02102c14(0, 0x1f, 0);
    } else {
        func_02102c14(0, 0x1e, 0);
        func_02102c14(0, 0x1f, (struct Unk020edc34 *) 1);
    }
    if (a0->mUnk_a8 != 1) {
        func_02102c14(0, 0x26, 0);
        func_02102c14(0, 0x27, (struct Unk020edc34 *) 1);
    } else {
        func_02102c14(0, 0x26, (struct Unk020edc34 *) 1);
        func_02102c14(0, 0x27, 0);
    }
    func_020ecc78(&a0->mUnk_04, v1->mUnk_04);
    v13 = v1->mUnk_00;
    if (v13 != 3 && v13 != 0) {
        if (v1->mUnk_04 != 1) {
            func_02102c14(0, 0x19, (struct Unk020edc34 *) 1);
            func_02102c14(0, 0x1a, 0);
        } else {
            func_02102c14(0, 0x19, 0);
            func_02102c14(0, 0x1a, (struct Unk020edc34 *) 1);
        }
    } else {
        v14 = 0;
        v15 = 0;
        do {
            func_02102c14((s32) v15, (u16) (v14 + 0x17), v15);
            v14++;
        } while (v14 < 2);
        func_02102c14(0, 0x1a, 0);
        func_02102c14(0, 0x19, 0);
    }
    v16 = v1->mUnk_00;
    switch (v16) {
        case 1:
            func_02102c14(0, 0x16, (struct Unk020edc34 *) 1);
            break;
        case 2:
            func_02102c14(0, 0x15, (struct Unk020edc34 *) 1);
            break;
        case 3:
            func_02102c14(0, 0x14, (struct Unk020edc34 *) 1);
            break;
    }
    v17 = v1->mUnk_08;
    if (v17 > 0 && (v1->mUnk_08 = v17 - 1) == 0) {
        v1->mUnk_00 = 0;
    }
    if (a0->mUnk_a4 >= 0x64) {
        a0->mUnk_2c.mUnk_1a = 3;
    } else {
        a0->mUnk_2c.mUnk_1a = 2;
        func_02102c14(0, 0x1d, 0);
    }
    func_020ecc78(&a0->mUnk_2c, a0->mUnk_a4);
    func_020ecc78(&a0->mUnk_54, a0->mUnk_a6);
    func_020ecc78(&a0->mUnk_7c, a0->mUnk_a8);
}

void func_020fb6e4(struct Unk020fb66c *a0) {
    s32 v1;

    a0->mUnk_00 = 0;
    a0->mUnk_a4 = func_020dc900() >> 0xc;
    v1 = data_02159e74->mUnk_04->mUnk_02 + 0x3b;
    a0->mUnk_a6 = v1 / 0x3c;
    a0->mUnk_a8 = data_02159e94->mUnk_56;
    func_020fbab8(0, (s32) a0);
    func_020fb770(a0);
}

void func_020fb6e0(void) {}

void func_020fb6dc(void) {}

void func_020fb66c(struct Unk020fb66c *a0) {
    s32 v1;

    a0->mUnk_a4 = func_020dc900() >> 0xc;
    v1 = data_02159e74->mUnk_04->mUnk_02 + 0x3b;
    a0->mUnk_a6 = v1 / 0x3c;
    a0->mUnk_a8 = data_02159e94->mUnk_56;
    func_020fb770(a0);
}

void func_020fb668(void) {}

void func_020fb650(void) {
    data_0215a008->mUnk_198 = 1;
}

void func_020fb64c(void) {}

void func_020fb634(void) {
    data_0215a008->mUnk_19c = (struct Unk020edc34 *) 1;
}

void func_020fb590(struct Unk020fb590 *a0) {
    NNSG2dBinaryFileHeader *v1;
    void *v2;
    NNSG2dBinaryFileHeader *v3;

    a0->mUnk_04 = 0;
    a0->mUnk_00 = 0;
    v1 = func_020ff0dc(0, data_02145034);
    v2 = func_020ff0dc(0, data_02145044);
    v3 = func_020ff0dc(0, data_02145058);
    func_0210350c(0, 0);
    func_02103540(0, v1);
    func_0210334c(0, v2);
    func_021032f0(0, v3);
    func_02102c14(0, 1, 0);
    func_02102c14(0, 0, (struct Unk020edc34 *) 1);
}

void func_020fb58c(void) {}

void func_020fb588(void) {}

void func_020fb584(void) {}

void func_020fb580(void) {}

void func_020fb568(void) {
    data_0215a008->mUnk_198 = 1;
}

void func_020fb550(void) {
    func_02102c14(0, 0, 0);
}

void func_020fb538(void) {
    data_0215a008->mUnk_19c = (struct Unk020edc34 *) 1;
}

void func_020fb42c(struct Unk020fb42c *a0) {
    NNSG2dBinaryFileHeader *v1;
    void *v2;
    NNSG2dBinaryFileHeader *v3;
    struct Unk020edc34 *v4;
    struct Unk020edc34 *v5;
    s32 v6;
    struct Unk020edc34 *v7;
    struct Unk020edc34 *v8;

    a0->mUnk_04 = 0;
    a0->mUnk_00 = 0;
    v1 = func_020ff0dc(0, data_02144fd4);
    v2 = func_020ff0dc(0, data_02144fe8);
    v3 = func_020ff0dc(0, data_02145000);
    func_0210350c(0, 0);
    func_02103540(0, v1);
    func_0210334c(0, v2);
    func_021032f0(0, v3);
    v4 = (struct Unk020edc34 *) (a0->mUnk_00 == 1);
    func_02102c14(0, 2, v4);
    v5 = (struct Unk020edc34 *) (a0->mUnk_00 == 2);
    func_02102c14(0, 1, v5);
    v6 = a0->mUnk_00;
    v7 = (struct Unk020edc34 *) (v6 == 3);
    func_02102c14(0, 0, v7);
    v8 = (struct Unk020edc34 *) (a0->mUnk_00 == 4);
    func_02102c14(0, 3, v8);
    func_02102c14(0, 4, 0);
}

void func_020fb428(void) {}

void func_020fb424(void) {}

// non-matching: order: 12 words differ (first +0xc0)
void func_020fb220(struct Unk020fb220 *a0) {
    s32 v1;
    s32 v2;
    u16 v3;
    s32 v4;
    struct Unk020edc34 *v5;
    struct Unk020edc34 *v6;
    s32 v7;
    struct Unk020edc34 *v8;
    struct Unk020edc34 *v9;
    s32 v10;

    v1 = a0->mUnk_00;
    v2 = data_02159e74->mUnk_04->mUnk_08 + 0x3b;
    v3 = v2 / 0x3c;
    switch (v3) {
        case 3:
            a0->mUnk_00 = 1;
            if (a0->mUnk_00 != v1) {
                func_020f4ec0(3);
            }
            break;
        case 2:
            a0->mUnk_00 = 2;
            if (a0->mUnk_00 != v1) {
                func_020f4ec0(2);
            }
            break;
        case 1:
            a0->mUnk_00 = 3;
            if (a0->mUnk_00 != v1) {
                func_020f4ec0(1);
            }
            break;
        case 0:
            v4 = a0->mUnk_04;
            if (v4 < 0x1e && (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_a8 != 7) {
                a0->mUnk_04 = v4 + 1;
                a0->mUnk_00 = 4;
                if (a0->mUnk_00 != v1) {
                    func_020f4eb0();
                }
            } else {
                a0->mUnk_00 = 5;
            }
            break;
    }
    v5 = (struct Unk020edc34 *) (a0->mUnk_00 == 1);
    func_02102c14(0, 2, v5);
    v6 = (struct Unk020edc34 *) (a0->mUnk_00 == 2);
    func_02102c14(0, 1, v6);
    v7 = a0->mUnk_00;
    v8 = (struct Unk020edc34 *) (v7 == 3);
    func_02102c14(0, 0, v8);
    v9 = (struct Unk020edc34 *) (a0->mUnk_00 == 4);
    func_02102c14(0, 3, v9);
    func_02102c14(0, 4, 0);
    if (a0->mUnk_00 != 5) {
        return;
    }
    v10 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_a8;
    switch (v10) {
        case 5:
            func_020fb044(2);
            return;
        case 6:
            func_020fb044(9);
            return;
        case 7:
            func_020fb044(0xb);
            return;
        default:
            func_020fb008();
            return;
    }
}

void func_020fb21c(void) {}

void func_020fb204(void) {
    data_0215a008->mUnk_198 = 1;
}

void func_020fb200(void) {}

void func_020fb160(s32 *a0) {
    struct Unk020edc34 *v1;
    struct Unk020edc34 *v2;
    s32 v3;
    struct Unk020edc34 *v4;
    struct Unk020edc34 *v5;

    v1 = (struct Unk020edc34 *) 1;
    data_0215a008->mUnk_19c = v1;
    if (*a0 != 1) {
        v1 = 0;
    }
    func_02102c14(0, 2, v1);
    v2 = (struct Unk020edc34 *) (*a0 == 2);
    func_02102c14(0, 1, v2);
    v3 = *a0;
    v4 = (struct Unk020edc34 *) (v3 == 3);
    func_02102c14(0, 0, v4);
    v5 = (struct Unk020edc34 *) (*a0 == 4);
    func_02102c14(0, 3, v5);
    func_02102c14(0, 4, 0);
}

void func_020fb108(struct Unk0215a008 *a0) {
    u8 b0[4];

    *(s32 *) ((u8 *) &data_0215a008) = (s32) a0;
    *(s32 *) ((u8 *) a0) = 0;
    *(s32 *) ((u8 *) a0 + 4) = 0;
    *(s32 *) ((u8 *) a0 + 0xc) = *(s32 *) ((u8 *) data_02144f7c + (*(s32 *) ((u8 *) a0) << 2));
    *(s32 *) ((u8 *) a0 + 8) = 0;
    *(u16 *) ((u8 *) b0) = 0;
    MIi_CpuClear16(*(u16 *) ((u8 *) b0), (void *) ((s32) a0 + 0x10), 0x188);
}

// non-matching: size: 8 bytes smaller (0xbc vs 0xc4); 21 words differ (first +0x8)
s32 func_020fb044(s32 a0) {
    struct Unk0215a008 *v1;
    s32 v2;
    s32 v3;
    u16 b0;

    v1 = data_0215a008;
    v2 = v1->mUnk_00;
    if (v2 == a0) {
        return v2;
    }
    if (v2 == 0) {
        b0 = 0;
        MIi_CpuClear16(b0, &v1->mUnk_10, 0x144);
        v1->mUnk_00 = a0;
        v1->mUnk_04 = 0;
        v1->mUnk_08 = 1;
        v1->mUnk_0c = ((struct Unk02144f7cB **) data_02144f7c)[a0];
        return v1->mUnk_0c->mUnk_00(&v1->mUnk_10);
    }
    if (v3 != 0 && (v2 = v1->mUnk_08) != 0 && v2 != 5 && v2 != 6) {
        v2 = 5;
        v1->mUnk_08 = v2;
    }
    v1->mUnk_04 = a0;
    return v2;
}

void func_020fb008(void) {
    struct Unk0215a008 *v1;
    s32 v2;

    v1 = data_0215a008;
    if (v1->mUnk_00 == 0) {
        return;
    }
    v2 = v1->mUnk_08;
    if (v2 == 0) {
        return;
    }
    if (v2 == 5) {
        return;
    }
    if (v2 != 6) {
        v1->mUnk_08 = 5;
    }
}

// non-matching: size: 28 bytes larger (0x250 vs 0x234); 90 words differ (first +0x8)
void func_020fadd4(void) {
    struct Unk0215a008 *v1;
    struct Unk02144f7cB *v2;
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
    struct Unk0215a008 *v15;
    s32 v16;
    struct Unk0215a008 *v17;
    s32 v18;
    u16 b0;
    u16 b2;

    v1 = data_0215a008;
    if (v1->mUnk_00 == 0) {
        return;
    }
    v2 = v1->mUnk_0c;
    v2->mUnk_04(&v1->mUnk_10, v3);
    v4 = v1->mUnk_08;
    switch (v4) {
        case 1:
            v2->mUnk_10(&v1->mUnk_10, v5);
            v1->mUnk_198 = 0;
            v1->mUnk_08 = 2;
            v2->mUnk_14(&v1->mUnk_10, v6);
            return;
        case 2:
            v2->mUnk_14(&v1->mUnk_10, v7);
            if (v1->mUnk_198 != 0) {
                v1->mUnk_198 = 0;
                v1->mUnk_08 = 3;
            }
            return;
        case 3:
            v2->mUnk_08(&v1->mUnk_10, v8);
            v1->mUnk_08 = 4;
            v2->mUnk_0c(&v1->mUnk_10, v9);
            return;
        case 4:
            v2->mUnk_0c(&v1->mUnk_10, v10);
            return;
        case 5:
            v2->mUnk_18(&v1->mUnk_10, v11);
            v1->mUnk_19c = 0;
            v1->mUnk_08 = 6;
            v2->mUnk_1c(&v1->mUnk_10, v12);
            return;
        case 6:
            v2->mUnk_1c(&v1->mUnk_10, v13);
            if (v1->mUnk_19c != 0) {
                v1->mUnk_19c = 0;
                v1->mUnk_08 = 0;
            }
            return;
        case 0:
            v14 = v1->mUnk_04;
            if (v14 == 0) {
                b2 = 0;
                v15 = data_0215a008;
                MIi_CpuClear16(b2, &v15->mUnk_10, 0x144);
                v15->mUnk_00 = 0;
                v15->mUnk_04 = 0;
                v15->mUnk_08 = 1;
                v15->mUnk_0c = ((struct Unk02144f7cB **) data_02144f7c)[0];
                v15->mUnk_0c->mUnk_00(&v15->mUnk_10, v16);
                return;
            }
            b0 = 0;
            v17 = data_0215a008;
            MIi_CpuClear16(b0, &v17->mUnk_10, 0x144);
            v17->mUnk_00 = v14;
            v17->mUnk_04 = 0;
            v17->mUnk_08 = 1;
            v17->mUnk_0c = ((struct Unk02144f7cB **) data_02144f7c)[v14];
            v17->mUnk_0c->mUnk_00(&v17->mUnk_10, v18);
            return;
        default:
            return;
    }
}
