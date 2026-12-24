#include "main/code_02106ae0.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02041bfc.h"
#include "code_02044898.h"
#include "code_02099940.h"
#include "code_0209b160.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0209e17c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020cfe78.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f8f04.h"
#include "main/code_020fadd4.h"
#include "main/code_020fbab8.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_021056b0.h"
#include "main/code_02106454.h"
#include "main/code_0210759c.h"
#include "main/code_021081f0.h"

void func_02107558(s32 *a0) {
    *a0 = 0;
    if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_a8 != 3) {
        return;
    }
    func_020fb044(8);
}

void func_02107554(void) {}

void func_02107550(void) {}

void func_0210754c(void) {}

void func_02107540(s32 *a0) {
    *a0 = 0;
}

void func_02107500(s32 *a0) {
    if (*a0 == 1) {
        func_0210717c();
    }
    *a0 = *a0 + 1;
    if (*a0 <= 0xa) {
        return;
    }
    func_020edc34();
}

void func_021074f4(s32 *a0) {
    *a0 = 0;
}

void func_021074c4(s32 *a0) {
    *a0 = *a0 + 1;
    if (*a0 > 0xa) {
        data_02159eb4->mUnk_4868 = 1;
    }
}

// non-matching: frame, regs, order: 136 words differ (first +0x90)
void func_0210717c(void) {
    s32 v1;
    void *v2;
    u16 v3;
    struct Unk020c7b00 *v4;
    struct Unk020fc3f4 *v5;
    struct Unk0214cf5cB *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;

    for (v1 = 0; v1 < 3; v1++) {
        v2 = func_01ffdb08((s16) v1);
        if (v2 != 0) {
            v3 = v1 + 7;
            v4 = func_020449ac(func_020276f8(v2));
            func_020ff5e8((u16 *) 2, v3, func_02102cd0(2, v3), v4->mUnk_88, v4->mUnk_8c, v4->mUnk_90, 1, 1);
        }
    }
    v5 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1113c;
    v6 = func_02006b68(v5->mUnk_0c);
    if (func_020fc51c() == 0) {
        v7 = func_02102cd0(2, 0x10);
        v8 = func_02102cd0(2, 0x15);
        func_02102c14(2, 0x10, (struct Unk020edc34 *) 1);
        func_02102c14(2, 0x11, 0);
        func_02102c14(2, 0x12, 0);
        func_02102c14(2, 0x13, 0);
        func_020ff5e8((u16 *) 2, 0x10, v7, v5->mUnk_04, v5->mUnk_08, v6, 0, 1);
        v9 = 0;
        v10 = 0;
        do {
            func_020ff5e8((u16 *) 2, (u16) (v9 + 0x15), v8, v5->mUnk_04, v5->mUnk_08, v6, (u16) (v9 + 2), v10);
            v9++;
        } while (v9 < 0xa);
        func_020ff5e8((u16 *) 2, 0x2b, v8, v5->mUnk_04, v5->mUnk_08, v6, 0xd, 0);
        func_020ff5e8((u16 *) 2, 0x26, v8, v5->mUnk_04, v5->mUnk_08, v6, 0xc, 0);
        return;
    }
    v11 = func_02102cd0(2, 0x10);
    v12 = func_02102cd0(2, 0x11);
    v13 = func_02102cd0(2, 0x12);
    v14 = func_02102cd0(2, 0x13);
    func_020ff5e8((u16 *) 2, 0x10, v11, v5->mUnk_04, v5->mUnk_08, v6, 0, 1);
    func_020ff5e8((u16 *) 2, 0x11, v12, v5->mUnk_04, v5->mUnk_08, v6, 1, 1);
    func_020ff5e8((u16 *) 2, 0x12, v13, v5->mUnk_04, v5->mUnk_08, v6, 2, 1);
    func_020ff5e8((u16 *) 2, 0x13, v14, v5->mUnk_04, v5->mUnk_08, v6, 3, 1);
    func_02102c14(2, 0x10, (struct Unk020edc34 *) 1);
    func_02102c14(2, 0x11, (struct Unk020edc34 *) 1);
    func_02102c14(2, 0x12, (struct Unk020edc34 *) 1);
    func_02102c14(2, 0x13, (struct Unk020edc34 *) 1);
}

// non-matching: size: 12 bytes smaller (0x158 vs 0x164); 37 words differ (first +0x4)
void func_02107018(struct Unk02107018Z *a0) {
    s16 *v1;
    s32 v2;

    v1 = &a0->mUnk_1cb8;
    v2 = func_020ce6b4();
    if (v2 != a0->mUnk_1cb8) {
        switch (v2) {
            case 0:
                func_021081f0(a0->mUnk_294);
                func_021081f0(a0->mUnk_2b4);
                func_021081f0(a0->mUnk_2d4);
                func_020f96c0();
                break;
            case 1:
                func_021082b0(a0->mUnk_294);
                func_021081f0(a0->mUnk_2b4);
                func_021081f0(a0->mUnk_2d4);
                func_020f96c0();
                break;
            case 2:
                func_021082b0(a0->mUnk_294);
                func_021082b0(a0->mUnk_2b4);
                func_021082b0(a0->mUnk_2d4);
                data_02159eb4->mUnk_5034 = 0;
                func_020f9734();
                break;
        }
    }
    if (v2 != 0) {
        func_02107b64((struct Unk02107b64 *) a0->mUnk_18, (struct Unk020edc34 *) 1);
    } else {
        func_02107b64((struct Unk02107b64 *) a0->mUnk_18, 0);
    }
    if (v2 == 2) {
        data_02159eb4->mUnk_5034 = 0;
        func_02102c14(2, 0x11, (struct Unk020edc34 *) 1);
        func_02107b64((struct Unk02107b64 *) a0->mUnk_54, (struct Unk020edc34 *) 1);
    } else {
        data_02159eb4->mUnk_5034 = 1;
        func_02102c14(2, 0x11, 0);
        func_02107b64((struct Unk02107b64 *) a0->mUnk_54, 0);
    }
    *v1 = v2;
}

void func_02106ff8(void) {
    func_02102a8c(2, (s32) data_02146e6c, 2, 2);
}

void func_02106fd8(void) {
    func_02102a8c(2, (s32) data_02146e6c, 0, 0);
}

void func_02106fd4(void) {}

void func_02106fb8(void) {
    func_02102bc0(2, (s32) data_02146e6c, 0);
}

void func_02106f9c(void) {
    func_02102bc0(2, (s32) data_02146e6c, 1);
}

void func_02106f68(void) {
    func_02102c14(2, 0xa, (struct Unk020edc34 *) 1);
    func_02102c14(2, 9, 0);
}

void func_02106f34(void) {
    func_02102c14(2, 9, (struct Unk020edc34 *) 1);
    func_02102c14(2, 0xa, 0);
}

void func_02106f30(void) {}

void func_02106efc(void) {
    func_02102c14(2, 9, 0);
    func_02102c14(2, 0xa, 0);
}

void func_02106ec8(void) {
    func_02102c14(2, 9, (struct Unk020edc34 *) 1);
    func_02102c14(2, 0xa, 0);
}

static inline s32 func_02106bcc_inline(s32 a0) {
    s32 v1;
    void *v2;
    struct Unk020cf098 *v3;

    v1 = 0;
    v2 = func_01ffdb08((s16) a0);
    if (v2 != 0) {
        v3 = (struct Unk020cf098 *) func_0202816c(v2);
        if ((v3->mUnk_640.mUnk_00 == 0xffff && v3->mUnk_640.mUnk_04 == 0xffff) ||
            func_020d0298((struct Unk020d0298Y *) v3) == 0) {
            v1 = 1;
        }
    }
    return v1;
}

void func_02106bcc(struct Unk02106454X *a0) {
    s32 i;
    s32 v2;
    s32 v3;

    func_02107ebc(&a0->mUnk_18, 2, 0xffff, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
    a0->mUnk_18.mUnk_28 = func_02106ff8;
    a0->mUnk_18.mUnk_2c = func_02106fd8;
    a0->mUnk_18.mUnk_30 = func_02106fd4;
    a0->mUnk_18.mUnk_34 = func_02106fb8;
    a0->mUnk_18.mUnk_38 = func_02106f9c;
    func_02107ebc(&a0->mUnk_54, 2, 0xffff, 0, 9, 0xa, 0, 0, 0, 0xa, 0xa);
    a0->mUnk_54.mUnk_28 = func_02106f68;
    a0->mUnk_54.mUnk_2c = func_02106f34;
    a0->mUnk_54.mUnk_30 = func_02106f30;
    a0->mUnk_54.mUnk_34 = func_02106efc;
    a0->mUnk_54.mUnk_38 = func_02106ec8;
    func_02107ebc(&a0->mUnk_90, 2, 0x13, 1, 9, 0xa, 1, 2, 2, 3, 0);
    for (i = 0; i < 3; i++) {
        v2 = 4;
        v3 = 5;
        if (func_02106bcc_inline(i) != 0) {
            v2 = 2;
            v3 = 3;
            func_02102d24(2, (u16) (i + 3), 2);
            func_02102d24(2, (u16) (i + 0x14), 2);
        }
        func_02107ebc(&a0->mUnk_cc[i], 2, (u16) (i + 3), 1, v2, v3, 0, 0, 0, 0xa, 0xa);
        func_02107ebc(&a0->mUnk_180[i], 2, (u16) (i + 0x14), 1, v2, v3, 0, 0, 0, 0xa, 0xa);
    }
}

s32 func_02106e6c(s32 a0) {
    s32 v1;
    void *v2;
    struct Unk020cf098 *v3;

    v1 = 0;
    v2 = func_01ffdb08((s16) a0);
    if (v2 != 0) {
        v3 = (struct Unk020cf098 *) func_0202816c(v2);
        if ((v3->mUnk_640.mUnk_00 == 0xffff && v3->mUnk_640.mUnk_04 == 0xffff) ||
            func_020d0298((struct Unk020d0298Y *) v3) == 0) {
            v1 = 1;
        }
    }
    return v1;
}

struct Unk020f858c *func_02106ae0(s32 a0) {
    struct Unk020f858c *v1;

    if (func_02107d0c((struct Unk02107b64 *) (a0 + 0x18))) {
        (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1000.mUnk_d80 = 3;
    }
    if (func_02107d0c((struct Unk02107b64 *) (a0 + 0x54))) {
        (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1000.mUnk_d80 = 2;
    }
    if (func_02107d0c((struct Unk02107b64 *) (a0 + 0x90))) {
        (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1000.mUnk_d80 = 1;
    }
    func_02107d0c((struct Unk02107b64 *) (a0 + 0xcc));
    func_02107d0c((struct Unk02107b64 *) (a0 + 0x108));
    func_02107d0c((struct Unk02107b64 *) (a0 + 0x144));
    if (func_02107d0c((struct Unk02107b64 *) (a0 + 0x180))) {
        (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1000.mUnk_d80 = 4;
    }
    if (func_02107d0c((struct Unk02107b64 *) (a0 + 0x1bc))) {
        (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1000.mUnk_d80 = 5;
    }
    v1 = func_02107d0c((struct Unk02107b64 *) (a0 + 0x1f8));
    if (v1) {
        v1 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_1000;
        v1->mUnk_d80 = 6;
    }
    return v1;
}
