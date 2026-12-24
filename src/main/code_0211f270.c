#include "main/code_0211f270.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02041bfc.h"
#include "code_02027884.h"
#include "code_02044898.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_0208fda4.h"
#include "code_0209be34.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_0209e17c.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0211e344.h"
#include "main/code_0211fa88.h"
#include "main/code_0211fdb4.h"
#include "screen_data_unpack.h"
#include "main/code_0211f268.h"
#include "main/code_0211e104.h"

struct Unk02145f98B data_0214b6a8 = {0,
                                     'nfo@',
                                     'OpPI',
                                     (s32(*)()) func_0211f270,
                                     (s32(*)()) func_0211f26c,
                                     (s32(*)()) func_0211f268,
                                     (s32(*)()) func_0211e344,
                                     (s32(*)()) func_0211e1ac,
                                     (s32(*)()) func_0211e1a8,
                                     (s32(*)()) func_0211e1a4,
                                     (s32(*)()) func_0211e178,
                                     (s32(*)()) func_0211e174,
                                     (s32(*)()) func_0211e158};

void func_0211f270(struct Unk0211fa88 *a0) {
    NNSG2dBinaryFileHeader *v2;
    void *v3;
    void *v4;
    struct Unk0211e344Y *v1;
    void *v5;
    NNSG2dBinaryFileHeader *v6;
    s32 v25;
    s32 v10;
    s32 v27;
    s32 v28;
    u16 *v32;
    s32 v33;
    u16 *v34;
    s32 v35;
    s32 v36;
    s32 v37;
    s32 v38;
    s32 v39;
    s32 v40;
    s32 v41;
    s32 v42;
    s32 v43;
    s32 v44;
    struct Unk020cb9f8 *v45;
    s32 v47;
    s32 v50;
    void *v51;
    struct Unk020c7c48W *v52;
    s32 v53;
    s32 v61;
    s32 v63;
    s32 v65;
    s32 v66;
    s32 v67;
    s32 v68;
    s32 v69;
    s32 v70;
    s32 v71;
    s32 v72;
    s32 v74;
    s32 v75;
    s32 v77;
    s32 v78;
    s32 v79;
    u16 b98[14];
    u16 b126[15];

    a0->mUnk_08 = 0;
    v1 = &a0->mUnk_1c98;
    func_020cf170(a0->mUnk_120);
    a0->mUnk_1c98.mUnk_00 = -2;
    func_020ff1b4(0x13);
    func_020c6c18(func_020ff0ac(), a0->mUnk_178, &a0->mUnk_17c);
    v2 = func_020ff0dc(0x13, (u8 *) "/ownerInfo.bnbl");
    v3 = func_020ff0dc(0x13, (u8 *) "/ownerInfo.bncl");
    v4 = func_020ff0dc(0x13, (u8 *) "/fs_ownerInfo_obj.nce.bncd");
    v5 = func_020ff0dc(0x13, (u8 *) "/ownerInfo.bnll");
    v6 = func_020ff0dc(0x13, (u8 *) "/fs_ownerInfo_obj.NCLR");
    func_0210350c(2, v2);
    func_02103540(2, v3);
    func_0210334c(2, v4);
    func_021032f0(2, v6);
    func_020f2774();
    v10 = 0;
    {
        s8 b72[3] = {-1, -1, -1};
        u8 b75[7] = {0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x3a};
        u8 b82[7] = {0, 1, 2, 3, 4, 5, 6};

        for (v25 = 0; v25 < 3; v25++) {
            if (func_01ffdb08((s16) v25) != 0) {
                b72[v10] = v25;
                v10++;
            }
        }
        v28 = 0xa;
        v32 = 0;
        v33 = 0;
        v34 = 0;
        v35 = 0;
        v36 = 0;
        v37 = 0;
        v38 = 0;
        v39 = 0;
        v40 = 0;
        for (v27 = 0; v27 < 7; v27++) {
            v41 = 0;
            func_020f2314(v41, v4, v3, b75[v27], v41);
            func_020f1d00(v40, b75[v27]);
            v42 = b75[v27];
            switch (v42) {
                case 0x10:
                case 0x11:
                case 0x12:
                    v43 = b72[v27];
                    if (v43 != -1) {
                        func_020f1ba4(v38, v5, b75[v27], b82[v27],
                                      func_020280e4((struct Unk020280e4 *) func_01ffdb08(v43)));
                    }
                    break;
                case 0x13:
                    func_020f1ba4(v37, v5, v42, b82[v27], a0->mUnk_12c);
                    break;
                case 0x14:
                    MIi_CpuCopy16(a0->mUnk_142, b98, 0x1a);
                    b98[13] = v28;
                    MIi_CpuCopy16(a0->mUnk_15c, b126, 0x1a);
                    v44 = b126[0];
                    b126[13] = 0;
                    if (v44 == 0) {
                        b98[13] = 0;
                    }
                    func_020f1ba4(v36, v5, b75[v27], b82[v27], b98);
                    break;
                case 0x15:
                    v45 = data_02159e30->mUnk_30;
                    func_020f1ba4(v35, v5, b75[v27], b82[v27],
                                  func_020cbbe8(v45, func_020ce888(a0->mUnk_128) + 0x2f45, v34));
                    break;
                case 0x3a:
                    func_020f1ba4(v33, v5, b75[v27], b82[v27], func_020cbbe8(data_02159e30->mUnk_30, 0x2f78, v32));
                    break;
            }
        }
    }
    func_020ff5e8(2, 7, 0xa, a0->mUnk_17c.mUnk_00, a0->mUnk_17c.mUnk_04, a0->mUnk_17c.mUnk_08, 0, 0);
    v47 = 0;
    v50 = 0;
    for (v25 = 0; v25 < 3; v25++) {
        v51 = func_01ffdb08((s16) v25);
        if (v51 != 0) {
            v52 = func_020449ac(func_020276f8(v51));
            v53 = data_02131990[v47];
            func_020ff5e8(2, v53, func_02102cd0(2, v53), v52->mUnk_88, v52->mUnk_8c, v52->mUnk_90, v50, v50);
            v47++;
        }
    }
    func_020ecdcc(&a0->mUnk_90, 2, 0x2d, 0x16, 2, a0->mUnk_17a, 1, 0);
    func_020ecdcc(&a0->mUnk_b8, 2, 0x2d, 0x19, 2, a0->mUnk_17b, 1, 0);
    func_020ecdcc(&a0->mUnk_e0, 2, 0x21, 0x1b, 5, a0->mUnk_128, 1, 0);
    {
        u8 b89[4][2] = {{0, 0}, {2, 0x3c}, {1, 0x3d}, {3, 0x3e}};

        v61 = 0;
        do {
            v63 = func_0210303c(2, b89[v61][1]);
            v65 = v63 - func_0210303c(2, b89[v61][0]) << 0xc;
            a0->mUnk_108[v61] = v65;
            v61++;
        } while (v61 < 4);
    }
    v66 = func_0210306c(2, 0x41);
    a0->mUnk_118 = v66 - func_0210306c(2, 7) << 0xc;
    v67 = func_0210303c(2, 0x41);
    a0->mUnk_11c = v67 - func_0210303c(2, 7) << 0xc;
    v68 = 0;
    v69 = 0;
    do {
        func_02102c14(2, (u16) v68, v69);
        v68++;
    } while (v68 < 0x43);
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 4;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 0;
    func_020ed458(0x13, (u8 *) "/fs_ownerInfo_bg.NCLR", (u8 *) "/fs_ownerInfo_bg.NCGR", (u8 *) "/fs_ownerInfo_bg.NSCR",
                  (u8 *) "/fs_option_bg.NSCR");
    if (data_02159eb4->mUnk_bc != 0xf) {
        if (v1->mUnk_04 != 0) {
            v70 = 0;
            a0->mUnk_00 = v70;
            a0->mUnk_0c = v70;
            a0->mUnk_10 = 0x10000;
            a0->mUnk_14 = v70;
            a0->mUnk_18 = v70;
            v71 = 0;
            v72 = 0;
            do {
                if (v70 == 0) {
                    a0->mUnk_1c[v70].mUnk_00 = -0x100000;
                } else {
                    a0->mUnk_1c[v70].mUnk_00 = v71;
                }
                a0->mUnk_1c[v70].mUnk_04 = v72;
                v70++;
            } while (v70 < 4);
            a0->mUnk_3c = v72;
            a0->mUnk_40 = v72;
            a0->mUnk_44 = -0x100000;
            a0->mUnk_4c = 1;
            func_02003d80(0x14);
        } else {
            a0->mUnk_00 = 6;
            v74 = 0;
            a0->mUnk_0c = v74;
            a0->mUnk_10 = 0x10000;
            a0->mUnk_14 = a0->mUnk_118;
            a0->mUnk_18 = a0->mUnk_11c;
            v75 = 0;
            do {
                a0->mUnk_1c[v74].mUnk_00 = v75;
                v77 = a0->mUnk_108[v74];
                a0->mUnk_1c[v74].mUnk_04 = v77;
                v74++;
            } while (v74 < 4);
            a0->mUnk_3c = 0x50000;
            a0->mUnk_40 = 0x3c000;
            a0->mUnk_44 = v75;
            a0->mUnk_4c = v75;
            func_020ed2fc(0x13, (u8 *) "fs_ownerEdit_bg.NSCR", 1);
            func_02003d80(0x14);
        }
    } else {
        v78 = 0;
        a0->mUnk_00 = v78;
        a0->mUnk_0c = 0xb4000;
        a0->mUnk_10 = v78;
        a0->mUnk_14 = v78;
        a0->mUnk_18 = 0xb4000;
        v79 = 0;
        do {
            if (v78 == 0) {
                a0->mUnk_1c[v78].mUnk_00 = -0x100000;
            } else {
                a0->mUnk_1c[v78].mUnk_00 = v79;
            }
            a0->mUnk_1c[v78].mUnk_04 = 0xb4000;
            v78++;
        } while (v78 < 4);
        a0->mUnk_3c = 0xb4000;
        a0->mUnk_40 = 0x3c000;
        a0->mUnk_48 = 0;
        a0->mUnk_44 = -0x100000;
        a0->mUnk_4c = 1;
        func_020f97b8();
        func_020f9614(0);
        func_0208ff8c(0x2d);
    }
    a0->mUnk_04 = a0->mUnk_00;
    func_0211fa88(a0);
}
