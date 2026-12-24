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

void func_020d8568(void) {
    u16 v1;

    for (v1 = 0; v1 < 0x14; v1++) {
        func_020066c0(v1);
    }
}

// non-matching: regs, order: 4 words differ (first +0xc)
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

struct Unk020d7f64E {
    /* 0 */ u16 mUnk_00;
};

struct Unk020d7f64F {
    /* 0 */ u16 mUnk_00;
};

struct Unk020d7f64G {
    /* 0 */ u16 mUnk_00;
};

// non-matching: size: 88 bytes larger (0x5f0 vs 0x5b0); 173 words differ (first +0x4)
struct Unk02159e74B *func_020d7f64(void *a0, void *a1) {
    struct Unk020d7f64B *v1;
    s32 v2;
    s16 v3;
    s16 v4;
    s32 v5;
    s32 v6;
    struct Unk020ce118 *v7;
    s16 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s16 v12;
    s16 v13;
    s32 v14;
    s32 v15;
    struct Unk020d7f64C *v16;
    s32 v17;
    s32 v18;
    s16 v19;
    s16 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s16 v25;
    s32 v26;
    s32 v27;
    struct Unk020d7f64D *v28;
    s16 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    struct Unk020d7f64E b0;
    struct Unk020d7f64F b2;
    u8 b4[2];
    struct Unk020d7f64G b6;
    s32 b8;

    v1 = (func_020038a8(a0, (struct Unk02140fe8 *) 0x3c));
    v1->mUnk_00 = *(s16 *) &data_02159e7c->mUnk_08;
    v2 = *(s16 *) data_021442f0;
    if (v2 != -1) {
        v1->mUnk_00 = v2;
    }
    v1->mUnk_04 = (s32) func_020dbe24(a0, data_02159e7c->mUnk_00, v1->mUnk_00, a1);
    v1->mUnk_08 = 0;
    v1->mUnk_0c = (s32) func_02006cb4(a0, 0x80);
    v1->mUnk_10 = (s32) func_02006cb4(a0, 0x80);
    v1->mUnk_14 = 0;
    if (data_02159e7c->mUnk_00 != 7) {
        v1->mUnk_18 = 0;
        v1->mUnk_1c = 0;
    } else {
        v1->mUnk_18 = (s32) func_020038a8(a0, (struct Unk02140fe8 *) 0x74f8);
        v1->mUnk_1c = (s32) func_020038a8(a0, (struct Unk02140fe8 *) 0x74f8);
        func_020e565c((struct Unk020e565c *) (v1->mUnk_18), data_02159e7c->mUnk_0e, a1 + 8);
        func_020e58c4((struct Unk020e58c4 *) (v1->mUnk_1c));
    }
    v3 = 0;
    v1->mUnk_20 = v3;
    v4 = 0;
    do {
        v5 = (s32) v1 + (v3 << 2);
        v3++;
        *(s32 *) (v5 + 0x24) = v4;
    } while (v3 < 3);
    v6 = data_02159e7c->mUnk_00;
    switch (v6) {
        case 0xc:
            v7 = func_020ce154(data_02159e80->mUnk_04[0]);
            v1->mUnk_20 = 1;
            v1->mUnk_24 = (s32) func_020c69a0(a0, v7->mUnk_00);
            v8 = 0;
            v9 = (s32) &data_02159e7c->mUnk_20.mUnk_00;
            do {
                v10 = *(u16 *) v9;
                if ((v10 & 1) != 0 && (v10 & 2) != 0) {
                    *(s32 *) (v9 + 4) = v1->mUnk_24;
                    *(u16 *) (v9 + 0x10) = data_02159e80->mUnk_08[0];
                    break;
                }
                v8++;
                v9 += 0x14;
            } while (v8 < 3);
            break;
        case 0xa:
            v1->mUnk_20 = 2;
            do {
                v11 = *(s16 *) ((u8 *) data_02159e80 + (v4 << 1) + 4);
                if (v11 >= 0) {
                    *(s32 *) ((u8 *) v1 + (v4 << 2) + 0x24) = (s32) func_020c69a0(a0, *(s16 *) (func_020ce154(v11)));
                }
                v4++;
            } while (v4 < 2);
            v12 = 0;
            for (v13 = 0; v13 < 3; v13++) {
                v14 = (s32) data_02159e7c + 0x20;
                v15 = *(u16 *) ((u8 *) v14 + v13 * 0x14);
                v16 = (struct Unk020d7f64C *) (v14 + v13 * 0x14);
                if ((v15 & 1) != 0 && (v15 & 2) != 0 && *(s16 *) ((u8 *) data_02159e80 + (v12 << 1) + 4) >= 0) {
                    v16->mUnk_04 = *(s32 *) ((u8 *) v1 + (v12 << 2) + 0x24);
                    v17 = *(s32 *) ((u8 *) data_02159e80 + (v12 << 2) + 8);
                    v12++;
                    v16->mUnk_10 = v17;
                }
            }
            break;
        case 0xd:
            v1->mUnk_20 = 3;
            v18 = v1->mUnk_20;
            if (v18 > 0) {
                do {
                    *(s32 *) ((u8 *) v1 + (v4 << 2) + 0x24) = (s32) func_020038a8(a0, (struct Unk02140fe8 *) 0x85c);
                    v18 = v1->mUnk_20;
                    v4++;
                } while (v4 < v18);
            }
            v19 = 0;
            if (v18 > 0) {
                do {
                    func_020d054c((u16 *) (*(s32 *) ((u8 *) v1 + (v19 << 2) + 0x24)));
                    v18 = v1->mUnk_20;
                    v19++;
                } while (v19 < v18);
            }
            v20 = 0;
            if (v18 > 0) {
                do {
                    v21 = (s32) data_02159e7c + 0x20;
                    v22 = *(u16 *) ((u8 *) v21 + v20 * 0x14);
                    v23 = v21 + v20 * 0x14;
                    v24 = *(s32 *) ((u8 *) v1 + (v20 << 2) + 0x24);
                    if ((v22 & 1) != 0 && (v22 & 2) != 0) {
                        *(s32 *) (v23 + 4) = v24;
                    }
                    v20++;
                } while (v20 < v1->mUnk_20);
            }
            break;
        case 0x12:
        case 0x8005:
            v1->mUnk_20 = 3;
            v25 = 0;
            if (v1->mUnk_20 > 0) {
                v26 = (s32) &v1->mUnk_24;
                v27 = 0;
                do {
                    v28 = (struct Unk020d7f64D *) ((s32) data_02159e7c + 0x20 + v25 * 0x14);
                    b8 = v27;
                    func_020c6858((struct Unk020d01e0 **) v26, (struct Unk020d01e0 **) ((s32) &b8), a0, v25);
                    v28->mUnk_04 = *(s32 *) ((u8 *) v1 + (v25 << 2) + 0x24);
                    v28->mUnk_08 = b8;
                    v25++;
                    v26 += 4;
                } while (v25 < v1->mUnk_20);
            }
            break;
        case 0xe:
            v1->mUnk_20 = 1;
            v1->mUnk_24 = (s32) func_020038a8(a0, (struct Unk02140fe8 *) 0x85c);
            func_020d054c((u16 *) (v1->mUnk_24));
            v29 = 0;
            if (v1->mUnk_20 > 0) {
                do {
                    v30 = (s32) data_02159e7c + 0x20;
                    v31 = *(u16 *) ((u8 *) v30 + v29 * 0x14);
                    v32 = v30 + v29 * 0x14;
                    v33 = *(s32 *) ((u8 *) v1 + (v29 << 2) + 0x24);
                    if ((v31 & 1) != 0 && (v31 & 2) != 0) {
                        *(s32 *) (v32 + 4) = v33;
                    }
                    v29++;
                } while (v29 < v1->mUnk_20);
            }
            break;
    }
    v1->mUnk_30 = 0;
    if (data_02159e7c->mUnk_00 == 0xe) {
        v1->mUnk_30 = (s32) func_020038a8(a0, (struct Unk02140fe8 *) 0xb54);
        v34 = v1->mUnk_30;
        func_020d054c((u16 *) v34);
        b0.mUnk_00 = 0;
        MIi_CpuClear16(b0.mUnk_00, (void *) (v34 + 0x85c), 0x13c);
        b2.mUnk_00 = 0;
        MIi_CpuClear16(b2.mUnk_00, (void *) (v34 + 0x998), 0x40);
        *(u16 *) (b4) = 0;
        MIi_CpuClear16(*(u16 *) b4, (void *) (v34 + 0x9d8), 0x13c);
        b6.mUnk_00 = 0;
        MIi_CpuClear16(b6.mUnk_00, (void *) (v34 + 0xb14), 0x40);
    }
    v1->mUnk_34 = 0;
    v1->mUnk_38 = 0;
    if (a1 != 0) {
        v35 = *(s32 *) a1;
        if (v35 == 0x434d5045) {
            v1->mUnk_34 = (s32) a1;
        } else if (v35 == 0x4e455457) {
            v1->mUnk_38 = (s32) a1;
        }
    }
    return (struct Unk02159e74B *) v1;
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

// non-matching: size: 4 bytes larger (0x1d0 vs 0x1cc); 34 words differ (first +0x8)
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
                        v5 = (s16) ((u16) ((u32) ((u16) (OS_GetTick() * 0x10dcd + 1) * 3) >> 0x10) + 1);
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
    func_0200c4d4((s32) func_020c79a0(a0, b4));
}
