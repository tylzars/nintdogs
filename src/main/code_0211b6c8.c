#include "main/code_0211b6c8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209be34.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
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
#include "screen_data_unpack.h"
#include "main/code_0211ae24.h"
#include "main/code_0211b514.h"
#include "code_0206f6c4.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020d21e4.h"
#include "main/code_020d4d94.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"

struct SceneHandlers data_0214b3e4 = {0,
                                      'stem',
                                      'OpSy',
                                      (s32(*)()) func_0211bed4,
                                      (s32(*)()) func_0211bed0,
                                      (s32(*)()) func_0211becc,
                                      (s32(*)()) func_0211b6c8,
                                      (s32(*)()) func_0211b548,
                                      (s32(*)()) func_0211b544,
                                      (s32(*)()) func_0211b540,
                                      (s32(*)()) func_0211b534,
                                      (s32(*)()) func_0211b530,
                                      (s32(*)()) func_0211b514};
const u8 data_02131868[18] = {0, 1, 4, 5, 6, 7, 2, 3, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17};
const struct Unk0211b6c8T data_02131854[4] = {{{0, 1}}, {{4, 5}}, {{6, 7}}, {{2, 3}}};
const struct Unk0211b6c8U data_0213184c[4] = {{0, 1}, {4, 5}, {6, 7}, {2, 3}};
const u8 data_02131848[4] = {18, 19, 20, 21};
const u8 data_02131844[4] = {2, 3, 2, 3};
const u8 data_02131840[4] = {0, 1, 0, 0};
const u8 data_0213183c[4] = {0x14, 0x15, 0, 0};
const struct Unk0211b6c8X data_0213185c[4] = {{{12, 11, -1}}, {{13, 14, 15}}, {{17, 16, -1}}, {{10, 8, 9}}};
const u8 data_02131838[4] = {0x12, 0x13, 0, 0};

void func_0211bed4(struct Unk0211bed4V *a0) {
    s32 v6;
    NNSG2dBinaryFileHeader *v1;
    void *v2;
    void *v3;
    void *v4;
    NNSG2dBinaryFileHeader *v5;
    s32 v7;
    s32 v8;
    s32 v9;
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
    func_020ff1b4(0x12);
    v1 = func_020ff0dc(0x12, "/optionSystem.bnbl");
    v2 = func_020ff0dc(0x12, "/optionSystem.bncl");
    v3 = func_020ff0dc(0x12, "/optionSystem_obj.nce.bncd");
    v4 = func_020ff0dc(0x12, "/optionSystem.bnll");
    v5 = func_020ff0dc(0x12, "/fs_optionSystem_obj.NCLR");
    func_0210350c(2, v1);
    func_02103540(2, v2);
    func_0210334c(2, v3);
    func_021032f0(2, v5);
    func_020f2774();
    for (v6 = 0; v6 < 2; v6++) {
        func_020f2314(0, v3, v2, data_0213183c[v6], 0);
        func_020f1d00(0, data_0213183c[v6]);
        func_020f1ba4(0, v4, data_0213183c[v6], data_02131840[v6],
                      func_020cbbe8(data_02159e30->mUnk_30, 0xc9, (u16 *) v6));
    }
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_838 = 4;
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_83c = 0;
    func_020ed458(0x12, "/fs_optionSystem_bg.NCLR", "/fs_optionSystem_bg.NCGR", "/fs_optionSystem_bg.NSCR",
                  "/fs_option_bg.NSCR");
    for (v7 = 0; v7 < 0x12; v7++) {
        func_02102ecc(2, data_02131868[v7], a0->mUnk_14 << 4 >> 0x10, a0->mUnk_18 << 4 >> 0x10);
    }
    for (v6 = 0; v6 < 4; v6++) {
        func_02102ecc(2, data_02131848[v6], a0->mUnk_20 << 4 >> 0x10, a0->mUnk_24 << 4 >> 0x10);
    }
    func_020cefd4(&a0->mUnk_6c);
    a0->mUnk_c0 = a0->mUnk_6c;
    for (v7 = 0; v7 < 4; v7++) {
        switch (v7) {
            case 0:
                a0->mUnk_68[v7] = a0->mUnk_6c.mUnk_29;
                break;
            case 3:
                a0->mUnk_68[v7] = a0->mUnk_6c.mUnk_28;
                break;
            case 1:
                a0->mUnk_68[v7] = a0->mUnk_6c.mUnk_24 - 1;
                break;
            case 2:
                a0->mUnk_68[v7] = a0->mUnk_6c.mUnk_26;
                break;
        }
    }
    func_020f97b8();
    for (v7 = 0; v7 < 4; v7++) {
        for (v8 = 0; v8 < data_02131844[v7]; v8++) {
            if (v8 == a0->mUnk_68[v7]) {
                func_02102c14(2, (u16) data_0213185c[v7].mUnk_00[v8], 1);
            } else {
                func_02102c14(2, (u16) data_0213185c[v7].mUnk_00[v8], 0);
            }
        }
    }
    func_0208ff8c(0x3c);
}

void func_0211bed0(void) {}

void func_0211becc(void) {}

void func_0211b6c8(struct Unk0211bed4V *a0) {
    s32 v1;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 i;
    s32 v8;
    s32 j;
    s32 v9;
    s32 v10;
    s32 v2;
    s32 *k;

    a0->mUnk_00 = a0->mUnk_04;
    k = &a0->mUnk_1c94;
    switch (a0->mUnk_00) {
        case 0:
            v9 = 1;
            a0->mUnk_0c -= 0x6aaa;
            if (a0->mUnk_0c <= 0) {
                a0->mUnk_0c = 0;
            } else {
                v9 = 0;
            }
            a0->mUnk_10 += 0xb60;
            if (a0->mUnk_10 >= 0x10000) {
                a0->mUnk_10 = 0x10000;
            } else {
                v9 = 0;
            }
            if (v9 != 0) {
                a0->mUnk_04 = 1;
            }
            break;
        case 1:
            v9 = 1;
            a0->mUnk_14 -= 0x8000;
            if (a0->mUnk_14 <= 0) {
                a0->mUnk_14 = 0;
            } else {
                v9 = 0;
            }
            a0->mUnk_1c += 0x1111;
            if (a0->mUnk_1c >= 0x10000) {
                a0->mUnk_1c = 0x10000;
            } else {
                v9 = 0;
            }
            if (v9 != 0) {
                a0->mUnk_04 = 2;
            }
            break;
        case 2:
            a0->mUnk_24 -= 0x3000;
            if (a0->mUnk_24 <= 0) {
                a0->mUnk_24 = 0;
                a0->mUnk_04 = 3;
            }
            break;
        case 3:
            if (data_02159eb4->mSubTouchEnabled == 0) {
                break;
            }
            v1 = gTouchState.mX;
            v2 = gTouchState.mY;
            v3 = func_021027bc(2, v1, v2);
            if ((gTouchState.mFlags & 2) == 0) {
                break;
            }
            v4 = -1;
            for (i = 0; i < 4; i++) {
                if (v3 == data_0213184c[i].mUnk_00) {
                    v4 = i;
                    v5 = -1;
                } else if (v3 == data_0213184c[i].mUnk_01) {
                    v4 = i;
                    v5 = 1;
                }
            }
            if (v4 != -1) {
                switch (v4) {
                    case 0:
                        v6 = a0->mUnk_6c.mUnk_29;
                        break;
                    case 3:
                        v6 = a0->mUnk_6c.mUnk_28;
                        break;
                    case 1:
                        v6 = a0->mUnk_6c.mUnk_24 - 1;
                        break;
                    case 2:
                        v6 = a0->mUnk_6c.mUnk_26;
                        break;
                }
                v6 += v5;
                if (v6 < 0) {
                    v6 = data_02131844[v4] - 1;
                }
                if (v6 >= data_02131844[v4]) {
                    v6 = 0;
                }
                switch (v4) {
                    case 0:
                        a0->mUnk_6c.mUnk_29 = v6;
                        break;
                    case 3:
                        a0->mUnk_6c.mUnk_28 = v6;
                        break;
                    case 1:
                        a0->mUnk_6c.mUnk_24 = v6 + 1;
                        func_02096e4c(a0->mUnk_6c.mUnk_24);
                        break;
                    case 2:
                        a0->mUnk_6c.mUnk_26 = v6;
                        if (v6 == 0) {
                            func_020f9910();
                        } else {
                            func_020f9980();
                        }
                        break;
                }
                func_02107ebc(&a0->mUnk_2c, 2, data_02131854[v4].mUnk_00[v5 + 1 >> 1], 1, 1, 2, 0, 0, 0, 0xa, 0);
                func_02107e14(&a0->mUnk_2c, (s16) v1, (s16) v2);
                a0->mUnk_28 = v4;
                a0->mUnk_29 = v6;
                a0->mUnk_68[a0->mUnk_28] = a0->mUnk_29;
                for (j = 0; j < 4; j++) {
                    for (v8 = 0; v8 < data_02131844[j]; v8++) {
                        if (v8 == a0->mUnk_68[j]) {
                            func_02102c14(2, (u16) data_0213185c[j].mUnk_00[v8], 1);
                        } else {
                            func_02102c14(2, (u16) data_0213185c[j].mUnk_00[v8], 0);
                        }
                    }
                }
                a0->mUnk_04 = 4;
                func_0208ff8c(0x19);
            } else {
                v7 = -1;
                if (v3 == 9) {
                    v7 = 0;
                    func_0208ff8c(v7);
                }
                if (v3 == 8) {
                    v7 = 1;
                    func_0208ff8c(v7);
                }
                if (v7 != -1) {
                    func_02107ebc(&a0->mUnk_2c, 2, data_02131838[v7], 1, 4, 5, 0, 0, 0, 0xa, 0xa);
                    func_02107e14(&a0->mUnk_2c, (s16) v1, (s16) v2);
                    a0->mUnk_2a = v7;
                    a0->mUnk_04 = 4;
                }
            }
            break;
        case 4:
            if (a0->mUnk_2a != -1) {
                if (func_02107d0c(&a0->mUnk_2c) != 0) {
                    if (a0->mUnk_2a == 0 && a0->mUnk_c0.mUnk_28 == 0 &&
                        (u32) ((s8) (a0->mUnk_6c.mUnk_28 - 1) & 0xff) <= 1) {
                        if (func_020c8d30() != 0 && func_020c0ab8() != 0) {
                            func_020d2c64(0xb, 0x30a2, 0, 0, 0);
                            a0->mUnk_04 = 5;
                        } else {
                            func_020d2c64(2, 0xc81, 0, 0, 0);
                            a0->mUnk_04 = 6;
                        }
                    } else {
                        if ((a0->mUnk_2a == 0 && a0->mUnk_6c.mUnk_28 == 0) ||
                            (a0->mUnk_2a == 1 && a0->mUnk_c0.mUnk_28 == 0)) {
                            func_020c0aec();
                            data_02159e10.mUnk_02 = 0;
                        }
                        a0->mUnk_04 = 7;
                        func_0208ff8c(0x3d);
                    }
                }
            } else if (func_02107d0c(&a0->mUnk_2c) != 0) {
                a0->mUnk_04 = 3;
            }
            break;
        case 5:
            if (data_02159e64->mUnk_a4 != 0) {
                if (data_02159e64->mUnk_9a != 0) {
                    a0->mUnk_6c.mUnk_28 = 0;
                } else {
                    func_020c0b00();
                    data_02159e10.mUnk_02 = 1;
                }
                a0->mUnk_04 = 7;
                func_0208ff8c(0x3d);
            }
            break;
        case 6:
            if (data_02159e64->mUnk_a4 != 0) {
                a0->mUnk_04 = 7;
                a0->mUnk_6c.mUnk_28 = 0;
                func_0208ff8c(0x3d);
            }
            break;
        case 7:
            v10 = 1;
            a0->mUnk_0c += 0x6aaa;
            if (a0->mUnk_0c >= 0x64000) {
                a0->mUnk_0c = 0x64000;
            } else {
                v10 = 0;
            }
            a0->mUnk_10 -= 0x1111;
            if (a0->mUnk_10 <= 0) {
                a0->mUnk_10 = 0;
            } else {
                v10 = 0;
            }
            a0->mUnk_18 += 0x6aaa;
            if (a0->mUnk_18 >= 0x64000) {
                a0->mUnk_18 = 0x64000;
            } else {
                v10 = 0;
            }
            a0->mUnk_24 += 0x6aaa;
            if (a0->mUnk_24 >= 0x64000) {
                a0->mUnk_24 = 0x64000;
            } else {
                v10 = 0;
            }
            if (v10 != 0) {
                *k = -1;
                if (a0->mUnk_2a == 0) {
                    func_020cef98(&a0->mUnk_6c);
                    if (a0->mUnk_6c.mUnk_29 == 0) {
                        data_02159e68->mUnk_00 &= ~1;
                    } else {
                        data_02159e68->mUnk_00 |= 1;
                        data_02159e68->mUnk_08 = 0;
                    }
                }
                if (a0->mUnk_2a == 1) {
                    if (a0->mUnk_c0.mUnk_26 == 0) {
                        func_020f9910();
                    } else {
                        func_020f9980();
                    }
                }
                func_020eea98(0xf);
            }
            break;
    }
    for (v5 = 0; v5 < 0x12; v5++) {
        func_02102ecc(2, data_02131868[v5], a0->mUnk_14 << 4 >> 0x10, a0->mUnk_18 << 4 >> 0x10);
    }
    for (i = 0; i < 4; i++) {
        func_02102ecc(2, data_02131848[i], a0->mUnk_20 << 4 >> 0x10, a0->mUnk_24 << 4 >> 0x10);
    }
}
