#include "main/code_020d21e4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "code_020142a4.h"
#include "code_0205ece8.h"
#include "code_02065134.h"
#include "code_02065194.h"
#include "code_02065508.h"
#include "code_0206cbc4.h"
#include "code_0207e0d0.h"
#include "code_02080df4.h"
#include "code_020861e0.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020a2428.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020cd01c.h"
#include "main/code_020cfe78.h"
#include "main/code_020d154c.h"
#include "ov000/code_0215a0a0_ov000.h"
#include "ov001/code_0215a0a0_ov001.h"
#include "ov002/code_0215a0a0_ov002.h"
#include "ov007/code_0215ceb4.h"
#include "ov007/code_0215d0ec.h"
#include "ov008/code_0215a0a0_ov008.h"
#include "ov009/code_0215a0a0_ov009.h"
#include "ov010/code_0215a0a0_ov010.h"
#include "ov011/code_0215a0a0_ov011.h"
#include "ov012/code_0215a0a0_ov012.h"
#include "ov013/code_0215a0a0_ov013.h"
#include "ov014/code_0215a0a0_ov014.h"
#include "ov015/code_0215a0a0_ov015.h"
#include "ov016/code_0215a0a0_ov016.h"
#include "ov017/code_0215a0a0_ov017.h"
#include "ov018/code_0215a0a0_ov018.h"
#include "ov019/code_0215aa54.h"
#include "ov020/code_0215a0a0_ov020.h"
#include "ov021/code_0215a0a0_ov021.h"
#include "ov022/code_0215a0a0_ov022.h"
#include "ov024/code_0215a0a0_ov024.h"
#include "ov025/code_0215a0a0_ov025.h"
#include "ov026/code_0215a0a0_ov026.h"
#include "ov027/code_0215a0a0_ov027.h"
#include "ov028/code_0215a0a0_ov028.h"
#include "ov029/code_0215a0a0_ov029.h"
#include "overlay_load_start_and_unload.h"
#include "reset_interrupts_halt_5.h"
#include "main/data_02130384.h"

char data_02143c5c[] = "FTS";

const struct Unk02130ea4 data_02130ea4[30] = {
    {8, func_ov008_0215a0a0},
    {9, func_ov009_0215a0a0},
    {10, func_ov010_0215a0a0},
    {11, func_ov011_0215a0a0},
    {12, func_ov012_0215a0a0},
    {13, func_ov013_0215a0a0},
    {14, func_ov014_0215a0a0},
    {15, func_ov015_0215a0a0},
    {16, func_ov016_0215a6a8},
    {19, (s32(*)()) func_ov019_0215ed38},
    {20, func_ov020_0215a0a0},
    {21, func_ov021_0215a0a0},
    {22, func_ov022_0215a0a0},
    {23, 0},
    {26, func_ov026_0215a0a0},
    {17, func_ov017_0215a0a0},
    {18, func_ov018_0215a0a0},
    {24, func_ov024_0215a0a0},
    {25, func_ov025_0215a4d0},
    {27, func_ov027_0215a0a0},
    {28, func_ov028_0215a428},
    {0, func_ov000_0215a0a0},
    {4, 0},
    {5, 0},
    {6, 0},
    {1, func_ov001_0215a0a0},
    {3, 0},
    {7, (s32(*)()) func_ov007_0215d6e8},
    {2, func_ov002_0215a0a0},
    {29, func_ov029_0215a0a0},
};

s32 data_02143c58 = -1;
char data_02143c60[] = "FTT";
char data_02143c7c[] = "nitro_dog_t";
char data_02143c88[] = "nitro_dog_s";
char data_02143c94[] = "/Font/nitro_dog_s.narc";
char data_02143cac[] = "/Font/nitro_dog_t.narc";
char *data_02143c6c[2] = {data_02143c5c, data_02143c60};
char *data_02143c74[2] = {data_02143c88, data_02143c7c};
char *data_02143c64[2] = {data_02143c94, data_02143cac};

s32 data_02159e60;
struct Unk02085e88 *data_02159e5c;

void func_020d2d20(void) {
    struct Unk0209d90cW *v1;
    void (*v2)(struct Unk0209d90cW *);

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

enum func_020d2c64_enum { func_020d2c64_enum_0 };

struct Unk0209d90cW *func_020d2c64(s32 a0, s32 a1, s32 (*a2)(), s32 (*a3)(), s32 (*a4)()) {
    struct Unk0209d90cW *v1;
    enum func_020d2c64_enum v2;
    s32 v3;

    if (data_02159e64->mUnk_6c == 2) {
        if (data_02159e64->mUnk_6c == 2) {
            data_02159e64->mUnk_6c = 3;
            data_02159e64->mUnk_6e = 0;
        }
    }
    v2 = func_020d2c64_enum_0;
    v3 = -1;
    data_02159e64->mUnk_76 = (u16) a4;
    data_02159e64->mUnk_7a = a0;
    data_02159e64->mUnk_7c = a1;
    data_02159e64->mUnk_80 = (s32) a2;
    data_02159e64->mUnk_84 = a3;
    data_02159e64->mUnk_88 = v2;
    data_02159e64->mUnk_94 = v3;
    data_02159e64->mUnk_96 = v3;
    data_02159e64->mUnk_98 = v2;
    data_02159e64->mUnk_9a = v3;
    data_02159e64->mUnk_9c = v3;
    data_02159e64->mUnk_a0 = v2;
    v1 = data_02159e64;
    v1->mUnk_a4 = 0;
    return v1;
}

void func_020d2c38(void) {
    if (data_02159e64->mUnk_6c == 2) {
        data_02159e64->mUnk_6c = 3;
        data_02159e64->mUnk_6e = 0;
    }
}

void func_020d2c10(void) {
    data_02159e64->mUnk_6c = 0;
    data_02159e64->mUnk_7a = 0xffff;
}

void func_020d2b80(struct Unk0207d42cB **a0) {
    struct Unk02085e88 *v1;
    u8 b4[64];

    v1 = func_020038a8((s32 *) a0, 0x20);
    func_020c78f4(a0, data_02143c6c[0], (u8 *) data_02143c64[0]);
    func_0205ece8(b4, 0x40, "%s:%s.bnfr", data_02143c6c[0], data_02143c74[0]);
    func_02086548(v1, func_0207e0d0(b4));
    data_02159e5c = v1;
}

s32 func_020d2b28(s32 a0, void *a1) {
    const struct Unk02130ea4 *v3;
    s32 v1;
    s32 v2;
    u8 b0[32];

    v3 = &data_02130ea4[a0];
    v1 = v3->mUnk_00;
    data_02143c58 = v1;
    func_02002f94((struct Unk02002e48 *) b0, v3->mUnk_04, v1);
    v2 = func_02002e60(b0, a1);
    data_02143c58 = -1;
    return v2;
}

void func_020d2afc(s32 a0) {
    s32 v1;

    v1 = data_02130ea4[a0].mUnk_00;
    data_02143c58 = a0;
    FS_LoadOverlay(0, v1);
}

void func_020d2aa8(void) {
    s32 v1;

    v1 = data_02143c58;
    if (v1 == -1) {
        return;
    }
    FS_UnloadOverlay(0, data_02130ea4[v1].mUnk_00);
    data_02143c58 = -1;
}

void func_020d29f4(s32 *a0, s32 a1, s32 a2) {
    s32 v8;
    u32 v7;
    u32 v6;
    s32 v5;
    u32 v4;
    u16 v1;
    u32 v3;
    struct Unk020d1cdcZ *v2;

    v1 = 0;
    *a0 = v1;
    v2 = (struct Unk020d1cdcZ *) ((u8 *) a0 + a1 - 8);
    if (a2 != 0) {
        v6 = 0;
        v2->mUnk_00 = 0x444f473f;
        v7 = a1 - 4;
        if (v7 != 0) {
            do {
                v8 = ((u8 *) a0)[v6++];
                v1 += v8;
            } while (v6 < v7);
        }
        v2->mUnk_04 = v1;
        return;
    }
    v3 = 0;
    v2->mUnk_00 = 0x544f5458;
    v4 = a1 - 4;
    if (v4 != 0) {
        do {
            v5 = ((u8 *) a0)[v3++];
            v1 += v5;
        } while (v3 < v4);
    }
    v2->mUnk_04 = v1 ^ 0xffff;
}

void *func_020d29e4(struct Unk020d154c *a0, s32 a1) {
    return a0->mUnk_10 + a0->mUnk_04 * a1;
}

void *func_020d29d4(struct Unk020d154c *a0, s32 a1) {
    return a0->mUnk_14 + a0->mUnk_04 * a1;
}

struct Unk020d154c *func_020d28d8(s32 a0, s32 a1) {
    struct Unk020d154c *v1;

    v1 = 0;
    switch (a0) {
        case 1:
            v1 = (struct Unk020d154c *) &data_02159e38->mUnk_143c[a1];
            break;
        case 2:
            v1 = (struct Unk020d154c *) &(&data_02159e38->mUnk_143c[3])[a1];
            break;
        case 0:
            v1 = (struct Unk020d154c *) &data_02159e38->mUnk_140c;
            break;
        case 6:
            v1 = (struct Unk020d154c *) &data_02159e38->pad_1420[1];
            break;
        case 3:
            v1 = (struct Unk020d154c *) &data_02159e38->mUnk_14cc;
            break;
        case 4:
            v1 = (struct Unk020d154c *) &data_02159e38->mUnk_14e4[a1];
            break;
        case 5:
            v1 = (struct Unk020d154c *) &data_02159e38->mUnk_155c[a1];
            break;
    }
    return v1;
}

void func_020d28b0(s32 a0, void *a1, s32 a2, s32 a3, s32 a4) {
    func_02065914(a0, (s32) a1, a2, a3, a4, 1);
}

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
    struct Unk020d25acZ *v10;
    struct Unk020d154c *v11;
    struct Unk020d25acZ *v12;
    struct Unk020d154c *v13;
    s32 v14;
    struct Unk02159e38B *v15;
    struct Unk02159e38B *v16;
    s32 v17;
    struct Unk020d25acZ *v18;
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
                v3 = &v1->mUnk_0c[v1->mUnk_04];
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
                        v10 = &v9->mUnk_0c[v9->mUnk_04];
                        if (v10->mUnk_10 != 0) {
                            v11 = func_020d28d8(0, 0);
                            func_020d29f4(func_020d29d4(v11, 0), v11->mUnk_04, 1);
                        }
                        func_020d28b0(v10->mUnk_00 + 0x20000, v10->mUnk_08, v10->mUnk_0c, 0, 0);
                    } else {
                        v12 = &v7->mUnk_0c[(s16) v8];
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
                        v18 = &v16->mUnk_0c[(s16) v17];
                        if (v18->mUnk_10 != 0) {
                            v19 = func_020d28d8(0, 0);
                            func_020d29f4(func_020d29d4(v19, 0), v19->mUnk_04, 1);
                        }
                        func_020d28b0(v18->mUnk_00 + 0x20000, v18->mUnk_08, v18->mUnk_0c, 0, 0);
                    }
                }
                break;
            case 3:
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

static inline u16 func_020d2394_inline(s32 v1, u16 a1) {
    return (u32) (a1 * (u16) v1) >> 0x10;
}

void func_020d2394(struct Unk020cf098 *a0, s32 *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s16 v6;
    s32 v7;
    s16 v9;
    s32 v11;
    volatile u16 b4;

    b4 = 0;
    MIi_CpuClear16(b4, a0, 0x85c);
    a0->mUnk_00 = a2;
    v1 = *a1 * 0x10dcd + 1;
    *a1 = v1;
    a0->mUnk_02 = func_020d2394_inline(v1, ((struct Unk020d2394Y *) data_02130384)[a2].mUnk_08);
    v2 = *a1 * 0x10dcd + 1;
    *a1 = v2;
    a0->mUnk_03 = (u32) (v2 << 0x10) >> 0x1f;
    a0->mUnk_04 = 0x100;
    a0->mUnk_64e = 0;
    a0->mUnk_06 = -1;
    func_020444b8(&a0->mUnk_08, &a0->mUnk_0c, a1, a0->mUnk_00);
    v3 = 0;
    do {
        v4 = func_02044384(a1, a0->mUnk_00, v3);
        a0->mUnk_10[v3] = v4;
        v3++;
    } while (v3 < 4);
    v6 = 0;
    do {
        v7 = func_02044340(a1, a0->mUnk_00, v6);
        a0->mUnk_18[v6] = v7;
        v6++;
    } while (v6 < 0x12);
    func_02044158(a1, a0->mUnk_00, a0->mUnk_03, a0->mUnk_3c, &a0->mUnk_74);
    v9 = 0;
    do {
        a0->mUnk_50[v9] = a0->mUnk_3c[v9];
        v9++;
    } while (v9 < 0xa);
    a0->mUnk_50[10] = func_020419ec(a0);
    a0->mUnk_66 = func_0208a7b8(a0->mUnk_00, 0);
    a0->mUnk_68 = 1;
    a0->mUnk_6a = 0;
    a0->mUnk_6c = 1;
    v11 = *a1 * 0x10dcd + 1;
    *a1 = v11;
    a0->mUnk_6f = (u16) ((u32) (v11 << 0x10) >> 0x1f) + 3;
    a0->mUnk_70 = -1;
    a0->mUnk_72 = 0;
    a0->mUnk_76 = 0x32;
    a0->mUnk_7d0.mUnk_00 = -1;
    a0->mUnk_7d0.mUnk_02 = 0;
    a0->mUnk_7d0.mUnk_04 = 0;
    a0->mUnk_7d8.mUnk_00 = -1;
    a0->mUnk_7d8.mUnk_02 = 0;
    a0->mUnk_7d8.mUnk_04 = 0;
    a0->mUnk_7e0.mUnk_00 = -1;
    a0->mUnk_7e0.mUnk_02 = 0;
    a0->mUnk_7e0.mUnk_04 = 0;
}

void func_020d21e4(struct Unk020d21e4 *a0) {
    struct Unk0214d750B *v1;
    struct RTCDate *v2;
    struct RTCTime *v3;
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
    struct Unk020d0668 b8;
    struct Unk020d21e4Z b16;

    OS_GetOwnerInfo((OwnerInfo *) &b16);
    OS_GetMacAddress(&b0);
    v1 = data_0214d750;
    v2 = &v1->mUnk_1c;
    ((u8 *) &b8)[5] = v1->mUnk_1c.mYear;
    ((u8 *) &b8)[4] = v2->mMonth;
    v3 = &v1->mUnk_2c;
    ((u8 *) &b8)[3] = v2->mDay;
    ((u8 *) &b8)[2] = v1->mUnk_2c.mHour;
    v4 = 0;
    ((u8 *) &b8)[1] = v3->mMinute;
    v5 = b0.mUnk_05;
    ((u8 *) &b8)[0] = v3->mSecond;
    ((u8 *) &b8)[6] = v4;
    ((u8 *) &b8)[7] = v4;
    a0->mUnk_00 = v5;
    a0->mUnk_01 = b0.mUnk_04;
    a0->mUnk_02 = b0.mUnk_03;
    v6 = (b8.mUnk_00 + b8.mUnk_04) * 0x10dcd + 1;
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
