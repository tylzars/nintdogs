#include "code_0209be34.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0209a5a0.h"
#include "code_0209b160.h"
#include "code_0209cd9c.h"
#include "code_0209d0ac.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020cba04.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ece5c.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_0211a140.h"
#include "screen_data_unpack.h"

struct Unk0209be50 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u16 mUnk_02[1];
};

// non-matching: regs: the product before the call of func_0209ac14: mov r2, r0 and mul r2, r1, r2 vs mov r3, r0 and mul
// r2, r3, r1
void func_0209be50(struct Unk0209ba74 *a0) {
    struct Unk0209ba74B *v1;
    s32 v2;
    s32 *v3;
    s32 v4;
    s16 *v5;
    struct Unk0212be60 *v11;
    s32 v6;
    struct Unk021482b8 *v8;
    s32 v9;
    struct Unk0212bdd0 *v10;
    NNSG2dBinaryFileHeader *v12;
    NNSG2dBinaryFileHeader *v13;
    void *v14;
    void *v15;
    NNSG2dBinaryFileHeader *v16;
    s32 v17;
    s32 v18;
    u8 *v19;
    s32 v20;
    s32 v21;
    void *v29;
    s32 v30;
    s16 *v31;
    struct Unk020ed624Y *v32;
    s32 v33;
    s32 v34;
    u16 *v35;
    u16 *v36;
    s32 v37;
    s32 *v39;
    struct Unk0209ba74B *v38;
    struct Unk021482b8 *v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    struct Unk0213d2e0 b32;
    u16 b52[12];

    v1 = &a0->mUnk_1cc0;
    v2 = v1->mUnk_08;
    v3 = &a0->mUnk_1ce0;
    v4 = v1->mUnk_0a;
    v5 = &a0->mUnk_1ce8;
    v8 = func_020ff59c(v2, v4);
    v6 = 0;
    v9 = 0;
    v10 = 0;
    v11 = &data_0212be60[a0->mUnk_1cc0.mUnk_00];
    switch (a0->mUnk_1cc0.mUnk_00) {
        case 0:
            v6 = 0x24;
            break;
        case 1:
            v6 = 0x25;
            break;
        case 2:
            v6 = 0x26;
            break;
        case 3:
            v6 = 0x27;
            break;
        case 4:
            v6 = 0x28;
            break;
    }
    func_020ff1b4(v6);
    v12 = func_020ff0dc(v6, v11->mUnk_00);
    v13 = func_020ff0dc(v6, v11->mUnk_04);
    v14 = func_020ff0dc(v6, v11->mUnk_08);
    v15 = func_020ff0dc(v6, v11->mUnk_0c);
    v16 = func_020ff0dc(v6, v11->mUnk_10);
    func_0210350c(2, v12);
    func_02103540(2, v13);
    func_021034d8(2, v14);
    func_0210334c(2, v15);
    func_021032f0(2, v16);
    func_020ed458(v6, v11->mUnk_14, v11->mUnk_18, data_0213db08, v11->mUnk_1c);
    data_02159eb4->mUnk_c838 = 1;
    data_02159eb4->mUnk_c83c = 1;
    v17 = v1->mUnk_00;
    switch (v17) {
        case 0:
            v9 = 0x30;
            v10 = &data_0212bdd0;
            break;
        case 1:
            v9 = 0x32;
            v10 = &data_0212bde8;
            break;
        case 2:
            v9 = 0x34;
            v10 = &data_0212bddc;
            break;
        case 3:
            v18 = v8->mUnk_00.mUnk_02;
            switch (v18) {
                case 0x1f:
                    v10 = &data_0212be54;
                    v9 = 0x48;
                    break;
                case 0:
                    v9 = 0x38;
                    v10 = &data_0212bdf4;
                    break;
                case 1:
                    v9 = 0x39;
                    v10 = &data_0212be00;
                    break;
                case 2:
                    v9 = 0x3a;
                    v10 = &data_0212be0c;
                    break;
                case 3:
                    v9 = 0x3b;
                    v10 = &data_0212be18;
                    break;
                case 4:
                    v9 = 0x3c;
                    v10 = &data_0212be24;
                    break;
                case 5:
                    v9 = 0x3d;
                    v10 = &data_0212be30;
                    break;
                case 6:
                    v9 = 0x3e;
                    v10 = &data_0212be3c;
                    break;
                case 7:
                    v10 = &data_0212be48;
                    v9 = 0x3f;
                    break;
            }
            break;
    }
    if (v10 != 0) {
        func_020ff1b4(v9);
        v19 = v10->mUnk_08;
        func_020ed370(v9, v10->mUnk_00, v10->mUnk_04, v19, v19);
    }
    if (v1->mUnk_00 != 4) {
        func_020ed59c(2, 0, 3);
    }
    func_020ed59c(2, 1, 8);
    a0->mUnk_08 = func_020cef48();
    func_020f2774();
    if (*v3 == 0) {
        func_0209d0ac(a0, v15, (struct Unk020f240cT *) v13, v14);
    } else {
        func_0209cfb4(a0, v15, (struct Unk020f240cT *) v13);
    }
    v20 = v1->mUnk_00;
    v21 = v20 == 3 || v20 == 4;
    func_020f1ba4(0, v14, a0->mUnk_28[0].mUnk_00, a0->mUnk_28[0].mUnk_02,
                  func_020ed624(2, v21, v8->mUnk_00.mUnk_06, 0));
    if (v1->mUnk_00 == 4) {
        b32 = data_0213d2e0;
        v29 = func_01ffdb08(*v5);
        v30 = func_02027554(v29);
        v31 = v5;
        v32 = (struct Unk020ed624Y *) func_020cbbe8(
            data_02159e30->mUnk_24, b32.mUnk_00[v30][func_020280f0(v29)],
            (u16 *) (((struct Unk0209be50 *) v31)->mUnk_02[((struct Unk0209be50 *) v31)->mUnk_00]));
    } else {
        v32 = func_020ed624(2, v21, v8->mUnk_00.mUnk_06, (struct Unk020ed624Y *) 1);
    }
    func_020f1ba4(0, v14, a0->mUnk_28[1].mUnk_00, a0->mUnk_28[1].mUnk_02, v32);
    func_0209ac14(b52, 0xc, func_0209b034(v8, a0->mUnk_1cc0.mUnk_00) * a0->mUnk_04);
    func_020f1d00(0, a0->mUnk_28[2].mUnk_00);
    func_020f1a44(0, data_02159eb4->mUnk_232c, a0->mUnk_28[2].mUnk_00, a0->mUnk_28[2].mUnk_02, b52, 7);
    v33 = v1->mUnk_00;
    switch (v33) {
        case 2:
            v34 = 0xcb;
            break;
        case 4:
            v34 = 0xc9;
            break;
        default:
            v34 = 0xca;
            break;
    }
    v35 = func_020cbbe8(data_02159e30->mUnk_24, v34, 0);
    v36 = func_020cbbe8(data_02159e30->mUnk_24, 0xca, (u16 *) 1);
    func_020f1ba4(0, v14, a0->mUnk_28[6].mUnk_00, a0->mUnk_28[6].mUnk_02, v35);
    func_020f1ba4(0, v14, a0->mUnk_28[7].mUnk_00, a0->mUnk_28[7].mUnk_02, v36);
    v37 = v1->mUnk_00;
    if (v37 != 4 && v37 != 3) {
        func_0211a450(v1->mUnk_08 & 0xff, (u16) v1->mUnk_0a);
        func_0211a438();
    }
    v38 = &a0->mUnk_1cc0;
    v39 = &a0->mUnk_1ce0;
    v40 = func_020ff59c(v38->mUnk_08, v38->mUnk_0a);
    v41 = a0->mUnk_04;
    v6 = v41 == 0 ? 1 : 0;
    v42 = v38->mUnk_00;
    if (v42 != 2) {
        v43 = a0->mUnk_08 < func_0209b034(v40, v42);
        v6 |= v43;
    }
    v44 = v6;
    v45 = *v39 == 0 ? 0xa : 3;
    func_02102c14(2, v45, v44);
    func_020f9a28();
    func_020f860c();
    data_02159eb4->mUnk_1dec[0].mUnk_44 = 3;
}

void func_0209be4c(void) {}

void func_0209be34(struct Unk0209be34 *a0) {
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = 0;
}
