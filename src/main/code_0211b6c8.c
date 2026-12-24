#include "main/code_0211b6c8.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0206f6c4.h"
#include "code_0208fda4.h"
#include "code_02096a2c.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020c0278.h"
#include "code_020c089c.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d21e4.h"
#include "main/code_020d4d94.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f8f04.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"

const u8 data_02131844[4] = {2, 3, 2, 3};

const u8 data_02131848[4] = {18, 19, 20, 21};

const struct Unk0211b6c8X data_0213185c[4] = {{{12, 11, -1}}, {{13, 14, 15}}, {{17, 16, -1}}, {{10, 8, 9}}};

const u8 data_02131868[18] = {0, 1, 4, 5, 6, 7, 2, 3, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17};

const u8 data_02131838[4] = {0x12, 0x13, 0, 0};
const struct Unk0211b6c8U data_0213184c[4] = {{0, 1}, {4, 5}, {6, 7}, {2, 3}};
const struct Unk0211b6c8T data_02131854[4] = {{{0, 1}}, {{4, 5}}, {{6, 7}}, {{2, 3}}};

void func_0211b6c8(struct Unk0211b6c8Y *a0) {
    s32 a;
    s32 c;
    s32 d;
    s32 e;
    s32 f;
    s32 g;
    s32 i;
    s32 l;
    s32 j;
    s32 m;
    s32 n;
    s32 b;
    s32 *k;

    a0->mUnk_00 = a0->mUnk_04;
    k = &a0->mUnk_1c94;
    switch (a0->mUnk_00) {
        case 0:
            m = 1;
            a0->mUnk_0c -= 0x6aaa;
            if (a0->mUnk_0c <= 0) {
                a0->mUnk_0c = 0;
            } else {
                m = 0;
            }
            a0->mUnk_10 += 0xb60;
            if (a0->mUnk_10 >= 0x10000) {
                a0->mUnk_10 = 0x10000;
            } else {
                m = 0;
            }
            if (m != 0) {
                a0->mUnk_04 = 1;
            }
            break;
        case 1:
            m = 1;
            a0->mUnk_14 -= 0x8000;
            if (a0->mUnk_14 <= 0) {
                a0->mUnk_14 = 0;
            } else {
                m = 0;
            }
            a0->mUnk_1c += 0x1111;
            if (a0->mUnk_1c >= 0x10000) {
                a0->mUnk_1c = 0x10000;
            } else {
                m = 0;
            }
            if (m != 0) {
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
            if (data_02159eb4->mUnk_4860 == 0) {
                break;
            }
            a = data_0214d624.mUnk_00;
            b = data_0214d624.mUnk_01;
            c = func_021027bc(2, a, b);
            if ((data_0214d624.mUnk_02 & 2) == 0) {
                break;
            }
            d = -1;
            for (i = 0; i < 4; i++) {
                if (c == data_0213184c[i].mUnk_00) {
                    d = i;
                    e = -1;
                } else if (c == data_0213184c[i].mUnk_01) {
                    d = i;
                    e = 1;
                }
            }
            if (d != -1) {
                switch (d) {
                    case 0:
                        f = a0->mUnk_95;
                        break;
                    case 3:
                        f = a0->mUnk_94;
                        break;
                    case 1:
                        f = a0->mUnk_90 - 1;
                        break;
                    case 2:
                        f = a0->mUnk_92;
                        break;
                }
                f += e;
                if (f < 0) {
                    f = data_02131844[d] - 1;
                }
                if (f >= data_02131844[d]) {
                    f = 0;
                }
                switch (d) {
                    case 0:
                        a0->mUnk_95 = f;
                        break;
                    case 3:
                        a0->mUnk_94 = f;
                        break;
                    case 1:
                        a0->mUnk_90 = f + 1;
                        func_02096e4c(a0->mUnk_90);
                        break;
                    case 2:
                        a0->mUnk_92 = f;
                        if (f == 0) {
                            func_020f9910();
                        } else {
                            func_020f9980();
                        }
                        break;
                }
                func_02107ebc(&a0->mUnk_2c, 2, data_02131854[d].mUnk_00[e + 1 >> 1], 1, 1, 2, 0, 0, 0, 0xa, 0);
                func_02107e14(&a0->mUnk_2c, (s16) a, (s16) b);
                a0->mUnk_28 = d;
                a0->mUnk_29 = f;
                a0->mUnk_68[a0->mUnk_28] = a0->mUnk_29;
                for (j = 0; j < 4; j++) {
                    for (l = 0; l < data_02131844[j]; l++) {
                        if (l == a0->mUnk_68[j]) {
                            func_02102c14(2, (u16) data_0213185c[j].mUnk_00[l], 1);
                        } else {
                            func_02102c14(2, (u16) data_0213185c[j].mUnk_00[l], 0);
                        }
                    }
                }
                a0->mUnk_04 = 4;
                func_0208ff8c(0x19);
            } else {
                g = -1;
                if (c == 9) {
                    g = 0;
                    func_0208ff8c(g);
                }
                if (c == 8) {
                    g = 1;
                    func_0208ff8c(g);
                }
                if (g != -1) {
                    func_02107ebc(&a0->mUnk_2c, 2, data_02131838[g], 1, 4, 5, 0, 0, 0, 0xa, 0xa);
                    func_02107e14(&a0->mUnk_2c, (s16) a, (s16) b);
                    a0->mUnk_2a = g;
                    a0->mUnk_04 = 4;
                }
            }
            break;
        case 4:
            if (a0->mUnk_2a != -1) {
                if (func_02107d0c(&a0->mUnk_2c) != 0) {
                    if (a0->mUnk_2a == 0 && a0->mUnk_e8 == 0 && (u32) ((s8) (a0->mUnk_94 - 1) & 0xff) <= 1) {
                        if (func_020c8d30() != 0 && func_020c0ab8() != 0) {
                            func_020d2c64(0xb, 0x30a2, 0, 0, 0);
                            a0->mUnk_04 = 5;
                        } else {
                            func_020d2c64(2, 0xc81, 0, 0, 0);
                            a0->mUnk_04 = 6;
                        }
                    } else {
                        if ((a0->mUnk_2a == 0 && a0->mUnk_94 == 0) || (a0->mUnk_2a == 1 && a0->mUnk_e8 == 0)) {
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
                    a0->mUnk_94 = 0;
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
                a0->mUnk_94 = 0;
                func_0208ff8c(0x3d);
            }
            break;
        case 7:
            n = 1;
            a0->mUnk_0c += 0x6aaa;
            if (a0->mUnk_0c >= 0x64000) {
                a0->mUnk_0c = 0x64000;
            } else {
                n = 0;
            }
            a0->mUnk_10 -= 0x1111;
            if (a0->mUnk_10 <= 0) {
                a0->mUnk_10 = 0;
            } else {
                n = 0;
            }
            a0->mUnk_18 += 0x6aaa;
            if (a0->mUnk_18 >= 0x64000) {
                a0->mUnk_18 = 0x64000;
            } else {
                n = 0;
            }
            a0->mUnk_24 += 0x6aaa;
            if (a0->mUnk_24 >= 0x64000) {
                a0->mUnk_24 = 0x64000;
            } else {
                n = 0;
            }
            if (n != 0) {
                *k = -1;
                if (a0->mUnk_2a == 0) {
                    func_020cef98(a0->mUnk_6c);
                    if (a0->mUnk_95 == 0) {
                        data_02159e68->mUnk_00 &= ~1;
                    } else {
                        data_02159e68->mUnk_00 |= 1;
                        data_02159e68->mUnk_08 = 0;
                    }
                }
                if (a0->mUnk_2a == 1) {
                    if (a0->mUnk_e6 == 0) {
                        func_020f9910();
                    } else {
                        func_020f9980();
                    }
                }
                func_020eea98(0xf);
            }
            break;
    }
    for (e = 0; e < 0x12; e++) {
        func_02102ecc(2, data_02131868[e], a0->mUnk_14 << 4 >> 0x10, a0->mUnk_18 << 4 >> 0x10);
    }
    for (i = 0; i < 4; i++) {
        func_02102ecc(2, data_02131848[i], a0->mUnk_20 << 4 >> 0x10, a0->mUnk_24 << 4 >> 0x10);
    }
}
