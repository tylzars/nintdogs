#include "main/code_020a322c.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0206cbc4.h"
#include "code_02099940.h"
#include "code_0209be34.h"
#include "code_020a3908.h"
#include "main/code_0209e17c.h"
#include "main/code_020cba04.h"
#include "main/code_020cd9f0.h"
#include "main/code_020cfe78.h"
#include "main/code_020ece5c.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "screen_data_unpack.h"

// non-matching: size, frame: 12 bytes smaller (0x6d0 vs 0x6dc); 238 words differ (first +0x8)
void func_020a322c(struct Unk020a322cW *a0) {
    s32 *v1;
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    void *v4;
    void *v5;
    NNSG2dBinaryFileHeader *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unk020a322cZ *v11;
    s32 v12;
    u16 v13;
    struct Unk020a322cZ *v14;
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
    s32 v26;
    s32 v27;
    u16 *v28;
    u16 *v29;
    s32 v30;
    struct Unk020a322cY *v31;
    s32 v32;
    s32 v33;
    struct Unk020a322cX *v34;
    s32 v35;
    s32 v36;
    s32 v37;
    u16 b40;
    u16 b42;

    v1 = &a0->mUnk_1cf4;
    func_020ff1b4((struct Unk020ff1b4Y *) 0x2e);
    func_020ff1b4((struct Unk020ff1b4Y *) 0x36);
    func_020ff1b4((struct Unk020ff1b4Y *) 0x37);
    v2 = func_020ff0dc((struct Unk020ff1b4Y *) 0x2e, data_0213e3a0);
    v3 = func_020ff0dc((struct Unk020ff1b4Y *) 0x2e, data_0213e3bc);
    v4 = func_020ff0dc((struct Unk020ff1b4Y *) 0x2e, data_0213e3d8);
    v5 = func_020ff0dc((struct Unk020ff1b4Y *) 0x2e, data_0213e3f4);
    v6 = func_020ff0dc((struct Unk020ff1b4Y *) 0x2e, data_0213e418);
    func_0210350c(2, v2);
    func_02103540(2, v3);
    func_021034d8(2, v4);
    func_0210334c(2, v5);
    func_021032f0(2, v6);
    func_020ed458((struct Unk020ff1b4Y *) 0x2e, data_0213e438, data_0213e458, data_0213e478, data_0213e47c);
    data_02159eb4->mUnk_c838 = 5;
    data_02159eb4->mUnk_c83c = 1;
    a0->mUnk_00[0].mUnk_04 = func_020d04f8();
    a0->mUnk_08 = func_020cdf80();
    a0->mUnk_10 = -1;
    v7 = 0;
    a0->mUnk_0c = a0->mUnk_10;
    v8 = 0x80;
    do {
        *(s32 *) ((u8 *) a0 + (v7 << 3) + 0x24) = v8;
        v9 = v7 + 1;
        v10 = a0->mUnk_00[0].mUnk_04 <= v9 / 2 && a0->mUnk_08 <= v7;
        v11 = &a0->mUnk_00[v7];
        v7++;
        *(s32 *) ((u8 *) v11 + 0x28) = v10;
        v8 += 0x40;
    } while (v7 < 5);
    v12 = 0;
    do {
        v13 = v12;
        v14 = &a0->mUnk_00[v12];
        *(u16 *) ((u8 *) v14 + 0x4c) = v13;
        *(u16 *) ((u8 *) v14 + 0x4e) = v12 + 8;
        *(u16 *) ((u8 *) v14 + 0x50) = v12 + 0x10;
        v12++;
        *(u16 *) ((u8 *) v14 + 0x52) = v13;
    } while (v12 < 8);
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    do {
        if (v15 % 2 == 0) {
            v22 = -*(s32 *) ((u8 *) a0 + (v15 << 3) + 0x24);
            if (v22 < -0x80) {
                v22 = -0x80;
            } else if (v22 > 0x80) {
                v22 = 0x80;
            }
            v23 = v15 / 2;
            func_02102df4(2, *(u16 *) ((u8 *) a0 + (v23 << 3) + 0x4c), (s16) v22, v16);
            func_02102df4(2, *(u16 *) ((u8 *) a0 + (v23 << 3) + 0x4e), (s16) v22, v17);
            func_02102df4(2, *(u16 *) ((u8 *) a0 + (v23 << 3) + 0x50), (s16) v22, v18);
        }
        v24 = *(s32 *) ((u8 *) a0 + (v15 << 3) + 0x24);
        if (v24 < -0x80) {
            v24 = -0x80;
        } else if (v24 > 0x80) {
            v24 = 0x80;
        }
        func_02102df4(2, *(u16 *) ((u8 *) a0 + (v15 << 3) + 0x64), (s16) v24, v19);
        func_02102df4(2, *(u16 *) ((u8 *) a0 + (v15 << 3) + 0x66), (s16) v24, v20);
        func_02102df4(2, *(u16 *) ((u8 *) a0 + (v15 << 3) + 0x68), (s16) v24, v21);
        v15++;
    } while (v15 < 5);
    for (v25 = a0->mUnk_00[0].mUnk_04; v25 < 3; v25++) {
        func_02102c14(2, *(u16 *) ((u8 *) a0 + (v25 << 3) + 0x4c), 0);
        func_02102c14(2, *(u16 *) ((u8 *) a0 + (v25 << 3) + 0x4e), 0);
        func_02102c14(2, *(u16 *) ((u8 *) a0 + (v25 << 3) + 0x50), 0);
    }
    for (v26 = a0->mUnk_08; v26 < 5; v26++) {
        func_02102c14(2, *(u16 *) ((u8 *) a0 + (v26 << 3) + 0x64), 0);
        func_02102c14(2, *(u16 *) ((u8 *) a0 + (v26 << 3) + 0x66), 0);
        func_02102c14(2, *(u16 *) ((u8 *) a0 + (v26 << 3) + 0x68), 0);
    }
    v27 = *v1;
    switch (v27) {
        case 0:
        case 1:
            a0->mUnk_1c = 0;
            func_02102d24(2, 0, 0);
            func_02102d24(2, 1, 0);
            func_02102d24(2, 2, 0);
            func_02102d24(2, 3, 2);
            func_02102d24(2, 4, 2);
            func_02102d24(2, 5, 2);
            func_02102d24(2, 6, 2);
            func_02102d24(2, 7, 2);
            func_020ed2fc((struct Unk020ff1b4Y *) 0x2e, data_0213e49c, 2);
            break;
        case 2:
            a0->mUnk_1c = 1;
            func_02102d24(2, 0, 2);
            func_02102d24(2, 1, 2);
            func_02102d24(2, 2, 2);
            func_02102d24(2, 3, 0);
            func_02102d24(2, 4, 0);
            func_02102d24(2, 5, 0);
            func_02102d24(2, 6, 0);
            func_02102d24(2, 7, 0);
            func_020ed2fc((struct Unk020ff1b4Y *) 0x2e, data_0213e4bc, 2);
            break;
        case 3:
            a0->mUnk_1c = 2;
            break;
    }
    func_020ed59c(2, 1, 8);
    func_020f2774();
    v28 = func_020cbbe8(data_02159e30->mUnk_24, 0x251d, (u16 *) 1);
    func_020f2314(0, v5, v3, 0x18, 0);
    func_020f1d00(0, 0x18);
    func_020f1ba4(0, v4, 0x18, 8, v28);
    v29 = func_020cbbe8(data_02159e30->mUnk_24, 0x251d, 0);
    func_020f2314(0, v5, v3, 0x19, 0);
    func_020f1d00(0, 0x19);
    func_020f1ba4(0, v4, 0x19, 9, v29);
    func_020a3908(a0);
    func_020f9aec();
    func_020f9614(0);
    v30 = 0;
    v31 = &a0->mUnk_ec;
    ((struct Unk020a322cU *) data_02159eb4)->mUnk_1e30 = 3;
    v32 = 0;
    do {
        v33 = (s32) func_0209a238(v30);
        if (v33 != 0) {
            MIi_CpuCopy16((void *) (v33 + 0x78), v31, 0x10);
        } else {
            b40 = v32;
            MIi_CpuClear16(b40, v31, 0x10);
        }
        v30++;
        v31++;
    } while (v30 < 3);
    v34 = &a0->mUnk_11c;
    v35 = 0;
    v36 = 0;
    do {
        v37 = (s32) func_0209a128(v35);
        if (v37 != 0) {
            MIi_CpuCopy16((void *) (v37 + 0x78), v34, 0x10);
        } else {
            b42 = v36;
            MIi_CpuClear16(b42, v34, 0x10);
        }
        v35++;
        v34++;
    } while (v35 < 5);
}
