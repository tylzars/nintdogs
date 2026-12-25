#include "main/code_021228f4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_02088dd0.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "color_blend_and_background_affine.h"
#include "code_0209d0ac.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd01c.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d21e4.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021232d0.h"
#include "main/code_0212356c.h"
#include "screen_data_unpack.h"
#include "registers.h"

struct SceneHandlers data_0214bbbc = {0,
                                      'Info',
                                      'OpFr',
                                      func_02122d54,
                                      func_02122d50,
                                      func_02122d4c,
                                      func_021229f8,
                                      func_02122948,
                                      (s32(*)()) func_02122944,
                                      func_02122940,
                                      func_02122914,
                                      func_02122910,
                                      func_021228f4};

void func_02122d54(struct Unk021229f8 *a0) {
    struct Unk021229f8 *v1 = a0;
    struct Unk020cf000 *v2 = func_020cd9cc(a0->mUnk_1ca8);
    struct Unk020cf000 *v3 = func_020cd9cc(v1->mUnk_1ca8);
    NNSG2dBinaryFileHeader *v5;
    void *v6;
    void *v7;
    void *v8;
    NNSG2dBinaryFileHeader *v9;
    s32 v11;
    s32 v17;
    struct Unk020cdee8 *v36;
    s32 v37;
    struct Unk020cb9f8 *v38;
    struct Unk021229f8 *v46;
    struct Unk021229f8 *v47;
    struct Unk02123cfc_108 b72;
    struct Unk020cdee8 *b84[3] = {0};
    u16 b96[14];
    u16 b124[14];
    struct Unk02123cfc_108 b152;

    v1->mUnk_08 = 0;
    func_020ff1b4(0x16);
    func_020c6c18(func_020ff0ac(), v2->mUnk_00.mUnk_58B, &b72);
    v5 = func_020ff0dc(0x16, "/friendInfo.bnbl");
    v6 = func_020ff0dc(0x16, "/friendInfo.bncl");
    v7 = func_020ff0dc(0x16, "/fs_friendInfo_obj.nce.bncd");
    v8 = func_020ff0dc(0x16, "/friendInfo.bnll");
    v9 = func_020ff0dc(0x16, "/fs_friendInfo_obj.NCLR");
    func_0210350c(2, v5);
    func_02103540(2, v6);
    func_0210334c(2, v7);
    func_021032f0(2, v9);
    func_020f2774();
    v11 = 0;
    {
        struct Unk0214bbac b60 = {{0xf, 0x10, 0x11, 0x12, 0x13, 0x14}};
        struct Unk0214bbac b66 = {{0, 1, 2, 3, 4, 5}};

        for (v17 = 0; v17 < 3; v17++) {
            if (v3->mUnk_68[v17].mUnk_00 != 0xffff) {
                b84[v11++] = &v3->mUnk_68[v17];
            }
        }
        for (v17 = 0; v17 < 6; v17++) {
            func_020f2314(0, v7, v6, b60.mUnk_00[v17], 0);
            func_020f1d00(0, b60.mUnk_00[v17]);
            switch (b60.mUnk_00[v17] - 0xf) {
                case 0:
                case 1:
                case 2:
                    v36 = b84[v17];
                    if (v36 != 0) {
                        func_020f1ba4(0, v8, b60.mUnk_00[v17], b66.mUnk_00[v17], v36->mUnk_04);
                    }
                    break;
                case 3:
                    func_020f1ba4(0, v8, b60.mUnk_00[v17], b66.mUnk_00[v17], v2->mUnk_00.mUnk_0c);
                    break;
                case 4:
                    MIi_CpuCopy16(v2->mUnk_00.mUnk_22, b96, 0x1a);
                    b96[13] = 0xa;
                    MIi_CpuCopy16(v2->mUnk_00.mUnk_3c, b124, 0x1a);
                    v37 = b124[0];
                    b124[13] = 0;
                    if (v37 == 0) {
                        b96[13] = 0;
                    }
                    func_020f1ba4(0, v8, b60.mUnk_00[v17], b66.mUnk_00[v17], b96);
                    break;
                case 5:
                    v38 = data_02159e30->mUnk_30;
                    func_020f1ba4(0, v8, b60.mUnk_00[v17], b66.mUnk_00[v17],
                                  func_020cbbe8(v38, func_020ce888(v2->mUnk_00.mUnk_08) + 0x2f45, 0));
                    break;
            }
        }
    }
    func_020ff5e8(2, 5, 0xa, b72.mUnk_00, b72.mUnk_04, b72.mUnk_08, 0, 0);
    for (v17 = 0; v17 < 3; v17++) {
        if (b84[v17] != 0) {
            func_020c6a7c(func_020ff0ac(), b84[v17]->mUnk_00, b84[v17]->mUnk_02, &b152);
            func_020ff5e8(2, data_02131a5c[v17], v17 + 0xb, b152.mUnk_00, b152.mUnk_04, b152.mUnk_08, 0, 0);
        }
    }
    func_020ecdcc(&v1->mUnk_64, 2, 0x2b, 0x15, 2, v2->mUnk_00.mUnk_5a, 1, 0);
    func_020ecdcc(&v1->mUnk_8c, 2, 0x2b, 0x18, 2, v2->mUnk_00.mUnk_5b, 1, 0);
    func_020ecdcc(&v1->mUnk_b4, 2, 0x1f, 0x1a, 5, v2->mUnk_00.mUnk_08, 1, 0);
    for (v17 = 0; v17 < 0x37; v17++) {
        func_02102c14(2, (u16) v17, 0);
    }
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_838 = 4;
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_83c = 0;
    func_020ed458(0x16, "/fs_friendInfo_bg.NCLR", "/fs_friendInfo_bg.NCGR", "/fs_friendInfo_bg.NSCR",
                  "/fs_option_bg.NSCR");
    v46 = v1;
    v46->mUnk_00 = 0;
    v46->mUnk_04 = v46->mUnk_00;
    v46->mUnk_0c = 0;
    v46->mUnk_10 = 0;
    v46->mUnk_14 = 0;
    v46->mUnk_18 = 0;
    v46->mUnk_20 = 0x3c000;
    func_021232d0(v46);
    func_020f97b8();
    func_020f9874();
    SetKeepTouchEnabled(0);
    v47 = v1;
    v47->mUnk_60 = 0;
    v47->mUnk_1c = 0;
}

void func_02122d50(void) {}

void func_02122d4c(void) {}

void func_021229f8(struct Unk021229f8 *a0) {
    s32 v1;
    s16 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Console *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unk0209d90cW *v15;

    a0->mUnk_00 = a0->mUnk_04;
    v1 = a0->mUnk_00;
    v2 = &a0->mUnk_1ca8;
    switch (v1) {
        case 0:
            v3 = 1;
            a0->mUnk_10 = a0->mUnk_10 + 0x1999;
            if (a0->mUnk_10 >= 0x10000) {
                a0->mUnk_10 = 0x10000;
            } else {
                v3 = 0;
            }
            if (v3 != 0) {
                a0->mUnk_04 = 1;
            }
            break;
        case 1:
            v4 = 1;
            a0->mUnk_18 = a0->mUnk_18 + 0x1999;
            v5 = a0->mUnk_18;
            if (v5 >= 0x10000) {
                a0->mUnk_18 = 0x10000;
            } else {
                v4 = 0;
            }
            v6 = a0->mUnk_20;
            a0->mUnk_20 = v6 - 0xa000;
            if (a0->mUnk_20 <= 0) {
                a0->mUnk_20 = 0;
            } else {
                v4 = 0;
            }
            if (v4 != 0) {
                a0->mUnk_04 = 2;
                if (func_020c8cb8(&func_020cd9cc(*v2)->mUnk_00.mUnk_00) != 0) {
                    func_02088e78();
                }
            }
            break;
        case 2:
            if (a0->mUnk_1c == 0) {
                SetKeepTouchEnabled(1);
            }
            if (data_02159eb4->mKeepPress == 1) {
                a0->mUnk_1c = 1;
            }
            v7 = data_02159eb4;
            if (v7->mKeepPressDone == 1) {
                a0->mUnk_04 = 3;
                func_020f9800();
            } else if (v7->mSubTouchEnabled != 0 && a0->mUnk_1c == 0) {
                v8 = gTouchState.mX;
                v9 = gTouchState.mY;
                v10 = func_021027bc(2, v8, v9);
                if ((gTouchState.mFlags & 2) != 0 && v10 == 0) {
                    func_02107ebc(&a0->mUnk_24, 2, 0x37, 0, 0, 0, 1, 2, 2, 0xa, 0);
                    func_02107e14(&a0->mUnk_24, (s16) v8, (s16) v9);
                    a0->mUnk_04 = 5;
                    SetKeepTouchEnabled(0);
                    func_0208ff8c(0x2a);
                }
            }
            break;
        case 3:
            v11 = 1;
            a0->mUnk_18 -= 0x2aaa;
            v12 = a0->mUnk_18;
            if (v12 <= 0) {
                a0->mUnk_18 = 0;
            } else {
                v11 = 0;
            }
            v13 = a0->mUnk_20;
            a0->mUnk_20 = v13 + 0xa000;
            if (a0->mUnk_20 >= 0x3c000) {
                a0->mUnk_20 = 0x3c000;
            } else {
                v11 = 0;
            }
            if (v11 != 0) {
                a0->mUnk_04 = 4;
            }
            break;
        case 4:
            v14 = 1;
            a0->mUnk_10 -= 0x1999;
            if (a0->mUnk_10 <= 0) {
                a0->mUnk_10 = 0;
            } else {
                v14 = 0;
            }
            if (v14 != 0) {
                RequestFriendListScene();
                func_02088df0();
                if (a0->mUnk_60 != 0) {
                    func_020cd974(*v2);
                }
            }
            break;
        case 5:
            if (func_02107d0c(&a0->mUnk_24) != 0) {
                func_020d2c64(0xb, 0x2fa9, 0, 0, 0);
                a0->mUnk_04 = 6;
            }
            break;
        case 6:
            v15 = data_02159e64;
            if (v15->mUnk_a4 != 0) {
                if (v15->mUnk_9a != 0) {
                    a0->mUnk_04 = 2;
                    a0->mUnk_1c = 0;
                } else {
                    a0->mUnk_60 = 1;
                    a0->mUnk_04 = 3;
                    func_020f9800();
                }
            }
            break;
    }
    func_021232d0(a0);
}

void func_02122948(struct Unk021229f8 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    reg_G2S_DB_BG1OFS = 0x1ff0000 & (a0->mUnk_0c >> 0xc << 0x10);
    v1 = a0->mUnk_00;
    if (v1 == 0 || v1 == 4) {
        v2 = a0->mUnk_10 >> 0xc;
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 2, 4, v2, 0x10 - v2);
        return;
    }
    if (v1 != 1 && v1 != 3) {
        return;
    }
    v3 = a0->mUnk_18 >> 0xc;
    G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x10, 2, v3, 0x10 - v3);
}

void func_02122944(void) {}

void func_02122940(void) {}

void func_02122914(void) {
    if (func_020039c8() == 0) {
        return;
    }
    func_020edc34();
}

void func_02122910(void) {}

void func_021228f4(void) {
    data_02159eb4->mLeaveDone = 1;
}
