#include "main/code_020d21e4.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_02009688.h"
#include "code_0201ca60.h"
#include "code_02041914.h"
#include "code_02043bbc.h"
#include "code_0205ece8.h"
#include "code_02065134.h"
#include "code_02065194.h"
#include "code_02065508.h"
#include "code_0206cbc4.h"
#include "code_0207e0d0.h"
#include "code_02080df4.h"
#include "code_020861e0.h"
#include "code_0208a664.h"
#include "code_0209b160.h"
#include "main/code_020a2428.h"
#include "main/code_020c665c.h"
#include "main/code_020c729c.h"
#include "main/code_020cd01c.h"
#include "main/code_020cfe78.h"
#include "overlay_load_start_and_unload.h"
#include "reset_interrupts_halt_5.h"

void func_020d2d20(void) {
    struct Unk0209d90cW *v1;
    s32 (*v2)();

    if (data_02159e60 != 0) {
        return;
    }
    v1 = data_02159e64;
    v2 = v1->mUnk_8c;
    if (v2 == 0) {
        return;
    }
    v2(v1);
    data_02159e64->mUnk_8c = 0;
}

// non-matching: pool, order: 44 words differ (first +0x8)
struct Unk02159e64 *func_020d2c64(s32 a0, s32 a1, s32 (*a2)(), s32 (*a3)(), s32 (*a4)()) {
    struct Unk02159e64 *v1;
    s32 v2;
    struct Unk02159e64 *v3;

    v1 = (*(struct Unk02159e64 *) &data_02159e64).mUnk_00;
    v2 = v1->mUnk_6c;
    if (v2 == 2) {
        v1->mUnk_6c = 3;
        (*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_6e = 0;
    }
    (*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_76 = (u16) a4;
    (*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_7a = a0;
    (*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_7c = a1;
    (*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_80 = a2;
    (*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_84 = a3;
    (*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_88 = 0;
    (*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_94 = -1;
    (*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_96 = -1;
    (*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_98 = 0;
    (*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_9a = -1;
    (*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_9c = -1;
    (*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_a0 = 0;
    v3 = (*(struct Unk02159e64 *) &data_02159e64).mUnk_00;
    v3->mUnk_a4 = 0;
    return v3;
}

struct Unk02159e64 *func_020d2c38(void) {
    struct Unk02159e64 *v1;
    struct Unk02159e64 *v2;

    v1 = (struct Unk02159e64 *) (&data_02159e64);
    v2 = v1->mUnk_00;
    if (v2->mUnk_6c == 2) {
        v2->mUnk_6c = 3;
        v1 = v1->mUnk_00;
        v1->mUnk_6e = 0;
    }
    return v1;
}

struct Unk02159e64 *func_020d2c10(void) {
    struct Unk02159e64 *v1;

    (*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_6c = 0;
    v1 = (*(struct Unk02159e64 *) &data_02159e64).mUnk_00;
    v1->mUnk_7a = 0xffff;
    return v1;
}

void func_020d2b80(struct Unk0207d42cB **a0) {
    struct Unk02159e5cB *v1;
    u8 b4[64];

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x20);
    func_020c78f4(a0, data_02143c6c, data_02143c64);
    func_0205ece8(b4, 0x40, data_02143cc4, data_02143c6c, data_02143c74);
    func_02086548((struct Unk02086548Y *) v1, func_0207e0d0(b4));
    data_02159e5c = v1;
}

// non-matching: size: 4 bytes larger (0x5c vs 0x58); 9 words differ (first +0x8)
s32 func_020d2b28(s32 a0, void *a1) {
    void *v1;
    s32 v2;
    u8 b0[32];

    v1 = data_02130ea4[a0].mUnk_00;
    data_02143c58 = (s32) v1;
    func_02002f94((struct Unk02002e48 *) b0, data_02130ea4[a0].mUnk_04, v1);
    v2 = func_02002e60(b0, a1);
    data_02143c58 = -1;
    return v2;
}

void func_020d2afc(s32 a0) {
    void *v1;

    v1 = data_02130ea4[a0].mUnk_00;
    data_02143c58 = a0;
    FS_LoadOverlay(0, (u32) v1);
}

void func_020d2aa8(void) {
    s32 v1;

    v1 = data_02143c58;
    if (v1 == -1) {
        return;
    }
    FS_UnloadOverlay(0, (u32) data_02130ea4[v1].mUnk_00);
    data_02143c58 = -1;
}

// non-matching: regs, order: 33 words differ (first +0x8)
void func_020d29f4(s32 *a0, s32 a1, s32 a2) {
    s32 v8;
    u32 v7;
    u32 v6;
    s32 v5;
    u32 v4;
    u32 v3;
    struct Unk020d29f4Z *v2;
    u16 v1;

    v1 = 0;
    *a0 = v1;
    v2 = (struct Unk020d29f4Z *) ((u8 *) a0 + (a1 - 8));
    if (a2 == 0) {
        v3 = 0;
        v2->mUnk_00 = 0x544f5458;
        v4 = a1 - 4;
        if (v4 != 0) {
            do {
                v5 = *(u8 *) ((u8 *) a0 + v3);
                v3++;
                v1 += v5;
            } while (v3 < v4);
        }
        v2->mUnk_04 = v1 ^ 0xffff;
        return;
    }
    v6 = v1;
    v2->mUnk_00 = 0x444f473f;
    v7 = a1 - 4;
    if (v7 != 0) {
        do {
            v8 = *(u8 *) ((u8 *) a0 + v6);
            v6++;
            v1 += v8;
        } while (v6 < v7);
    }
    v2->mUnk_04 = v1;
}

void *func_020d29e4(struct Unk020d154c *a0, s32 a1) {
    return (u8 *) a0->mUnk_10 + a0->mUnk_04 * a1;
}

void *func_020d29d4(struct Unk020d154c *a0, s32 a1) {
    return (u8 *) a0->mUnk_14 + a0->mUnk_04 * a1;
}

// non-matching: size: 36 bytes larger (0x120 vs 0xfc); 47 words differ (first +0x4)
struct Unk020d154c *func_020d28d8(s32 a0, s32 a1) {
    struct Unk02159e38B *v1;

    v1 = 0;
    switch (a0) {
        case 1:
            v1 = a1 * 0x18 + (data_02159e38 + 0x143c);
            break;
        case 2:
            v1 = a1 * 0x18 + (data_02159e38 + 0x1484);
            break;
        case 0:
            v1 = data_02159e38 + 0x140c;
            break;
        case 6:
            v1 = data_02159e38 + 0x1424;
            break;
        case 3:
            v1 = data_02159e38 + 0x14cc;
            break;
        case 4:
            v1 = a1 * 0x18 + (data_02159e38 + 0x14e4);
            break;
        case 5:
            v1 = a1 * 0x18 + (data_02159e38 + 0x155c);
            break;
    }
    return (struct Unk020d154c *) v1;
}

void func_020d28b0(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    func_02065914(a0, a1, a2, a3, a4, 1);
}

// non-matching: size: 16 bytes larger (0x314 vs 0x304); 56 words differ (first +0x8)
void *func_020d25ac(s32 a0) {
    struct Unk02159e38B *v1;
    s32 v2;
    struct Unk020d25acZ *v3;
    struct Unk020d154c *v4;
    s32 v5;
    struct Unk02159e38B *v6;
    struct Unk02159e38B *v7;
    s32 v8;
    struct Unk02159e38B *v9;
    struct Unk020d25acY *v10;
    struct Unk020d154c *v11;
    struct Unk020d25acX *v12;
    struct Unk020d154c *v13;
    s32 v14;
    struct Unk02159e38B *v15;
    struct Unk02159e38B *v16;
    s32 v17;
    struct Unk020d25acW *v18;
    struct Unk020d154c *v19;
    struct Unk02159e38B *v20;

    v1 = data_02159e38;
    if (v1->mUnk_00 == 0) {
        return (void *) 1;
    }
    if (v1->mUnk_06 > 0) {
        v2 = v1->mUnk_08;
        switch (v2) {
            case 0:
                v3 = (struct Unk020d25acZ *) ((u8 *) v1 + ((s16) v1->mUnk_04 * (s16) 0x14 + 0xc));
                v1->mUnk_08 = 1;
                if (v3->mUnk_10 != 0) {
                    v4 = func_020d28d8(0, 0);
                    func_020d29f4(func_020d29e4(v4, 0), v4->mUnk_04, 1);
                }
                func_020d28b0(v3->mUnk_00, v3->mUnk_04, v3->mUnk_0c, 0, 0);
                break;
            case 1:
                v5 = a0 != 0 ? func_02065814() : func_02065820();
                if (v5 != 0 && func_020651dc() != 0) {
                    v5 = 0;
                }
                if (v5 != 0) {
                    v6 = data_02159e38;
                    v6->mUnk_04 = v6->mUnk_04 + 1;
                    v7 = data_02159e38;
                    v8 = v7->mUnk_04;
                    if (v8 >= v7->mUnk_06) {
                        v7->mUnk_08 = 2;
                        data_02159e38->mUnk_04 = 0;
                        v9 = data_02159e38;
                        v10 = (struct Unk020d25acY *) ((u8 *) v9 + ((s16) v9->mUnk_04 * (s16) 0x14 + 0xc));
                        if (v10->mUnk_10 != 0) {
                            v11 = func_020d28d8(0, 0);
                            func_020d29f4(func_020d29d4(v11, 0), v11->mUnk_04, 1);
                        }
                        func_020d28b0(v10->mUnk_00 + 0x20000, v10->mUnk_08, v10->mUnk_0c, 0, 0);
                    } else {
                        v12 = (struct Unk020d25acX *) ((u8 *) v7 + ((s16) v8 * (s16) 0x14 + 0xc));
                        if (v12->mUnk_10 != 0) {
                            v13 = func_020d28d8(0, 0);
                            func_020d29f4(func_020d29e4(v13, 0), v13->mUnk_04, 1);
                        }
                        func_020d28b0(v12->mUnk_00, v12->mUnk_04, v12->mUnk_0c, 0, 0);
                    }
                }
                break;
            case 2:
                v14 = a0 != 0 ? func_02065814() : func_02065820();
                if (v14 != 0 && func_020651dc() != 0) {
                    v14 = 0;
                }
                if (v14 != 0) {
                    v15 = data_02159e38;
                    v15->mUnk_04 = v15->mUnk_04 + 1;
                    v16 = data_02159e38;
                    v17 = v16->mUnk_04;
                    if (v17 >= v16->mUnk_06) {
                        v16->mUnk_08 = 3;
                    } else {
                        v18 = (struct Unk020d25acW *) ((u8 *) v16 + ((s16) v17 * (s16) 0x14 + 0xc));
                        if (v18->mUnk_10 != 0) {
                            v19 = func_020d28d8(0, 0);
                            func_020d29f4(func_020d29d4(v19, 0), v19->mUnk_04, 1);
                        }
                        func_020d28b0(v18->mUnk_00 + 0x20000, v18->mUnk_08, v18->mUnk_0c, 0, 0);
                    }
                }
                break;
        }
    }
    if (data_02159e38->mUnk_08 == 3) {
        func_02065134(data_02159e34);
        data_02159e38->mUnk_00 = 0;
    }
    v20 = data_02159e38;
    return (void *) (v20->mUnk_04 == v20->mUnk_06);
}

// non-matching: size, frame: 4 bytes larger (0x21c vs 0x218); 44 words differ (first +0x0)
void func_020d2394(struct Unk020d2394Z *a0, s32 *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    u8 *v5;
    s16 v6;
    s32 v7;
    u16 *v8;
    s16 v9;
    u16 *v10;
    s32 v11;
    u16 b4;

    b4 = 0;
    MIi_CpuClear16(b4, a0, 0x85c);
    a0->mUnk_00[0] = a2;
    v1 = *a1 * 0x10dcd + 1;
    *a1 = v1;
    a0->mUnk_02 = (u32) (((struct Unk020d2394Y *) data_02130384)[a2].mUnk_08 * (u16) v1) >> 0x10;
    v2 = *a1 * 0x10dcd + 1;
    *a1 = v2;
    a0->mUnk_03 = (u32) (v2 << 0x10) >> 0x1f;
    a0->mUnk_04 = 0x100;
    a0->mUnk_64e = 0;
    a0->mUnk_06 = -1;
    func_020444b8((s32 *) a0->mUnk_08, (s32 *) a0->mUnk_0c, a1, a0->mUnk_00[0]);
    v3 = 0;
    do {
        v4 = func_02044384(a1, a0->mUnk_00[0], v3);
        v5 = (u8 *) a0 + (v3 + 0x10);
        v3++;
        *v5 = v4;
    } while (v3 < 4);
    v6 = 0;
    do {
        v7 = func_02044340(a1, a0->mUnk_00[0], v6);
        v8 = &a0->mUnk_00[v6];
        v6++;
        *(u16 *) ((u8 *) v8 + 0x18) = v7;
    } while (v6 < 0x12);
    func_02044158(a1, a0->mUnk_00[0], a0->mUnk_03, a0->mUnk_3c, a0->mUnk_74);
    v9 = 0;
    do {
        v10 = &a0->mUnk_00[v9];
        v9++;
        *(u16 *) ((u8 *) v10 + 0x50) = *(s16 *) ((u8 *) v10 + 0x3c);
    } while (v9 < 0xa);
    a0->mUnk_64 = func_020419ec((struct Unk020419ec *) a0);
    a0->mUnk_66 = func_0208a7b8(a0->mUnk_00[0], 0);
    a0->mUnk_68 = 1;
    a0->mUnk_6a = 0;
    a0->mUnk_6c = 1;
    v11 = *a1 * 0x10dcd + 1;
    *a1 = v11;
    a0->mUnk_6f = (u16) ((u32) (v11 << 0x10) >> 0x1f) + 3;
    a0->mUnk_70 = -1;
    a0->mUnk_72 = 0;
    a0->mUnk_76 = 0x32;
    a0->mUnk_7d0 = -1;
    a0->mUnk_7d2 = 0;
    a0->mUnk_7d4 = 0;
    a0->mUnk_7d8 = -1;
    a0->mUnk_7da = 0;
    a0->mUnk_7dc = 0;
    a0->mUnk_7e0 = -1;
    a0->mUnk_7e2 = 0;
    a0->mUnk_7e4 = 0;
}

// non-matching: size, frame: 72 bytes smaller (0x168 vs 0x1b0); 61 words differ (first +0x1c)
void func_020d21e4(struct Unk020d21e4 *a0) {
    struct Unk0214d750B *v1;
    struct Unk020070b0 *v2;
    struct Unk020070b0B *v3;
    s16 v4;
    s32 v5;
    u16 v6;
    s32 v7;
    struct Unk020d21e4Z *v8;
    s32 v9;
    s16 v10;
    s32 v11;
    struct Unk020d21e4Z *v12;
    s32 v13;
    struct Unk020d21e4Y b0;
    s32 b8;
    u8 b9;
    u8 b10;
    u8 b11;
    s32 b12;
    u8 b13;
    u8 b14;
    u8 b15;
    struct Unk020d21e4Z b16;

    OS_GetOwnerInfo((OwnerInfo *) (&b16));
    OS_GetMacAddress(&b0);
    v1 = data_0214d750;
    v2 = &v1->mUnk_1c;
    b13 = v1->mUnk_1c.mUnk_00;
    *(u8 *) &b12 = v2->mUnk_04;
    v3 = &v1->mUnk_2c;
    b11 = v2->mUnk_08;
    b10 = v1->mUnk_2c.mUnk_00;
    v4 = 0;
    b9 = v3->mUnk_04;
    v5 = b0.mUnk_05;
    *(u8 *) &b8 = v3->mUnk_08;
    b14 = v4;
    b15 = v4;
    a0->mUnk_00 = v5;
    a0->mUnk_01 = b0.mUnk_04;
    a0->mUnk_02 = b0.mUnk_03;
    v6 = (b8 + b12) * 0x10dcd + 1;
    a0->mUnk_03 = v6 >> 8;
    a0->mUnk_04 = b0.mUnk_02;
    a0->mUnk_05 = v6;
    a0->mUnk_06 = b0.mUnk_01;
    a0->mUnk_07 = b0.mUnk_00;
    v7 = b16.mUnk_18;
    if (v7 > 0) {
        v8 = &b16;
        do {
            if (v4 < 0xa) {
                a0->mUnk_0c[v4] = v8->mUnk_04[v4];
            }
            v4++;
            v9 = b16.mUnk_18;
        } while (v4 < v9);
    }
    v10 = 0;
    v11 = b16.mUnk_4e;
    if (v11 > 0) {
        v12 = &b16;
        do {
            if (v10 < 0x1a) {
                a0->mUnk_22[v10] = v12->mUnk_1a[v10];
            }
            v10++;
            v13 = b16.mUnk_4e;
        } while (v10 < v13);
    }
    a0->mUnk_58 = 0;
    a0->mUnk_5a = b16.mUnk_02;
    a0->mUnk_5b = b16.mUnk_03;
}
