#include "main/code_0211becc.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0208fda4.h"
#include "code_0209be34.h"
#include "main/code_020cba04.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ece5c.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_0211b6c8.h"
#include "screen_data_unpack.h"

// non-matching: size, frame: 8 bytes larger (0x3e8 vs 0x3e0); 75 words differ (first +0x4c)
void func_0211bed4(struct Unk0211bed4V *a0) {
    NNSG2dBinaryFileHeader *v1;
    void *v2;
    void *v3;
    void *v4;
    NNSG2dBinaryFileHeader *v5;
    s32 v6;
    u8 *v7;
    u8 *v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    u8 *v13;
    s32 v14;
    u8 *v15;
    s32 v16;
    struct Unk0211bed4X *v17;
    struct Unk0211bed4W *v18;
    s32 v19;
    s32 v20;
    struct Unk0211b6c8X *v21;
    u8 *v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    struct Unk0211bed4Z *v27;
    s32 v28;
    s32 v29;

    a0->mUnk_08 = 0;
    a0->mUnk_00 = 0;
    a0->mUnk_04 = a0->mUnk_00;
    a0->mUnk_0c = 0x64000;
    a0->mUnk_10 = 0;
    a0->mUnk_14 = 0x78000;
    a0->mUnk_18 = 0;
    a0->mUnk_1c = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_24 = 0x1b000;
    a0->mUnk_28 = -2;
    a0->mUnk_2a = -1;
    a0->mUnk_1c94 = -2;
    func_020ff1b4((struct Unk020ff1b4Y *) 0x12);
    v1 = func_020ff0dc((struct Unk020ff1b4Y *) 0x12, data_0214b418);
    v2 = func_020ff0dc((struct Unk020ff1b4Y *) 0x12, data_0214b42c);
    v3 = func_020ff0dc((struct Unk020ff1b4Y *) 0x12, data_0214b440);
    v4 = func_020ff0dc((struct Unk020ff1b4Y *) 0x12, data_0214b45c);
    v5 = func_020ff0dc((struct Unk020ff1b4Y *) 0x12, data_0214b470);
    func_0210350c(2, v1);
    func_02103540(2, v2);
    func_0210334c(2, v3);
    func_021032f0(2, v5);
    func_020f2774();
    v6 = 0;
    v7 = &data_0213183c;
    v8 = &data_02131840;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    do {
        v12 = 0;
        func_020f2314(v12, v3, v2, *v7, v12);
        func_020f1d00(v10, *v7);
        func_020f1ba4(v11, v4, *v7, *v8, func_020cbbe8(data_02159e30->mUnk_30, 0xc9, (u16 *) v6));
        v6++;
        v7++;
        v8++;
    } while (v6 < 2);
    data_02159eb4->mUnk_c838 = 4;
    data_02159eb4->mUnk_c83c = 0;
    func_020ed458((struct Unk020ff1b4Y *) 0x12, data_0214b48c, data_0214b4a8, data_0214b4c4, data_0214b4e0);
    v13 = &data_02131868;
    v14 = 0;
    do {
        func_02102ecc(2, *v13, a0->mUnk_14 << 4 >> 0x10, a0->mUnk_18 << 4 >> 0x10);
        v14++;
        v13++;
    } while (v14 < 0x12);
    v15 = &data_02131848;
    v16 = 0;
    do {
        func_02102ecc(2, *v15, a0->mUnk_20 << 4 >> 0x10, a0->mUnk_24 << 4 >> 0x10);
        v16++;
        v15++;
    } while (v16 < 4);
    func_020cefd4(&a0->mUnk_6c);
    v17 = &a0->mUnk_6c;
    v18 = &a0->mUnk_c0;
    for (v19 = 5; v19 != 0; v19--) {
        v18->mUnk_00 = v17->mUnk_00;
    }
    v20 = 0;
    v18->mUnk_00.mUnk_00 = v17->mUnk_00.mUnk_00;
    do {
        switch (v20) {
            case 0:
                a0->mUnk_68[v20] = a0->mUnk_95;
                break;
            case 3:
                a0->mUnk_68[v20] = a0->mUnk_94;
                break;
            case 1:
                a0->mUnk_68[v20] = a0->mUnk_90 - 1;
                break;
            case 2:
                a0->mUnk_68[v20] = a0->mUnk_92;
                break;
        }
        v20++;
    } while (v20 < 4);
    func_020f97b8();
    v21 = &data_0213185c;
    v22 = &data_02131844;
    v23 = 0;
    v24 = 0;
    do {
        v25 = 0;
        v26 = *v22;
        if (v26 > 0) {
            v27 = (struct Unk0211bed4Z *) ((u8 *) a0 + v23);
            do {
                if (v25 == v27->mUnk_68) {
                    func_02102c14(2, (u16) v21->mUnk_00[v25], (struct Unk020edc34 *) 1);
                } else {
                    func_02102c14(2, (u16) v21->mUnk_00[v25], 0);
                }
                v25++;
                v28 = *v22;
            } while (v25 < v28);
        }
        v21++;
        v29 = v23 + 1;
        v23 = v29;
        v22++;
    } while (v29 < 4);
    func_0208ff8c(0x3c);
}

void func_0211bed0(void) {}

void func_0211becc(void) {}
