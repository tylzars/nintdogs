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

// non-matching: size, frame: 40 bytes larger (0x5a4 vs 0x57c); 151 words differ (first +0x4)
void func_02122d54(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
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
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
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
    s32 v36;
    s32 v37;
    struct Unk020cb9f8 *v38;
    s32 v39;
    s32 v40;
    struct Unk02123cfc_108 *v41;
    s32 v42;
    s32 v43;
    s32 v44;
    s32 v45;
    struct Unk021229f8 *v46;
    s32 v47;
    u8 b60[1];
    u8 b61[1];
    u8 b62[1];
    u8 b63[1];
    u8 b64[1];
    u8 b65[1];
    u8 b66[1];
    u8 b67[1];
    u8 b68[1];
    u8 b69[1];
    u8 b70[1];
    u8 b71[1];
    u8 b72[12];
    u8 b84[12];
    u8 b96[28];
    u8 b124[28];
    u8 b152[12];

    v1 = a0;
    v2 = (s32) func_020cd9cc(*(s16 *) ((u8 *) a0 + 0x1ca8));
    v3 = (s32) func_020cd9cc(*(s16 *) ((u8 *) v1 + 0x1ca8));
    v4 = (s32) b84;
    *(s32 *) ((u8 *) v4) = 0;
    *(s32 *) ((u8 *) v4 + 4) = 0;
    *(s32 *) ((u8 *) v4 + 8) = 0;
    *(s32 *) ((u8 *) v1 + 8) = 0;
    func_020ff1b4((struct Unk020ff1b4Y *) 0x16);
    func_020c6c18(func_020ff0ac(), *(s16 *) ((u8 *) v2 + 0x58), (struct Unk020c6c18Z *) ((s32) b72));
    v5 = func_020ff0dc((struct Unk020ff1b4Y *) 0x16, (u8 *) ((s32) data_0214bbf0));
    v6 = func_020ff0dc((struct Unk020ff1b4Y *) 0x16, (u8 *) ((s32) data_0214bc04));
    v7 = func_020ff0dc((struct Unk020ff1b4Y *) 0x16, (u8 *) ((s32) data_0214bc18));
    v8 = func_020ff0dc((struct Unk020ff1b4Y *) 0x16, (u8 *) ((s32) data_0214bc34));
    v9 = func_020ff0dc((struct Unk020ff1b4Y *) 0x16, (u8 *) ((s32) data_0214bc48));
    func_0210350c(2, v5);
    func_02103540(2, v6);
    func_0210334c(2, v7);
    func_021032f0(2, v9);
    func_020f2774();
    v10 = *(u8 *) ((u8 *) data_0214bbac + 1);
    *(u8 *) ((u8 *) b60) = *(u8 *) ((u8 *) data_0214bbac);
    *(u8 *) ((u8 *) b61) = v10;
    v11 = 0;
    v12 = *(u8 *) ((u8 *) data_0214bbac + 3);
    *(u8 *) ((u8 *) b62) = *(u8 *) ((u8 *) data_0214bbac + 2);
    *(u8 *) ((u8 *) b63) = v12;
    v13 = *(u8 *) ((u8 *) data_0214bbac + 5);
    *(u8 *) ((u8 *) b64) = *(u8 *) ((u8 *) data_0214bbac + 4);
    *(u8 *) ((u8 *) b65) = v13;
    v14 = *(u8 *) ((u8 *) data_0214bbb4 + 1);
    *(u8 *) ((u8 *) b66) = *(u8 *) ((u8 *) data_0214bbb4);
    *(u8 *) ((u8 *) b67) = v14;
    v15 = *(u8 *) ((u8 *) data_0214bbb4 + 3);
    *(u8 *) ((u8 *) b68) = *(u8 *) ((u8 *) data_0214bbb4 + 2);
    *(u8 *) ((u8 *) b69) = v15;
    v16 = *(u8 *) ((u8 *) data_0214bbb4 + 5);
    *(u8 *) ((u8 *) b70) = *(u8 *) ((u8 *) data_0214bbb4 + 4);
    v17 = 0;
    *(u8 *) ((u8 *) b71) = v16;
    v18 = v3 + 0x68;
    v19 = (s32) b84;
    do {
        v17++;
        v20 = *(u16 *) ((u8 *) v3 + 0x68);
        v3 += 0x14;
        if (v20 != 0xffff) {
            *(s32 *) ((u8 *) v19 + (v11 << 2)) = v18;
            v11++;
        }
        v18 += 0x14;
    } while (v17 < 3);
    v21 = 0;
    v22 = (s32) b60;
    v23 = (s32) b66;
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
        func_020f2314(v33, v7, v6, *(u8 *) ((u8 *) v22), v33);
        func_020f1d00(v32, *(u8 *) ((u8 *) v22));
        v34 = *(u8 *) ((u8 *) v22);
        v35 = v34 - 0xf;
        switch (v35) {
            case 0:
            case 1:
            case 2:
                v36 = *(s32 *) ((u8 *) b84 + (v21 << 2));
                if (v36 != 0) {
                    func_020f1ba4(v30, v8, v34, *(u8 *) ((u8 *) v23), (void *) (v36 + 4));
                }
                break;
            case 3:
                func_020f1ba4(v29, v8, v34, *(u8 *) ((u8 *) v23), (void *) (v2 + 0xc));
                break;
            case 4:
                MIi_CpuCopy16((void *) (v2 + 0x22), (void *) ((s32) b96), 0x1a);
                *(u16 *) ((u8 *) b96 + 0x1a) = v26;
                MIi_CpuCopy16((void *) (v2 + 0x3c), (void *) ((s32) b124), 0x1a);
                v37 = *(u16 *) ((u8 *) b124);
                *(u16 *) ((u8 *) b124 + 0x1a) = v24;
                if (v37 == 0) {
                    *(u16 *) ((u8 *) b96 + 0x1a) = v24;
                }
                func_020f1ba4(v28, v8, *(u8 *) ((u8 *) v22), *(u8 *) ((u8 *) v23), (void *) ((s32) b96));
                break;
            case 5:
                v38 = (struct Unk020cb9f8 *) (*(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e30) + 0x30));
                func_020f1ba4(v27, v8, *(u8 *) ((u8 *) v22), *(u8 *) ((u8 *) v23),
                              func_020cbbe8(v38, func_020ce888(*(s32 *) ((u8 *) v2 + 8)) + 0x2f45, v25));
                break;
        }
        v22++;
        v23++;
        v21++;
    } while (v21 < 6);
    func_020ff5e8((u16 *) 2, 5, 0xa, (NNSG2dBinaryFileHeader *) (*(s32 *) ((u8 *) b72)),
                  (Unk02085d14 *) (*(s32 *) ((u8 *) b72 + 4)), (struct Unk0214cf5cB *) (*(s32 *) ((u8 *) b72 + 8)), 0,
                  0);
    v39 = (s32) data_02131a5c;
    v40 = 0;
    v41 = (struct Unk02123cfc_108 *) ((s32) b152);
    v42 = (s32) b84;
    v43 = 0;
    do {
        v44 = *(s32 *) ((u8 *) v42 + (v40 << 2));
        if (v44 != 0) {
            func_020c6a7c(func_020ff0ac(), *(u16 *) ((u8 *) v44), *(u8 *) ((u8 *) v44 + 2), v41);
            func_020ff5e8((u16 *) 2, *(u8 *) ((u8 *) v39), v40 + 0xb,
                          (NNSG2dBinaryFileHeader *) (*(s32 *) ((u8 *) b152)),
                          (Unk02085d14 *) (*(s32 *) ((u8 *) b152 + 4)),
                          (struct Unk0214cf5cB *) (*(s32 *) ((u8 *) b152 + 8)), v43, v43);
        }
        v40++;
        v39++;
    } while (v40 < 3);
    func_020ecdcc((struct Unk020ecc78 *) (v1 + 0x64), 2, 0x2b, 0x15, 2, *(u8 *) ((u8 *) v2 + 0x5a), 1, 0);
    func_020ecdcc((struct Unk020ecc78 *) (v1 + 0x8c), 2, 0x2b, 0x18, 2, *(u8 *) ((u8 *) v2 + 0x5b), 1, 0);
    func_020ecdcc((struct Unk020ecc78 *) (v1 + 0xb4), 2, 0x1f, 0x1a, 5, *(s32 *) ((u8 *) v2 + 8), 1, 0);
    for (v45 = 0; v45 < 0x37; v45++) {
        func_02102c14(2, (u16) v45, 0);
    }
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xc838) = 4;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159eb4) + 0xc83c) = 0;
    func_020ed458((struct Unk020ff1b4Y *) 0x16, (u8 *) ((s32) data_0214bc60), (u8 *) ((s32) data_0214bc78),
                  (u8 *) ((s32) data_0214bc90), (u8 *) ((s32) data_0214bca8));
    v46 = (struct Unk021229f8 *) v1;
    *(s32 *) ((u8 *) v46) = 0;
    *(s32 *) ((u8 *) v46 + 4) = *(s32 *) ((u8 *) v46);
    *(s32 *) ((u8 *) v46 + 0xc) = 0;
    *(s32 *) ((u8 *) v46 + 0x10) = 0;
    *(s32 *) ((u8 *) v46 + 0x14) = 0;
    *(s32 *) ((u8 *) v46 + 0x18) = 0;
    *(s32 *) ((u8 *) v46 + 0x20) = 0x3c000;
    func_021232d0(v46);
    func_020f97b8();
    func_020f9874();
    func_020f9614(0);
    v47 = v1;
    *(s32 *) ((u8 *) v47 + 0x60) = 0;
    *(s32 *) ((u8 *) v47 + 0x1c) = 0;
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
