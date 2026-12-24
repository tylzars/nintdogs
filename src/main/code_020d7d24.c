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

// non-matching: size, frame: 88 bytes larger (0x608 vs 0x5b0); 189 words differ (first +0x4)
struct Unk02159e74B *func_020d7f64(void *a0, void *a1) {
    s32 v1;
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
    s32 v16;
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
    s32 v28;
    s16 v29;
    s32 v30;
    s32 v31;
    s32 v32;
    s32 v33;
    s32 v34;
    s32 v35;
    u8 b0[2];
    u8 b2[2];
    u8 b4[2];
    u8 b6[2];
    u8 b8[4];

    v1 = (s32) func_020038a8(a0, (struct Unk02140fe8 *) 0x3c);
    *(u16 *) ((u8 *) v1) = *(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c) + 8);
    v2 = *(s16 *) ((u8 *) data_021442f0);
    if (v2 != -1) {
        *(u16 *) ((u8 *) v1) = v2;
    }
    *(s32 *) ((u8 *) v1 + 4) =
        (s32) func_020dbe24(a0, *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)), *(s16 *) ((u8 *) v1), a1);
    *(s32 *) ((u8 *) v1 + 8) = 0;
    *(s32 *) ((u8 *) v1 + 0xc) = (s32) func_02006cb4(a0, 0x80);
    *(s32 *) ((u8 *) v1 + 0x10) = (s32) func_02006cb4(a0, 0x80);
    *(s32 *) ((u8 *) v1 + 0x14) = 0;
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) != 7) {
        *(s32 *) ((u8 *) v1 + 0x18) = 0;
        *(s32 *) ((u8 *) v1 + 0x1c) = 0;
    } else {
        *(s32 *) ((u8 *) v1 + 0x18) = (s32) func_020038a8(a0, (struct Unk02140fe8 *) 0x74f8);
        *(s32 *) ((u8 *) v1 + 0x1c) = (s32) func_020038a8(a0, (struct Unk02140fe8 *) 0x74f8);
        func_020e565c((struct Unk020e565c *) (*(s32 *) ((u8 *) v1 + 0x18)),
                      *(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c) + 0xe), (struct Unk020e565cB *) ((s32) a1 + 8));
        func_020e58c4((struct Unk020e58c4 *) (*(s32 *) ((u8 *) v1 + 0x1c)));
    }
    v3 = 0;
    *(u16 *) ((u8 *) v1 + 0x20) = v3;
    v4 = 0;
    do {
        v5 = v1 + (v3 << 2);
        v3++;
        *(s32 *) ((u8 *) v5 + 0x24) = v4;
    } while (v3 < 3);
    v6 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c));
    switch (v6) {
        case 0xc:
            v7 = func_020ce154(*(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e80) + 4));
            *(u16 *) ((u8 *) v1 + 0x20) = 1;
            *(s32 *) ((u8 *) v1 + 0x24) = (s32) func_020c69a0(a0, *(s16 *) ((u8 *) v7));
            v8 = 0;
            v9 = *(s32 *) ((u8 *) &data_02159e7c) + 0x20;
            do {
                v10 = *(u16 *) ((u8 *) v9);
                if ((v10 & 1) != 0 && (v10 & 2) != 0) {
                    *(s32 *) ((u8 *) v9 + 4) = *(s32 *) ((u8 *) v1 + 0x24);
                    *(u16 *) ((u8 *) v9 + 0x10) = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e80) + 8);
                    break;
                }
                v8++;
                v9 += 0x14;
            } while (v8 < 3);
            break;
        case 0xa:
            *(u16 *) ((u8 *) v1 + 0x20) = 2;
            do {
                v11 = *(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e80) + (v4 << 1) + 4);
                if (v11 >= 0) {
                    *(s32 *) ((u8 *) v1 + (v4 << 2) + 0x24) =
                        (s32) func_020c69a0(a0, *(s16 *) ((u8 *) func_020ce154(v11)));
                }
                v4++;
            } while (v4 < 2);
            v12 = 0;
            for (v13 = 0; v13 < 3; v13++) {
                v14 = *(s32 *) ((u8 *) &data_02159e7c) + 0x20;
                v15 = *(u16 *) ((u8 *) v14 + v13 * 0x14);
                v16 = v14 + v13 * 0x14;
                if ((v15 & 1) != 0 && (v15 & 2) != 0 &&
                    *(s16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e80) + (v12 << 1) + 4) >= 0) {
                    *(s32 *) ((u8 *) v16 + 4) = *(s32 *) ((u8 *) v1 + (v12 << 2) + 0x24);
                    v17 = *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e80) + (v12 << 2) + 8);
                    v12++;
                    *(u16 *) ((u8 *) v16 + 0x10) = v17;
                }
            }
            break;
        case 0xd:
            *(u16 *) ((u8 *) v1 + 0x20) = 3;
            v18 = *(s16 *) ((u8 *) v1 + 0x20);
            if (v18 > 0) {
                do {
                    *(s32 *) ((u8 *) v1 + (v4 << 2) + 0x24) = (s32) func_020038a8(a0, (struct Unk02140fe8 *) 0x85c);
                    v18 = *(s16 *) ((u8 *) v1 + 0x20);
                    v4++;
                } while (v4 < v18);
            }
            v19 = 0;
            if (v18 > 0) {
                do {
                    func_020d054c((u16 *) (*(s32 *) ((u8 *) v1 + (v19 << 2) + 0x24)));
                    v18 = *(s16 *) ((u8 *) v1 + 0x20);
                    v19++;
                } while (v19 < v18);
            }
            v20 = 0;
            if (v18 > 0) {
                do {
                    v21 = *(s32 *) ((u8 *) &data_02159e7c) + 0x20;
                    v22 = *(u16 *) ((u8 *) v21 + v20 * 0x14);
                    v23 = v21 + v20 * 0x14;
                    v24 = *(s32 *) ((u8 *) v1 + (v20 << 2) + 0x24);
                    if ((v22 & 1) != 0 && (v22 & 2) != 0) {
                        *(s32 *) ((u8 *) v23 + 4) = v24;
                    }
                    v20++;
                } while (v20 < *(s16 *) ((u8 *) v1 + 0x20));
            }
            break;
        case 0x12:
        case 0x8005:
            *(u16 *) ((u8 *) v1 + 0x20) = 3;
            v25 = 0;
            if (*(s16 *) ((u8 *) v1 + 0x20) > 0) {
                v26 = v1 + 0x24;
                v27 = 0;
                do {
                    v28 = *(s32 *) ((u8 *) &data_02159e7c) + 0x20 + v25 * 0x14;
                    *(s32 *) ((u8 *) b8) = v27;
                    func_020c6858((struct Unk020d01e0 **) v26, (struct Unk020d01e0 **) ((s32) b8), a0, v25);
                    *(s32 *) ((u8 *) v28 + 4) = *(s32 *) ((u8 *) v1 + (v25 << 2) + 0x24);
                    *(s32 *) ((u8 *) v28 + 8) = *(s32 *) ((u8 *) b8);
                    v25++;
                    v26 += 4;
                } while (v25 < *(s16 *) ((u8 *) v1 + 0x20));
            }
            break;
        case 0xe:
            *(u16 *) ((u8 *) v1 + 0x20) = 1;
            *(s32 *) ((u8 *) v1 + 0x24) = (s32) func_020038a8(a0, (struct Unk02140fe8 *) 0x85c);
            func_020d054c((u16 *) (*(s32 *) ((u8 *) v1 + 0x24)));
            v29 = 0;
            if (*(s16 *) ((u8 *) v1 + 0x20) > 0) {
                do {
                    v30 = *(s32 *) ((u8 *) &data_02159e7c) + 0x20;
                    v31 = *(u16 *) ((u8 *) v30 + v29 * 0x14);
                    v32 = v30 + v29 * 0x14;
                    v33 = *(s32 *) ((u8 *) v1 + (v29 << 2) + 0x24);
                    if ((v31 & 1) != 0 && (v31 & 2) != 0) {
                        *(s32 *) ((u8 *) v32 + 4) = v33;
                    }
                    v29++;
                } while (v29 < *(s16 *) ((u8 *) v1 + 0x20));
            }
            break;
    }
    *(s32 *) ((u8 *) v1 + 0x30) = 0;
    if (*(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c)) == 0xe) {
        *(s32 *) ((u8 *) v1 + 0x30) = (s32) func_020038a8(a0, (struct Unk02140fe8 *) 0xb54);
        v34 = *(s32 *) ((u8 *) v1 + 0x30);
        func_020d054c((u16 *) v34);
        *(u16 *) ((u8 *) b0) = 0;
        MIi_CpuClear16(*(u16 *) ((u8 *) b0), (void *) (v34 + 0x85c), 0x13c);
        *(u16 *) ((u8 *) b2) = 0;
        MIi_CpuClear16(*(u16 *) ((u8 *) b2), (void *) (v34 + 0x998), 0x40);
        *(u16 *) ((u8 *) b4) = 0;
        MIi_CpuClear16(*(u16 *) ((u8 *) b4), (void *) (v34 + 0x9d8), 0x13c);
        *(u16 *) ((u8 *) b6) = 0;
        MIi_CpuClear16(*(u16 *) ((u8 *) b6), (void *) (v34 + 0xb14), 0x40);
    }
    *(s32 *) ((u8 *) v1 + 0x34) = 0;
    *(s32 *) ((u8 *) v1 + 0x38) = 0;
    if (a1 != 0) {
        v35 = *(s32 *) ((u8 *) a1);
        if (v35 == 0x434d5045) {
            *(s32 *) ((u8 *) v1 + 0x34) = (s32) a1;
        } else if (v35 == 0x4e455457) {
            *(s32 *) ((u8 *) v1 + 0x38) = (s32) a1;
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
