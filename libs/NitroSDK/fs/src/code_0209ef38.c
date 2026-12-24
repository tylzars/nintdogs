#include "code_0209ef38.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_02044898.h"
#include "code_02088ee4.h"
#include "code_0208fda4.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "code_020a54c0.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0209e17c.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_021018d0.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "screen_data_unpack.h"

void func_0209f9bc(void) {}

void func_0209f998(struct Unk0209f998 *a0) {
    func_020f9614(1);
    a0->mUnk_00 = 0;
    a0->mUnk_04 = 0;
}

void func_0209f75c(struct Unk0209f75c *a0) {
    s32 v8;
    s32 v7;
    s32 v6;
    struct Unk0215a028 *v5;
    s32 v4;
    s32 v3;
    struct Unk0209f75cB *v2;
    s32 v1;

    v1 = a0->mUnk_04;
    v2 = &a0->mUnk_1cc0;
    switch (v1) {
        default:
            return;
        case 0:
            v3 = 1;
            v4 = (*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_6c;
            if (v4 != 1 && v4 != 8) {
                v3 = 0;
            }
            if (v3 != 0) {
                return;
            }
            v5 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
            if (v5->mUnk_4000.mUnk_8b8 == 1) {
                a0->mUnk_04 = 2;
                return;
            }
            if (v5->mUnk_4000.mUnk_860 == 0) {
                return;
            }
            v6 = data_0214d624.mUnk_01;
            v7 = data_0214d624.mUnk_00;
            v8 = func_021027bc(2, v7, v6);
            a0->mUnk_08 = -1;
            if ((data_0214d624.mUnk_02 & 2) == 0) {
                return;
            }
            switch (v8) {
                case 1:
                    a0->mUnk_08 = 0;
                    a0->mUnk_0c = 0xf;
                    break;
                case 3:
                    a0->mUnk_08 = 1;
                    a0->mUnk_0c = 0x11;
                    break;
                case 4:
                    a0->mUnk_08 = 2;
                    a0->mUnk_0c = 0x12;
                    break;
                case 0:
                    a0->mUnk_08 = 3;
                    a0->mUnk_0c = 0xe;
                    break;
                case 2:
                    a0->mUnk_08 = 4;
                    a0->mUnk_0c = 0x10;
                    break;
                case 5:
                    a0->mUnk_08 = 5;
                    a0->mUnk_0c = 0x13;
                    break;
                case 6:
                    a0->mUnk_08 = 6;
                    a0->mUnk_0c = 0x14;
                    break;
            }
            if (a0->mUnk_08 == -1) {
                return;
            }
            a0->mUnk_1c18 = v7;
            a0->mUnk_1c1a = v6;
            a0->mUnk_04 = 1;
            func_02102c14(2, a0->mUnk_0c, (struct Unk020edc34 *) 1);
            func_0208ff8c(0x17);
            func_020f9614(0);
            return;
        case 1:
            a0->mUnk_00 = a0->mUnk_00 + 1;
            if (a0->mUnk_00 <= 0xa) {
                return;
            }
            a0->mUnk_00 = 0;
            a0->mUnk_04 = 0;
            func_020f8540(a0->mUnk_08);
            return;
        case 2:
            if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_48bc != 1) {
                return;
            }
            func_0208920c(0x1e);
            v2->mUnk_18 = 1;
            return;
    }
}

void func_0209f758(void) {}

void func_0209f754(void) {}

void func_0209f70c(struct Unk0209f70cZ *a0) {
    if (data_02159eb4->mUnk_bc != 0x17) {
        return;
    }
    func_02102030(0x14, a0->mUnk_1c18, a0->mUnk_1c1a);
}

// non-matching: order: 8 words differ (first +0x18)
void func_0209f6b4(void) {
    if (data_02159eb4->mUnk_bc != 0x17) {
        func_020edc34();
        return;
    }
    if (func_02101ff4() == 0) {
        return;
    }
    func_020edc34();
    func_02101fd8();
}

void func_0209f6a0(s32 *a0) {
    *a0 = 0;
    func_020d2c38();
}

void func_0209f674(void) {
    struct Unk0215a028 *v1;

    v1 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
    if (v1->mUnk_11160 == 0) {
        v1->mUnk_4000.mUnk_868 = (struct Unk02159eb4 *) 0x1;
    }
}

// non-matching: size, frame: 16 bytes larger (0x380 vs 0x370); 132 words differ (first +0x4)
void func_0209f304(struct Unk0209f304Y *a0) {
    struct Unk0209f304Z *v1;
    struct Unk0209f304X *v2;
    NNSG2dBinaryFileHeader *v3;
    void *v4;
    void *v5;
    NNSG2dBinaryFileHeader *v6;
    void *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unk0209f304W *v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    void *v22;
    struct Unk0209f304V *v23;
    s32 v24;
    struct Unk020edc34 *v25;
    struct Unk020edc34 *v26;
    u32 v27;
    struct Unk0209f304W b28;
    struct Unk0209f304U b34;

    v1 = &a0->mUnk_1cc0;
    v2 = (struct Unk0209f304X *) func_020ff59c(v1->mUnk_08, v1->mUnk_0a);
    func_020ff1b4((struct Unk020ff1b4Y *) 0x2a);
    v3 = func_020ff0dc((struct Unk020ff1b4Y *) 0x2a, data_0213deac);
    v4 = func_020ff0dc((struct Unk020ff1b4Y *) 0x2a, data_0213decc);
    v5 = func_020ff0dc((struct Unk020ff1b4Y *) 0x2a, data_0213deec);
    v6 = func_020ff0dc((struct Unk020ff1b4Y *) 0x2a, data_0213df08);
    v7 = func_020ff0dc((struct Unk020ff1b4Y *) 0x2a, data_0213df20);
    func_0210350c(2, v3);
    func_02103540(2, v4);
    func_0210334c(2, v5);
    func_021032f0(2, v6);
    func_021034d8(2, v7);
    func_020ed458((struct Unk020ff1b4Y *) 0x2a, data_0213df40, data_0213df64, data_0213df88, data_0213df8c);
    data_02159eb4->mUnk_c838 = 1;
    data_02159eb4->mUnk_c83c = 1;
    func_020ed59c(2, 1, 8);
    v8 = data_0213de60.mUnk_02;
    v9 = data_0213de60.mUnk_04;
    b28.mUnk_00[0] = data_0213de60.mUnk_00;
    b28.mUnk_02 = v8;
    *(u16 *) ((u8 *) &b28 + 4) = v9;
    func_020f2774();
    v10 = 0;
    v11 = &b28;
    v12 = 0;
    v13 = 0;
    do {
        v14 = v11->mUnk_00[v10];
        func_020f2314(v12, v5, v4, v14, v12);
        func_020f1d00(v13, v14);
        v10++;
    } while (v10 < 3);
    func_020f1ba4(0, v7, 0, 0, func_020ed624(2, 1, v2->mUnk_06, 0));
    func_020f1ba4(0, v7, 1, 1, func_020ed624(2, 1, v2->mUnk_06, (struct Unk020ed624Y *) 1));
    func_020f1ba4(0, v7, 2, 2, func_020ed624(2, 1, 0x238e, 0));
    v15 = 0;
    v16 = data_0213de70.mUnk_02;
    v17 = data_0213de70.mUnk_04;
    b34.mUnk_00[0] = data_0213de70.mUnk_00;
    b34.mUnk_02 = v16;
    b34.mUnk_04 = v17;
    v18 = 0xc;
    v19 = 0xd;
    v20 = 0;
    v21 = 0;
    do {
        v22 = func_01ffdb08((s16) v15);
        if (v22 != 0) {
            v23 = func_020449ac(func_020276f8(v22));
            v24 = b34.mUnk_00[v15];
            func_020ff5e8((u16 *) 2, v24, func_02102cd0(2, v24), v23->mUnk_88, v23->mUnk_8c, v23->mUnk_90, 1, 1);
            v25 = (struct Unk020edc34 *) (func_020280f0(v22) == 0);
            func_02102c14(2, (u16) v18, v25);
            if (v25 == 0) {
                v26 = (struct Unk020edc34 *) 1;
            }
            v27 = v19 << 0x10;
            if (v25 != 0) {
                v26 = 0;
            }
            func_02102c14(2, v27 >> 0x10, v26);
        }
        v15++;
        v18 += 2;
        v19 += 2;
    } while (v15 < 3);
    func_02102c14(2, 6, 0);
    func_02102c14(2, 7, 0);
    func_02102c14(2, 8, 0);
    func_02102c14(2, 0x12, 0);
    func_020a5bf0();
    func_020d2c38();
    func_020f9aec();
    func_020f860c();
    func_020f9614(0);
}

void func_0209f300(void) {}

void func_0209f2e0(struct Unk0209f2e0 *a0) {
    func_020f9614(1);
    a0->mUnk_04 = 0;
}

// non-matching: order: 111 words differ (first +0x48)
void func_0209ef38(struct Unk0209ef38 *a0) {
    s32 v1;
    s16 *v2;
    struct Unk0215a028 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;

    v1 = a0->mUnk_04;
    v2 = &a0->mUnk_1ce8;
    switch (v1) {
        case 0:
            v3 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
            if (v3->mUnk_4000.mUnk_8b8 != 1) {
                if (v3->mUnk_4000.mUnk_860 == 0) {
                    return;
                }
                v4 = data_0214d624.mUnk_01;
                v5 = data_0214d624.mUnk_00;
                v6 = func_021027bc(2, v5, v4);
                if ((data_0214d624.mUnk_02 & 2) == 0) {
                    return;
                }
                *v2 = -1;
                switch (v6) {
                    case 0:
                        if (func_01ffdb08(0) != 0) {
                            *v2 = 0;
                        }
                        break;
                    case 1:
                        if (func_01ffdb08(1) != 0) {
                            *v2 = 1;
                        }
                        break;
                    case 2:
                        if (func_01ffdb08(2) != 0) {
                            *v2 = 2;
                        }
                        break;
                }
                if (*v2 < 0) {
                    return;
                }
                a0->mUnk_00 = 0;
                a0->mUnk_04 = 1;
                func_0208ff8c(3);
                func_02102c14(2, 0x12, (struct Unk020edc34 *) 1);
                func_02102c14(2, (u16) (*v2 + 3), 0);
                func_02102c14(2, (u16) (*v2 + 6), (struct Unk020edc34 *) 1);
                func_02102df4(2, 0x12, data_0213de68[*v2], 0);
                func_02102df4(2, (u16) (*v2 + 9), 2, 2);
                func_02102df4(2, (u16) ((*v2 << 1) + 0xc), 2, 2);
                func_02102df4(2, (u16) ((*v2 << 1) + 0xd), 2, 2);
                a0->mUnk_1c18 = v5;
                a0->mUnk_1c1a = v4;
                func_020f9614(0);
                return;
            }
            a0->mUnk_04 = 3;
            v7 = data_0214d624.mUnk_01;
            a0->mUnk_1c18 = data_0214d624.mUnk_00;
            a0->mUnk_1c1a = v7;
            return;
        case 1:
            a0->mUnk_00 = a0->mUnk_00 + 1;
            if (a0->mUnk_00 <= 0xa) {
                return;
            }
            a0->mUnk_00 = 0;
            a0->mUnk_04 = 2;
            func_02102c14(2, 0x12, 0);
            func_02102c14(2, (u16) (*v2 + 3), (struct Unk020edc34 *) 1);
            func_02102c14(2, (u16) (*v2 + 6), 0);
            func_02102df4(2, (u16) (*v2 + 9), 0, 0);
            func_02102df4(2, (u16) ((*v2 << 1) + 0xc), 0, 0);
            func_02102df4(2, (u16) ((*v2 << 1) + 0xd), 0, 0);
            return;
        case 2:
            a0->mUnk_00 = a0->mUnk_00 + 1;
            if (a0->mUnk_00 <= 0xa) {
                return;
            }
            func_020f8490(1);
            func_020a5c0c(*v2);
            return;
        case 3:
            if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_48bc != 1) {
                return;
            }
            func_020f858c(4);
            return;
        default:
            return;
    }
}
