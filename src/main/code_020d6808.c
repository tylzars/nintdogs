#include "main/code_020d6808.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0205ece8.h"
#include "code_0206cbc4.h"
#include "code_02080d64.h"
#include "code_02080df4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020cfe78.h"
#include "main/code_020dbb00.h"
#include "main/code_020e4f5c.h"
#include "tick_counter_and_alarm_init.h"
#include "main/data_02130fb0.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200cb28.h"
#include "code_0201d674.h"
#include "code_02041bfc.h"
#include "code_02043418.h"
#include "code_02088dd0.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a60fc.h"
#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "main/code_020c7e18.h"
#include "main/code_020c8354.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020d21e4.h"
#include "main/code_020d8594.h"
#include "main/code_02111e28.h"
#include "main/code_02111ea4.h"
#include "main/code_02115084.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "main/code_0211e104.h"
#include "ov003/code_02162568.h"
#include "ov004/code_0216c0c4.h"
#include "ov005/code_021627bc.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021627e8.h"
#include "ov006/code_021625d0.h"
#include "ov006/code_02162b8c.h"
#include "code_020115cc.h"
#include "code_0201ca60.h"
#include "code_0203de80.h"
#include "code_0206b374.h"
#include "code_02075030.h"
#include "main/code_020a2428.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d4d94.h"
#include "main/code_020dc7dc.h"
#include "main/code_020e2a94.h"
#include "main/code_020e3708.h"
#include "main/code_020e410c.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "ov004/code_0216279c.h"
#include "code_02004f00.h"
#include "code_02070c3c.h"
#include "code_02088ee4.h"
#include "code_0208cc84.h"
#include "code_0208d820.h"
#include "code_0208e408.h"
#include "code_0209be34.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cf19c.h"
#include "main/code_020d44f4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020df8dc.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "ov004/code_0215a0a0_ov004.h"

s16 data_021442f0 = -1;
s16 data_02159e70;

void func_020d8568(void) {
    u16 v1;

    for (v1 = 0; v1 < 0x14; v1++) {
        func_020066c0(v1);
    }
}

void func_020d8514(void) {
    s64 v1;
    void *v2;
    u8 b8[8];

    v1 = func_02080d64();
    OS_GetMacAddress(b8);
    v2 = func_020ce5fc();
    func_020ce618();
    func_020ce618();
    func_020ce1a0(v2, 0, 2, b8, v1);
}

struct Unk02159e74B *func_020d7f64(void *a0, void *a1) {
    struct Unk02159e74B *v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s32 v6;
    struct Unk020ce154B *v7;
    s16 v8;
    struct Unk020d9938C *v9;
    s32 v10;
    s32 v11;
    s16 v13;
    s16 v12;
    s32 v15;
    struct Unk020d9938C *v16;
    s32 v17;
    s32 v18;
    s16 v19;
    struct Unk020d9938C *v23;
    void *v24;
    s16 v25;
    u8(*v27)[0x13c];
    struct Unk020d9938C *v28;
    s16 v29;
    struct Unk020d9938C *v32;
    void *v33;
    struct Unk020d5e78 *v34;
    s32 v35;
    u16 b0;
    u16 b2;
    u16 b4;
    u16 b6;
    u8(*b8)[0x13c];

    v1 = (func_020038a8(a0, 0x3c));
    v1->mUnk_00 = *(s16 *) &data_02159e7c->mUnk_08;
    v2 = data_021442f0;
    if (v2 != -1) {
        v1->mUnk_00 = v2;
    }
    v1->mUnk_04 = func_020dbe24(a0, data_02159e7c->mUnk_00, v1->mUnk_00, a1);
    v1->mUnk_08 = 0;
    v1->mUnk_0c = func_02006cb4(a0, 0x80);
    v1->mUnk_10 = func_02006cb4(a0, 0x80);
    v1->mUnk_14 = 0;
    if (data_02159e7c->mUnk_00 != 7) {
        v1->mUnk_18 = 0;
        v1->mUnk_1c = 0;
    } else {
        v1->mUnk_18 = func_020038a8(a0, 0x74f8);
        v1->mUnk_1c = func_020038a8(a0, 0x74f8);
        func_020e565c((struct Unk020e565c *) (v1->mUnk_18), data_02159e7c->mUnk_0e, a1 + 8);
        func_020e58c4((struct Unk020e58c4 *) (v1->mUnk_1c));
    }
    v1->mUnk_20 = 0;
    for (v3 = 0; v3 < 3; v3++) {
        v1->mUnk_24[v3] = 0;
    }
    v4 = 0;
    v6 = data_02159e7c->mUnk_00;
    switch (v6) {
        case 0xc:
            v7 = func_020ce154(data_02159e80->mUnk_04[0]);
            v1->mUnk_20 = 1;
            v1->mUnk_24[0] = func_020c69a0(a0, v7->mUnk_00);
            v8 = 0;
            v9 = &data_02159e7c->mUnk_20;
            do {
                v10 = v9->mUnk_00;
                if ((v10 & 1) != 0 && (v10 & 2) != 0) {
                    v9->mUnk_04 = v1->mUnk_24[0];
                    v9->mUnk_10 = data_02159e80->mUnk_08[0];
                    break;
                }
                v8++;
                v9++;
            } while (v8 < 3);
            break;
        case 0xa:
            v1->mUnk_20 = 2;
            do {
                v11 = data_02159e80->mUnk_04[v4];
                if (v11 >= 0) {
                    v1->mUnk_24[v4] = func_020c69a0(a0, func_020ce154(v11)->mUnk_00);
                }
                v4++;
            } while (v4 < 2);
            v12 = 0;
            for (v13 = 0; v13 < 3; v13++) {
                v15 = ((struct Unk020d9938C(*)[3]) & data_02159e7c->mUnk_20)[0][v13].mUnk_00;
                v16 = &((struct Unk020d9938C(*)[3]) & data_02159e7c->mUnk_20)[0][v13];
                if ((v15 & 1) != 0 && (v15 & 2) != 0 && data_02159e80->mUnk_04[v12] >= 0) {
                    v16->mUnk_04 = v1->mUnk_24[v12];
                    v17 = data_02159e80->mUnk_08[v12];
                    v16->mUnk_10 = v17;
                    v12++;
                }
            }
            break;
        case 0xd:
            v1->mUnk_20 = 3;
            v18 = v1->mUnk_20;
            if (v18 > 0) {
                do {
                    v1->mUnk_24[v4] = func_020038a8(a0, 0x85c);
                    v18 = v1->mUnk_20;
                    v4++;
                } while (v4 < v18);
            }
            v19 = 0;
            if (v18 > 0) {
                do {
                    func_020d054c((u16 *) v1->mUnk_24[v19]);
                    v18 = v1->mUnk_20;
                    v19++;
                } while (v19 < v18);
            }
            v19 = 0;
            if (v18 > 0) {
                do {
                    v23 = &((struct Unk020d9938C(*)[3]) & data_02159e7c->mUnk_20)[0][v19];
                    v24 = v1->mUnk_24[v19];
                    if ((v23->mUnk_00 & 1) != 0 && (v23->mUnk_00 & 2) != 0) {
                        v23->mUnk_04 = v24;
                    }
                    v19++;
                } while (v19 < v1->mUnk_20);
            }
            break;
        case 0x12:
        case 0x8005:
            v1->mUnk_20 = 3;
            v25 = 0;
            if (v1->mUnk_20 > 0) {
                v27 = 0;
                do {
                    v28 = &(&data_02159e7c->mUnk_20)[v25];
                    b8 = v27;
                    func_020c6858(&v1->mUnk_24[v25], &b8, a0, v25);
                    v28->mUnk_04 = v1->mUnk_24[v25];
                    v28->mUnk_08 = b8;
                    v25++;
                } while (v25 < v1->mUnk_20);
            }
            break;
        case 0xe:
            v1->mUnk_20 = 1;
            v1->mUnk_24[0] = func_020038a8(a0, 0x85c);
            func_020d054c((u16 *) v1->mUnk_24[0]);
            v29 = 0;
            if (v1->mUnk_20 > 0) {
                do {
                    v32 = &((struct Unk020d9938C(*)[3]) & data_02159e7c->mUnk_20)[0][v29];
                    v33 = v1->mUnk_24[v29];
                    if ((v32->mUnk_00 & 1) != 0 && (v32->mUnk_00 & 2) != 0) {
                        v32->mUnk_04 = v33;
                    }
                    v29++;
                } while (v29 < v1->mUnk_20);
            }
            break;
    }
    v1->mUnk_30 = 0;
    if (data_02159e7c->mUnk_00 == 0xe) {
        v1->mUnk_30 = func_020038a8(a0, 0xb54);
        v34 = v1->mUnk_30;
        func_020d054c((u16 *) v34);
        *(u16 *) &b0 = 0;
        MIi_CpuClear16(*(u16 *) &b0, &v34->mUnk_85c, 0x13c);
        *(u16 *) &b2 = 0;
        MIi_CpuClear16(*(u16 *) &b2, &v34->mUnk_998, 0x40);
        *(u16 *) &b4 = 0;
        MIi_CpuClear16(*(u16 *) &b4, &v34->mUnk_9d8, 0x13c);
        *(u16 *) &b6 = 0;
        MIi_CpuClear16(*(u16 *) &b6, &v34->mUnk_b14, 0x40);
    }
    v1->mUnk_34 = 0;
    v1->mUnk_38 = 0;
    if (a1 != 0) {
        v35 = *(s32 *) a1;
        if (v35 == 0x434d5045) {
            v1->mUnk_34 = a1;
        } else if (v35 == 0x4e455457) {
            v1->mUnk_38 = a1;
        }
    }
    return v1;
}

void *func_020d7ef0(s32 a0) {
    void *v1;

    v1 = 0;
    switch (a0) {
        case 0:
            v1 = "AG_LV0";
            break;
        case 1:
            v1 = "AG_LV1";
            break;
        case 2:
            v1 = "AG_LV2";
            break;
        case 3:
            v1 = "AG_LV3";
            break;
        case 4:
            v1 = "AG_LV4";
            break;
        case 5:
            v1 = "AG_LV5";
            break;
    }
    return v1;
}

static inline u16 func_020d7d24_inline(s32 a0) {
    u32 v1;

    v1 = (u32) OS_GetTick() * 0x10dcd + 1;
    return (u32) ((u16) v1 * a0) >> 0x10;
}

void func_020d7d24(struct Unk0207d42cB **a0, s32 a1, s32 a2) {
    const struct Unk02130fb0 *v1;
    struct Unk02159e7cB *v2;
    s32 v3;
    char *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u8 b4[68];

    v1 = &data_02130fb0[a1];
    v2 = data_02159e7c;
    v3 = v2->mUnk_00;
    v4 = v1->mUnk_0c;
    switch (v3) {
        case 3:
        case 0xc002:
            if (v4 == 0) {
                v5 = 0;
                v6 = data_02159e70;
                if (v6 != 0) {
                    v5 = v6;
                }
                if (v5 == 0) {
                    if (a2 != 0) {
                        v5 = (s16) (func_020d7d24_inline(3) + 1);
                    } else {
                        v7 = v2->mUnk_0a;
                        switch (v7) {
                            case 0:
                            case 1:
                                v5 = 1;
                                break;
                            case 2:
                                v5 = 2;
                                break;
                            case 3:
                            case 4:
                            case 5:
                                v5 = 3;
                                break;
                        }
                    }
                }
                func_0205ece8(b4, 0x40, "MapData/%s_%d_col_tool.dmp", func_020d7ef0(a2), v5);
            } else {
                func_0205ece8(b4, 0x40, "MapData/%s_tool.dmp", v4);
            }
            break;
        case 0x10:
            func_0205ece8(b4, 0x40, "MapData/Brushing_col_tool.dmp");
            break;
        case 0x8003:
            func_0205ece8(b4, 0x40, "MapData/%s_tool.dmp", v1->mUnk_10);
            break;
        default:
            func_0205ece8(b4, 0x40, "MapData/%s_tool.dmp", v4);
            break;
    }
    func_0200c4d4(func_020c79a0(a0, b4));
}

void *func_020d7678(void *a0) {
    s32 v1;
    s16 v2;
    struct Unk020d9938C *v3;
    s32 v4;
    struct Unk0200cf88 *v6;
    struct Unk0207d42cB **v5;
    struct Unk02159e7cB *v7;
    s32 v8;
    s32 v9;
    void *v10;
    struct Unk0207d42cB **v11;
    struct Unk020ca4f4 *v12;
    s32 *v13;
    s32 v14;
    struct Unk020ca4f4 *v15;
    s32 v16;
    struct Unk020c90bc b0;

    func_020c9304(a0);
    func_020c9250(a0, 4);
    func_020c9220(0, 0, 0xa);
    if (data_02159e7c->mUnk_00 == 8) {
        func_020c9220(1, 0xa, 2);
        func_020c9220(2, 0xd, 0x32);
        func_020c9220(3, 0x3f, 1);
    } else {
        func_020c9220(1, 0xa, 0x14);
        func_020c9220(2, 0x1e, 0x14);
        func_020c9220(3, 0x3e, 2);
    }
    func_020c91a8(a0, func_020c6df0(a0));
    func_020c9180(a0, func_020c6d78(a0));
    func_020d8a40(a0, data_02159e7c->mUnk_04, data_02159e74->mUnk_00);
    func_020d7d24(a0, data_02159e78->mUnk_06, data_02159e74->mUnk_00);
    if (data_02159e78->mUnk_06 == 0x18) {
        if (data_02159e7c->mUnk_00 == 0xc) {
            func_0211dae4(a0, data_02159e80->mUnk_00);
        } else {
            func_0211dae4(a0, 8);
        }
    }
    func_020c81b8(a0, func_020d8e00());
    func_0204386c(a0);
    func_020a6854(a0);
    func_02115658(a0);
    v1 = data_02159e7c->mUnk_00;
    switch (v1) {
        case 9:
            func_ov004_0216ca44(a0);
            func_ov004_0216c85c(a0);
            func_ov004_0216c814(data_02159ea8->mUnk_02);
            func_ov004_0216c7e8(-1);
            if (data_02159ea8->mUnk_00 != 0) {
                func_ov004_0216c78c();
            } else {
                func_ov004_0216c680();
            }
            break;
        case 0xc:
            func_ov004_0216ca44(a0);
            func_ov004_0216c85c(a0);
            func_ov004_0216c814(data_02159ea8->mUnk_02);
            v2 = 0;
            v3 = &data_02159e7c->mUnk_20;
            do {
                v4 = v3->mUnk_00;
                if ((v4 & 1) != 0 && (v4 & 2) != 0) {
                    func_ov004_0216c7e8(v2);
                    break;
                }
                v2++;
                v3++;
            } while (v2 < 3);
            func_ov004_0216c680();
            break;
    }
    if (data_02159e7c->mUnk_00 == 8) {
        func_ov005_02162d60(a0);
    }
    if (data_02159e7c->mUnk_00 == 3) {
        data_02159e74->mUnk_14 = func_ov006_021627e8(a0);
        func_ov006_0216341c(a0);
    }
    func_02112170(*(s16 *) ((u8 *) data_02130fb0 + data_02159e78->mUnk_06 * 0x1c + 0x1a));
    func_020c9154(&b0);
    b0.mUnk_04 = (struct Unk021249c8 * (*) ()) func_020a5ee4;
    b0.mUnk_00 = 3;
    b0.mUnk_08 = (struct Unk021249c8 * (*) ()) func_02112180;
    v5 = func_02003558(a0);
    v6 = func_020c90bc(v5, &b0);
    if ((data_02159e7c->mUnk_00 & 0x4000) != 0) {
        *(u16 *) (func_020ca604(v6) + 0x24) = 1;
    }
    v7 = data_02159e7c;
    v8 = v7->mUnk_00;
    switch (v8) {
        case 0xc000:
            func_020a5de0(5);
            break;
        case 1:
            func_020a5de0(7);
            break;
        case 0x8003:
            func_020a5de0(8);
            break;
        case 0xc002:
            v9 = v7->mUnk_04;
            switch (v9) {
                case 1:
                    func_020a5de0(6);
                    break;
                case 2:
                    func_020a5de0(9);
                    break;
                case 3:
                    if (data_02159e78->mUnk_06 == 0x12) {
                        func_020a5de0(0xd);
                    } else {
                        func_020a5de0(0xc);
                    }
                    break;
            }
            break;
        case 2:
            func_020a5de0(1);
            break;
        case 3:
            if (data_02159e74->mUnk_00 == 0) {
                func_020a5de0(0xb);
            } else {
                func_020a5de0(0xa);
            }
            break;
        case 4:
            func_020a5de0(0xe);
            break;
        case 7:
        case 9:
            func_020a5de0(0xf);
            break;
        case 0xc:
            func_020a5de0(0x10);
            break;
        case 8:
            func_020a5de0(0x11);
            break;
        case 0x10:
            func_020a5de0(0x12);
            break;
        case 0x11:
            func_020a5de0(3);
            break;
        case 0xe:
            func_020a5de0(2);
            break;
        case 0xd:
            func_020a5de0(1);
            break;
        case 0x8005:
            func_020a5de0(4);
            break;
        default:
            func_020a5de0(0);
            break;
    }
    data_02159ea0->mUnk_0c = (s32) func_020ca5ec(v6, 0);
    func_020034bc(v5);
    func_02043794();
    v10 = func_02003558(a0);
    func_020437e0(v10);
    func_020034bc(v10);
    v11 = func_02003558(a0);
    func_020d890c(v11);
    func_020034bc(v11);
    func_020ca2ec();
    v12 = func_020ca5d4(v6, 0);
    func_02042120(a0, v12);
    v13 = (s32 *) func_02003558(a0);
    func_020d8674(v13, v12);
    func_020034bc(v13);
    if (func_0211e104() != 0) {
        func_0211ced0(v6);
    }
    func_020436d8(v6);
    func_020a67f8(v6);
    func_02115624(v6);
    v14 = *(&data_02143c58) == 0x16 ? func_ov004_0216cadc() != 0 : 0;
    if (v14 != 0) {
        func_ov004_0216c840(v6);
    }
    v15 = func_020c9f38(a0);
    func_020ca670(v6, v15);
    func_02041ffc(a0, v15);
    if (data_02159e74->mUnk_14 != 0) {
        func_ov006_0216278c(v6);
    }
    v16 = *(&data_02143c58) == 0x17 ? func_ov005_02162f64() != 0 : 0;
    if (v16 != 0) {
        func_ov003_02162d34(v6);
    }
    return v6;
}

void func_020d73dc(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk02159e7cB *v4;

    if ((data_02159e7c->mUnk_00 & 0x8000) == 0) {
        func_020c6678();
    }
    func_02111f90();
    func_020d2c10();
    func_020a5ec8();
    if (data_02159e74->mUnk_14 != 0) {
        func_ov006_02163408();
        func_ov006_021627a8();
    }
    v1 = data_02143c58 == 0x17 ? func_ov005_02162f64() != 0 : 0;
    if (v1 != 0) {
        func_ov005_02162d4c();
    }
    v2 = data_02143c58 == 0x16 ? func_ov004_0216cadc() != 0 : 0;
    if (v2 != 0) {
        func_ov004_0216ca30();
    }
    func_02115630();
    func_020a6818();
    func_020dcbdc();
    func_02041de0();
    func_020c81a4();
    if (func_0211e104() != 0) {
        func_0211da1c();
    }
    func_020d8a2c();
    if (func_0211e120() != 0) {
        func_ov004_0216279c();
    }
    if (data_02159eb4) {
        func_020ed790();
    }
    func_020e2db8();
    func_020cbd60();
    func_020c7740();
    v3 = data_02159e7c->mUnk_00;
    switch (v3) {
        case 6:
            func_020d1bc4(0, 0, 0);
            func_020d08e8();
            func_020d0c6c(0, 0, 0, 1);
            func_020d08c8();
            break;
        case 7:
            if (data_02159e74->mUnk_04->mUnk_18 != 0xc) {
                func_020d1bc4(0, 0, 0);
                func_020d08e8();
                func_020d0c6c(0, 0, 0, 1);
                func_020d08c8();
            }
            break;
        case 1:
        case 3:
        case 4:
            if (data_02159e74->mUnk_00 != 0) {
                func_020d1bc4(0, 0, 0);
                func_020d1bc4(1, (u16) data_02159e7c->mUnk_0e, 0);
                func_020d08e8();
                func_020d0c6c(1, (u16) data_02159e7c->mUnk_0e, 0, 1);
                func_020d0c6c(0, 0, 0, 1);
                func_020d08c8();
            }
            break;
    }
    func_020d08ac();
    func_020c92d8();
    func_020d56f0();
    func_020dbab8();
    func_020e3c5c();
    func_020075a4();
    func_02006894();
    func_02003498();
    v4 = data_02159e7c;
    data_02159e74 = 0;
    if (v4->mUnk_02 == 0xffff) {
        return;
    }
    func_020d2aa8();
}

char data_0214433c[8] = "UNKNOWN";
char data_02144334[8] = "ACCE   ";
char data_0214432c[8] = "EFFECT ";
char data_02144324[8] = "2D     ";
char data_0214431c[8] = "ITEM   ";
char data_02144314[8] = "3DSCENE";
char data_0214430c[8] = "FIELD  ";
char data_02144304[8] = "DOG    ";
char data_021442fc[8] = "DEBUG  ";
char data_021442f4[8] = "GAMESYS";
char *data_02144344[10] = {data_0214433c, data_021442f4, data_02144324, data_02144304, data_0214431c,
                           data_02144334, data_0214430c, data_02144314, data_021442fc, data_0214432c};

s32 func_020d6808(void *a0) {
    struct Unk0207d42cB **v1;
    s32 v2;
    u16 v3;
    u16 v4;
    s32 v5;
    u16 v6;
    struct Unk02159e74B *v7;
    struct Unk02159e7cB *v8;
    struct Unk02159e7cB *v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    struct Unk02159e7cB *v14;
    struct Unk02159e7cB *v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    struct Unk020d6808X b0;
    struct Unk020d6808W b4;

    v1 = func_02002e48(func_02002e50());
    v2 = data_02159e7c->mUnk_02;
    if (v2 != 0xffff) {
        func_020d2afc(v2);
    }
    b0.mUnk_00 = 8;
    b0.mUnk_02 = 0;
    func_020068b4(v1, (struct Unk020068b4Z *) (&b0));
    func_020068b0(v1, 0x12);
    func_020066f0(0, func_02006890);
    func_020066f0(1, func_0200688c);
    func_020066f0(2, func_020d8568);
    func_020066f0(3, func_020067c8);
    func_020066f0(4, func_02006724);
    func_020066f0(0xf, func_020d8514);
    func_020066f0(0x11, func_020d5698);
    func_020068ac(v1, 0x14);
    for (v3 = 0; v3 < 0x14; v3++) {
        func_020066c0(v3);
    }
    func_020068a8(v1, 0xa);
    for (v4 = 0; v4 < 0xa; v4++) {
        func_020066bc(v4, data_02144344[v4], v4);
    }
    v5 = data_02159e7c->mUnk_00;
    switch (v5) {
        case 0xc000:
            func_020c77e0(v1, 1);
            break;
        case 0xc002:
            func_020c77e0(v1, 5);
            break;
        case 1:
        case 0x8003:
            func_020cbea0(v1, 4);
            func_020cbea0(v1, 0xd);
            func_020c77e0(v1, 3);
            break;
        case 3:
            func_020cbea0(v1, 6);
            func_020cbea0(v1, 0xd);
            func_020c77e0(v1, 7);
            break;
        case 4:
            func_020cbea0(v1, 5);
            func_020cbea0(v1, 0xa);
            func_020cbea0(v1, 0xd);
            func_020c77e0(v1, 8);
            break;
        case 6:
            func_020cbea0(v1, 9);
            func_020cbea0(v1, 3);
            func_020c77e0(v1, 2);
            break;
        case 7:
            func_020cbea0(v1, 9);
            func_020c77e0(v1, 2);
            break;
        case 2:
            func_020c77e0(v1, 2);
            break;
        case 9:
        case 0xc:
            func_020cbea0(v1, 2);
            func_020cbea0(v1, 7);
            func_020cbea0(v1, 3);
            func_020cbea0(v1, 0xd);
            break;
        case 0xd:
            func_020c77e0(v1, 2);
            func_020cbea0(v1, 2);
            func_020cbea0(v1, 8);
            break;
        case 0xe:
            func_020c77e0(v1, 2);
            func_020cbea0(v1, 2);
            func_020cbea0(v1, 8);
            func_020cbea0(v1, 1);
            for (v6 = 0; v6 < 5; v6++) {
                func_020d1164(v1, 4, v6);
                func_020d1164(v1, 5, v6);
            }
            break;
        case 0xa:
        case 0x12:
        case 0x8005:
            func_020c77e0(v1, 2);
            func_020cbea0(v1, 2);
            func_020cbea0(v1, 3);
            func_020cbea0(v1, 0xb);
            func_020cbea0(v1, 0xd);
            func_020cbea0(v1, 8);
            break;
        default:
            func_020c77e0(v1, 2);
            func_020cbea0(v1, 2);
            func_020cbea0(v1, 3);
            func_020cbea0(v1, 0xb);
            func_020cbea0(v1, 8);
            break;
    }
    func_020dbb00(v1);
    v7 = func_020d7f64(v1, a0);
    v8 = data_02159e7c;
    data_02159e74 = v7;
    if (v8->mUnk_00 == 7) {
        func_020d5978(v1, v7->mUnk_1c, 0x74f8);
    }
    func_020e3c70(v1);
    func_020075b8(v1);
    v9 = data_02159e7c;
    v10 = v9->mUnk_00;
    switch (v10) {
        case 0xc000:
            func_020eed44(1, v1);
            break;
        case 1:
            func_020eed44(5, v1);
            func_020f8794(7);
            break;
        case 3:
            if (data_02159e74->mUnk_00 == 0) {
                func_020eed44(8, v1);
                func_020f9aec();
                func_020f9258();
            } else {
                func_020eed44(7, v1);
                func_020f8794(0x10);
                data_02159eb4->mUnk_5028.mUnk_08 = 1;
            }
            break;
        case 4:
            func_020eed44(6, v1);
            func_020f8794(0x13);
            break;
        case 0xc002:
            func_020e3078(v1, v9->mUnk_06, data_02159e74->mUnk_00);
            break;
        case 0x8003:
            func_020eed44(5, v1);
            func_020f8794(0xf);
            break;
        case 2:
            func_020eed44(0, v1);
            func_020f8850();
            func_020f9aec();
            break;
        case 7:
            func_020eed44(0, v1);
            func_020f87e4();
            data_02159eb4->mUnk_5028.mUnk_08 = 1;
            break;
        case 8:
            func_020eed44(3, v1);
            func_020f8680();
            func_020f9aec();
            break;
        case 0x10:
            func_020eed44(0xc, v1);
            func_020f8664();
            func_020f9aec();
            break;
        case 9:
            func_020eed44(0xf, v1);
            break;
        case 0xc:
            func_020eed44(0xb, v1);
            func_020f9aec();
            data_02159eb4->mUnk_5028.mUnk_08 = 1;
            func_020f97b8();
            break;
        case 0xa:
        case 0xb:
            func_020eed44(4, v1);
            func_020f8a7c();
            break;
        case 0x12:
            func_020eed44(0xe, v1);
            func_020f8a7c();
            break;
        case 0xd:
            func_020eed44(0xa, v1);
            func_020f8480();
            break;
        case 0xe:
            func_020eed44(9, v1);
            func_020f8460();
            break;
        case 0:
            func_020eed44(0, v1);
            break;
        case 0x11:
            func_020eed44(0, v1);
            func_020f87e4();
            data_02159eb4->mUnk_5028.mUnk_08 = 1;
            data_02159eb4->mUnk_5028.mUnk_0c = 1;
            break;
        case 0x8005:
            func_020eed44(0, v1);
            func_020f87e4();
            data_02159eb4->mUnk_5028.mUnk_08 = 1;
            data_02159eb4->mUnk_5028.mUnk_0c = 1;
            break;
        case 6:
            func_020eed44(0, v1);
            func_020f87e4();
            break;
        default:
            func_020eed44(0, v1);
            func_020f8a7c();
            break;
    }
    if (data_02159eb4) {
        func_020ed584(data_02159e74->mUnk_0c);
        func_020ed56c(data_02159e74->mUnk_10);
    }
    func_020dba70();
    func_020e3018();
    if ((data_02159e88->mUnk_04 & 1) != 0) {
        data_02159e64->mUnk_a8 = 0;
    } else {
        func_020d44f4();
    }
    data_02159e74->mUnk_08 = func_020d7678(v1);
    v11 = data_02159e7c->mUnk_00;
    if (v11 == 9 || v11 == 0xc) {
        func_ov004_02161a8c(v1);
        if (data_02159ea8->mUnk_04 != 0) {
            func_ov004_0215a61c();
        }
        if (data_02159ea8->mUnk_00 == 0 && data_02159e7c->mUnk_00 != 0xc) {
            func_ov004_0215a174();
        }
    }
    func_02111fc4(v1);
    func_02111ea4(0);
    v12 = data_02143c58 == 0x17 ? func_ov005_02162f64() != 0 : 0;
    if (v12 != 0) {
        v13 = data_02159e7c->mUnk_10;
        b4.mUnk_00 = 0;
        b4.mUnk_02 = v13;
        func_020cf19c(&b4, -1);
        v14 = data_02159e7c;
        func_ov005_02162a24(v14->mUnk_0e, v14->mUnk_10);
    }
    func_020034ac(v1);
    if ((data_02159e7c->mUnk_00 & 0x8000) == 0) {
        func_020c6684();
    }
    v15 = data_02159e7c;
    v16 = v15->mUnk_00;
    switch (v16) {
        case 0xa:
            func_0208d438(0x1f, 0x7f);
            break;
        case 0:
            v17 = v15->mUnk_0c + 1;
            switch (v17) {
                case 0:
                case 9:
                case 0xa:
                case 0xb:
                case 0xd:
                    break;
                case 0xe:
                    func_0208d438(0x1f, 0x7f);
                    break;
                case 8:
                    if (func_020ced04() != 0) {
                        func_0208d438(0x1f, 0x7f);
                    }
                    break;
                case 0xc:
                    if (v15->mUnk_12 != 0) {
                        func_0208d438(0x1f, 0x7f);
                    }
                    break;
                case 1:
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                case 7:
                default:
                    if (func_020d8e58() >= 0) {
                        func_0208d438(0x1f, 0x7f);
                    }
                    break;
            }
            if (func_020dfb2c() != 0) {
                func_0208e084(0, 0x46, 0);
            }
            break;
        case 0xc:
            v18 = (&v15->mUnk_20)[v15->mUnk_1c].mUnk_10;
            switch (v18) {
                default:
                    if (v18 == 2) {
                        func_0208e084(0x23, 0x7f, 0);
                    }
                    break;
                case 1:
                    func_0208e084(0x24, 0x7f, 0);
                    break;
                case 0:
                    func_0208e084(0x22, 0x7f, 0);
                    break;
            }
            break;
        case 7:
            func_0208e084(0x1b, 0x7f, 0);
            break;
        case 1:
        case 3:
        case 4:
            func_0208e084(5, 0x64, 0);
            func_0208f2fc(0, 0x64, 0x3c);
            break;
        case 0xc002:
            func_0208e00c();
            func_0208f2fc(0, 0x6e, 0x3c);
            break;
        case 0x8003:
            func_0208e084(5, 0x7f, 0);
            func_0208f2fc(0, 0x50, 0x3c);
            break;
        case 0x11:
            v19 = v15->mUnk_1a;
            switch (v19) {
                case 2:
                    func_020893f8(1);
                    break;
                case 3:
                    func_020893f8(2);
                    break;
            }
            break;
    }
    if (data_02159e7c->mUnk_00 == 0) {
        func_020dfb18();
    }
    return func_020058f0();
}
