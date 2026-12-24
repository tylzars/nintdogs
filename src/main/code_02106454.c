#include "main/code_02106454.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_0201ca60.h"
#include "code_02027884.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020cd9f0.h"
#include "main/code_020cfe78.h"
#include "main/code_020ece5c.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02106324.h"
#include "main/code_02106ae0.h"
#include "main/code_0210759c.h"
#include "main/code_021081f0.h"
#include "screen_data_unpack.h"

// non-matching: size, frame: 8 bytes smaller (0x684 vs 0x68c); 131 words differ (first +0x4)
void func_02106454(struct Unk02106454X *a0) {
    struct Unk02106454Y *v1;
    NNSG2dBinaryFileHeader *v2;
    NNSG2dBinaryFileHeader *v3;
    void *v4;
    NNSG2dBinaryFileHeader *v5;
    NNSG2dBinaryFileHeader *v6;
    struct Unk0209f304_108 *v7;
    s32 v8;
    s32 *v9;
    s32 v10;
    Unk02085d14 *v11;
    struct Unk020f240cT *v12;
    s32 v13;
    struct Unk02085ce8 *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    void *v23;
    void *v24;
    struct Unk02106454V *v25;
    s32 v26;
    struct Unk02107b64 *v27;
    struct Unk020edc34 *v28;
    struct Unk020edc34 *v29;
    s32 v30;
    void *v31;
    struct Unk02106454V *v32;
    s32 v33;

    v1 = &a0->mUnk_1cb8;
    func_020ff1b4((struct Unk020ff1b4Y *) 0x1b);
    if (data_02159eb4->mUnk_a8 == 3) {
        func_020ff1b4((struct Unk020ff1b4Y *) 0x1a);
    }
    v2 = func_020ff0dc((struct Unk020ff1b4Y *) 0x1b, data_02146f14);
    v3 = func_020ff0dc((struct Unk020ff1b4Y *) 0x1b, data_02146f20);
    v4 = func_020ff0dc((struct Unk020ff1b4Y *) 0x1b, data_02146f2c);
    v5 = func_020ff0dc((struct Unk020ff1b4Y *) 0x1b, data_02146f44);
    v6 = func_020ff0dc((struct Unk020ff1b4Y *) 0x1b, data_02146f58);
    func_0210350c(2, v2);
    func_02103540(2, v3);
    func_0210334c(2, v4);
    func_021032f0(2, v5);
    func_021034d8(2, v6);
    v7 = data_02159eb4;
    if (v7->mUnk_bc == 0x22) {
        v7->mUnk_c838 = 5;
        data_02159eb4->mUnk_c83c = 1;
    } else {
        v7->mUnk_c838 = 1;
        data_02159eb4->mUnk_c83c = 1;
    }
    func_020ed458((struct Unk020ff1b4Y *) 0x1b, data_02146f64, data_02146f78, data_02146f8c, data_02146f90);
    func_02102608(2, 2);
    v8 = 0;
    a0->mUnk_00 = v8;
    a0->mUnk_2f4 = v8;
    a0->mUnk_300 = v8;
    v9 = &a0->mUnk_0c;
    v10 = 0;
    do {
        v8++;
        *v9 = v10;
        v9++;
    } while (v8 < 3);
    v1->mUnk_04 = v10;
    v1->mUnk_00 = func_020ce6b4();
    a0->mUnk_304 = 1;
    func_02106bcc(a0);
    func_020f2774();
    v11 = func_021032b0(2);
    v12 = func_021032d0(2);
    v13 = 0;
    v14 = func_02103290(2);
    v15 = 0;
    v16 = 0;
    v17 = 0;
    do {
        v18 = func_020f2314(v15, v11, v12, v13 + 0x17, data_02159eb4->mUnk_4844);
        func_020f2664(v18, v16);
        func_020f2254(v17, v18, 0xe);
        v13++;
    } while (v13 < 3);
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    do {
        v23 = func_01ffdb08((s16) v19);
        if (v23 != 0 && (v24 = func_020280e4(v23)) != 0) {
            v25 = (struct Unk02106454V *) func_0202816c(v23);
            if (v25->mUnk_640 == 0xffff && v25->mUnk_644 == 0xffff) {
                func_020f1ba4(v22, v14, v19 + 0x17, v19 + 3, v24);
            } else if (func_020d0298((struct Unk020d0298Y *) v25) != 0) {
                func_020f1ba4(v21, v14, v19 + 0x17, v19, v24);
            } else {
                func_020f1ba4(v20, v14, v19 + 0x17, v19 + 6, v24);
            }
        }
        v19++;
    } while (v19 < 3);
    func_021083fc((struct Unk02107f2c *) a0->mUnk_234, 2, data_02146ed0, 3, 0x132, 0x98, 0x10);
    func_021083fc((struct Unk02107f2c *) a0->mUnk_254, 2, data_02146eb0, 4, -0x32, 0x98, 0x10);
    func_021083fc((struct Unk02107f2c *) a0->mUnk_274, 2, data_02146ec0, 5, 0x132, 0x4b, 0x10);
    func_021083fc((struct Unk02107f2c *) a0->mUnk_294, 2, data_02146e6c, 0xf, -0x2d, 0x12, 0x10);
    func_021083fc((struct Unk02107f2c *) a0->mUnk_2b4, 2, data_02146e58, 0x11, -0x2d, 0x39, 0x10);
    func_021083fc((struct Unk02107f2c *) a0->mUnk_2d4, 2, data_02146e64, 9, -0x1a, 0x59, 0x10);
    a0->mUnk_2a4 = 0;
    a0->mUnk_2c4 = 0;
    func_020f9640(0);
    a0->mUnk_2e4 = 0;
    func_02108154((struct Unk02107f2c *) a0->mUnk_234);
    func_02108154((struct Unk02107f2c *) a0->mUnk_254);
    func_02108154((struct Unk02107f2c *) a0->mUnk_274);
    func_02108154((struct Unk02107f2c *) a0->mUnk_294);
    func_02108154((struct Unk02107f2c *) a0->mUnk_2b4);
    func_02108154((struct Unk02107f2c *) a0->mUnk_2d4);
    func_02102c14(2, 9, (struct Unk020edc34 *) 1);
    func_02102c14(2, 0xa, 0);
    func_021063a0((struct Unk021063a0Z *) a0);
    v26 = 0;
    v27 = &a0->mUnk_180;
    v28 = 0;
    v29 = 0;
    do {
        v30 = 0;
        v31 = func_01ffdb08((s16) v26);
        if (v31 != 0) {
            v32 = (struct Unk02106454V *) func_0202816c(v31);
            if (v32->mUnk_78 != 0) {
                if (func_020d0298((struct Unk020d0298Y *) v32) != 0) {
                    v30 = 1;
                } else if (v32->mUnk_640 != 0xffff || v32->mUnk_644 != 0xffff) {
                    v30 = 1;
                }
            }
        }
        if (v30 != 0) {
            func_02102c14(2, (u16) (v26 + 0x1a), v29);
        } else {
            func_02107c10(v27);
            func_02102c14(2, (u16) (v26 + 0x17), v28);
        }
        v26++;
        v27++;
    } while (v26 < 3);
    func_020f9aec();
    func_020f85c8();
    if (data_02159eb4->mUnk_a8 != 0) {
        return;
    }
    v33 = v1->mUnk_00;
    switch (v33) {
        default:
            return;
        case 0:
            func_02107b64((struct Unk02107b64 *) a0->mUnk_18, 0);
            data_02159eb4->mUnk_5034 = 1;
            func_02102c14(2, 0x11, 0);
            func_02107b64((struct Unk02107b64 *) a0->mUnk_54, 0);
            return;
        case 1:
            func_02107b64((struct Unk02107b64 *) a0->mUnk_18, (struct Unk020edc34 *) 1);
            data_02159eb4->mUnk_5034 = 1;
            func_02102c14(2, 0x11, 0);
            func_02107b64((struct Unk02107b64 *) a0->mUnk_54, 0);
            return;
        case 2:
            func_02107b64((struct Unk02107b64 *) a0->mUnk_18, (struct Unk020edc34 *) 1);
            data_02159eb4->mUnk_5034 = 0;
            func_02102c14(2, 0x11, (struct Unk020edc34 *) 1);
            func_02107b64((struct Unk02107b64 *) a0->mUnk_54, (struct Unk020edc34 *) 1);
            return;
    }
}
