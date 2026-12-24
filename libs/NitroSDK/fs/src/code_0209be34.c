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

// non-matching: size, frame: 12 bytes larger (0x5e8 vs 0x5dc); 190 words differ (first +0xc)
void func_0209be50(struct Unk0209d0acX *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    struct Unk021482b8 *v8;
    struct Unk020ff1b4Y *v9;
    s32 v10;
    s32 v11;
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
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    void *v29;
    s32 v30;
    s32 v31;
    struct Unk020ed624Y *v32;
    s32 v33;
    s32 v34;
    u16 *v35;
    u16 *v36;
    s32 v37;
    s32 v38;
    s32 v39;
    struct Unk021482b8 *v40;
    s32 v41;
    s32 v42;
    s32 v43;
    struct Unk020edc34 *v44;
    s32 v45;
    u8 b32[20];
    u8 b52[24];

    v1 = (s32) a0 + 0x1cc0;
    v2 = *(s16 *) ((u8 *) v1 + 8);
    v3 = (s32) a0 + 0x1ce0;
    v4 = *(s16 *) ((u8 *) v1 + 0xa);
    v5 = (s32) a0 + 0x1ce8;
    v6 = 0;
    v7 = *(s32 *) ((u8 *) a0 + 0x1cc0);
    v8 = func_020ff59c(v2, v4);
    v9 = 0;
    v10 = 0;
    v11 = (v7 << 5) + (s32) data_0212be60;
    switch (v7) {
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
    func_020ff1b4((struct Unk020ff1b4Y *) v6);
    v12 = func_020ff0dc((struct Unk020ff1b4Y *) v6, (u8 *) (*(s32 *) ((u8 *) v11)));
    v13 = func_020ff0dc((struct Unk020ff1b4Y *) v6, (u8 *) (*(s32 *) ((u8 *) v11 + 4)));
    v14 = func_020ff0dc((struct Unk020ff1b4Y *) v6, (u8 *) (*(s32 *) ((u8 *) v11 + 8)));
    v15 = func_020ff0dc((struct Unk020ff1b4Y *) v6, (u8 *) (*(s32 *) ((u8 *) v11 + 0xc)));
    v16 = func_020ff0dc((struct Unk020ff1b4Y *) v6, (u8 *) (*(s32 *) ((u8 *) v11 + 0x10)));
    func_0210350c(2, v12);
    func_02103540(2, v13);
    func_021034d8(2, v14);
    func_0210334c(2, v15);
    func_021032f0(2, v16);
    func_020ed458((struct Unk020ff1b4Y *) v6, (u8 *) (*(s32 *) ((u8 *) v11 + 0x14)),
                  (u8 *) (*(s32 *) ((u8 *) v11 + 0x18)), (u8 *) ((s32) data_0213db08),
                  (u8 *) (*(s32 *) ((u8 *) v11 + 0x1c)));
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xc838) = 1;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xc83c) = 1;
    v17 = *(s32 *) ((u8 *) v1);
    switch (v17) {
        case 0:
            v9 = (struct Unk020ff1b4Y *) 0x30;
            v10 = (s32) data_0212bdd0;
            break;
        case 1:
            v9 = (struct Unk020ff1b4Y *) 0x32;
            v10 = (s32) data_0212bde8;
            break;
        case 2:
            v9 = (struct Unk020ff1b4Y *) 0x34;
            v10 = (s32) data_0212bddc;
            break;
        case 3:
            v18 = *(s16 *) ((u8 *) v8 + 2);
            switch (v18) {
                case 0x1f:
                    v10 = (s32) data_0212be54;
                    v9 = (struct Unk020ff1b4Y *) 0x48;
                    break;
                case 0:
                    v9 = (struct Unk020ff1b4Y *) 0x38;
                    v10 = (s32) data_0212bdf4;
                    break;
                case 1:
                    v9 = (struct Unk020ff1b4Y *) 0x39;
                    v10 = (s32) data_0212be00;
                    break;
                case 2:
                    v9 = (struct Unk020ff1b4Y *) 0x3a;
                    v10 = (s32) data_0212be0c;
                    break;
                case 3:
                    v9 = (struct Unk020ff1b4Y *) 0x3b;
                    v10 = (s32) data_0212be18;
                    break;
                case 4:
                    v9 = (struct Unk020ff1b4Y *) 0x3c;
                    v10 = (s32) data_0212be24;
                    break;
                case 5:
                    v9 = (struct Unk020ff1b4Y *) 0x3d;
                    v10 = (s32) data_0212be30;
                    break;
                case 6:
                    v9 = (struct Unk020ff1b4Y *) 0x3e;
                    v10 = (s32) data_0212be3c;
                    break;
                case 7:
                    v10 = (s32) data_0212be48;
                    v9 = (struct Unk020ff1b4Y *) 0x3f;
                    break;
            }
            break;
    }
    if (v10 != 0) {
        func_020ff1b4(v9);
        v19 = (u8 *) (*(s32 *) ((u8 *) v10 + 8));
        func_020ed370(v9, (u8 *) (*(s32 *) ((u8 *) v10)), (u8 *) (*(s32 *) ((u8 *) v10 + 4)), v19, v19);
    }
    if (*(s32 *) ((u8 *) v1) != 4) {
        func_020ed59c(2, 0, 3);
    }
    func_020ed59c(2, 1, 8);
    *(s32 *) ((u8 *) a0 + 8) = func_020cef48();
    func_020f2774();
    if (*(s32 *) ((u8 *) v3) == 0) {
        func_0209d0ac(a0, v15, (struct Unk020f240cT *) v13, v14);
    } else {
        func_0209cfb4(a0, v15, (struct Unk020f240cT *) v13);
    }
    v20 = *(s32 *) ((u8 *) v1);
    v21 = v20 == 3 || v20 == 4;
    func_020f1ba4(0, v14, *(u16 *) ((u8 *) a0 + 0x28), *(u16 *) ((u8 *) a0 + 0x2a),
                  func_020ed624(2, v21, *(u16 *) ((u8 *) v8 + 6), 0));
    if (*(s32 *) ((u8 *) v1) == 4) {
        v22 = (s32) data_0213d2e0;
        v23 = (s32) b32;
        v24 = 5;
        do {
            v25 = *(u16 *) ((u8 *) v22);
            v26 = v22 + 2;
            v27 = *(u16 *) ((u8 *) v26);
            v22 = v26 + 2;
            v24--;
            *(u16 *) ((u8 *) v23) = v25;
            v28 = v23 + 2;
            *(u16 *) ((u8 *) v28) = v27;
            v23 = v28 + 2;
        } while (v24 != 0);
        v29 = func_01ffdb08(*(s16 *) ((u8 *) v5));
        v30 = func_02027554(v29);
        v31 = v5;
        v32 = (struct Unk020ed624Y *) func_020cbbe8(
            (struct Unk020cb9f8 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e30) + 0x24)),
            *(u16 *) ((u8 *) b32 + (func_020280f0(v29) << 1) + (v30 << 2)),
            (u16 *) (*(u16 *) ((u8 *) v31 + (*(s16 *) ((u8 *) v31) << 1) + 2)));
    } else {
        v32 = func_020ed624(2, v21, *(u16 *) ((u8 *) v8 + 6), (struct Unk020ed624Y *) 1);
    }
    func_020f1ba4(0, v14, *(u16 *) ((u8 *) a0 + 0x2c), *(u16 *) ((u8 *) a0 + 0x2e), v32);
    func_0209ac14((struct Unk0209ac14Z *) ((s32) b52), 0xc,
                  func_0209b034(v8, *(s32 *) ((u8 *) a0 + 0x1cc0)) * *(s32 *) ((u8 *) a0 + 4));
    func_020f1d00(0, *(u16 *) ((u8 *) a0 + 0x30));
    func_020f1a44(0, (struct Unk02085ce8 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0x232c)),
                  *(u16 *) ((u8 *) a0 + 0x30), *(u16 *) ((u8 *) a0 + 0x32), (void *) ((s32) b52), 7);
    v33 = *(s32 *) ((u8 *) v1);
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
    v35 = func_020cbbe8((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e30) + 0x24)), v34, 0);
    v36 = func_020cbbe8((struct Unk020cb9f8 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e30) + 0x24)), 0xca,
                        (u16 *) 1);
    func_020f1ba4(0, v14, *(u16 *) ((u8 *) a0 + 0x40), *(u16 *) ((u8 *) a0 + 0x42), v35);
    func_020f1ba4(0, v14, *(u16 *) ((u8 *) a0 + 0x44), *(u16 *) ((u8 *) a0 + 0x46), v36);
    v37 = *(s32 *) ((u8 *) v1);
    if (v37 != 4 && v37 != 3) {
        func_0211a450(*(s16 *) ((u8 *) v1 + 8) & 0xff, *(u16 *) ((u8 *) v1 + 0xa));
        func_0211a438();
    }
    v38 = (s32) a0 + 0x1cc0;
    v39 = (s32) a0 + 0x1ce0;
    v40 = func_020ff59c(*(s16 *) ((u8 *) v38 + 8), *(s16 *) ((u8 *) v38 + 0xa));
    v41 = *(s32 *) ((u8 *) a0 + 4);
    if (v41 == 0) {
        v6 = 1;
    }
    v42 = *(s32 *) ((u8 *) v38);
    if (v41 != 0) {
        v6 = 0;
    }
    if (v42 != 2) {
        v43 = *(s32 *) ((u8 *) a0 + 8) < func_0209b034(v40, v42);
        v6 |= v43;
    }
    v44 = (struct Unk020edc34 *) v6;
    v45 = *(s32 *) ((u8 *) v39) == 0 ? 0xa : 3;
    func_02102c14(2, v45, v44);
    func_020f9a28();
    func_020f860c();
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0x1e30) = 3;
}

void func_0209be4c(void) {}

void func_0209be34(struct Unk0209be34 *a0) {
    a0->mUnk_14 = 0;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = 0;
}
