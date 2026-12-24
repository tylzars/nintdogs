#include "main/code_020a2428.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_0209be34.h"
#include "code_020a3908.h"
#include "code_0209d0ac.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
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
#include "code_020a237c.h"
#include "code_020a16b8.h"
#include "code_020a2184.h"
#include "code_0208e408.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020cf19c.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"

struct Unk02145f98B data_0213e26c = {0,
                                     'lSct',
                                     'Hote',
                                     (s32(*)()) func_020a322c,
                                     (s32(*)()) func_020a3228,
                                     (s32(*)()) func_020a31f4,
                                     (s32(*)()) func_020a2428,
                                     (s32(*)()) func_020a2424,
                                     (s32(*)()) func_020a2420,
                                     (s32(*)()) func_020a237c,
                                     (s32(*)()) func_020a21bc,
                                     (s32(*)()) func_020a21b0,
                                     (s32(*)()) func_020a2184};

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
    u16 v13;
    struct Unk020a322cY *v31;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v27;
    u16 *v28;
    u16 *v29;
    s32 v30;
    s32 v32;
    struct Unk020cf098 *v33;
    struct Unk020a322cX *v34;
    s32 v35;
    s32 v36;
    struct Unk0209a128 *v37;
    u8 b40[2];
    u8 b42[2];

    v1 = &a0->mUnk_1cf4;
    func_020ff1b4(0x2e);
    func_020ff1b4(0x36);
    func_020ff1b4(0x37);
    v2 = func_020ff0dc(0x2e, (u8 *) "/ht_dogHotelSelect_00.bnbl");
    v3 = func_020ff0dc(0x2e, (u8 *) "/ht_dogHotelSelect_00.bncl");
    v4 = func_020ff0dc(0x2e, (u8 *) "/ht_dogHotelSelect_00.bnll");
    v5 = func_020ff0dc(0x2e, (u8 *) "/ht_dogHotelSelect_obj_00.nce.bncd");
    v6 = func_020ff0dc(0x2e, (u8 *) "/ht_dogHotelSelect_obj_00.NCLR");
    func_0210350c(2, v2);
    func_02103540(2, v3);
    func_021034d8(2, v4);
    func_0210334c(2, v5);
    func_021032f0(2, v6);
    func_020ed458(0x2e, (u8 *) "/ht_dogHotelSelect_bg_00.NCLR", (u8 *) "/ht_dogHotelSelect_bg_00.NCGR", (u8 *) "",
                  (u8 *) "/ht_dogHotelSelect_bg_00.NSCR");
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_838 = 5;
    data_02159eb4->mUnk_54e8.mUnk_6b18.mUnk_83c = 1;
    a0->mUnk_00[0].mUnk_04 = func_020d04f8();
    a0->mUnk_08 = func_020cdf80();
    a0->mUnk_10 = -1;
    a0->mUnk_0c = a0->mUnk_10;
    v7 = 0;
    v8 = 0x80;
    do {
        a0->mUnk_24[v7].mUnk_00 = v8;
        v9 = v7 + 1;
        v10 = a0->mUnk_00[0].mUnk_04 <= v9 / 2 && a0->mUnk_08 <= v7;
        a0->mUnk_24[v7].mUnk_04 = v10;
        v7++;
        v8 += 0x40;
    } while (v7 < 5);
    v7 = 0;
    do {
        v13 = v7;
        a0->mUnk_4c[v7].mUnk_00 = v13;
        a0->mUnk_4c[v7].mUnk_02 = v7 + 8;
        a0->mUnk_4c[v7].mUnk_04 = v7 + 0x10;
        a0->mUnk_4c[v7].mUnk_06 = v13;
        v7++;
    } while (v7 < 8);
    v7 = 0;
    v16 = 0;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    do {
        if (v7 % 2 == 0) {
            v22 = -a0->mUnk_24[v7].mUnk_00;
            if (v22 < -0x80) {
                v22 = -0x80;
            } else if (v22 > 0x80) {
                v22 = 0x80;
            }
            v23 = v7 / 2;
            func_02102df4(2, a0->mUnk_4c[v23].mUnk_00, (s16) v22, v16);
            func_02102df4(2, a0->mUnk_4c[v23].mUnk_02, (s16) v22, v17);
            func_02102df4(2, a0->mUnk_4c[v23].mUnk_04, (s16) v22, v18);
        }
        v24 = a0->mUnk_24[v7].mUnk_00;
        if (v24 < -0x80) {
            v24 = -0x80;
        } else if (v24 > 0x80) {
            v24 = 0x80;
        }
        func_02102df4(2, (a0->mUnk_4c + 3)[v7].mUnk_00, (s16) v24, v19);
        func_02102df4(2, (a0->mUnk_4c + 3)[v7].mUnk_02, (s16) v24, v20);
        func_02102df4(2, (a0->mUnk_4c + 3)[v7].mUnk_04, (s16) v24, v21);
        v7++;
    } while (v7 < 5);
    for (v7 = a0->mUnk_00[0].mUnk_04; v7 < 3; v7++) {
        func_02102c14(2, a0->mUnk_4c[v7].mUnk_00, 0);
        func_02102c14(2, a0->mUnk_4c[v7].mUnk_02, 0);
        func_02102c14(2, a0->mUnk_4c[v7].mUnk_04, 0);
    }
    for (v7 = a0->mUnk_08; v7 < 5; v7++) {
        func_02102c14(2, (a0->mUnk_4c + 3)[v7].mUnk_00, 0);
        func_02102c14(2, (a0->mUnk_4c + 3)[v7].mUnk_02, 0);
        func_02102c14(2, (a0->mUnk_4c + 3)[v7].mUnk_04, 0);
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
            func_020ed2fc(0x2e, (u8 *) "/ht_dogHotelSelect_bg_01.NSCR", 2);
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
            func_020ed2fc(0x2e, (u8 *) "/ht_dogHotelSelect_bg_02.NSCR", 2);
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
    data_02159eb4->mUnk_1dec[0].mUnk_44 = 3;
    v32 = 0;
    do {
        v33 = func_0209a238(v30);
        if (v33 != 0) {
            MIi_CpuCopy16(&v33->mUnk_78, v31, 0x10);
        } else {
            *(u16 *) b40 = v32;
            MIi_CpuClear16(*(u16 *) b40, v31, 0x10);
        }
        v30++;
        v31++;
    } while (v30 < 3);
    v34 = &a0->mUnk_11c;
    v35 = 0;
    v36 = 0;
    do {
        v37 = func_0209a128(v35);
        if (v37 != 0) {
            MIi_CpuCopy16(&v37->mUnk_78, v34, 0x10);
        } else {
            *(u16 *) b42 = v36;
            MIi_CpuClear16(*(u16 *) b42, v34, 0x10);
        }
        v35++;
        v34++;
    } while (v35 < 5);
}

void func_020a3228(void) {}

void func_020a31f4(struct Unk020a31f4 *a0) {
    func_020f9614(1);
    a0->mUnk_00 = 0;
    a0->mUnk_20 = 0;
    a0->mUnk_10 = -1;
    a0->mUnk_0c = a0->mUnk_10;
}

static inline void func_020a2428_inline(u16 a0) {
    u16 i;

    func_020d0c6c(4, a0, 0, 1);
    for (i = 0; i < 0x14; i++) {
        func_020d0c6c(5, a0, i, 1);
    }
}

static inline void func_020a2428_inline2(u16 a0) {
    u16 i;

    func_020d0c6c(1, a0, 0, 1);
    for (i = 0; i < 0x14; i++) {
        func_020d0c6c(2, a0, i, 1);
    }
}

void func_020a2428(struct Unk020a2428 *a0, s32 a1) {
    s32 v1;
    s32 *v2;
    s32 v3;
    s32 v4;
    struct Unk0215a028 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u16 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    struct Unk020cf098 *v18;
    s32 v17;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 (*v25)();
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    s32 v30;
    s16 v31;
    s16 v32;
    s32 v33;
    s32 v52;
    s32 v53;
    s32 v54;

    v1 = a0->mUnk_20;
    v2 = &a0->mUnk_1cf4;
    switch (v1) {
        case 0:
            v3 = 1;
            v4 = data_02159e64->mUnk_6c;
            if (v4 != 1 && v4 != 8) {
                v3 = 0;
            }
            if (v3 != 0) {
                func_020f9614(0);
                return;
            }
            func_020f9614(1);
            if (data_02159e64->mUnk_a4 != 0) {
                func_020d2c64(8, a0->mUnk_14, 0, 0, (s32(*)()) 1);
                return;
            }
            v5 = data_02159eb4;
            if (v5->mUnk_48b8 == 1) {
                v6 = data_0214d624.mUnk_01;
                a0->mUnk_1c18 = data_0214d624.mUnk_00;
                a0->mUnk_1c1a = v6;
                a0->mUnk_20 = 5;
                return;
            }
            if (v5->mUnk_4860 == 0) {
                return;
            }
            v7 = func_021027bc(2, data_0214d624.mUnk_00, data_0214d624.mUnk_01);
            if ((data_0214d624.mUnk_02 & 2) == 0) {
                return;
            }
            v8 = a0->mUnk_1c;
            switch (v8) {
                default:
                    return;
                case 0:
                    if (func_020a3c0c(a0, v7) == 0) {
                        return;
                    }
                    func_020f9614(0);
                    func_02102d24(2, (u16) a0->mUnk_0c, 1);
                    func_020d2c38();
                    func_0208ff8c(3);
                    a0->mUnk_20 = 1;
                    return;
                case 1:
                    if (func_020a3b78(a0, v7) == 0) {
                        return;
                    }
                    func_020f9614(0);
                    func_02102d24(2, (u16) (a0->mUnk_10 + 3), 1);
                    func_020d2c38();
                    func_0208ff8c(3);
                    a0->mUnk_20 = 1;
                    return;
                case 2:
                    if (func_020a3c0c(a0, v7) == 0 && func_020a3b78(a0, v7) == 0) {
                        return;
                    }
                    func_020f9614(0);
                    v9 = a0->mUnk_0c;
                    if (v9 >= 0) {
                        v10 = v9;
                    } else {
                        v11 = a0->mUnk_10;
                        if (v11 >= 0) {
                            v10 = v11 + 3;
                        }
                    }
                    func_02102d24(2, v10, 1);
                    func_020d2c38();
                    func_0208ff8c(3);
                    a0->mUnk_20 = 1;
                    return;
            }
            break;
        case 1:
            a0->mUnk_00 = a0->mUnk_00 + 1;
            if (a0->mUnk_00 > 0xa) {
                v12 = a0->mUnk_1c;
                switch (v12) {
                    case 0:
                        a1 = (u16) a0->mUnk_0c;
                        break;
                    case 1:
                        a1 = (u16) (a0->mUnk_10 + 3);
                        break;
                    case 2:
                        v13 = a0->mUnk_0c;
                        if (v13 >= 0) {
                            a1 = (u16) v13;
                        } else {
                            v14 = a0->mUnk_10;
                            if (v14 >= 0) {
                                a1 = (u16) (v14 + 3);
                            }
                        }
                        break;
                }
                func_02102d24(2, a1, 0);
            }
            if (data_02159e64->mUnk_a4 == 0) {
                return;
            }
            a0->mUnk_00 = 0;
            v15 = a0->mUnk_1c;
            switch (v15) {
                default:
                    return;
                case 0:
                    if (func_020cfe34(func_0209a238(a0->mUnk_0c)) != 0) {
                        v16 = *v2;
                        if (v16 != 0 && v16 != 1) {
                            if (v16 == 3) {
                                v17 = 0x2545;
                            }
                        } else {
                            v17 = 0x2527;
                        }
                        a0->mUnk_20 = 0xb;
                        func_02003c48(0xa);
                    } else {
                        v17 = 0x2523;
                        a0->mUnk_20 = 4;
                    }
                    func_020d2c64(8, v17, 0, (s32(*)()) func_020a3cac, 0);
                    return;
                case 1:
                    func_020d2c64(8, 0x2531, 0, (s32(*)()) func_020a3cac, 0);
                    func_02003c48(0xa);
                    a0->mUnk_20 = 0xb;
                    return;
                case 2:
                    v18 = func_0209a238(a0->mUnk_0c);
                    if (a0->mUnk_04 == 1 && a0->mUnk_0c == 0) {
                        a0->mUnk_20 = 4;
                        v17 = 0x2522;
                    } else if (a0->mUnk_0c >= 0 && func_020cfe34(v18) == 0) {
                        a0->mUnk_20 = 4;
                        v17 = 0x2524;
                    } else {
                        a0->mUnk_20 = 0xb;
                        v17 = 0x2545;
                        func_02003c48(0xa);
                    }
                    func_020d2c64(8, v17, 0, (s32(*)()) func_020a3cac, 0);
                    return;
            }
            break;
        case 2:
            v20 = data_02159e64->mUnk_9a;
            switch (v20) {
                default:
                    return;
                case 0:
                    a0->mUnk_00 = 0;
                    v21 = *v2;
                    switch (v21) {
                        case 0:
                            if (a0->mUnk_1c == 0) {
                                func_02003c48(0xa);
                                a0->mUnk_14 = 0x2530;
                                a0->mUnk_1c = 1;
                                a0->mUnk_20 = 0xd;
                                a0->mUnk_18 = 1;
                                return;
                            }
                            func_020d2c64(0, 0x4b1, 0, 0, 0);
                            a0->mUnk_20 = 9;
                            return;
                        case 3:
                            func_020d2c64(8, 0x2546, 0, (s32(*)()) func_020a3cac, 0);
                            a0->mUnk_20 = 3;
                            return;
                        default:
                            func_020d2c64(0, 0x4b1, 0, 0, 0);
                            a0->mUnk_20 = 9;
                            return;
                    }
                    break;
                case 1:
                    a0->mUnk_00 = 0;
                    v22 = a0->mUnk_1c;
                    switch (v22) {
                        default:
                            if (v22 == 2) {
                                a0->mUnk_10 = -1;
                                a0->mUnk_0c = a0->mUnk_10;
                            }
                            break;
                        case 0:
                            a0->mUnk_0c = -1;
                            break;
                        case 1:
                            a0->mUnk_10 = -1;
                            break;
                    }
                    a0->mUnk_20 = 0xd;
                    func_02003c48(0xa);
                    return;
            }
            break;
        case 3:
            v23 = data_02159e64->mUnk_9a;
            switch (v23) {
                default:
                    return;
                case 0:
                    func_020d2c64(0, 0x4b1, 0, 0, 0);
                    a0->mUnk_20 = 9;
                    return;
                case 1:
                    a0->mUnk_10 = -1;
                    a0->mUnk_0c = a0->mUnk_10;
                    a0->mUnk_20 = 0xd;
                    func_02003c48(0xa);
                    return;
            }
            break;
        case 4:
            if (data_02159e64->mUnk_a4 == 0) {
                return;
            }
            a0->mUnk_10 = -1;
            a0->mUnk_0c = a0->mUnk_10;
            a0->mUnk_20 = 0;
            return;
        case 5:
            if (data_02159eb4->mUnk_48bc != 1) {
                return;
            }
            func_020f8460();
            return;
        case 6:
            if (data_02159e64->mUnk_a4 == 0) {
                return;
            }
            a0->mUnk_20 = 0;
            func_02102d24(2, 0, 2);
            func_02102d24(2, 1, 2);
            func_02102d24(2, 2, 2);
            func_02102d24(2, 3, 0);
            func_02102d24(2, 4, 0);
            func_02102d24(2, 5, 0);
            func_02102d24(2, 6, 0);
            func_02102d24(2, 7, 0);
            func_020ed2fc(0x2e, (u8 *) "/ht_dogHotelSelect_bg_02.NSCR", 2);
            func_020a3908(a0);
            return;
        case 7:
            if (data_02159e64->mUnk_6c != 2) {
                return;
            }
            if (func_020d08b8() == 0) {
                return;
            }
            a0->mUnk_20 = 8;
            v24 = *v2;
            v25 = 0;
            switch (v24) {
                case 1:
                    v26 = 0x2528;
                    v25 = (s32(*)()) func_020a3cac;
                    break;
                case 3:
                    v26 = 0x2547;
                    v25 = (s32(*)()) func_020a3cac;
                    break;
                case 2:
                    v26 = 0x2532;
                    v25 = (s32(*)()) func_020a3cac;
                    break;
                case 0:
                    v26 = 0x253a;
                    v25 = (s32(*)()) func_020a3c68;
                    break;
            }
            func_020d2c64(8, v26, 0, v25, 0);
            func_0208ff28(0x43, 0x1e);
            return;
        case 8:
            if (data_02159e64->mUnk_a4 == 0) {
                return;
            }
            a0->mUnk_20 = -1;
            *(s32 *) &data_02159e74->mUnk_04->mUnk_20 = 1;
            return;
        case 9:
            v27 = *v2;
            switch (v27) {
                case 0:
                    v28 = func_0209a2c8(a0->mUnk_0c);
                    func_020d5e78(v28, func_0209a1b8(a0->mUnk_10));
                    break;
                case 1:
                    func_020d60c8(func_0209a2c8(a0->mUnk_0c));
                    break;
                case 2:
                    func_020d5f94(func_0209a1b8(a0->mUnk_10));
                    break;
                case 3:
                    v29 = a0->mUnk_0c;
                    if (v29 >= 0) {
                        func_020d06c8(func_0209a2c8(v29));
                    } else {
                        v30 = a0->mUnk_10;
                        if (v30 >= 0) {
                            func_020d0678(func_0209a1b8(v30));
                        }
                    }
                    break;
            }
            func_020d1bc4(0, 0, 0);
            for (v31 = 0; v31 < 3; v31++) {
                func_020d1b74(v31);
            }
            for (v32 = 0; v32 < 5; v32++) {
                func_020d1b24(v32);
            }
            func_020d08e8();
            func_020d0c6c(0, 0, 0, 1);
            v33 = *v2;
            switch (v33) {
                case 0:
                case 1:
                    for (v31 = 0; v31 < 5; v31++) {
                        func_020a2428_inline(v31);
                    }
                    for (v31 = 0; v31 < 3; v31++) {
                        func_020a2428_inline2(v31);
                    }
                    break;
                case 2:
                case 3:
                    for (v31 = 0; v31 < 3; v31++) {
                        func_020a2428_inline2(v31);
                    }
                    for (v31 = 0; v31 < 5; v31++) {
                        func_020a2428_inline(v31);
                    }
                    break;
            }
            func_0208ff8c(0x43);
            a0->mUnk_20 = 7;
            return;
        case 0xb:
            if (func_02003a50() == 0) {
                return;
            }
            func_020ed370(0x37, (u8 *) "/ht_shopUp_bokasi_bg_04.NCLR", (u8 *) "/ht_shopUp_bokasi_bg_04.NCGR",
                          (u8 *) "/ht_shopUp_bokasi_bg_04.NSCR", (u8 *) "/ht_shopUp_bokasi_bg_04.NSCR");
            func_02003db4(0xa);
            v52 = a0->mUnk_1c;
            switch (v52) {
                case 0:
                    func_020d5d94(func_0209a2c8(a0->mUnk_0c));
                    break;
                case 1:
                    func_020d5d28(func_0209a1b8(a0->mUnk_10));
                    break;
                case 2:
                    v53 = a0->mUnk_0c;
                    if (v53 >= 0) {
                        func_020d5d94(func_0209a2c8(v53));
                    } else {
                        v54 = a0->mUnk_10;
                        if (v54 >= 0) {
                            func_020d5d28(func_0209a1b8(v54));
                        }
                    }
                    break;
            }
            a0->mUnk_20 = 0xa;
            return;
        case 0xa:
            if (func_020039e4() != 0) {
                a0->mUnk_20 = 2;
            }
            return;
        case 0xd:
            if (func_02003a50() == 0) {
                return;
            }
            func_020ed370(0x36, (u8 *) "/ht_shopUp_bg_04.NCLR", (u8 *) "/ht_shopUp_bg_04.NCGR",
                          (u8 *) "/ht_shopUp_bg_04.NSCR", (u8 *) "/ht_shopUp_bg_04.NSCR");
            func_02003db4(0xa);
            func_020d5cb8();
            a0->mUnk_20 = 0xc;
            return;
        case 0xc:
            if (func_020039e4() == 0) {
                return;
            }
            if (a0->mUnk_18 != 0) {
                a0->mUnk_20 = 6;
                a0->mUnk_18 = 0;
            } else {
                a0->mUnk_20 = 0;
            }
            return;
        default:
            return;
    }
}
