#include "main/code_020ef118.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020efccc.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_0210759c.h"
#include "main/code_021081f0.h"
#include "screen_data_unpack.h"
#include "main/code_020ee564.h"

u16 data_02144874[2] = {4, 0xffff};
u16 data_02144878[2] = {1, 0xffff};
u16 data_0214487c[2] = {0, 0xffff};
u16 data_02144880[2] = {3, 0xffff};
u16 data_02144884[2] = {2, 0xffff};
u16 data_02144888[6] = {0, 1, 2, 3, 4, 0xffff};
struct Unk021448c8 data_021448c8[5] = {{9, 4, 0x580}, {8, 3, 0x581}, {7, 2, 0x582}, {6, 1, 0x583}, {5, 0, 0x584}};

struct Unk02145f98B data_02144894 = {0,
                                     '----',
                                     'Map-',
                                     (s32(*)()) func_020ef4fc,
                                     (s32(*)()) func_020ef4f8,
                                     (s32(*)()) func_020ef4f4,
                                     (s32(*)()) func_020ef118,
                                     (s32(*)()) func_020ef114,
                                     (s32(*)()) func_020ef110,
                                     (s32(*)()) func_020ef098,
                                     (s32(*)()) func_020ef060,
                                     (s32(*)()) func_020ef03c,
                                     (s32(*)()) func_020eeffc};

static inline void func_020ef118_inline(struct Unk020efe44 *a0, struct Unk02107b64 *a1) {
    if (a1 != &a0->mUnk_04) {
        func_02107c68(&a0->mUnk_04);
    }
    if (a1 != &a0->mUnk_40) {
        func_02107c68(&a0->mUnk_40);
    }
    if (a1 != &a0->mUnk_7c) {
        func_02107c68(&a0->mUnk_7c);
    }
    if (a1 != &a0->mUnk_b8) {
        func_02107c68(&a0->mUnk_b8);
    }
    if (a1 != &a0->mUnk_f4) {
        func_02107c68(&a0->mUnk_f4);
    }
}

void func_020efc00(struct Unk020efe44 *a0) {
    s32 v2;
    struct Unk020efc00B *v1;

    func_02107f2c(&a0->mUnk_130, 1);
    func_02107f2c(&a0->mUnk_150, 1);
    func_02107f2c(&a0->mUnk_170, 1);
    func_02107f2c(&a0->mUnk_190, 1);
    func_02107f2c(&a0->mUnk_1b0, 1);
    v1 = a0->mUnk_1d0;
    if (!v1) {
        return;
    }
    v2 = a0->mUnk_1d4;
    func_0210309c(2, v1->mUnk_00, -0x20, -0x20, v2, v2, 0, 0x1f, 2);
    func_0210309c(2, v1->mUnk_02, -0x20, -0x20, v2, v2, 0, 0x1e, 2);
}

void func_020efbfc(void) {}

void func_020efaf0(struct Unk020efe44 *a0) {
    func_020efccc(a0);
    if (func_02107d0c(&a0->mUnk_04) != 0) {
        data_02159eb4->mUnk_1000.mUnk_ce0 = 3;
        data_02159eb4->mUnk_48c0 = 3;
    }
    if (func_02107d0c(&a0->mUnk_40) != 0) {
        data_02159eb4->mUnk_1000.mUnk_ce0 = 4;
        data_02159eb4->mUnk_48c0 = 4;
    }
    if (func_02107d0c(&a0->mUnk_7c) != 0) {
        data_02159eb4->mUnk_1000.mUnk_ce0 = 5;
        data_02159eb4->mUnk_48c0 = 5;
    }
    if (func_02107d0c(&a0->mUnk_b8) != 0) {
        data_02159eb4->mUnk_1000.mUnk_ce0 = 1;
        data_02159eb4->mUnk_48c0 = 1;
    }
    if (func_02107d0c(&a0->mUnk_f4) == 0) {
        return;
    }
    data_02159eb4->mUnk_1000.mUnk_ce0 = 2;
    data_02159eb4->mUnk_48c0 = 2;
}

void func_020efaec(void) {}

void func_020efae8(void) {}

void func_020efa04(struct Unk020efe44 *a0) {
    a0->mUnk_00 = 0;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 1;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 1;
    func_020ed458(0xd, (u8 *) "/fs_mainMenu_bg.NCLR", (u8 *) "/fs_mainMenu_bg.NCGR", (u8 *) "",
                  (u8 *) "/fs_mainMenu_bg.NSCR");
    if (data_02159eb4->mUnk_bc == 3) {
        func_021082b0(&a0->mUnk_130);
        func_021082b0(&a0->mUnk_150);
        func_021082b0(&a0->mUnk_170);
        func_021082b0(&a0->mUnk_190);
        func_021082b0(&a0->mUnk_1b0);
    } else {
        func_021080b8(&a0->mUnk_130);
        func_021080b8(&a0->mUnk_150);
        func_021080b8(&a0->mUnk_170);
        func_021080b8(&a0->mUnk_190);
        func_021080b8(&a0->mUnk_1b0);
    }
    func_02003d80(0x10);
    func_020f860c();
}

void func_020ef9cc(struct Unk020efe44 *a0) {
    a0->mUnk_00 = a0->mUnk_00 + 1;
    if (func_020039c8() == 0) {
        return;
    }
    func_020edc34();
}

void func_020ef944(struct Unk020efe44 *a0) {
    s32 v1;

    a0->mUnk_00 = 0;
    v1 = a0->mUnk_1c1c;
    switch (v1) {
        case 2:
        case 3:
        case 5:
            func_02003c00(0x10);
            break;
        case 0:
        case 6:
            func_021081f0(&a0->mUnk_130);
            func_021081f0(&a0->mUnk_150);
            func_021081f0(&a0->mUnk_170);
            func_021081f0(&a0->mUnk_190);
            func_021081f0(&a0->mUnk_1b0);
            func_02003c00(0x10);
            break;
    }
}

void func_020ef8e4(struct Unk020efe44 *a0) {
    s32 v1;

    v1 = a0->mUnk_00;
    if (v1 < 0x10) {
        a0->mUnk_00 = v1 + 1;
        a0->mUnk_1d4 = a0->mUnk_1d4 - 0x100;
        return;
    }
    if (func_02003a34() != 0) {
        data_02159eb4->mUnk_4000.mUnk_868 = 1;
    }
}

void func_020ef7b8(struct Unk020efe44 *a0) {
    if (func_02107d0c(&a0->mUnk_04) != 0) {
        data_02159eb4->mUnk_48c4 = 1;
        func_02102bc0(2, data_02144878, 0);
    }
    if (func_02107d0c(&a0->mUnk_40) != 0) {
        data_02159eb4->mUnk_48c4 = 2;
        func_02102bc0(2, data_02144880, 0);
    }
    if (func_02107d0c(&a0->mUnk_7c) != 0) {
        data_02159eb4->mUnk_48c4 = 3;
        func_02102bc0(2, data_02144884, 0);
    }
    if (func_02107d0c(&a0->mUnk_b8) != 0) {
        data_02159eb4->mUnk_48c4 = 4;
        func_02102bc0(2, data_0214487c, 0);
    }
    if (func_02107d0c(&a0->mUnk_f4) == 0) {
        return;
    }
    data_02159eb4->mUnk_48c4 = 5;
    func_02102bc0(2, data_02144874, 0);
}

void func_020ef4fc(struct Unk020efe44 *a0) {
    struct Unk020efe44 *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    void *v4;
    void *v5;
    NNSG2dBinaryFileHeader *v6;
    s32 v7;
    struct Unk021448c8 *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v17;
    void *v18;

    v1 = a0;
    func_020ff1b4(0x2b);
    v2 = func_020ff0dc(0x2b, (u8 *) "/ht_map_00.bnbl");
    v3 = func_020ff0dc(0x2b, (u8 *) "/ht_map_00.bncl");
    v4 = func_020ff0dc(0x2b, (u8 *) "/ht_map_00.bnll");
    v5 = func_020ff0dc(0x2b, (u8 *) "/ht_map_obj_00.nce.bncd");
    v6 = func_020ff0dc(0x2b, (u8 *) "/ht_map_obj_00.NCLR");
    func_0210350c(2, v2);
    func_02103540(2, v3);
    func_021034d8(2, v4);
    func_0210334c(2, v5);
    func_021032f0(2, v6);
    func_020ed59c(2, 0, 0);
    func_020f2774();
    v7 = 0;
    v8 = data_021448c8;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v12 = 0;
    v13 = 0;
    v14 = 0xe;
    do {
        v15 = 0;
        v17 = func_020f2314(v15, v5, v3, v8->mUnk_00, v15);
        v18 = func_020ed624(2, 0, v8->mUnk_08, 0);
        func_020f2664(v17, v12);
        func_020f2254(v13, v17, v14);
        if (v18) {
            func_020f1ba4(v9, v4, v8->mUnk_00, v8->mUnk_04, v18);
        }
        v7++;
        v8++;
    } while (v7 < 5);
    func_02102608(2, 2);
    func_020f860c();
    func_02102bc0(2, data_02144888, 0);
    func_02107ebc(&v1->mUnk_04, 2, 1, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_02107ebc(&v1->mUnk_40, 2, 3, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_02107ebc(&v1->mUnk_7c, 2, 2, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_02107ebc(&v1->mUnk_b8, 2, 0, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    func_02107ebc(&v1->mUnk_f4, 2, 4, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
}

void func_020ef4f8(void) {}

void func_020ef4f4(void) {}

void func_020ef498(void) {
    struct Unk0215a028 *v1;
    struct Unk020efe44 *v2;

    v1 = data_02159eb4;
    if (v1->mUnk_b8 != 6) {
        return;
    }
    v2 = (struct Unk020efe44 *) &v1->mUnk_c4;
    func_02107c74((struct Unk021054e4 *) &v2->mUnk_04);
    func_02107c74((struct Unk021054e4 *) &v2->mUnk_40);
    func_02107c74((struct Unk021054e4 *) &v2->mUnk_7c);
    func_02107c74((struct Unk021054e4 *) &v2->mUnk_b8);
    func_02107c74((struct Unk021054e4 *) &v2->mUnk_f4);
    func_020f9614(1);
}

static inline s16 func_020ef118_inline2(s32 a0) {
    return a0;
}

void func_020ef118(struct Unk020efe44 *a0) {
    struct Unk020efe44 *v1;
    s16 v2;
    s16 v3;

    v1 = a0;
    if (data_02159eb4->mUnk_4000.mUnk_8b8 == 1) {
        func_02107c68(&v1->mUnk_04);
        func_02107c68(&v1->mUnk_40);
        func_02107c68(&v1->mUnk_7c);
        func_02107c68(&v1->mUnk_b8);
        func_02107c68(&v1->mUnk_f4);
    } else if (data_02159eb4->mUnk_4000.mUnk_860 != 0) {
        if ((data_0214d624.mUnk_02 & 2) != 0) {
            v2 = func_020ef118_inline2(data_0214d624.mUnk_00);
            v3 = func_020ef118_inline2(data_0214d624.mUnk_01);
            switch (func_021027bc(2, v2, v3)) {
                case 1:
                    if (func_02107e14(&v1->mUnk_04, v2, v3) != 0) {
                        func_02102bc0(2, data_02144878, 1);
                        func_020f4e00();
                        func_020ef118_inline(v1, &v1->mUnk_04);
                        func_020f9614(0);
                    }
                    break;
                case 3:
                    if (func_02107e14(&v1->mUnk_40, v2, v3) != 0) {
                        func_02102bc0(2, data_02144880, 1);
                        func_020f4e00();
                        func_020ef118_inline(v1, &v1->mUnk_40);
                        func_020f9614(0);
                    }
                    break;
                case 2:
                    if (func_02107e14(&v1->mUnk_7c, v2, v3) != 0) {
                        func_02102bc0(2, data_02144884, 1);
                        func_020f4e00();
                        func_020ef118_inline(v1, &v1->mUnk_7c);
                        func_020f9614(0);
                    }
                    break;
                case 0:
                    if (func_02107e14(&v1->mUnk_b8, v2, v3) != 0) {
                        func_02102bc0(2, data_0214487c, 1);
                        func_020f4e00();
                        func_020ef118_inline(v1, &v1->mUnk_b8);
                        func_020f9614(0);
                    }
                    break;
                case 4:
                    if (func_02107e14(&v1->mUnk_f4, v2, v3) != 0) {
                        func_02102bc0(2, data_02144874, 1);
                        func_020f4e00();
                        func_020ef118_inline(v1, &v1->mUnk_f4);
                        func_020f9614(0);
                    }
                    break;
            }
        }
    }
    func_020ef7b8(a0);
}
