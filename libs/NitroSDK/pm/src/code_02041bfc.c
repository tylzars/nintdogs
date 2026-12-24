#include "code_02041bfc.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_0201d674.h"
#include "code_02038ce8.h"
#include "code_0203de80.h"
#include "code_0203e860.h"
#include "code_020428cc.h"
#include "code_02043418.h"
#include "code_02043bbc.h"
#include "itcm/code_01ff8058.h"
#include "main/code_020208f4.h"
#include "main/code_02024148.h"
#include "main/code_0203ec80.h"
#include "main/code_020c665c.h"
#include "main/code_020c729c.h"
#include "main/code_020c8af0.h"
#include "main/code_020ca3a8.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020dcbf0.h"
#include "ov004/code_0216c0c4.h"
#include "ov006/code_0215f7d8.h"

// non-matching: size: 16 bytes smaller (0x58 vs 0x68); 17 words differ (first +0x0)
void func_02042864(s32 a0) {
    s32 v1;
    s32 v2;

    v1 = *(s32 *) ((u8 *) &data_0214da84);
    if (a0 != *(s8 *) ((u8 *) v1 + 9)) {
        return;
    }
    v2 = (a0 >= 0 && a0 < 3) ? *(s32 *) ((u8 *) v1 + (a0 << 2) + 0x54) : 0;
    if (v2 != 0) {
        *(s32 *) ((u8 *) v1 + 0x40) = (s16) * (s16 *) ((u8 *) *(s32 *) ((u8 *) v2 + 0x9e8) + 0x88) * (s16) 0xa + 0x12c;
    }
}

void func_02042834(s32 a0) {
    struct Unk0214da84 *v1;

    v1 = data_0214da84;
    if (v1->mUnk_09 == -1) {
        v1->mUnk_09 = a0;
        data_0214da84->mUnk_40 = 1;
    }
}

void func_020427d4(s32 a0) {
    struct Unk0214da84 *v1;
    struct Unk02027f7c *v2;

    v1 = data_0214da84;
    if (v1->mUnk_09 != -1) {
        return;
    }
    v2 = a0 < 0 || a0 >= 3 ? 0 : v1->mUnk_54[a0];
    if (!v2) {
        return;
    }
    v1->mUnk_09 = a0;
    data_0214da84->mUnk_40 = 1;
}

static inline s32 func_020426ec_inline(void) {
    s32 v1;

    v1 = 0;
    if (data_0214da84->mUnk_09 != -1 && data_0214da84->mUnk_40 == 1) {
        v1 = 1;
    }
    return v1;
}

static inline struct Unk02027f7c *func_020426ec_inline2(s32 a0) {
    if (a0 < 0 || a0 >= 3) {
        return 0;
    }
    return data_0214da84->mUnk_54[a0];
}

static inline void func_020426ec_inline3(struct Unk02027f7c *a0, s32 a1, s16 a2) {
    a0->mUnk_d2 = 1;
    if (a2 < 0) {
        a2 = 0;
    }
    if (a2 > 0x2710) {
        a2 = 0x2710;
    }
    a0->mUnk_9e8->mUnk_18[a1] = a2;
}

void func_020426ec(void) {
    struct Unk02027f7c *v1;

    if (!func_020426ec_inline()) {
        return;
    }
    v1 = func_020426ec_inline2(data_0214da84->mUnk_09);
    if (!v1) {
        return;
    }
    func_020426ec_inline3(v1, 0, 0x1388);
    func_020426ec_inline3(v1, 1, 0);
    func_020426ec_inline3(v1, 5, 0);
    v1->mUnk_a8 = 0;
    v1->mUnk_112 = 0;
    v1->mUnk_f0 = 0x59;
    v1->mUnk_a5 = 2;
    data_0214da84->mUnk_40 = 0;
}

void func_020426b8(s32 a0) {
    struct Unk0214da84 *v1;

    v1 = data_0214da84;
    if (a0 != v1->mUnk_09) {
        return;
    }
    v1->mUnk_09 = -1;
    data_0214da84->mUnk_40 = 0;
}

void func_0204262c(void) {
    struct Unk0214da84 *v1;
    s32 v2;
    struct Unk02027f7c *v3;

    v1 = data_0214da84;
    v2 = v1->mUnk_09;
    if (v2 == -1) {
        return;
    }
    v3 = v2 < 0 || v2 >= 3 ? 0 : v1->mUnk_54[v2];
    if (!v3) {
        return;
    }
    v3->mUnk_a8 = 0;
    v3->mUnk_112 = 0;
    v3->mUnk_f0 = 0x59;
    v3->mUnk_a5 = 3;
    data_0214da84->mUnk_09 = -1;
    data_0214da84->mUnk_40 = 0;
}

s32 func_02042618(void) {
    return data_0214da84->mUnk_14;
}

// non-matching: size: 36 bytes smaller (0x2d0 vs 0x2f4); 90 words differ (first +0xc)
s32 func_02042324(void) {
    s16 v1;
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
    void *v14;
    s32 v15;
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
    struct Unk020c7c48W *v26;
    u8 b0[12];

    func_02043418();
    v1 = 0;
    v2 = *(u16 *) ((u8 *) data_02139a64);
    v3 = *(u16 *) ((u8 *) data_02139a64 + 4);
    *(u16 *) ((u8 *) b0 + 2) = *(u16 *) ((u8 *) data_02139a64 + 2);
    *(u16 *) ((u8 *) b0) = v2;
    v4 = (s32) b0;
    *(u16 *) ((u8 *) b0 + 4) = v3;
    v5 = 0;
    do {
        (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + (v1 << 1) + 0x38))++;
        v6 = *(s32 *) ((u8 *) &data_0214da84) + (v1 << 1);
        v1++;
        if ((u32) * (u16 *) ((u8 *) v6 + 0x38) >= (u32) * (u16 *) ((u8 *) v4 + (v1 << 1))) {
            *(u16 *) ((u8 *) v6 + 0x38) = v5;
        }
    } while (v1 < 3);
    func_02042a40();
    func_020208f4();
    v7 = *(s32 *) ((u8 *) &data_0214da84);
    v8 = *(s32 *) ((u8 *) v7 + 0x40);
    if (v8 > 1) {
        *(s32 *) ((u8 *) v7 + 0x40) = v8 - 1;
    }
    *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x14) = 0;
    v9 = *(s32 *) ((u8 *) &data_0214da84);
    v10 = *(s8 *) ((u8 *) v9 + 9);
    if (v10 != -1) {
        v11 = (v10 >= 0 && v10 < 3) ? *(s32 *) ((u8 *) v9 + (v10 << 2) + 0x54) : 0;
        if (v11 != 0 && (*(u8 *) ((u8 *) v11 + 0xb5) & 4) != 0) {
            *(u8 *) ((u8 *) v9 + 0x14) = 1;
        }
    }
    v12 = *(s32 *) ((u8 *) &data_0214da84);
    v13 = *(s8 *) ((u8 *) v12 + 0x11);
    if (v13 != -1) {
        v14 = (void *) (*(s32 *) ((u8 *) v12 + (v13 << 2) + 0x48));
        if (func_020c7ae4(v14, *(s8 *) ((u8 *) v12 + 0x12)) != 0) {
            func_020c7ab8(v14, *(s8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x12));
            func_020c7a6c((s32) v14, *(s8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x12));
            *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x10) = 0;
            *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x11) = -1;
            *(u8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x12) = -1;
        }
    }
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 3) {
        func_ov006_0215f7d8();
    }
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 0xc && func_ov004_0216c608() != 0) {
        v15 = *(s32 *) ((u8 *) &data_0214da84);
        v16 = *(s8 *) ((u8 *) v15 + 6);
        v17 = (v16 >= 0 && v16 < 3) ? *(s32 *) ((u8 *) v15 + (v16 << 2) + 0x54) : 0;
        if (v17 != 0) {
            *(u8 *) ((u8 *) v17 + 0xb0) &= ~2;
        }
    }
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 0x8003) {
        v18 = *(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e94) + 0x7a);
        if (v18 >= 0) {
            v19 = *(s32 *) ((u8 *) &data_021555f8);
            v20 = *(s16 *) ((u8 *) v19 + 0x20) <= v18 ? 0 : *(s32 *) ((u8 *) v19 + (v18 << 2) + 4);
        } else {
            v20 = 0;
        }
        if (v20 != 0) {
            v21 = *(s32 *) ((u8 *) &data_0214da84);
            v22 = *(s8 *) ((u8 *) v21 + 6);
            v23 = (v22 >= 0 && v22 < 3) ? *(s32 *) ((u8 *) v21 + (v22 << 2) + 0x54) : 0;
            if (v23 != 0) {
                *(u8 *) ((u8 *) v23 + 0xb0) &= ~2;
            }
        }
    }
    for (v24 = 0; v24 < 3; v24 = v25 >> 0x10) {
        v26 = (struct Unk020c7c48W *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + (v24 << 2) + 0x48));
        if (v26 != 0) {
            func_020c7c48(v26);
        }
        v25 = v24 + 1 << 0x10;
    }
    return v25;
}

void func_020422d8(void) {
    s16 v1;
    struct Unk020c8068 *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = data_0214da84->mUnk_48[v1];
        if (v2) {
            func_020c7bb0((struct Unk020c7b00 *) v2);
        }
    }
}

s32 func_020422c0(s32 a0) {
    return (s8) data_0214da84->mUnk_16[a0];
}

s32 func_02042268(s32 a0) {
    struct Unk0214da84 *v1;
    struct Unk0214da84 *v2;

    v1 = data_0214da84;
    if ((s8) v1->mUnk_16[a0] == -1) {
        v1->mUnk_15 = v1->mUnk_15 + 1;
        v2 = data_0214da84;
        v2->mUnk_16[a0] = v2->mUnk_15;
    }
    return (s8) data_0214da84->mUnk_16[a0];
}

// non-matching: size: 12 bytes smaller (0x98 vs 0xa4); 22 words differ (first +0x8)
void func_020421c4(s32 a0) {
    s16 v1;
    struct Unk0214da84 *v2;
    struct Unk020421c4Z *v3;
    s32 v4;
    struct Unk0214da84 *v5;

    if (*(s8 *) ((u8 *) data_0214da84 + a0 + 0x16) == -1) {
        return;
    }
    for (v1 = 0; v1 < 3; v1++) {
        v2 = data_0214da84;
        v3 = (struct Unk020421c4Z *) ((u8 *) v2 + v1);
        v4 = v3->mUnk_16;
        if (v4 > *(s8 *) ((u8 *) v2 + a0 + 0x16)) {
            v3->mUnk_16 = v4 - 1;
        }
    }
    v5 = data_0214da84;
    v5->mUnk_15 = v5->mUnk_15 - 1;
    *(u8 *) ((u8 *) data_0214da84 + a0 + 0x16) = -1;
}

void func_02042120(struct Unk0207d42cB **a0, struct Unk020ca4f4 *a1) {
    struct Unk021249c8 *v1;
    s32 v2;
    s32 v3;

    v1 = func_020dcbf0(a0, 0);
    *(s32 *) ((u8 *) &data_0214da80) = (s32) v1;
    func_020ca4f4(a1, v1);
    v2 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c));
    if (v2 != 0 && v2 != 0x11 && v2 != 8 && v2 != 0x10) {
        return;
    }
    v3 = *(s32 *) ((u8 *) &data_0214da84);
    *(s32 *) ((u8 *) v3 + 0x60) = (s32) func_0200c360(a0, a1);
    func_020ca4f4(a1, (struct Unk021249c8 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x60)));
}

// non-matching: size, frame: 12 bytes larger (0x130 vs 0x124); 37 words differ (first +0x4)
void func_02041ffc(struct Unk0207d42cB **a0, struct Unk020ca4f4 *a1) {
    void *v1;
    s16 v2;
    s32 v3;
    s32 v4;
    void *v5;
    s32 v6;

    v1 = func_020ca574(a0);
    func_020ca4b0(v1, (s32(*)())((s32) func_02024148));
    func_020ca4f4(a1, v1);
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = func_020caa6c(a0, (struct Unk02140fe8 *) 0x8c,
                           (void *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x7408)));
        *(u16 *) ((u8 *) v5 + 0x20) |= 8;
        *(u16 *) ((u8 *) v5 + 0x84) = v3;
        *(u16 *) ((u8 *) v5 + 0x86) = v3;
        func_020ca4b0(v5, (s32(*)())((s32) func_0203e3b4));
        func_020ca7ac(v5, 8);
        func_020ca7a0(v5, func_020c91d0(v4));
        *(u16 *) ((u8 *) v5 + 0x88) = v2;
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + (v2 << 2) + 0x740c) = (s32) v5;
        func_020ca4f4(a1,
                      (struct Unk021249c8 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + (v2 << 2) + 0x740c)));
        v2++;
    } while (v2 < 3);
    v6 = *(s32 *) ((u8 *) &data_0214da84);
    *(s32 *) ((u8 *) v6 + 0x7420) = (s32) func_02041bfc(a0);
    func_020ca4f4(a1, (struct Unk021249c8 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + 0x7420)));
}

// non-matching: size: 12 bytes smaller (0x158 vs 0x164); 42 words differ (first +0xc)
s32 func_02041e98(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = (a0 >= 0 && a0 < 3) ? *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + (a0 << 2) + 0x54) : 0;
    v2 = *(s8 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + a0 + 0x1c);
    if (v2 != 0) {
        return v2;
    }
    if (v1 == 0) {
        return v2;
    }
    func_0203e860((struct Unk02027f7c *) v1);
    func_0203e6b8(v1);
    if (*(u8 *) ((u8 *) v1 + 0xd2) != 0) {
        func_020d0454((void *) (a0 * 0x85c + (*(s32 *) ((u8 *) &data_0214da84) + 0x1a4)), a0);
        *(u8 *) ((u8 *) v1 + 0xd2) = 0;
    }
    v3 = 0;
    v4 = 0;
    v5 = 0;
    v6 = 0;
    do {
        v7 = v1 + v3;
        if (*(u8 *) ((u8 *) v7 + 0xd3) != 0) {
            func_020cf924((void *) (*(s32 *) ((u8 *) &data_0214da84) + 0x1ab8 + a0 * 0x18b0 + v4), a0, v3);
            func_020cf7bc((void *) (*(s32 *) ((u8 *) &data_0214da84) + 0x64c8 + a0 * 0x500 + v5), a0, v3);
            *(u8 *) ((u8 *) v7 + 0xd3) = v6;
        }
        v8 = v3 + 1 << 0x10;
        v3 = v8 >> 0x10;
        v4 += 0x13c;
        v5 += 0x40;
    } while (v3 < 0x14);
    return v8;
}

// non-matching: regs: 13 words differ (first +0x8)
struct Unk0214da84 **func_02041de0(void) {
    s8 v1;
    struct Unk02027f7c *v2;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = v1 < 0 || v1 >= 3 ? 0 : data_0214da84->mUnk_54[v1];
        func_02041e98(v1);
        if (v2) {
            func_0203e5f0((struct Unk0203e5f0 *) v2);
        }
    }
    func_020c6e68();
    func_02043bbc();
    if (data_02159e7c->mUnk_00 == 0) {
        data_02139a48 = 0;
    }
    data_0214da80 = 0;
    data_0214da84 = 0;
    return &data_0214da84;
}

// non-matching: size, frame: 4 bytes larger (0x1e8 vs 0x1e4); 46 words differ (first +0x24)
void *func_02041bfc(struct Unk0207d42cB **a0) {
    s32 v1;
    struct Unk0207d42cB **v2;
    s32 v3;
    s32 v4;
    s8 v5;
    void *v6;
    s32 v7;
    void *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    u8 b8[48];
    u8 b56[48];
    u8 b104[52];

    v1 = *(s32 *) ((u8 *) &data_0214da84);
    v2 = a0;
    v3 = (s32) func_020caa6c(a0, (struct Unk02140fe8 *) 0x11c, (void *) (*(s32 *) ((u8 *) v1 + 0x741c)));
    v4 = v3 + 0x8c;
    v5 = 0;
    *(u16 *) ((u8 *) v3 + 0x88) = -1;
    v6 = (void *) v3;
    v7 = v4;
    *(u16 *) ((u8 *) v3 + 0x8a) = v5;
    v8 = (void *) ((s32) b8);
    do {
        v9 = (v5 >= 0 && v5 < 3) ? *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0214da84) + (v5 << 2) + 0x54) : 0;
        if (v9 != 0) {
            v10 = *(u16 *) ((u8 *) data_0213aa1c + *(u16 *) ((u8 *) *(s32 *) ((u8 *) v9 + 0x9e8)) * 0x64 + 0x28) >>
                  4 << 1;
            MTX_RotX43_(v8, *(s16 *) ((u8 *) data_02124e64 + (v10 << 1)),
                        *(s16 *) ((u8 *) data_02124e64 + (v10 + 1 << 1)));
            v11 = *(u16 *) ((u8 *) data_0213aa1c + *(u16 *) ((u8 *) *(s32 *) ((u8 *) v9 + 0x9e8)) * 0x64 + 0x2a) >>
                  4 << 1;
            MTX_RotY43_((void *) ((s32) b56), *(s16 *) ((u8 *) data_02124e64 + (v11 << 1)),
                        *(s16 *) ((u8 *) data_02124e64 + (v11 + 1 << 1)));
            v12 = *(u16 *) ((u8 *) data_0213aa1c + *(u16 *) ((u8 *) *(s32 *) ((u8 *) v9 + 0x9e8)) * 0x64 + 0x2c) >>
                  4 << 1;
            MTX_RotZ43_((u8 *) ((s32) b104), *(s16 *) ((u8 *) data_02124e64 + (v12 << 1)),
                        *(s16 *) ((u8 *) data_02124e64 + (v12 + 1 << 1)));
            func_01ff810c((void *) ((s32) b56), v8, (void *) v4);
            func_01ff810c((void *) ((s32) b104), (void *) v7, (void *) v4);
        }
        v5++;
        v4 += 0x30;
        v7 += 0x30;
    } while (v5 < 3);
    func_020ca78c(v6, 0x5294);
    func_020ca778(v6, 0);
    func_020ca764(v6, 0);
    func_020ca750(v6, 0x4210);
    func_020ca73c(v6, 3);
    func_020ca9b8(v6, v2, 1);
    func_020ca4b0(v6, (s32(*)())((s32) func_0203e1d4));
    return v6;
}
