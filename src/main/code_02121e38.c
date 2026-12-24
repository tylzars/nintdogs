#include "main/code_02121e38.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_0209be34.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd01c.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cfe78.h"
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
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "main/code_02121b98.h"
#include "main/code_0212101c.h"
#include "main/code_02121b24.h"
#include "main/code_02121608.h"

const u8 data_02131a38[16] = {4, 5, 6, 7, 8, 9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0, 0};
const u8 data_02131a48[16] = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 0xa, 0xb, 0xc, 0xd, 0, 0};
struct Unk02121e38S data_0214baa8 = {{1, 2, 3, 4}};
struct Unk02121e38_108 data_0214baac = {{1, 2, 3, 4}};
struct Unk02121e38_109 data_0214bab0 = {{5, 4, 3, 2, 1}};
struct Unk02121e38_111 data_0214bac0 = {{0x12c, 0x708, 0x270f, 0x2710}};
struct Unk02121e38_110 data_0214bab8 = {{0x96, 0x384, 0x270f, 0x2710}};
struct Unk02121e38_112 data_0214bac8 = {{0, 0xbb8, 0x1770, 0x2328, 0x2710}};

struct Unk02145f98B data_0214bad4 = {0,
                                     'oTop',
                                     'DInf',
                                     (s32(*)()) func_02121e38,
                                     (s32(*)()) func_02121e34,
                                     (s32(*)()) func_02121e30,
                                     (s32(*)()) func_02121b98,
                                     (s32(*)()) func_02121b94,
                                     (s32(*)()) func_02121b90,
                                     (s32(*)()) func_02121b70,
                                     (s32(*)()) func_02121b44,
                                     (s32(*)()) func_02121b40,
                                     (s32(*)()) func_02121b24};

void func_02121e38(struct Unk02121e38Z *a0) {
    s32 i;
    void *v1;
    struct Unk020cf098 *v5;
    NNSG2dBinaryFileHeader *v6;
    void *v7;
    void *v8;
    void *v9;
    NNSG2dBinaryFileHeader *v10;
    struct Unk02121e38X *v11;

    v11 = &a0->mUnk_1d00;
    v1 = func_01ffdb08((s16) v11->mUnk_04);
    v5 = func_0202816c(v1);
    a0->mUnk_08 = 0;
    a0->mUnk_00 = 0;
    a0->mUnk_04 = a0->mUnk_00;
    v11->mUnk_00 = -2;
    func_020ff1b4(0x40);
    v6 = func_020ff0dc(0x40, (u8 *) "/dogInfo.bnbl");
    v7 = func_020ff0dc(0x40, (u8 *) "/dogInfo.bncl");
    v8 = func_020ff0dc(0x40, (u8 *) "/fs_dogInfo_obj.nce.bncd");
    v9 = func_020ff0dc(0x40, (u8 *) "/dogInfo.bnll");
    v10 = func_020ff0dc(0x40, (u8 *) "/fs_dogInfo_obj.NCLR");
    func_0210350c(2, v6);
    func_02103540(2, v7);
    func_0210334c(2, v8);
    func_021032f0(2, v10);
    func_020f2774();
    for (i = 0; i < 0xe; i++) {
        func_020f2314(0, v8, v7, data_02131a38[i], 0);
        func_020f1d00(0, data_02131a38[i]);
        switch (i) {
            case 0:
                func_020f1ba4(0, v9, data_02131a38[i], data_02131a48[i], v5->mUnk_78);
                break;
            case 1:
                func_020f1ba4(0, v9, data_02131a38[i], data_02131a48[i],
                              func_020cbbe8(data_02159e30->mUnk_24, v5->mUnk_00 + 0x2396, 0));
                break;
            case 2:
                func_020f1ba4(0, v9, data_02131a38[i], data_02131a48[i],
                              func_020cbbe8(data_02159e30->mUnk_0c, 0xf5b, 0));
                break;
            case 3:
                func_020f1ba4(0, v9, data_02131a38[i], data_02131a48[i],
                              func_020cbbe8(data_02159e30->mUnk_0c, 0xf5c, 0));
                break;
            case 4:
                func_020f1ba4(0, v9, data_02131a38[i], data_02131a48[i],
                              func_020cbbe8(data_02159e30->mUnk_0c, 0xf3e, 0));
                break;
            case 5:
                func_020f1ba4(0, v9, data_02131a38[i], data_02131a48[i],
                              func_020cbbe8(data_02159e30->mUnk_0c, 0xf3d, 0));
                break;
            case 6:
                func_020f1ba4(0, v9, data_02131a38[i], data_02131a48[i],
                              func_020cbbe8(data_02159e30->mUnk_0c, 0xf46, 0));
                break;
            case 7:
                if (func_020d0298(v5) != 0) {
                    struct Unk02121e38T b292;

                    func_020cf170(&b292);
                    func_020f1ba4(0, v9, data_02131a38[i], data_02131a48[i], b292.mUnk_0c);
                } else {
                    struct Unk020cf000 *v61 = func_020cf098(v5);

                    if (v61 != NULL) {
                        func_020f1ba4(0, v9, data_02131a38[i], data_02131a48[i], &v61->mUnk_0c);
                    }
                }
                break;
            case 8: {
                u16 b238[3][4];
                u16 b262[10];
                s32 v114 = 0;
                s32 k;
                s32 v65 = v5->mUnk_64c / 60;
                s32 v67 = v5->mUnk_64c % 60;
                s32 v69 = v67 / 10;
                s32 v72 = v67 % 10;

                if (v65 > 0x3e8) {
                    v65 = 0x3e7;
                    v69 = 5;
                    v72 = 9;
                }
                func_020ecffc(v65, (struct Unk020ecffc *) b238[0]);
                func_020ecffc(v69, (struct Unk020ecffc *) b238[1]);
                func_020ecffc(v72, (struct Unk020ecffc *) b238[2]);
                for (k = 0; b238[0][k] != 0; k++) {
                    b262[v114] = b238[0][k];
                    v114++;
                }
                b262[v114] = 0x3a;
                v114++;
                for (k = 0; b238[1][k] != 0; k++) {
                    b262[v114] = b238[1][k];
                    v114++;
                }
                for (k = 0; b238[2][k] != 0; k++) {
                    b262[v114] = b238[2][k];
                    v114++;
                }
                b262[v114] = 0;
                func_020f1ba4(0, v9, data_02131a38[i], data_02131a48[i], b262);
                break;
            }
            case 9: {
                struct Unk02121e38_112 b282 = data_0214bac8;
                struct Unk02121e38_109 b208 = data_0214bab0;
                u16 b384[102];
                s32 j;
                s32 k;
                s32 v114;
                u16 *v95;
                s32 v91 = func_02027f68(v1, 7);

                for (j = 0; j < 5; j++) {
                    if (v91 <= b282.mUnk_00[j]) {
                        v95 = func_020cbbe8(data_02159e30->mUnk_0c, 0xf3e, (u16 *) b208.mUnk_00[j]);
                        k = 0;
                        v114 = 0;
                        while (v95[k] != 0) {
                            b384[v114] = v95[k];
                            k++;
                            v114++;
                        }
                        if (func_020273e0(v1) == 0) {
                            v95 = func_020cbbe8(data_02159e30->mUnk_0c, 0xf3f, 0);
                        } else {
                            v95 = func_020cbbe8(data_02159e30->mUnk_0c, 0xf3f, (u16 *) 1);
                        }
                        k = 0;
                        while (v95[k] != 0) {
                            b384[v114] = v95[k];
                            k++;
                            v114++;
                        }
                        b384[v114] = 0;
                        func_020f1ba4(0, v9, data_02131a38[i], data_02131a48[i], b384);
                        j = 5;
                    }
                }
                break;
            }
            case 10: {
                struct Unk02121e38_111 b214 = data_0214bac0;
                struct Unk02121e38S b222 = data_0214baa8;
                s32 j;
                s32 v91 = func_02027f68(v1, 3);

                for (j = 0; j < 4; j++) {
                    if (v91 <= b214.mUnk_00[j]) {
                        func_020f1ba4(0, v9, data_02131a38[i], data_02131a48[i],
                                      func_020cbbe8(data_02159e30->mUnk_0c, 0xf3d, (u16 *) b222.mUnk_00[j]));
                        j = 4;
                    }
                }
                break;
            }
            case 11:
                if (v5->mUnk_70 != -1) {
                    struct Unk020cb9f8 *v112 = data_02159e30->mUnk_10;
                    struct Unk021482b8 *v113 = func_020ff59c(0, v5->mUnk_70);

                    func_020f1ba4(0, v9, data_02131a38[i], data_02131a48[i],
                                  func_020cbbe8(v112, v113->mUnk_00.mUnk_06, 0));
                }
                break;
            case 12:
                func_020f1ba4(0, v9, data_02131a38[i], data_02131a48[i],
                              func_020cbbe8(data_02159e30->mUnk_0c, 0xf40, 0));
                break;
            case 13: {
                struct Unk02121e38_110 b226 = data_0214bab8;
                struct Unk02121e38_108 b234 = data_0214baac;
                s32 j;
                s32 v91 = func_02027f68(v1, 4);

                for (j = 0; j < 4; j++) {
                    if (v91 <= b226.mUnk_00[j]) {
                        func_020f1ba4(0, v9, data_02131a38[i], data_02131a48[i],
                                      func_020cbbe8(data_02159e30->mUnk_0c, 0xf40, (u16 *) b234.mUnk_00[j]));
                        j = 4;
                    }
                }
                break;
            }
        }
    }
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 3;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 0;
    func_020ed458(0x40, (u8 *) "/fs_dogInfo_bg.NCLR", (u8 *) "/fs_dogInfo_bg.NCGR", (u8 *) "",
                  (u8 *) "/fs_dogInfo_bg.NSCR");
    if (func_020280f0(v1) == 0) {
        func_02102c14(2, 2, 0);
    } else {
        func_02102c14(2, 3, 0);
    }
    func_020f9614(0);
}
