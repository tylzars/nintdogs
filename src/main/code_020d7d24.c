#include "main/code_020d7d24.h"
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
#include "main/code_020c665c.h"
#include "main/code_020c729c.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020cfe78.h"
#include "main/code_020d7678.h"
#include "main/code_020dbb00.h"
#include "main/code_020e4f5c.h"
#include "tick_counter_and_alarm_init.h"

u8 data_021442f0[4] = {0xff, 0xff, 0, 0};
u8 data_0214436c[28] = "MapData/%s_%d_col_tool.dmp";
u8 data_02144388[20] = "MapData/%s_tool.dmp";
u8 data_0214439c[32] = "MapData/Brushing_col_tool.dmp";
u8 data_021443bc[20] = "MapData/%s_tool.dmp";
u8 data_021443d0[20] = "MapData/%s_tool.dmp";
u8 data_021443e4[8] = "AG_LV0";
u8 data_021443ec[8] = "AG_LV1";
u8 data_021443f4[8] = "AG_LV2";
u8 data_021443fc[8] = "AG_LV3";
u8 data_02144404[8] = "AG_LV4";
u8 data_0214440c[8] = "AG_LV5";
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
    struct Unk020d01e0 *v27;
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
    struct Unk020d01e0 *b8;

    v1 = (func_020038a8(a0, 0x3c));
    v1->mUnk_00 = *(s16 *) &data_02159e7c->mUnk_08;
    v2 = *(s16 *) data_021442f0;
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
            v1->mUnk_24[0] = (struct Unk020d62d8 *) func_020c69a0(a0, v7->mUnk_00);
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
                    v1->mUnk_24[v4] = (struct Unk020d62d8 *) func_020c69a0(a0, func_020ce154(v11)->mUnk_00);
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
                    func_020c6858((struct Unk020d01e0 **) &v1->mUnk_24[v25], &b8, a0, v25);
                    v28->mUnk_04 = v1->mUnk_24[v25];
                    v28->mUnk_08 = (u8(*)[0x13c]) b8;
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
            v1 = data_021443e4;
            break;
        case 1:
            v1 = data_021443ec;
            break;
        case 2:
            v1 = data_021443f4;
            break;
        case 3:
            v1 = data_021443fc;
            break;
        case 4:
            v1 = data_02144404;
            break;
        case 5:
            v1 = data_0214440c;
            break;
    }
    return v1;
}

static inline u16 func_020d7d24_inline(s32 a0) {
    u32 v1;

    v1 = (u32) OS_GetTick() * 0x10dcd + 1;
    return (u32) ((u16) v1 * a0) >> 0x10;
}

// non-matching: regs: the config pointer in ip, its kind in r1 and the table entry in r3 vs r1, r4 and ip
void func_020d7d24(struct Unk0207d42cB **a0, s32 a1, s32 a2) {
    struct Unk02130fb0 *v1;
    struct Unk02159e7cB *v2;
    s32 v3;
    s32 v4;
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
                func_0205ece8(b4, 0x40, data_0214436c, func_020d7ef0(a2), v5);
            } else {
                func_0205ece8(b4, 0x40, data_02144388);
            }
            break;
        case 0x10:
            func_0205ece8(b4, 0x40, data_0214439c);
            break;
        case 0x8003:
            func_0205ece8(b4, 0x40, data_021443bc, v1->mUnk_10);
            break;
        default:
            func_0205ece8(b4, 0x40, data_021443d0);
            break;
    }
    func_0200c4d4(func_020c79a0(a0, b4));
}
