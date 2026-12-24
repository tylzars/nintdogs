#include "ov005/code_02164d60.h"
#include "code_02002e40.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0200e3f4.h"
#include "code_020115cc.h"
#include "code_020135fc.h"
#include "code_0201ca60.h"
#include "code_020219c8.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02044898.h"
#include "code_02080f80.h"
#include "code_0208b340.h"
#include "code_0208b948.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020ab418.h"
#include "code_020c27d0.h"
#include "itcm/code_01ff8058.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020dbb00.h"
#include "main/code_020e4f5c.h"
#include "ov005/code_0215eb94.h"
#include "ov005/code_02164100.h"
#include "ov005/code_02165944.h"

// non-matching: size, frame: 24 bytes larger (0x1f8 vs 0x1e0); 59 words differ (first +0x8)
void func_ov005_02165764(s32 a0) {
    struct Unk021249c8 *v1;
    void *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s64 v6;
    u32 v7;
    u8 b0[12];

    v1 = (struct Unk021249c8 *) (*(s32 *) ((u8 *) data_ov005_02165fac));
    v2 = func_01ffdb08(*(s16 *) ((u8 *) *(s32 *) ((u8 *) v1 + 0x214)));
    if (v2 == 0 || func_ov005_0215eb94(v2) == 0) {
        *(s32 *) ((u8 *) a0 + 0x1c) |= 2;
        return;
    }
    v3 = func_02027f68(v2, 7);
    func_ov005_02165308(v1, (void *) ((s32) b0));
    *(s32 *) ((u8 *) a0 + 0x20) =
        *(s32 *) ((u8 *) b0) + *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x18)) + 4);
    *(s32 *) ((u8 *) a0 + 0x24) =
        *(s32 *) ((u8 *) b0 + 4) + *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x18)) + 8);
    *(s32 *) ((u8 *) a0 + 0x28) =
        *(s32 *) ((u8 *) b0 + 8) + *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x18)) + 0xc);
    *(s32 *) ((u8 *) a0 + 0x54) = (s16) func_02028120(v2);
    v4 = func_02028120(v2);
    *(s32 *) ((u8 *) a0 + 0x44) = (u32) ((v4 << 0xa) + 0x800) >> 0xc | (s32) ((((s64) v4 << 0xa) + 0x800) >> 32)
                                                                           << 0x14;
    v5 = func_02028120(v2);
    v6 = (u64) v5 * 0x29;
    *(s32 *) ((u8 *) a0 + 0x4c) =
        (s16) ((u32) ((s32) v6 + 0x800) >> 0xc |
               (s32) ((((s64) ((v5 >> 0x1f) * 0x29 + (v5 * 0 + (s32) (v6 >> 32))) << 32 | (u32) (s32) v6) + 0x800) >>
                      32)
                   << 0x14);
    if (v3 >= 0x1770) {
        *(s32 *) ((u8 *) a0 + 0x1c) |= 2;
        return;
    }
    if (v3 < 0x5dc) {
        *(s32 *) ((u8 *) a0 + 0x1c) &= ~2;
        *(u8 *) ((u8 *) a0 + 0x5c) = 5;
        return;
    }
    v7 = (v3 + 0xfffffa24) * 0x23;
    *(s32 *) ((u8 *) a0 + 0x1c) &= ~2;
    *(u8 *) ((u8 *) a0 + 0x5c) = (v7 >> 0x1f) + ((s32) ((s64) v7 * 0x7482296b >> 32) >> 0xb) + 5;
}

// non-matching: size, frame: 36 bytes larger (0x210 vs 0x1ec); 78 words differ (first +0x0)
void func_ov005_02165578(s32 a0) {
    struct Unk021249c8 *v1;
    void *v2;
    s32 v3;
    s32 v4;
    s64 v5;
    s32 v6;
    s64 v7;
    u32 v8;
    u8 b0[12];

    v1 = (struct Unk021249c8 *) (*(s32 *) ((u8 *) data_ov005_02165fac));
    v2 = func_01ffdb08(*(s16 *) ((u8 *) *(s32 *) ((u8 *) v1 + 0x214)));
    if (v2 == 0 || func_ov005_0215eb94(v2) == 0) {
        *(s32 *) ((u8 *) a0 + 0x1c) |= 2;
        return;
    }
    v3 = func_02027f68(v2, 7);
    func_ov005_02165308(v1, (void *) ((s32) b0));
    *(s32 *) ((u8 *) a0 + 0x20) =
        *(s32 *) ((u8 *) b0) + *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x18)) + 4);
    *(s32 *) ((u8 *) a0 + 0x24) =
        *(s32 *) ((u8 *) b0 + 4) + *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x18)) + 8);
    *(s32 *) ((u8 *) a0 + 0x28) =
        *(s32 *) ((u8 *) b0 + 8) + *(s32 *) ((u8 *) *(s32 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x18)) + 0xc);
    *(s32 *) ((u8 *) a0 + 0x54) = (s16) func_02028120(v2);
    v4 = func_02028120(v2);
    v5 = (u64) v4 * 0x733;
    *(s32 *) ((u8 *) a0 + 0x44) =
        (u32) ((s32) v5 + 0x800) >> 0xc |
        (s32) ((((s64) ((v4 >> 0x1f) * 0x733 + (v4 * 0 + (s32) (v5 >> 32))) << 32 | (u32) (s32) v5) + 0x800) >> 32)
            << 0x14;
    v6 = func_02028120(v2);
    v7 = (u64) v6 * 0x29;
    *(s32 *) ((u8 *) a0 + 0x4c) =
        (s16) ((u32) ((s32) v7 + 0x800) >> 0xc |
               (s32) ((((s64) ((v6 >> 0x1f) * 0x29 + (v6 * 0 + (s32) (v7 >> 32))) << 32 | (u32) (s32) v7) + 0x800) >>
                      32)
                   << 0x14);
    if (v3 < 0x2328) {
        if (v3 < 0x1770) {
            *(s32 *) ((u8 *) a0 + 0x1c) |= 2;
            return;
        }
        v8 = -(v3 + 0xffffe890 << 2);
        *(s32 *) ((u8 *) a0 + 0x1c) &= ~2;
        *(u8 *) ((u8 *) a0 + 0x5c) = (v8 >> 0x1f) + ((s32) ((s64) v8 * 0x57619f1 >> 32) >> 6) + 5;
        return;
    }
    *(s32 *) ((u8 *) a0 + 0x1c) &= ~2;
    *(u8 *) ((u8 *) a0 + 0x5c) = 1;
}

void func_ov005_021654c0(struct Unk020a7924 *a0, s32 *a1) {
    func_ov005_021654d0(a0, a1, 0x3e);
}

void func_ov005_021654b0(struct Unk020a7924 *a0, s32 *a1) {
    func_ov005_021654d0(a0, a1, 0x3f);
}

// non-matching: size, frame: 16 bytes larger (0x90 vs 0x80); 23 words differ (first +0x0)
void func_ov005_02165430(struct Unk021249c8 *a0) {
    s32 v1;
    void **v2;
    void **v3;
    s16 v4;
    s32 v5;
    void **v6;
    s32 v7;
    s32 v8;

    v1 = (s32) a0->mUnk_214;
    func_020a7460(a0);
    v2 = (void **) data_0215a070;
    v3 = v2 ? *v2 : 0;
    if (!v3) {
        return;
    }
    v4 = 0;
    v5 = 0;
    do {
        v6 = (void **) data_0215a070;
        if (v6) {
            v6 = *v6;
        }
        v7 = *(s32 *) ((u8 *) v1 + (v4 << 2) + 8);
        if (!v6) {
            v6 = 0;
        }
        func_02081174((s32) v6, v7);
        v8 = v1 + (v4 << 2);
        v4++;
        *(s32 *) ((u8 *) v8 + 8) = v5;
    } while (v4 < 4);
}

// non-matching: size, frame: 24 bytes larger (0x140 vs 0x128); 55 words differ (first +0x0)
s32 func_ov005_02165308(struct Unk021249c8 *a0, void *a1) {
    void *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s64 v7;
    s32 v8;
    s64 v9;
    u8 b0[16];

    v1 = func_01ffdb08(*(s16 *) ((u8 *) *(s32 *) ((u8 *) a0 + 0x214)));
    if (v1 == 0) {
        return 0;
    }
    if (*(s16 *) ((u8 *) a0 + 0x90) != 3) {
        return 0;
    }
    if ((*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x84) & 1) == 0) {
        return 0;
    }
    v2 = *(s16 *) ((u8 *) a0 + 0x94);
    if (v2 != 0x3f) {
        if (v2 == 0x3e) {
            *(struct Unkov005_02165308Z *) ((u8 *) a1) = *(struct Unkov005_02165308Z *) ((u8 *) a0 + 0xbc);
            return 1;
        }
        return 0;
    }
    v3 = *(s32 *) ((u8 *) a0 + 0xe8);
    v4 = *(s32 *) ((u8 *) a0 + 0xe4);
    v5 = *(s32 *) ((u8 *) data_ov005_02165f74);
    *(s32 *) ((u8 *) b0) = *(s32 *) ((u8 *) a0 + 0xe0);
    *(s32 *) ((u8 *) b0 + 4) = v4;
    *(s32 *) ((u8 *) b0 + 8) = v3;
    v6 = func_02028120(v1);
    v7 = (s64) v6 * v5;
    v8 = (u32) ((s32) v7 + 0x800) >> 0xc | (s32) ((v7 + 0x800) >> 32) << 0x14;
    v9 = (u64) v8 * 0xfffff333;
    func_01ff832c(
        (struct Unkov003_0218927cY *) ((u32) ((s32) v9 + 0x800) >> 0xc |
                                       (s32) ((((s64) ((v8 >> 0x1f) * 0xfffff333 + (v8 * -1 + (s32) (v9 >> 32))) << 32 |
                                                (u32) (s32) v9) +
                                               0x800) >>
                                              32)
                                           << 0x14),
        (struct Unk0206ab00 *) ((s32) b0), (struct Unk020285d8B *) ((s32) a0 + 0xbc), a1);
    return 1;
}

s32 func_ov005_021652cc(struct Unkov005_021652cc *a0) {
    return func_02027f68(func_01ffdb08(*a0->mUnk_214), 7) >= 0x2710;
}

// non-matching: size, frame: 8 bytes larger (0x208 vs 0x200); 62 words differ (first +0x0)
void func_ov005_021650cc(void *a0) {
    s32 v1;
    s32 v2;
    void *v3;
    s32 v4;
    s32 v5;
    s64 v6;
    struct Unk0215a070 *v7;
    s32 v8;
    struct Unk0208129c *v9;
    s32 v10;
    s32 v11;
    struct Unk0208129c *v12;
    s32 v13;
    struct Unk0215a070 *v14;
    s32 v15;
    struct Unk0208129c *v16;
    s32 v17;
    struct Unk0215a070 *v18;
    s32 v19;
    struct Unk0208129c *v20;
    s32 v21;
    struct Unk0215a070 *v22;
    s32 v23;
    u8 b0[16];

    v1 = *(s32 *) ((u8 *) a0 + 0x214);
    v2 = (s32) b0;
    *(s32 *) ((u8 *) v2) = 0;
    *(s32 *) ((u8 *) v2 + 4) = 0;
    *(s32 *) ((u8 *) v2 + 8) = 0;
    func_020a7470(a0);
    *(u16 *) ((u8 *) v1) = func_020c2b8c(-1);
    v3 = func_01ffdb08(*(s16 *) ((u8 *) v1));
    *(s32 *) ((u8 *) v1 + 4) = func_020c2b08(v3);
    v4 = func_02028120(v3);
    v5 = *(s32 *) ((u8 *) data_ov005_02165f74);
    v6 = (s64) v4 * v5;
    v7 = 0;
    v8 = (u32) ((s32) v6 + 0x800) >> 0xc | (s32) ((v6 + ((s64) v7 << 32 | (u32) 0x800)) >> 32) << 0x14;
    *(s32 *) ((u8 *) a0 + 0x24) = v8;
    *(s32 *) ((u8 *) a0 + 0x28) = v8;
    *(s32 *) ((u8 *) a0 + 0x2c) = v8;
    if (*(s32 *) ((u8 *) v1 + 8) == 0) {
        v9 = (struct Unk0208129c *) ((s32) b0);
        v10 = *(s32 *) ((u8 *) &data_0215a070);
        if (v10 != 0) {
            v7 = (struct Unk0215a070 *) (*(s32 *) ((u8 *) v10));
        }
        *(s32 *) ((u8 *) v1 + 8) = (s32) func_0208129c(v7, 0x57, v9);
        v11 = *(s32 *) ((u8 *) v1 + 8);
        *(s32 *) ((u8 *) v11 + 0x1c) |= 2;
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) v1 + 8) + 0x6c) = (s32) func_ov005_02165ab0;
    }
    if (*(s32 *) ((u8 *) v1 + 0xc) == 0) {
        v12 = (struct Unk0208129c *) ((s32) b0);
        v13 = *(s32 *) ((u8 *) &data_0215a070);
        v14 = (struct Unk0215a070 *) (v13 != 0 ? *(s32 *) ((u8 *) v13) : 0);
        *(s32 *) ((u8 *) v1 + 0xc) = (s32) func_0208129c(v14, 0x37, v12);
        v15 = *(s32 *) ((u8 *) v1 + 0xc);
        *(s32 *) ((u8 *) v15 + 0x1c) |= 2;
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) v1 + 0xc) + 0x6c) = (s32) func_ov005_02165944;
    }
    if (*(s32 *) ((u8 *) v1 + 0x10) == 0) {
        v16 = (struct Unk0208129c *) ((s32) b0);
        v17 = *(s32 *) ((u8 *) &data_0215a070);
        v18 = (struct Unk0215a070 *) (v17 != 0 ? *(s32 *) ((u8 *) v17) : 0);
        *(s32 *) ((u8 *) v1 + 0x10) = (s32) func_0208129c(v18, 0x6f, v16);
        v19 = *(s32 *) ((u8 *) v1 + 0x10);
        *(s32 *) ((u8 *) v19 + 0x1c) |= 2;
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) v1 + 0x10) + 0x6c) = (s32) func_ov005_02165764;
    }
    if (*(s32 *) ((u8 *) v1 + 0x14) == 0) {
        v20 = (struct Unk0208129c *) ((s32) b0);
        v21 = *(s32 *) ((u8 *) &data_0215a070);
        v22 = (struct Unk0215a070 *) (v21 != 0 ? *(s32 *) ((u8 *) v21) : 0);
        *(s32 *) ((u8 *) v1 + 0x14) = (s32) func_0208129c(v22, 0x70, v20);
        v23 = *(s32 *) ((u8 *) v1 + 0x14);
        *(s32 *) ((u8 *) v23 + 0x1c) |= 2;
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) v1 + 0x14) + 0x6c) = (s32) func_ov005_02165578;
    }
    if (func_02027f68(v3, 7) <= 0x2648) {
        return;
    }
    func_02027f30(v3, 7, 0x2648);
}

// non-matching: order: 7 words differ (first +0x20)
void func_ov005_02165080(struct Unkov005_02165080 *a0) {
    s32 v1;

    v1 = a0->mUnk_90;
    if (v1 == 0) {
        return;
    }
    if (v1 == 2) {
        func_ov005_021650cc(a0);
        return;
    }
    if (v1 == 3) {
        a0->mUnk_a8 = 0;
    }
}

// non-matching: pool, regs, order: 44 words differ (first +0x18)
void func_ov005_02164f14(struct Unk020b2748 *a0) {
    s32 v1;
    struct Unkov005_021639d8 *v2;
    struct Unkov005_02164f14Z b0;

    v1 = a0->mUnk_94;
    v2 = a0->mUnk_214;
    if (v1 != 0x3f) {
        if (v1 != 0x3e) {
            return;
        }
        b0.mUnk_00 = 0x1000;
        b0.mUnk_04 = 0;
        b0.mUnk_08 = 0;
        func_020a7fdc(a0, &a0->mUnk_c8);
        func_020c2be8(&a0->mUnk_c8, &b0, 0x2aab);
        if (v2->mUnk_04 == 0) {
            b0.mUnk_00 = 0;
            b0.mUnk_04 = 0x1000;
            b0.mUnk_08 = 0;
            func_020c2be8(&a0->mUnk_c8, &b0, 0x1555);
            return;
        }
        b0.mUnk_00 = 0;
        b0.mUnk_04 = 0x1000;
        b0.mUnk_08 = 0;
        func_020c2be8(&a0->mUnk_c8, &b0, 0xeaab);
        return;
    }
    b0.mUnk_00 = 0x1000;
    b0.mUnk_04 = 0;
    b0.mUnk_08 = 0;
    func_020a7fdc(a0, &a0->mUnk_c8);
    func_020c2be8(&a0->mUnk_c8, &b0, 0x2aab);
    if (v2->mUnk_04 == 0) {
        b0.mUnk_00 = 0;
        b0.mUnk_04 = 0x1000;
        b0.mUnk_08 = 0;
        func_020c2be8(&a0->mUnk_c8, &b0, 0xd555);
        return;
    }
    b0.mUnk_00 = 0;
    b0.mUnk_04 = 0x1000;
    b0.mUnk_08 = 0;
    func_020c2be8(&a0->mUnk_c8, &b0, 0x2aab);
}

// non-matching: frame, order: 19 words differ (first +0x0)
void func_ov005_02164d60(struct Unk020b2748 *a0) {
    struct Unkov005_021639d8 *v1;
    void *v2;
    s32 v3;
    s32 v4;
    void *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    void *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    struct Unk0203b934_108 *v13;
    s32 v14;
    s32 v15;
    u8 b0[12];
    struct Unkov005_02164d60Z b12;
    u8 b24[12];

    v1 = a0->mUnk_214;
    func_02044980(a0->mUnk_9c);
    v2 = func_01ffdb08(v1->mUnk_00);
    b12.mUnk_08 = 0x1000;
    b12.mUnk_00 = 0;
    b12.mUnk_04 = 0;
    func_02027658(v2, (struct Unk02027658 *) b24);
    v3 = data_ov005_02165f7c;
    v4 = func_02028120(v2);
    func_01ff832c((struct Unkov003_0218927cY *) ((s32) (((s64) v3 * v4 + 0x800) >> 12)), (struct Unk0206ab00 *) (&b12),
                  (struct Unk020285d8B *) b24, (struct Unk020285d8B *) b0);
    func_020dc4bc((struct Unk020dc4bc *) func_02044980(0), a0->mUnk_bc, b0, &b12);
    v5 = func_01ffdb08(a0->mUnk_214->mUnk_00);
    v6 = a0->mUnk_94;
    if (v6 == 0x3f) {
        v7 = data_ov005_02165f80;
    } else if (v6 == 0x3e) {
        v7 = data_ov005_02165f84;
    }
    v8 = func_02028120(v5);
    if (a0->mUnk_c0 < (s32) (((s64) v7 * v8 + 0x800) >> 12)) {
        v9 = func_01ffdb08(a0->mUnk_214->mUnk_00);
        v10 = a0->mUnk_94;
        if (v10 == 0x3f) {
            v11 = data_ov005_02165f80;
        } else if (v10 == 0x3e) {
            v11 = data_ov005_02165f84;
        }
        v12 = func_02028120(v9);
        a0->mUnk_c0 = (s32) (((s64) v11 * v12 + 0x800) >> 12);
    }
    if ((data_02159e94->mUnk_84 & 2) != 0) {
        func_0208b9c8((struct Unk0208b9c8Z *) (&a0->mUnk_190), 5);
    }
    if (func_ov005_0215eb94(v2) != 0) {
        v13 = data_02159e94;
        v14 = v13->mUnk_98;
        v15 = v13->mUnk_94;
        func_0208b3dc(&a0->mUnk_190, 6, v15 * v15 + v14 * v14);
        func_ov005_02165bf0(a0, v2);
    }
    func_ov005_02164f14(a0);
}
