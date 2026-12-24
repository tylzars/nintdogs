#include "main/code_020d0928.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_02009688.h"
#include "code_02065134.h"
#include "code_02065508.h"
#include "main/code_020a2428.h"
#include "main/code_020cd01c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"

// non-matching: size, frame: 28 bytes larger (0x20c vs 0x1f0); 84 words differ (first +0x0)
void func_020d135c(s32 a0) {
    s32 v1;
    s16 v2;
    s32 v3;
    s16 v4;
    s32 v5;
    s16 v6;
    s32 v7;
    s16 v8;
    s32 v9;
    s16 v10;
    s32 v11;
    s16 v12;
    s32 v13;
    s16 v14;
    s32 v15;
    s16 v16;
    s32 v17;

    v1 = a0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    v5 = 0;
    do {
        *(u16 *) ((u8 *) v1 + 0x143c) = 0xffff;
        *(u16 *) ((u8 *) v1 + 0x143e) = v5;
        *(s32 *) ((u8 *) v1 + 0x1440) = v5;
        *(s32 *) ((u8 *) v1 + 0x1444) = v5;
        v6 = 0;
        *(s32 *) ((u8 *) v1 + 0x1448) = v5;
        do {
            v7 = v1 + (v6 << 2);
            v6++;
            *(s32 *) ((u8 *) v7 + 0x144c) = v3;
        } while (v6 < 2);
        *(u16 *) ((u8 *) v1 + 0x1484) = 0xffff;
        *(u16 *) ((u8 *) v1 + 0x1486) = v3;
        *(s32 *) ((u8 *) v1 + 0x1488) = v3;
        *(s32 *) ((u8 *) v1 + 0x148c) = v3;
        v8 = 0;
        *(s32 *) ((u8 *) v1 + 0x1490) = v3;
        do {
            v9 = v1 + (v8 << 2);
            v8++;
            *(s32 *) ((u8 *) v9 + 0x1494) = v4;
        } while (v8 < 2);
        v2++;
        v1 += 0x18;
    } while (v2 < 3);
    *(u16 *) ((u8 *) a0 + 0x140c) = 0xffff;
    *(u16 *) ((u8 *) a0 + 0x140e) = v4;
    *(s32 *) ((u8 *) a0 + 0x1410) = v4;
    *(s32 *) ((u8 *) a0 + 0x1414) = v4;
    *(s32 *) ((u8 *) a0 + 0x1418) = v4;
    v10 = 0;
    do {
        v11 = a0 + (v4 << 2);
        v4++;
        *(s32 *) ((u8 *) v11 + 0x141c) = v10;
    } while (v4 < 2);
    *(u16 *) ((u8 *) a0 + 0x14cc) = 0xffff;
    *(u16 *) ((u8 *) a0 + 0x14ce) = v10;
    *(s32 *) ((u8 *) a0 + 0x14d0) = v10;
    *(s32 *) ((u8 *) a0 + 0x14d4) = v10;
    *(s32 *) ((u8 *) a0 + 0x14d8) = v10;
    v12 = 0;
    do {
        v13 = a0 + (v10 << 2);
        v10++;
        *(s32 *) ((u8 *) v13 + 0x14dc) = v12;
    } while (v10 < 2);
    do {
        *(u16 *) ((u8 *) a0 + 0x14e4) = 0xffff;
        *(u16 *) ((u8 *) a0 + 0x14e6) = 0;
        *(s32 *) ((u8 *) a0 + 0x14e8) = 0;
        *(s32 *) ((u8 *) a0 + 0x14ec) = 0;
        v14 = 0;
        *(s32 *) ((u8 *) a0 + 0x14f0) = 0;
        do {
            v15 = a0 + (v14 << 2);
            v14++;
            *(s32 *) ((u8 *) v15 + 0x14f4) = 0;
        } while (v14 < 2);
        *(u16 *) ((u8 *) a0 + 0x155c) = 0xffff;
        *(u16 *) ((u8 *) a0 + 0x155e) = 0;
        *(s32 *) ((u8 *) a0 + 0x1560) = 0;
        *(s32 *) ((u8 *) a0 + 0x1564) = 0;
        v16 = 0;
        *(s32 *) ((u8 *) a0 + 0x1568) = 0;
        do {
            v17 = a0 + (v16 << 2);
            v16++;
            *(s32 *) ((u8 *) v17 + 0x156c) = 0;
        } while (v16 < 2);
        v12++;
        a0 += 0x18;
    } while (v12 < 5);
}

void func_020d131c(struct Unk0207d42cB **a0) {
    struct Unk02159e38B *v1;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x15d4);
    v1->mUnk_00 = 0;
    v1->mUnk_04 = 0;
    v1->mUnk_06 = 0;
    v1->mUnk_08 = 0;
    func_020d135c((s32) v1);
    data_02159e38 = v1;
}

void func_020d12b0(struct Unk0207d42cB **a0) {
    s32 v1;

    v1 = OS_GetLockID();
    func_0200718c((struct Unk0200718c *) data_02159e4c, (struct Unk0200718cB *) (&data_02159e40));
    data_02159e34 = v1;
    func_0206582c(0x1202);
    func_020d131c(a0);
    data_02159e3c = func_020034f0((s32 *) a0, 0x14c00);
}

s32 func_020d129c(void) {
    return data_02159e38->mUnk_00;
}

struct Unk020edc34 *func_020d128c(void) {
    return data_02143c0c;
}

// non-matching: size: 28 bytes smaller (0x10c vs 0x128); 31 words differ (first +0x20)
s32 func_020d1164(void *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    struct Unk020d154c *v3;
    s32 v4;

    v1 = 0;
    v2 = 0;
    v3 = func_020d28d8(a1, a2);
    switch (a1) {
        case 0:
            v2 = 0x13e00;
            break;
        case 1:
            v2 = a2 * 0x900;
            break;
        case 2:
            v2 = a2 * 0x1ea0 + (v1 + 0x1b00);
            break;
        case 6:
            v2 = 0x14500;
            break;
        case 3:
            v2 = 0x16600;
            break;
        case 4:
            v2 = a2 * 0x900 + (v1 + 0x7700);
            break;
        case 5:
            v2 = a2 * 0x1ea0 + (v1 + 0xa400);
            break;
    }
    if (!v3->mUnk_10) {
        v1 = func_020d17a8(v3, a0, a1, v2);
        v4 = func_020d154c(v3);
        if (v1 == 0) {
            v1 = v4;
        }
    }
    if (v1 == 3) {
        data_02143c0c = 0;
    }
    return v1;
}

s32 func_020d1144(void) {
    return func_020d1164(data_02159e3c, 0, 0);
}

s32 func_020d1124(void) {
    return func_020d1164(data_02159e3c, 6, 0);
}

s32 func_020d1100(s32 a0) {
    return func_020d1164(data_02159e3c, 1, (u16) a0);
}

s32 func_020d10dc(s32 a0) {
    return func_020d1164(data_02159e3c, 2, (u16) a0);
}

s32 func_020d10ac(void) {
    s32 v1;

    v1 = 0;
    if (data_02159e38->mUnk_141c->mUnk_6a8 == 0x444f473f) {
        v1 = 1;
    }
    return v1;
}

s32 func_020d0f88(void *a0) {
    u16 v1;
    u16 v2;
    u16 v3;
    u32 v4;
    u32 v5;

    func_020d1164(data_02159e3c, 0, 0);
    func_020d1164(data_02159e3c, 6, 0);
    for (v1 = 0; v1 < 3; v1++) {
        func_020d1164(data_02159e3c, 1, (u16) (s16) v1);
    }
    for (v2 = 0; v2 < 3; v2++) {
        func_020d1164(data_02159e3c, 2, (u16) (s16) v2);
    }
    func_020d1164(a0, 3, 0);
    for (v3 = 0; v3 < 5; v3++) {
        func_020d1164(a0, 4, v3);
    }
    for (v4 = 0; v4 < 5; v4 = v5 >> 0x10) {
        func_020d1164(a0, 5, v4);
        v5 = v4 + 1 << 0x10;
    }
    return v5;
}

// non-matching: size: 36 bytes larger (0x2e4 vs 0x2c0); 142 words differ (first +0x8)
s32 func_020d0cc8(void) {
    s32 v1;
    s16 v2;
    s32 v3;
    s32 v4;
    s16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s16 v11;
    s32 v12;
    s16 v13;
    s32 v14;
    s16 v15;
    s32 v16;
    s32 v17;
    s16 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s16 v24;
    s32 v25;
    s16 v26;

    v1 = *(s32 *) ((u8 *) &data_02159e38) + 0x140c;
    if (*(s32 *) ((u8 *) v1 + 0xc) != *(s32 *) ((u8 *) &data_02159e3c)) {
        v2 = 0;
        *(u16 *) ((u8 *) v1) = 0xffff;
        *(u16 *) ((u8 *) v1 + 2) = v2;
        *(s32 *) ((u8 *) v1 + 4) = v2;
        *(s32 *) ((u8 *) v1 + 8) = v2;
        *(s32 *) ((u8 *) v1 + 0xc) = v2;
        v3 = 0;
        do {
            v4 = v1 + (v2 << 2);
            v2++;
            *(s32 *) ((u8 *) v4 + 0x10) = v3;
        } while (v2 < 2);
    }
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    do {
        v10 = *(s32 *) ((u8 *) &data_02159e38) + 0x143c + v5 * 0x18;
        if (*(s32 *) ((u8 *) v10 + 0xc) != *(s32 *) ((u8 *) &data_02159e3c)) {
            *(u16 *) ((u8 *) v10) = 0xffff;
            *(u16 *) ((u8 *) v10 + 2) = v8;
            *(s32 *) ((u8 *) v10 + 4) = v8;
            *(s32 *) ((u8 *) v10 + 8) = v8;
            v11 = 0;
            *(s32 *) ((u8 *) v10 + 0xc) = v8;
            do {
                *(s32 *) ((u8 *) v10 + (v11 << 2) + 0x10) = v6;
                v11++;
            } while (v11 < 2);
        }
        v12 = *(s32 *) ((u8 *) &data_02159e38) + 0x1484 + v5 * 0x18;
        if (*(s32 *) ((u8 *) v12 + 0xc) != *(s32 *) ((u8 *) &data_02159e3c)) {
            *(u16 *) ((u8 *) v12) = 0xffff;
            *(u16 *) ((u8 *) v12 + 2) = v9;
            *(s32 *) ((u8 *) v12 + 4) = v9;
            *(s32 *) ((u8 *) v12 + 8) = v9;
            v13 = 0;
            *(s32 *) ((u8 *) v12 + 0xc) = v9;
            do {
                *(s32 *) ((u8 *) v12 + (v13 << 2) + 0x10) = v7;
                v13++;
            } while (v13 < 2);
        }
        v5++;
    } while (v5 < 3);
    v14 = *(s32 *) ((u8 *) &data_02159e38) + 0x14cc;
    if (*(s32 *) ((u8 *) v14 + 0xc) != *(s32 *) ((u8 *) &data_02159e3c)) {
        v15 = 0;
        *(u16 *) ((u8 *) v14) = 0xffff;
        *(u16 *) ((u8 *) v14 + 2) = v15;
        *(s32 *) ((u8 *) v14 + 4) = v15;
        *(s32 *) ((u8 *) v14 + 8) = v15;
        *(s32 *) ((u8 *) v14 + 0xc) = v15;
        v16 = 0;
        do {
            v17 = v14 + (v15 << 2);
            v15++;
            *(s32 *) ((u8 *) v17 + 0x10) = v16;
        } while (v15 < 2);
    }
    v18 = 0;
    v19 = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    do {
        v23 = *(s32 *) ((u8 *) &data_02159e38) + 0x14e4 + v18 * 0x18;
        if (*(s32 *) ((u8 *) v23 + 0xc) != *(s32 *) ((u8 *) &data_02159e3c)) {
            *(u16 *) ((u8 *) v23) = 0xffff;
            *(u16 *) ((u8 *) v23 + 2) = v21;
            *(s32 *) ((u8 *) v23 + 4) = v21;
            *(s32 *) ((u8 *) v23 + 8) = v21;
            v24 = 0;
            *(s32 *) ((u8 *) v23 + 0xc) = v21;
            do {
                *(s32 *) ((u8 *) v23 + (v24 << 2) + 0x10) = v19;
                v24++;
            } while (v24 < 2);
        }
        v25 = *(s32 *) ((u8 *) &data_02159e38) + 0x155c + v18 * 0x18;
        if (*(s32 *) ((u8 *) v25 + 0xc) != *(s32 *) ((u8 *) &data_02159e3c)) {
            *(u16 *) ((u8 *) v25) = 0xffff;
            *(u16 *) ((u8 *) v25 + 2) = v22;
            *(s32 *) ((u8 *) v25 + 4) = v22;
            *(s32 *) ((u8 *) v25 + 8) = v22;
            v26 = 0;
            *(s32 *) ((u8 *) v25 + 0xc) = v22;
            do {
                *(s32 *) ((u8 *) v25 + (v26 << 2) + 0x10) = v20;
                v26++;
            } while (v26 < 2);
        }
        v18++;
    } while (v18 < 5);
    return 0x155c;
}

struct Unk020d154c *func_020d0c6c(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct Unk020d154c *v1;
    struct Unk020d154c *v2;

    v1 = 0;
    v2 = func_020d28d8(a0, a1);
    if (v2->mUnk_10 && (a3 != 0 || v2->mUnk_0c != data_02159e3c)) {
        v1 = func_020d18ac((struct Unk020d18acW *) v2, a2, 0);
    }
    return v1;
}

// non-matching: regs: 12 words differ (first +0x114)
void *func_020d0928(s32 a0) {
    s32 v1;
    s32 v2;
    struct Unk020d154c *v3;
    struct Unk020d18acW *v4;
    struct Unk020d154c *v5;
    u16 v6;
    s32 v7;
    struct Unk020d18acW *v8;
    u16 v9;
    s32 v10;
    u16 v11;
    struct Unk020d18acW *v12;
    struct Unk020d18acW *v13;
    struct Unk020d18acW *v14;
    u16 v15;
    s32 v16;
    struct Unk020d18acW *v17;
    u32 v18;
    s32 v19;
    u16 v20;
    struct Unk020d18acW *v21;
    u32 v22;
    struct Unk020d18acW *v23;

    v1 = 0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e38)) = 1;
    v2 = *(s32 *) ((u8 *) &data_02159e38);
    *(u16 *) ((u8 *) v2 + 4) = v1;
    *(u16 *) ((u8 *) v2 + 6) = v1;
    *(u16 *) ((u8 *) v2 + 8) = v1;
    func_02065144(*(u16 *) ((u8 *) &data_02159e34));
    v3 = 0;
    v4 = (struct Unk020d18acW *) func_020d28d8((s32) v3, (s32) v3);
    if (*(s32 *) ((u8 *) v4 + 0x10) != 0 &&
        (a0 != 0 || *(s32 *) ((u8 *) v4 + 0xc) != *(s32 *) ((u8 *) &data_02159e3c))) {
        v3 = func_020d18ac(v4, 0, 0);
    }
    if (v3 != 0) {
        v5 = func_020d28d8(0, 0);
        if (*(s32 *) ((u8 *) *(s32 *) ((u8 *) v5 + 0x10) + *(s32 *) ((u8 *) v5 + 4) - 8) == 0x544f5458) {
            v1 = 1;
        }
    }
    v6 = 0;
    v7 = 0;
    do {
        v8 = (struct Unk020d18acW *) func_020d28d8(1, v6);
        if (*(s32 *) ((u8 *) v8 + 0x10) != 0 &&
            (a0 != 0 || *(s32 *) ((u8 *) v8 + 0xc) != *(s32 *) ((u8 *) &data_02159e3c))) {
            func_020d18ac(v8, v7, v7);
        }
        v6++;
    } while (v6 < 3);
    v9 = 0;
    v10 = 0;
    do {
        for (v11 = 0; v11 < 0x14; v11++) {
            v12 = (struct Unk020d18acW *) func_020d28d8(2, v9);
            if (*(s32 *) ((u8 *) v12 + 0x10) != 0 &&
                (a0 != 0 || *(s32 *) ((u8 *) v12 + 0xc) != *(s32 *) ((u8 *) &data_02159e3c))) {
                func_020d18ac(v12, v11, v10);
            }
        }
        v9++;
    } while (v9 < 3);
    v13 = (struct Unk020d18acW *) func_020d28d8(6, 0);
    if (*(s32 *) ((u8 *) v13 + 0x10) != 0 &&
        (a0 != 0 || *(s32 *) ((u8 *) v13 + 0xc) != *(s32 *) ((u8 *) &data_02159e3c))) {
        func_020d18ac(v13, 0, 0);
    }
    v14 = (struct Unk020d18acW *) func_020d28d8(3, 0);
    if (*(s32 *) ((u8 *) v14 + 0x10) != 0 &&
        (a0 != 0 || *(s32 *) ((u8 *) v14 + 0xc) != *(s32 *) ((u8 *) &data_02159e3c))) {
        func_020d18ac(v14, 0, 0);
    }
    v15 = 0;
    v16 = 0;
    do {
        v17 = (struct Unk020d18acW *) func_020d28d8(4, v15);
        if (*(s32 *) ((u8 *) v17 + 0x10) != 0 &&
            (a0 != 0 || *(s32 *) ((u8 *) v17 + 0xc) != *(s32 *) ((u8 *) &data_02159e3c))) {
            func_020d18ac(v17, v16, v16);
        }
        v15++;
    } while (v15 < 5);
    v18 = 0;
    v19 = 0;
    do {
        for (v20 = 0; v20 < 0x14; v20++) {
            v21 = (struct Unk020d18acW *) func_020d28d8(5, v18);
            if (*(s32 *) ((u8 *) v21 + 0x10) != 0 &&
                (a0 != 0 || *(s32 *) ((u8 *) v21 + 0xc) != *(s32 *) ((u8 *) &data_02159e3c))) {
                func_020d18ac(v21, v20, v19);
            }
        }
        v22 = v18 + 1 << 0x10;
        v18 = v22 >> 0x10;
    } while (v18 < 5);
    if (v1 == 0) {
        return (void *) v22;
    }
    v23 = (struct Unk020d18acW *) func_020d28d8(0, 0);
    if (*(s32 *) ((u8 *) v23 + 0x10) == 0) {
        return v23;
    }
    return func_020d18ac(v23, 0, 1);
}
