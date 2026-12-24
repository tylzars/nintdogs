#include "main/code_021228f4.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_02088dd0.h"
#include "code_0208fda4.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "color_blend_and_background_affine.h"
#include "main/code_0209e17c.h"
#include "main/code_020c665c.h"
#include "main/code_020c8af0.h"
#include "main/code_020cba04.h"
#include "main/code_020cd01c.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d21e4.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff1b4.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_0210759c.h"
#include "main/code_021232d0.h"
#include "screen_data_unpack.h"
#include "registers.h"

// non-matching: size, frame: 40 bytes larger (0x578 vs 0x57c); 108 words differ (first +0x4)
void func_02122d54(struct Unk021229f8 *a0) {
    struct Unk021229f8 *v1;
    struct Unk02122d54 *v2;
    struct Unk02122d54 *v3;
    NNSG2dBinaryFileHeader *v5;
    void *v6;
    void *v7;
    void *v8;
    NNSG2dBinaryFileHeader *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    struct Unk02122d54B *v18;
    struct Unk02122d54B **v19;
    s32 v20;
    s32 v21;
    u8 *v22;
    u8 *v23;
    s32 v24;
    u16 *v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    struct Unk02122d54B *v36;
    s32 v37;
    struct Unk020cb9f8 *v38;
    u8 *v39;
    s32 v40;
    struct Unk02123cfc_108 *v41;
    struct Unk02122d54B **v42;
    s32 v43;
    struct Unk02122d54B *v44;
    s32 v45;
    struct Unk021229f8 *v46;
    struct Unk021229f8 *v47;
    u8 b60[6];
    u8 b66[6];
    struct Unk020c6c18Z b72;
    struct Unk02122d54B *b84[3];
    u16 b96[14];
    u16 b124[14];
    struct Unk02123cfc_108 b152;

    v1 = a0;
    v2 = (struct Unk02122d54 *) func_020cd9cc(a0->mUnk_1ca8);
    v3 = (struct Unk02122d54 *) func_020cd9cc(v1->mUnk_1ca8);
    b84[0] = 0;
    b84[1] = 0;
    b84[2] = 0;
    v1->mUnk_08 = 0;
    func_020ff1b4((struct Unk020ff1b4Y *) 0x16);
    func_020c6c18(func_020ff0ac(), v2->mUnk_58, &b72);
    v5 = func_020ff0dc((struct Unk020ff1b4Y *) 0x16, data_0214bbf0);
    v6 = func_020ff0dc((struct Unk020ff1b4Y *) 0x16, data_0214bc04);
    v7 = func_020ff0dc((struct Unk020ff1b4Y *) 0x16, data_0214bc18);
    v8 = func_020ff0dc((struct Unk020ff1b4Y *) 0x16, data_0214bc34);
    v9 = func_020ff0dc((struct Unk020ff1b4Y *) 0x16, data_0214bc48);
    func_0210350c(2, v5);
    func_02103540(2, v6);
    func_0210334c(2, v7);
    func_021032f0(2, v9);
    func_020f2774();
    v10 = data_0214bbac[1];
    b60[0] = data_0214bbac[0];
    b60[1] = v10;
    v11 = 0;
    v12 = data_0214bbac[3];
    b60[2] = data_0214bbac[2];
    b60[3] = v12;
    v13 = data_0214bbac[5];
    b60[4] = data_0214bbac[4];
    b60[5] = v13;
    v14 = data_0214bbb4[1];
    b66[0] = data_0214bbb4[0];
    b66[1] = v14;
    v15 = data_0214bbb4[3];
    b66[2] = data_0214bbb4[2];
    b66[3] = v15;
    v16 = data_0214bbb4[5];
    b66[4] = data_0214bbb4[4];
    v17 = 0;
    b66[5] = v16;
    v18 = v3->mUnk_68;
    v19 = b84;
    do {
        v17++;
        v20 = v3->mUnk_68[0].mUnk_00;
        v3 = (struct Unk02122d54 *) ((u8 *) v3 + 0x14);
        if (v20 != 0xffff) {
            v19[v11] = v18;
            v11++;
        }
        v18++;
    } while (v17 < 3);
    v21 = 0;
    v22 = b60;
    v23 = b66;
    v24 = 0;
    v25 = 0;
    v26 = 0xa;
    v27 = 0;
    v28 = 0;
    v29 = 0;
    v30 = 0;
    v31 = 0;
    v32 = 0;
    do {
        v33 = 0;
        func_020f2314(v33, v7, v6, *v22, v33);
        func_020f1d00(v32, *v22);
        v34 = *v22;
        v35 = v34 - 0xf;
        switch (v35) {
            case 0:
            case 1:
            case 2:
                v36 = b84[v21];
                if (v36 != 0) {
                    func_020f1ba4(v30, v8, v34, *v23, v36->mUnk_04);
                }
                break;
            case 3:
                func_020f1ba4(v29, v8, v34, *v23, v2->mUnk_0c);
                break;
            case 4:
                MIi_CpuCopy16(v2->mUnk_22, b96, 0x1a);
                b96[13] = v26;
                MIi_CpuCopy16(v2->mUnk_3c, b124, 0x1a);
                v37 = b124[0];
                b124[13] = v24;
                if (v37 == 0) {
                    b96[13] = v24;
                }
                func_020f1ba4(v28, v8, *v22, *v23, b96);
                break;
            case 5:
                v38 = data_02159e30->mUnk_30;
                func_020f1ba4(v27, v8, *v22, *v23, func_020cbbe8(v38, func_020ce888(v2->mUnk_08) + 0x2f45, v25));
                break;
        }
        v22++;
        v23++;
        v21++;
    } while (v21 < 6);
    func_020ff5e8(2, 5, 0xa, (NNSG2dBinaryFileHeader *) b72.mUnk_00, (Unk02085d14 *) b72.mUnk_04, b72.mUnk_08, 0, 0);
    v39 = data_02131a5c;
    v40 = 0;
    v41 = &b152;
    v42 = b84;
    v43 = 0;
    do {
        v44 = v42[v40];
        if (v44 != 0) {
            func_020c6a7c(func_020ff0ac(), v44->mUnk_00, v44->mUnk_02, v41);
            func_020ff5e8(2, *v39, v40 + 0xb, b152.mUnk_00, b152.mUnk_04, b152.mUnk_08, v43, v43);
        }
        v40++;
        v39++;
    } while (v40 < 3);
    func_020ecdcc(&v1->mUnk_64, 2, 0x2b, 0x15, 2, v2->mUnk_5a, 1, 0);
    func_020ecdcc(&v1->mUnk_8c, 2, 0x2b, 0x18, 2, v2->mUnk_5b, 1, 0);
    func_020ecdcc(&v1->mUnk_b4, 2, 0x1f, 0x1a, 5, v2->mUnk_08, 1, 0);
    for (v45 = 0; v45 < 0x37; v45++) {
        func_02102c14(2, (u16) v45, 0);
    }
    data_02159eb4->mUnk_c838 = 4;
    data_02159eb4->mUnk_c83c = 0;
    func_020ed458((struct Unk020ff1b4Y *) 0x16, data_0214bc60, data_0214bc78, data_0214bc90, data_0214bca8);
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
    func_020f9614(0);
    v47 = v1;
    v47->mUnk_60 = 0;
    v47->mUnk_1c = 0;
}

void func_02122d50(void) {}

void func_02122d4c(void) {}

// non-matching: size, frame: 12 bytes larger (0x360 vs 0x354); 40 words differ (first +0x10)
void func_021229f8(struct Unk021229f8 *a0) {
    s32 v1;
    s16 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    struct Unk0215a028 *v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    struct Unk02159e64 *v15;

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
            }
            v6 = a0->mUnk_20;
            if (v5 < 0x10000) {
                v4 = 0;
            }
            a0->mUnk_20 = v6 - 0xa000;
            if (a0->mUnk_20 <= 0) {
                a0->mUnk_20 = 0;
            } else {
                v4 = 0;
            }
            if (v4 != 0) {
                a0->mUnk_04 = 2;
                if (func_020c8cb8(func_020cd9cc(*v2)) != 0) {
                    func_02088e78();
                }
            }
            break;
        case 2:
            if (a0->mUnk_1c == 0) {
                func_020f9614(1);
            }
            if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000.mUnk_8b8 == 1) {
                a0->mUnk_1c = 1;
            }
            v7 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
            if (v7->mUnk_48bc == 1) {
                a0->mUnk_04 = 3;
                func_020f9800();
            } else if (v7->mUnk_4000.mUnk_860 != 0 && a0->mUnk_1c == 0) {
                v8 = data_0214d624.mUnk_00;
                v9 = data_0214d624.mUnk_01;
                v10 = func_021027bc(2, v8, v9);
                if ((data_0214d624.mUnk_02 & 2) != 0 && v10 == 0) {
                    func_02107ebc(&a0->mUnk_24, 2, 0x37, 0, 0, 0, 1, 2, 2, 0xa, 0);
                    func_02107e14(&a0->mUnk_24, (s16) v8, (s16) v9);
                    a0->mUnk_04 = 5;
                    func_020f9614(0);
                    func_0208ff8c(0x2a);
                }
            }
            break;
        case 3:
            v11 = 1;
            a0->mUnk_18 = a0->mUnk_18 - 0x2aaa;
            v12 = a0->mUnk_18;
            if (v12 <= 0) {
                a0->mUnk_18 = 0;
            }
            v13 = a0->mUnk_20;
            if (v12 > 0) {
                v11 = 0;
            }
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
            a0->mUnk_10 = a0->mUnk_10 - 0x1999;
            if (a0->mUnk_10 <= 0) {
                a0->mUnk_10 = 0;
            } else {
                v14 = 0;
            }
            if (v14 != 0) {
                func_020f8414();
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
            v15 = (*(struct Unk02159e64 *) &data_02159e64).mUnk_00;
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

void func_02122948(struct Unk02122948 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    *(volatile s32 *) 0x4001014 = 0x1ff0000 & (a0->mUnk_0c >> 0xc << 0x10);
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

struct Unk020edc34 *func_021228f4(void) {
    struct Unk020edc34 *v1;

    v1 = &(*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_4000;
    v1->mUnk_868 = (struct Unk02159eb4 *) 0x1;
    return v1;
}
