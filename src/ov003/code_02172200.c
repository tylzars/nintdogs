#include "ov003/code_02172200.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_02008d74.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200fd80.h"
#include "code_020142a4.h"
#include "code_0201ca60.h"
#include "code_020239a4.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02028490.h"
#include "code_02029144.h"
#include "code_0202dabc.h"
#include "code_02034b38.h"
#include "code_020399a4.h"
#include "code_0203de80.h"
#include "code_02089a4c.h"
#include "code_020a54c0.h"
#include "main/code_020208f4.h"
#include "main/code_020dbb00.h"
#include "main/code_020ea53c.h"
#include "registers.h"

// non-matching: size: 72 bytes larger (0x518 vs 0x4d0); 176 words differ (first +0x8)
s32 func_ov003_021729a4(void *a0, s32 a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s64 v10;
    s32 v11;
    void *v12;
    void *v13;
    s32 v14;
    s32 v15;
    s64 v16;
    s32 v17;
    s32 v18;
    struct Unk020dc448 *v19;
    s64 v20;
    u8 b4[16];

    v1 = *(s32 *) ((u8 *) a0 + 0x464) != 0 && (u32) * (u16 *) ((u8 *) a0 + 0xfc) > 0x78;
    v2 = 0;
    if (a2 == -1) {
        if (func_02035264(a0, 1) != 0) {
            *(s32 *) ((u8 *) a0 + 0x464) = 1;
            v4 = 0;
            *(u8 *) ((u8 *) a0 + 0x97) = v4;
            func_0203e5ac(a0, 1, v4);
        }
    } else if (func_0203535c(a0) != 0) {
        *(s32 *) ((u8 *) a0 + 0x464) = 1;
        v3 = 0;
        *(u8 *) ((u8 *) a0 + 0x97) = v3;
        func_0203e5ac(a0, v3, a2);
    }
    v5 = *(s32 *) ((u8 *) a0 + 0x468);
    if (v5 > 0) {
        *(s32 *) ((u8 *) a0 + 0x468) = v5 - 1;
        *(u8 *) ((u8 *) a0 + 0x97) = 4;
        v6 = *(s32 *) ((u8 *) a0 + 0x468);
        if (v6 == 0x54 || v6 == 0x48 || v6 == 0x3c) {
            func_0208a2b4((struct Unk0208a2b4 *) ((s32) a0 + 0x95c), -2, 0);
        }
        if (*(s32 *) ((u8 *) a0 + 0x468) == 0x28) {
            func_0200925c(a0, 0x12, 3);
            func_0203e5ac(a0, 2, 0x14);
        }
        if (*(s32 *) ((u8 *) a0 + 0x468) == 0) {
            v7 = *(s32 *) ((u8 *) &data_0214da84);
            v8 = *(s32 *) ((u8 *) v7) * 0x10dcd + 1;
            *(s32 *) ((u8 *) v7) = v8;
            if ((u16) ((u32) ((u16) v8 * 5) >> 0x10) == 0) {
                func_020239a4(a0, 0);
            }
            if (*(s16 *) ((u8 *) a0 + 0xf0) == 8) {
                func_0203e5e8(a0, a1);
                func_02029248(a0);
                v2 = 1;
            }
            v1 = 1;
        } else {
            v1 = 0;
        }
    } else {
        *(struct Unkov003_021729a4Z *) ((u8 *) b4) = *(struct Unkov003_021729a4Z *) ((u8 *) a0 + 0x490);
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
            v9 = func_02028120(a0);
            v10 = (u64) v9 * 0xcd0;
            if (func_020dc448(
                    (struct Unk020dc448 *) (*(s32 *) ((u8 *) &data_0214da80)), (void *) ((s32) b4),
                    (u32) ((s32) v10 + 0x800) >> 0xc |
                        (s32) ((((s64) ((v9 >> 0x1f) * 0xcd0 + (v9 * 0 + (s32) (v10 >> 32))) << 32 | (u32) (s32) v10) +
                                0x800) >>
                               32)
                            << 0x14) != 0) {
                v11 = func_0200962c(a0, 0x13, 0);
                v12 = (void *) ((s32) b4);
                func_020dc53c((struct Unk020dc250 *) (*(s32 *) ((u8 *) &data_0214da80)), v12, v12);
                v13 = (void *) ((s32) b4);
                *(struct Unkov003_021729a4Z *) ((u8 *) a0 + 0x490) = *(struct Unkov003_021729a4Z *) ((u8 *) v13);
                if (v11 != -1) {
                    *(struct Unkov003_021729a4Z *) ((u8 *) a0 + (s16) v11 * (s16) 0xc + 0x8a8) =
                        *(struct Unkov003_021729a4Z *) ((u8 *) v13);
                } else {
                    func_0200925c(a0, 0x4f, 0);
                    func_0200925c(a0, 0x49, 0);
                    func_0200925c(a0, 0x4a, 0);
                    func_0200925c(a0, 0x4b, 0);
                    func_0200925c(a0, 0x4c, 0);
                    func_0200925c(a0, 0x4d, 0);
                    func_0200925c(a0, 0x4e, 0);
                    func_020093f8(a0, 0x13, 0, v13, 1);
                }
                v14 = func_02028120(a0);
                v15 = func_02028120(a0);
                v16 = (s64) v15 * v14;
                v17 = (u32) ((s32) v16 + 0x800) >> 0xc | (s32) ((v16 + 0x800) >> 32) << 0x14;
                v18 = v17 >> 0x1f;
                v19 = (struct Unk020dc448 *) (*(s32 *) ((u8 *) &data_0214da80));
                v20 = (u64) v17 * 0x19a;
                if (func_020dc448(
                        v19, (void *) ((s32) a0 + 0x2e8),
                        (u32) ((s32) v20 + 0x800) >> 0xc |
                            (s32) ((((s64) (v18 * 0x19a + (v17 * 0 + (s32) (v20 >> 32))) << 32 | (u32) (s32) v20) +
                                    0x800) >>
                                   32)
                                << 0x14) != 0) {
                    func_0200925c(a0, 0x13, 0);
                    func_020093f8(a0, 0x12, 3, 0, 1);
                    func_0203e5ac(a0, 2, 0xd);
                    *(s32 *) ((u8 *) a0 + 0x468) = 0x5a;
                }
                *(struct Unkov003_021729a4Z *) ((u8 *) a0 + 0x3b4) = *(struct Unkov003_021729a4Z *) ((u8 *) b4);
                *(u8 *) ((u8 *) a0 + 0x93) = 9;
                v1 = 0;
                *(u16 *) ((u8 *) a0 + 0x12e) = a3;
            }
        }
    }
    if (v1 != 0) {
        func_0200925c(a0, 0x4f, 0);
        func_0200925c(a0, 0x49, 0);
        func_0200925c(a0, 0x4a, 0);
        func_0200925c(a0, 0x4b, 0);
        func_0200925c(a0, 0x4c, 0);
        func_0200925c(a0, 0x4d, 0);
        func_0200925c(a0, 0x4e, 0);
        func_0200925c(a0, 0x13, 0);
        func_0200925c(a0, 0x12, 3);
        if (v2 == 0 && func_0202df7c(a0) != 0) {
            func_020eae58(1);
        }
    } else if (v1 != 0) {
        if (v2 == 0 && func_0202df7c(a0) != 0) {
            func_020eae58(1);
        }
    }
    return v1;
}

// non-matching: order: 5 words differ (first +0x30)
s32 func_ov003_021728e4(struct Unkov003_02170478Z *a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_152[a1];
    v2 = 0;
    if (a2 == v1) {
        if (func_02035264((struct Unk02035264Y *) a0, a1) != 0) {
            func_0203e5ac((struct Unk0202644c *) a0, a1, a4);
        }
    } else if (a3 == v1) {
        if (func_02035264((struct Unk02035264Y *) a0, a1) != 0) {
            func_0203e5ac((struct Unk0202644c *) a0, a1, a5);
        }
    } else if (a4 == v1 || a5 == v1) {
        v3 = a0->mUnk_fc;
        if (v3 > a6) {
            v2 = 1;
        }
    }
    if (v2 != 0 && func_0202df7c(a0) != 0) {
        func_020eae58(2);
    }
    return v2;
}

void func_ov003_02172820(struct Unk0202644c *a0) {
    s32 v1;
    struct Unkov003_02172820Y *v2;

    if (func_02035264((struct Unk02035264Y *) a0, 1) != 0) {
        func_0203e5ac(a0, 1, 0);
    }
    if (a0->mUnk_fc > 0x64) {
        if (func_0202df7c(a0) != 0) {
            func_020eae58(3);
        }
        func_020eabdc(a0->mUnk_88, a0->mUnk_f6);
        func_02028fd4(a0, 0x57, 1);
        func_0203e5e8((struct Unk0200cf88 *) a0, 0);
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    if (func_020399a4((struct Unk0200cf88 *) a0) == 0) {
        return;
    }
    v2 = &((struct Unkov003_02172820X *) func_020a5fcc())->mUnk_88;
    v2->mUnk_6c = 0;
    func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
}

void func_ov003_0217275c(struct Unk0202644c *a0) {
    s32 v1;
    struct Unkov003_0217275cY *v2;

    if (func_02035264((struct Unk02035264Y *) a0, 1) != 0) {
        func_0203e5ac(a0, 1, 0);
    }
    if (a0->mUnk_fc > 0x64) {
        if (func_0202df7c(a0) != 0) {
            func_020eae58(3);
        }
        func_020eabdc(a0->mUnk_88, a0->mUnk_f6);
        func_02028fd4(a0, 0x57, 1);
        func_0203e5e8((struct Unk0200cf88 *) a0, 1);
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    if (func_020399a4((struct Unk0200cf88 *) a0) == 0) {
        return;
    }
    v2 = &((struct Unkov003_0217275cX *) func_020a5fcc())->mUnk_88;
    v2->mUnk_6c = 0;
    func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
}

void func_ov003_02172698(struct Unk0202644c *a0) {
    s32 v1;
    struct Unkov003_02172698Y *v2;

    if (func_02035264((struct Unk02035264Y *) a0, 1) != 0) {
        func_0203e5ac(a0, 1, 0);
    }
    if (a0->mUnk_fc > 0x64) {
        if (func_0202df7c(a0) != 0) {
            func_020eae58(3);
        }
        func_020eabdc(a0->mUnk_88, a0->mUnk_f6);
        func_02028fd4(a0, 0x57, 1);
        func_0203e5e8((struct Unk0200cf88 *) a0, 2);
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    if (func_020399a4((struct Unk0200cf88 *) a0) == 0) {
        return;
    }
    v2 = &((struct Unkov003_02172698X *) func_020a5fcc())->mUnk_88;
    v2->mUnk_6c = 0;
    func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
}

void func_ov003_021725d4(struct Unk0202644c *a0) {
    s32 v1;
    struct Unkov003_021725d4Y *v2;

    if (func_02035264((struct Unk02035264Y *) a0, 1) != 0) {
        func_0203e5ac(a0, 1, 0);
    }
    if (a0->mUnk_fc > 0x64) {
        if (func_0202df7c(a0) != 0) {
            func_020eae58(3);
        }
        func_020eabdc(a0->mUnk_88, a0->mUnk_f6);
        func_02028fd4(a0, 0x57, 1);
        func_0203e5e8((struct Unk0200cf88 *) a0, 3);
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    if (func_020399a4((struct Unk0200cf88 *) a0) == 0) {
        return;
    }
    v2 = &((struct Unkov003_021725d4X *) func_020a5fcc())->mUnk_88;
    v2->mUnk_6c = 0;
    func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
}

void func_ov003_02172510(struct Unk0202644c *a0) {
    s32 v1;
    struct Unkov003_02172510Y *v2;

    if (func_02035264((struct Unk02035264Y *) a0, 1) != 0) {
        func_0203e5ac(a0, 1, 0);
    }
    if (a0->mUnk_fc > 0x64) {
        if (func_0202df7c(a0) != 0) {
            func_020eae58(3);
        }
        func_020eabdc(a0->mUnk_88, a0->mUnk_f6);
        func_02028fd4(a0, 0x57, 1);
        func_0203e5e8((struct Unk0200cf88 *) a0, 4);
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    if (func_020399a4((struct Unk0200cf88 *) a0) == 0) {
        return;
    }
    v2 = &((struct Unkov003_02172510X *) func_020a5fcc())->mUnk_88;
    v2->mUnk_6c = 0;
    func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
}

void func_ov003_0217244c(struct Unk0202644c *a0) {
    s32 v1;
    struct Unkov003_0217244cY *v2;

    if (func_02035264((struct Unk02035264Y *) a0, 1) != 0) {
        func_0203e5ac(a0, 1, 0);
    }
    if (a0->mUnk_fc > 0x64) {
        if (func_0202df7c(a0) != 0) {
            func_020eae58(3);
        }
        func_020eabdc(a0->mUnk_88, a0->mUnk_f6);
        func_02028fd4(a0, 0x57, 1);
        func_0203e5e8((struct Unk0200cf88 *) a0, 5);
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    if (func_020399a4((struct Unk0200cf88 *) a0) == 0) {
        return;
    }
    v2 = &((struct Unkov003_0217244cX *) func_020a5fcc())->mUnk_88;
    v2->mUnk_6c = 0;
    func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
}

void func_ov003_02172388(struct Unk0202644c *a0) {
    s32 v1;
    struct Unkov003_02172388Y *v2;

    if (func_02035264((struct Unk02035264Y *) a0, 1) != 0) {
        func_0203e5ac(a0, 1, 0);
    }
    if (a0->mUnk_fc > 0x64) {
        if (func_0202df7c(a0) != 0) {
            func_020eae58(3);
        }
        func_020eabdc(a0->mUnk_88, a0->mUnk_f6);
        func_02028fd4(a0, 0x57, 1);
        func_0203e5e8((struct Unk0200cf88 *) a0, 6);
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    if (func_020399a4((struct Unk0200cf88 *) a0) == 0) {
        return;
    }
    v2 = &((struct Unkov003_02172388X *) func_020a5fcc())->mUnk_88;
    v2->mUnk_6c = 0;
    func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
}

void func_ov003_021722c4(struct Unk0202644c *a0) {
    s32 v1;
    struct Unkov003_021722c4Y *v2;

    if (func_02035264((struct Unk02035264Y *) a0, 1) != 0) {
        func_0203e5ac(a0, 1, 0);
    }
    if (a0->mUnk_fc > 0x64) {
        if (func_0202df7c(a0) != 0) {
            func_020eae58(3);
        }
        func_020eabdc(a0->mUnk_88, a0->mUnk_f6);
        func_02028fd4(a0, 0x57, 1);
        func_0203e5e8((struct Unk0200cf88 *) a0, 7);
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    if (func_020399a4((struct Unk0200cf88 *) a0) == 0) {
        return;
    }
    v2 = &((struct Unkov003_021722c4X *) func_020a5fcc())->mUnk_88;
    v2->mUnk_6c = 0;
    func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
}

void func_ov003_02172200(struct Unk0202644c *a0) {
    s32 v1;
    struct Unkov003_02172200Y *v2;

    if (func_02035264((struct Unk02035264Y *) a0, 1) != 0) {
        func_0203e5ac(a0, 1, 0);
    }
    if (a0->mUnk_fc > 0x64) {
        if (func_0202df7c(a0) != 0) {
            func_020eae58(3);
        }
        func_020eabdc(a0->mUnk_88, a0->mUnk_f6);
        func_02028fd4(a0, 0x57, 1);
        func_0203e5e8((struct Unk0200cf88 *) a0, 8);
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    if (func_020399a4((struct Unk0200cf88 *) a0) == 0) {
        return;
    }
    v2 = &((struct Unkov003_02172200X *) func_020a5fcc())->mUnk_88;
    v2->mUnk_6c = 0;
    func_020a5a1c(2, (struct Unk020b89fc *) a0->mUnk_88);
}
