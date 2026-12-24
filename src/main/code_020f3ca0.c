#include "main/code_020f3ca0.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_0206cbc4.h"
#include "code_0209a5a0.h"
#include "code_0209b160.h"
#include "code_0209ea14.h"
#include "main/code_0209e17c.h"
#include "main/code_020dbb00.h"
#include "main/code_020f30a4.h"
#include "main/code_020f8248.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_0210759c.h"
#include "main/code_021081f0.h"
#include "registers.h"

// non-matching: size: 12 bytes smaller (0xc8 vs 0xd4); 17 words differ (first +0x8)
u16 *func_020f4818(void) {
    struct Unk0215a028 *v1;
    u16 *v2;
    struct Unk020ee564 *v3;
    s32 v4;
    s32 v5;
    struct Unk020ff1b4Y *v6;

    v1 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
    v2 = (u16 *) 1;
    v3 = &v1->mUnk_1dec.mUnk_294;
    if (v1->mUnk_5028.mUnk_0c == 0 && (v4 = data_02159e94->mUnk_7e) >= 0) {
        if (v3->mUnk_00 != 0) {
            v2 = 0;
        } else {
            v5 = func_020ff880(0, v4);
            if (func_020ff0c8() != 0) {
                v6 = func_020ff8a0(func_020ff59c(0, v4)->mUnk_00.mUnk_04);
                func_020ff1b4(v6);
                func_020ff75c(v6, v2, 0x1b, v5, 2);
                func_02102d24((s32) v2, 0x1b, 2);
            }
        }
    }
    return v2;
}

// non-matching: regs, order: 127 words differ (first +0x14)
void func_020f45a8(struct Unk020f3414 *a0) {
    s32 v1;
    s32 v2;
    struct Unk020edc34 *v3;
    struct Unk020edc34 *v4;
    struct Unk020edc34 *v5;
    s32 v6;
    struct Unk020edc34 *v7;
    struct Unk020edc34 *v8;

    v1 = 0;
    if (*(s32 *) ((u8 *) a0 + 0xc) == 0) {
        v2 = 0;
        if (*(s32 *) ((u8 *) &data_021555f8) != 0) {
            v2 = func_020dc654();
        }
        switch (v2) {
            case 0:
                v1 = 0;
                break;
            case 1:
                *(s32 *) ((u8 *) a0 + 0x50) = 0;
                v1 = 1;
                break;
            case 2:
                v1 = 2;
                if (*(s32 *) ((u8 *) a0 + 0x14) != 0) {
                    *(s32 *) ((u8 *) a0 + 0x50) = 1;
                    if (*(s32 *) ((u8 *) a0 + 0x54) == 0) {
                        *(s32 *) ((u8 *) a0 + 0x58) = 1;
                    }
                } else {
                    *(s32 *) ((u8 *) a0 + 0x50) = 0;
                }
                break;
        }
        if (*(s32 *) ((u8 *) a0 + 0x58) != 0 && func_020f4818() != 0) {
            *(s32 *) ((u8 *) a0 + 0x58) = 0;
        }
        v3 = 0;
        v4 = 0;
        if (v1 != 1) {
            if (v1 == 2) {
                v3 = (struct Unk020edc34 *) 1;
            }
        } else {
            v4 = (struct Unk020edc34 *) 1;
        }
        if (*(s32 *) ((u8 *) a0 + 0x14) == 0) {
            v4 = 0;
            v3 = 0;
        }
        func_02102c14(1, 0x19, v3);
        func_02102c14(1, 0x1a, v4);
        func_02102c14(1, 0x1b, (struct Unk020edc34 *) (*(s32 *) ((u8 *) a0 + 0x50)));
        *(s32 *) ((u8 *) a0 + 0x54) = *(s32 *) ((u8 *) a0 + 0x50);
        v5 = (struct Unk020edc34 *) (*(s32 *) ((u8 *) a0 + 0x14));
        v6 = *(s32 *) ((u8 *) a0 + 0x13c);
        v7 = (struct Unk020edc34 *) (v5 == 0);
        if (v6 == 4) {
            func_02102c14(1, 0x1c, v5);
        } else {
            func_02107b64((struct Unk02107b64 *) ((s32) a0 + 0x120), v5);
        }
        if (*(s32 *) ((u8 *) a0 + 0x100) == 4) {
            func_02102c14(3, 0x1c, v7);
        } else {
            func_02107b64((struct Unk02107b64 *) ((s32) a0 + 0xe4), v7);
        }
        if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xb8) != 3) {
            func_02102c14(1, 0x1d, (struct Unk020edc34 *) (*(s32 *) ((u8 *) a0 + 0x14)));
            v8 = (struct Unk020edc34 *) (*(s32 *) ((u8 *) a0 + 0x14) == 0);
            func_02102c14(3, 0x1d, v8);
            return;
        }
        func_02102c14(1, 0x1d, 0);
        func_02102c14(3, 0x1d, 0);
        return;
    }
    if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xb8) == 1) {
        return;
    }
    func_02102c14(1, 0x19, (struct Unk020edc34 *) v1);
    func_02102c14(1, 0x1a, (struct Unk020edc34 *) v1);
    func_02102c14(1, 0x1b, (struct Unk020edc34 *) v1);
    func_02102c14(1, 0x1d, (struct Unk020edc34 *) v1);
    func_02102c14(3, 0x1d, (struct Unk020edc34 *) v1);
    func_02107c10((struct Unk02107b64 *) ((s32) a0 + 0x120));
    func_02107c10((struct Unk02107b64 *) ((s32) a0 + 0xe4));
}

void func_020f434c(void) {
    s32 v1;
    struct Unk020edc34 *v2;
    s32 v3;
    struct Unk020edc34 *v4;

    func_02102c14(3, 0x19, 0);
    func_02102c14(3, 0x1a, 0);
    func_02102c14(3, 0x1b, 0);
    func_02102c14(1, 0, 0);
    func_02102c14(1, 1, 0);
    func_02102c14(1, 2, 0);
    func_02102c14(1, 3, 0);
    func_02102c14(1, 4, 0);
    func_02102c14(1, 5, 0);
    func_02102c14(1, 6, 0);
    func_02102c14(1, 7, 0);
    func_02102c14(1, 8, 0);
    func_02102c14(1, 9, 0);
    func_02102c14(1, 0xb, 0);
    func_02102c14(1, 0xc, 0);
    func_02102c14(1, 0xa, 0);
    func_02102c14(1, 0x1b, 0);
    func_02102c14(3, 0x1f, 0);
    func_02102c14(3, 0x20, 0);
    func_02102c14(3, 0x22, 0);
    func_02102c14(3, 0x21, 0);
    func_02102c14(3, 0x18, 0);
    func_02102c14(3, 0x24, 0);
    func_02102c14(3, 0x25, 0);
    v1 = 0;
    v2 = 0;
    do {
        func_02102c14(3, (u16) (v1 + 0xd), v2);
        v1++;
    } while (v1 < 0xa);
    func_02102c14(1, 0x1f, 0);
    func_02102c14(1, 0x20, 0);
    func_02102c14(1, 0x22, 0);
    func_02102c14(1, 0x21, 0);
    func_02102c14(1, 0x18, 0);
    func_02102c14(1, 0x24, 0);
    func_02102c14(1, 0x25, 0);
    v3 = 0;
    v4 = 0;
    do {
        func_02102c14(1, (u16) (v3 + 0xd), v4);
        v3++;
    } while (v3 < 0xa);
}

// non-matching: size: 52 bytes larger (0x2fc vs 0x2c8); 130 words differ (first +0x8)
struct Unk020edc34 *func_020f4084(u32 a0) {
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
    s32 v14;
    u32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s16 v34;
    u8 b0[18];
    u8 b18[26];

    v1 = (s32) data_02144cf4;
    v2 = (s32) b0;
    v3 = 4;
    do {
        v4 = *(u16 *) ((u8 *) v1);
        v5 = v1 + 2;
        v6 = *(u16 *) ((u8 *) v5);
        v1 = v5 + 2;
        v3--;
        *(u16 *) ((u8 *) v2) = v4;
        v7 = v2 + 2;
        *(u16 *) ((u8 *) v7) = v6;
        v2 = v7 + 2;
    } while (v3 != 0);
    v8 = (s32) data_02144d08;
    v9 = (s32) b18;
    *(u16 *) ((u8 *) v2) = *(u16 *) ((u8 *) v1);
    v10 = 5;
    do {
        v11 = *(u16 *) ((u8 *) v8);
        v12 = v8 + 2;
        v13 = *(u16 *) ((u8 *) v12);
        v8 = v12 + 2;
        v10--;
        *(u16 *) ((u8 *) v9) = v11;
        v14 = v9 + 2;
        *(u16 *) ((u8 *) v14) = v13;
        v9 = v14 + 2;
    } while (v10 != 0);
    v15 = 1;
    v16 = 0;
    v17 = (s32) b0;
    do {
        func_02102c14(3, *(u16 *) ((u8 *) v17 + (v16 << 1)), (struct Unk020edc34 *) v15);
        v16++;
    } while (v16 < 9);
    func_02102c14(3, 0xb, (struct Unk020edc34 *) 1);
    func_02102c14(3, 0xc, (struct Unk020edc34 *) 1);
    func_02102c14(3, 0xa, (struct Unk020edc34 *) 1);
    v18 = func_0209afe4(a0, 9);
    v19 = 0;
    if (v18 > 0) {
        v20 = (s32) b18;
        v21 = (s32) b0;
        do {
            v22 = a0 / v15;
            v23 = (u32) (s32) ((u64) v22 * 0xcccccccd >> 32) >> 3;
            func_02103240(3, *(u16 *) ((u8 *) v21 + (v19 << 1)),
                          func_02103268(3, *(u16 *) ((u8 *) v20 + (v22 - 0xa * v23 << 1))));
            v19++;
            v15 *= 0xa;
        } while (v19 < v18);
    }
    v24 = v18;
    if (v18 < 9) {
        v25 = *(u16 *) ((u8 *) b18);
        v26 = (s32) b0;
        do {
            func_02103240(3, *(u16 *) ((u8 *) v26 + (v24 << 1)), func_02103268(3, v25));
            v24++;
        } while (v24 < 9);
    }
    if (v18 < 3) {
        v18 = 3;
    }
    v27 = v18;
    if (v18 < 9) {
        v28 = (s32) b0;
        do {
            func_02102c14(3, *(u16 *) ((u8 *) v28 + (v27 << 1)), 0);
            v27++;
        } while (v27 < 9);
    }
    func_02102c14(3, 0xc, 0);
    if (a0 < 0x186a0) {
        func_02102c14(3, 0xb, 0);
    }
    v29 = func_0210306c(3, 9);
    v30 = v29 - func_0210306c(3, *(u16 *) ((u8 *) b0 + (v18 - 1 << 1)));
    v31 = 0;
    v32 = (s32) b0;
    v33 = 0;
    v34 = v30;
    do {
        func_02102df4(3, *(u16 *) ((u8 *) v32 + (v31 << 1)), v34, v33);
        v31++;
    } while (v31 < 9);
    func_02102df4(3, 0xb, (s16) v30, 0);
    func_02102df4(3, 0xc, (s16) v30, 0);
    return func_02102df4(3, 0xa, (s16) v30, 0);
}

void func_020f3fb0(void) {
    func_02102c14(3, 1, 0);
    func_02102c14(3, 2, 0);
    func_02102c14(3, 3, 0);
    func_02102c14(3, 4, 0);
    func_02102c14(3, 5, 0);
    func_02102c14(3, 6, 0);
    func_02102c14(3, 7, 0);
    func_02102c14(3, 8, 0);
    func_02102c14(3, 9, 0);
    func_02102c14(3, 0xb, 0);
    func_02102c14(3, 0xc, 0);
    func_02102c14(3, 0xa, 0);
}

// non-matching: size, frame: 8 bytes smaller (0x198 vs 0x1a0); 11 words differ (first +0x4)
void func_020f3e10(struct Unk020f3c6c *a0, s32 a1) {
    s32 v1;
    u16 b28;

    b28 = 0;
    MIi_CpuClear16(b28, a0, 0x22c);
    a0->mUnk_00 = a1;
    v1 = 1;
    a0->mUnk_04 = v1;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        v1 = 0;
    }
    a0->mUnk_14 = v1;
    a0->mUnk_48 = 0;
    a0->mUnk_4c = 0;
    a0->mUnk_50 = 0;
    a0->mUnk_54 = 0;
    a0->mUnk_58 = 0;
    a0->mUnk_5c = 0;
    a0->mUnk_60 = 0;
    a0->mUnk_64 = 1;
    a0->mUnk_68 = 0;
    func_02107ebc(&a0->mUnk_6c, 3, 0x17, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
    func_02107ebc(&a0->mUnk_a8, 1, 0x17, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
    func_02107ebc(&a0->mUnk_e4, 3, 0x1c, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
    func_02107ebc(&a0->mUnk_120, 1, 0x1c, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
    func_02107ebc(&a0->mUnk_15c, 1, 0x1e, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
}

// non-matching: frame, pool, regs, order: 68 words differ (first +0xc)
void func_020f3ca0(struct Unk020f3c6c *a0) {
    if (a0->mUnk_00 == 0) {
        func_02102770(1, 0);
        func_02102770(3, 0);
        return;
    }
    a0->mUnk_64 = 1;
    a0->mUnk_04 = 1;
    a0->mUnk_58 = 0;
    func_020f434c();
    func_020f4084((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_11158);
    func_020f85c8();
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_5028.mUnk_0c = 1;
    func_02108378(&a0->mUnk_198, 3, data_02144ce0, 0x17, -0x40, 0, 0x10);
    func_02108378(&a0->mUnk_1b8, 1, data_02144ce0, 0x17, -0x40, 0, 0x10);
    func_021083fc(&a0->mUnk_1d8, 3, data_02144ce8, 0x1c, -0x61, 0x36, 0x10);
    func_021083fc(&a0->mUnk_1f8, 1, data_02144ce8, 0x1c, -0x61, 0x36, 0x10);
    func_021080b8(&a0->mUnk_198);
    func_021080b8(&a0->mUnk_1b8);
    func_021080b8(&a0->mUnk_1d8);
    func_021080b8(&a0->mUnk_1f8);
    func_020f335c(0);
}
