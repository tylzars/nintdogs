#include "main/code_020f8f04.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_0201ca60.h"
#include "code_02027884.h"
#include "code_0209b160.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020e5be4.h"
#include "main/code_020e67e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ee564.h"
#include "main/code_020f30a4.h"
#include "main/code_020f3ca0.h"
#include "main/code_020f48ec.h"
#include "main/code_020faa90.h"
#include "main/code_020fadd4.h"
#include "main/code_020fbab8.h"
#include "main/code_020fe530.h"
#include "main/code_02102570.h"
#include "main/code_0210759c.h"
#include "main/code_021081f0.h"

s32 func_020f9ba8(void) {
    s32 v1;
    struct Unk0215a008 *v2;

    v1 = 0;
    v2 = data_0215a008;
    if (v2->mUnk_00 != 0xd) {
        return v1;
    }
    if (v2->mUnk_58 != 0) {
        v1 = 1;
    }
    return v1;
}

void *func_020f9b80(s32 a0) {
    void *v1;
    void *v2;

    v1 = 0;
    v2 = func_01ffdb08(a0);
    if (v2 != 0) {
        v1 = func_020280e4(v2);
    }
    return v1;
}

s32 func_020f9b58(s32 a0) {
    s32 v1;
    struct Unk02027f7c *v2;

    v1 = 0;
    v2 = func_01ffdb08(a0);
    if (v2 != 0) {
        v1 = func_020280f0(v2);
    }
    return v1;
}

s32 func_020f9b30(s32 a0) {
    s32 v1;
    void *v2;

    v1 = 0;
    v2 = func_01ffdb08(a0);
    if (v2 != 0) {
        v1 = func_02028108(v2);
    }
    return v1;
}

struct Unk020edc34 *func_020f9aec(void) {
    struct Unk020edc34 *v1;

    func_020f3c80(&(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_5028);
    v1 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000;
    v1->mUnk_8b8 = 0;
    return v1;
}

void func_020f9aa8(void) {
    func_020f3c80(&(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_5028);
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_8b8 = 0;
}

s32 func_020f9a28(void) {
    struct Unk0215a028 *v1;
    s32 v2;

    func_020f3c6c(&(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_5028);
    v1 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
    v2 = v1->mUnk_a8;
    if (v2 == 9) {
        return v2;
    }
    if (v2 == 0xa) {
        return v2;
    }
    if (!v1) {
        return v2;
    }
    func_020f3fb0();
    return func_02102c14(3, 0, 0);
}

// non-matching: order: 5 words differ (first +0x3c)
void func_020f9980(void) {
    s32 v1;

    v1 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_a8;
    if (v1 != 0 && v1 != 4 && v1 != 0xe) {
        return;
    }
    if (func_020fc51c() == 0) {
        if (data_0215a008->mUnk_00 == 7) {
            return;
        }
        func_020fb044(7);
        return;
    }
    if (data_0215a008->mUnk_00 == 6) {
        return;
    }
    func_020fb044(6);
}

void func_020f9910(void) {
    s32 v1;
    s32 v2;

    v1 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_a8;
    if (v1 != 0 && v1 != 4 && v1 != 0xe) {
        return;
    }
    v2 = data_0215a008->mUnk_00;
    if (v2 != 6 && v2 != 7) {
        return;
    }
    func_020fb008();
}

void func_020f98f8(s32 a0) {
    data_02159eb4->mUnk_508c = a0;
}

void func_020f9874(void) {
    struct Unk0215a028 *v1;
    struct Unk020f3c6c *v2;
    s32 v3;
    s32 v4;

    v1 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
    v2 = &v1->mUnk_5028;
    if (v1->mUnk_5028.mUnk_00 == 0) {
        return;
    }
    v3 = v2->mUnk_198.mUnk_14;
    if (v3 == 0 || v3 == 1 || v3 == 4) {
        func_021082b0(&v2->mUnk_198);
    }
    v4 = v2->mUnk_1b8.mUnk_14;
    if (v4 != 0 && v4 != 1 && v4 != 4) {
        return;
    }
    func_021082b0(&v2->mUnk_1b8);
}

// non-matching: size: 4 bytes smaller (0x70 vs 0x74); 8 words differ (first +0x4)
void func_020f9800(void) {
    struct Unk0215a028 *v1;
    struct Unk020f3c6c *v2;
    s32 v3;
    s32 v4;

    v1 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
    v2 = &v1->mUnk_5028;
    if (v1->mUnk_5028.mUnk_00 == 0) {
        return;
    }
    v3 = v2->mUnk_198.mUnk_14;
    if (v3 == 2 || v3 == 3) {
        func_021081f0(&v2->mUnk_198);
    }
    v4 = v2->mUnk_1b8.mUnk_14;
    if (v4 != 2 && v4 != 3) {
        return;
    }
    func_021081f0(&v2->mUnk_1b8);
}

void func_020f97b8(void) {
    struct Unk0215a028 *v1;
    struct Unk020f3c6c *v2;

    v1 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
    v2 = &v1->mUnk_5028;
    if (v1->mUnk_5028.mUnk_00 == 0) {
        return;
    }
    func_02108154(&v2->mUnk_198);
    func_02108154(&v2->mUnk_1b8);
}

void func_020f9734(void) {
    struct Unk0215a028 *v1;
    struct Unk020f3c6c *v2;
    s32 v3;
    s32 v4;

    v1 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
    v2 = &v1->mUnk_5028;
    if (v1->mUnk_5028.mUnk_00 == 0) {
        return;
    }
    v3 = v2->mUnk_1d8.mUnk_14;
    if (v3 == 0 || v3 == 1 || v3 == 4) {
        func_021082b0(&v2->mUnk_1d8);
    }
    v4 = v2->mUnk_1f8.mUnk_14;
    if (v4 != 0 && v4 != 1 && v4 != 4) {
        return;
    }
    func_021082b0(&v2->mUnk_1f8);
}

// non-matching: size: 4 bytes smaller (0x70 vs 0x74); 8 words differ (first +0x4)
void func_020f96c0(void) {
    struct Unk0215a028 *v1;
    struct Unk020f3c6c *v2;
    s32 v3;
    s32 v4;

    v1 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
    v2 = &v1->mUnk_5028;
    if (v1->mUnk_5028.mUnk_00 == 0) {
        return;
    }
    v3 = v2->mUnk_1d8.mUnk_14;
    if (v3 == 2 || v3 == 3) {
        func_021081f0(&v2->mUnk_1d8);
    }
    v4 = v2->mUnk_1f8.mUnk_14;
    if (v4 != 2 && v4 != 3) {
        return;
    }
    func_021081f0(&v2->mUnk_1f8);
}

void func_020f9678(void) {
    struct Unk0215a028 *v1;
    struct Unk020f3c6c *v2;

    v1 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
    v2 = &v1->mUnk_5028;
    if (v1->mUnk_5028.mUnk_00 == 0) {
        return;
    }
    func_02108154(&v2->mUnk_1d8);
    func_02108154(&v2->mUnk_1f8);
}

void func_020f9640(s32 a0) {
    struct Unk0215a028 *v1;
    struct Unk020f3c6c *v2;

    v1 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
    v2 = &v1->mUnk_5028;
    if (v1->mUnk_5028.mUnk_00 != 0) {
        v2->mUnk_1d8.mUnk_10 = (s64) a0;
        v2->mUnk_1f8.mUnk_10 = a0;
    }
}

s32 func_020f9614(s32 a0) {
    struct Unk0215a028 *v1;
    struct Unk020f3c6c *v2;

    v1 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
    v2 = &v1->mUnk_5028;
    if (v1->mUnk_5028.mUnk_00 != 0) {
        v2->mUnk_04 = a0;
    }
    return a0;
}

void func_020f95d8(void) {
    if (data_02159eb4->mUnk_a8 != 1) {
        return;
    }
    func_020eea98(0x23);
}

void func_020f959c(void) {
    if (data_02159eb4->mUnk_a8 != 2) {
        return;
    }
    func_020eea98(0x24);
}

void func_020f958c(void) {
    func_020eea98(0x25);
}

void func_020f94a4(s32 a0, s32 a1, u8 *a2) {
    struct Unk020f94a4 *v1;
    s32 v2;
    s32 v3;

    v1 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1000.mUnk_d20;
    v1->mUnk_0c = a2;
    v1->mUnk_08 = a1;
    v2 = 2;
    if (a0 <= 8) {
        v2 = 0;
    } else if (a0 <= 0xb) {
        v2 = 1;
    }
    func_020fe9bc(v2);
    v3 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_a8;
    if (v3 <= 0xa) {
        if (v3 >= 9) {
            if (v3 != 9 && v3 != 0xa) {
                return;
            }
        } else {
            if (v3 > 4) {
                return;
            }
            if (v3 < 0) {
                return;
            }
            if (v3 != 0 && v3 != 4) {
                return;
            }
        }
    } else if (v3 != 0xe) {
        return;
    }
    func_020fe9a4(0);
    func_020eea98(0x26);
}

void func_020f9468(void) {
    if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_a8 != 5) {
        return;
    }
    func_020fb044(1);
}

void func_020f9428(void) {
    if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_a8 != 5) {
        return;
    }
    func_020fb044(3);
    func_020f4ea0();
}

s32 func_020f93fc(void) {
    s32 v1;
    struct Unk0209f304_108 *v2;

    v1 = 0;
    v2 = data_02159eb4;
    if (v2->mUnk_a8 != 5) {
        return v1;
    }
    if (v2->mUnk_b8 == 2) {
        v1 = v2->mUnk_c4.mUnk_1c;
    }
    return v1;
}

s32 func_020f93d0(void) {
    s32 v1;
    struct Unk0209f304_108 *v2;

    v1 = 0;
    v2 = data_02159eb4;
    if (v2->mUnk_a8 != 5) {
        return v1;
    }
    if (v2->mUnk_b8 == 2) {
        v1 = v2->mUnk_c4.mUnk_20;
    }
    return v1;
}

enum func_020f9390_inline_enum { func_020f9390_inline_enum_0, func_020f9390_inline_enum_1 };

s32 func_020f9390(void) {
    enum func_020f9390_inline_enum a;
    a = (u32) 0;
    if ((enum func_020f9390_inline_enum)(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_a8 != 5) {
        return a;
    }
    return func_020fadb0(3);
}

// non-matching: regs: 4 words differ (first +0x38)
void func_020f931c(s32 a0, s32 a1) {
    struct Unk0215a028 *v1;
    struct Unk020f931c *v2;

    if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_a8 != 5) {
        return;
    }
    func_020fb044(2);
    v1 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
    v1->mUnk_5254.mUnk_154.mUnk_00 = a0;
    v2 = &v1->mUnk_5254.mUnk_154;
    v2->mUnk_04 = a1;
    v2->mUnk_08 = 0x5a;
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_c4.mUnk_238 = a1;
}

void func_020f9294(s32 a0) {
    s32 v1;

    if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_a8 != 5) {
        return;
    }
    func_020fb044(5);
    v1 = 0;
    switch (a0) {
        case 0:
            v1 = 1;
            break;
        case 1:
            v1 = 2;
            break;
        case 2:
            v1 = 3;
            break;
        case 3:
            v1 = 4;
            break;
    }
    func_020fbcb0(v1, &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_5254.mUnk_10);
}

s32 func_020f9268(void) {
    s32 v1;
    struct Unk0209f304_108 *v2;

    v1 = 0;
    v2 = data_02159eb4;
    if (v2->mUnk_a8 != 7) {
        return v1;
    }
    if (v2->mUnk_b8 == 2) {
        v1 = v2->mUnk_c4.mUnk_1c;
    }
    return v1;
}

void func_020f9258(void) {
    func_020eea98(0x28);
}

void func_020f9214(void) {
    if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_a8 != 7) {
        return;
    }
    func_020eea98(0x28);
    func_020fb044(1);
}

void func_020f91d0(void) {
    s32 v1;

    v1 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_a8;
    if (v1 != 7 && v1 != 8) {
        return;
    }
    func_020fb044(0xc);
}

void func_020f91a8(s32 a0) {
    if (data_02159eb4->mUnk_b8 == 0x28) {
        data_0215a008->mUnk_1c = a0;
    }
}

void func_020f9150(void) {
    if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_a8 != 7) {
        return;
    }
    func_020eea98(2);
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1000.mUnk_d14 = 0x11;
    func_020fb044(3);
}

void func_020f90f8(void) {
    if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_a8 != 7) {
        return;
    }
    func_020eea98(2);
    (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1000.mUnk_d14 = 0x12;
    func_020fb044(4);
}

void func_020f909c(void) {
    if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_a8 != 6) {
        return;
    }
    if (data_0215a008->mUnk_00 == 9) {
        return;
    }
    func_020fb044(9);
}

s32 func_020f9070(void) {
    s32 v1;
    struct Unk0209f304_108 *v2;

    v1 = 0;
    v2 = data_02159eb4;
    if (v2->mUnk_a8 != 6) {
        return v1;
    }
    if (v2->mUnk_b8 == 2) {
        v1 = v2->mUnk_c4.mUnk_1c;
    }
    return v1;
}

void func_020f9034(void) {
    if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_a8 != 6) {
        return;
    }
    func_020fb044(1);
}

void func_020f8f04(struct Unk020f8f04 *a0, s32 a1) {
    struct Unk0209f304_108 *v1;
    s32 v2;
    struct Unk020f8f04Y *v3;
    struct Unk0215a008 *v4;
    struct Unk020f8f04B *v5;

    if (data_02159eb4->mUnk_a8 == 6 && data_0215a008->mUnk_00 != 9) {
        func_020fb044(9);
    }
    data_02159eb4->mUnk_1d1c = 8;
    func_020faa90(a1);
    func_020fb044(9);
    v1 = data_02159eb4;
    if (v1->mUnk_b8 == 2) {
        v1->mUnk_1d0c.mUnk_00 = 1;
        v2 = v1->mUnk_1d0c.mUnk_00;
        v3 = &v1->mUnk_1d0c;
        if (v2 != 4) {
            v3->mUnk_04 = v2;
        }
    }
    func_020f4bfc();
    v4 = data_0215a008;
    v4->mUnk_160.mUnk_00 = 1;
    v5 = &v4->mUnk_160;
    v5->mUnk_04 = a0->mUnk_00[0];
    v5->mUnk_08 = a0->mUnk_00[0];
    v5->mUnk_0c = a0->mUnk_00[1];
    v5->mUnk_10 = a0->mUnk_00[2];
    v5->mUnk_14 = a1;
    if (a1 == 2) {
        v5->mUnk_1c = func_020ed5e4(0, 0, 0x1af4, 0);
    } else {
        v5->mUnk_1c = func_020ed5e4(0, 0, 0x1af5, 0);
    }
    v5->mUnk_20 = 1;
}
