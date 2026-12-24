#include "main/code_020a2428.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_0201ca60.h"
#include "code_0208fda4.h"
#include "code_02099940.h"
#include "code_0209b160.h"
#include "code_020a3908.h"
#include "main/code_0209e17c.h"
#include "main/code_020cf19c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020d5a70.h"
#include "main/code_020ece5c.h"
#include "main/code_020f8248.h"
#include "main/code_020f8f04.h"
#include "main/code_02102570.h"

// non-matching: pool, regs, order: 85 words differ (first +0x484)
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
    s32 v17;
    struct Unk020cf098 *v18;
    s32 v19;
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
    s16 v34;
    s32 v35;
    s32 v36;
    u16 v37;
    u16 v38;
    s16 v39;
    s32 v40;
    u16 v41;
    u16 v42;
    s16 v43;
    s32 v44;
    u16 v45;
    u16 v46;
    s16 v47;
    s32 v48;
    s32 v49;
    u16 v50;
    u16 v51;
    s32 v52;
    s32 v53;
    s32 v54;

    v1 = a0->mUnk_20;
    v2 = &a0->mUnk_1cf4;
    switch (v1) {
        case 0:
            v3 = 1;
            v4 = (*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_6c;
            if (v4 != 1 && v4 != 8) {
                v3 = 0;
            }
            if (v3 != 0) {
                func_020f9614(0);
                return;
            }
            func_020f9614(1);
            if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_a4 != 0) {
                func_020d2c64(8, a0->mUnk_14, 0, 0, (s32(*)()) 1);
                return;
            }
            v5 = (*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00;
            if (v5->mUnk_4000.mUnk_8b8 == 1) {
                v6 = data_0214d624.mUnk_01;
                a0->mUnk_1c18 = data_0214d624.mUnk_00;
                a0->mUnk_1c1a = v6;
                a0->mUnk_20 = 5;
                return;
            }
            if (v5->mUnk_4000.mUnk_860 == 0) {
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
            if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_a4 == 0) {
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
                        v19 = 0x2522;
                    } else if (a0->mUnk_0c >= 0 && func_020cfe34(v18) == 0) {
                        a0->mUnk_20 = 4;
                        v19 = 0x2524;
                    } else {
                        a0->mUnk_20 = 0xb;
                        v19 = 0x2545;
                        func_02003c48(0xa);
                    }
                    func_020d2c64(8, v19, 0, (s32(*)()) func_020a3cac, 0);
                    return;
            }
            break;
        case 2:
            v20 = (*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_9a;
            switch (v20) {
                default:
                    return;
                case 0:
                    a0->mUnk_00 = 0;
                    v21 = *v2;
                    switch (v21) {
                        case 0:
                            if (a0->mUnk_1c != 0) {
                                func_020d2c64(0, 0x4b1, 0, 0, 0);
                                a0->mUnk_20 = 9;
                                return;
                            }
                            func_02003c48(0xa);
                            a0->mUnk_14 = 0x2530;
                            a0->mUnk_1c = 1;
                            a0->mUnk_20 = 0xd;
                            a0->mUnk_18 = 1;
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
            v23 = (*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_9a;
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
            if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_a4 == 0) {
                return;
            }
            a0->mUnk_10 = -1;
            a0->mUnk_0c = a0->mUnk_10;
            a0->mUnk_20 = 0;
            return;
        case 5:
            if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_48bc != 1) {
                return;
            }
            func_020f8460();
            return;
        case 6:
            if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_a4 == 0) {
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
            func_020ed2fc((struct Unk020ff1b4Y *) 0x2e, data_0213e2a0, 2);
            func_020a3908(a0);
            return;
        case 7:
            if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_6c != 2) {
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
            if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_a4 == 0) {
                return;
            }
            a0->mUnk_20 = -1;
            *(s32 *) ((u8 *) data_02159e74->mUnk_04 + 0x20) = 1;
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
                    v34 = 0;
                    v35 = 0;
                    v36 = 0;
                    do {
                        v37 = v34;
                        func_020d0c6c(4, v37, v35, 1);
                        for (v38 = 0; v38 < 0x14; v38++) {
                            func_020d0c6c(5, v37, v38, 1);
                        }
                        v34++;
                    } while (v34 < 5);
                    v39 = 0;
                    v40 = 0;
                    do {
                        v41 = v39;
                        func_020d0c6c(1, v41, v40, 1);
                        for (v42 = 0; v42 < 0x14; v42++) {
                            func_020d0c6c(2, v41, v42, 1);
                        }
                        v39++;
                    } while (v39 < 3);
                    break;
                case 2:
                case 3:
                    v43 = 0;
                    v44 = 0;
                    do {
                        v45 = v43;
                        func_020d0c6c(1, v45, v44, 1);
                        for (v46 = 0; v46 < 0x14; v46++) {
                            func_020d0c6c(2, v45, v46, 1);
                        }
                        v43++;
                    } while (v43 < 3);
                    v47 = 0;
                    v48 = 0;
                    v49 = 0;
                    do {
                        v50 = v47;
                        func_020d0c6c(4, v50, v48, 1);
                        for (v51 = 0; v51 < 0x14; v51++) {
                            func_020d0c6c(5, v50, v51, 1);
                        }
                        v47++;
                    } while (v47 < 5);
                    break;
            }
            func_0208ff8c(0x43);
            a0->mUnk_20 = 7;
            return;
        case 0xb:
            if (func_02003a50() == 0) {
                return;
            }
            func_020ed370((struct Unk020ff1b4Y *) 0x37, data_0213e2c0, data_0213e2e0, data_0213e300, data_0213e320);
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
            func_020ed370((struct Unk020ff1b4Y *) 0x36, data_0213e340, data_0213e358, data_0213e370, data_0213e388);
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
