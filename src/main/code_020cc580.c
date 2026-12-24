#include "main/code_020cc580.h"
#include "code_0200347c.h"
#include "code_02099940.h"
#include "code_0209be34.h"
#include "main/code_020cad58.h"
#include "main/code_020cba04.h"
#include "main/code_020cd01c.h"
#include "tick_counter_and_alarm_init.h"

// non-matching: size: 12 bytes larger (0x104 vs 0xf8); 35 words differ (first +0x20)
s32 func_020ccf24(struct Unk020cd6bc *a0, void *a1, void *a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    struct Unk020ccf24X *v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s64 v12;
    struct Unk020ccf24X b0;
    struct Unk020ccf24W b16;

    v1 = a0->mUnk_13;
    b0.mUnk_00.mUnk_00 = v1;
    v2 = a0->mUnk_12;
    b0.mUnk_00.mUnk_04 = v2;
    v3 = a0->mUnk_11;
    v4 = &b0;
    b0.mUnk_00.mUnk_08 = v3;
    v5 = a0->mUnk_10;
    v6 = a0->mUnk_0f;
    v7 = a0->mUnk_0e;
    v8 = v3 - 1 + (v1 * 0x180 + (v2 - 1 << 5));
    b16.mUnk_00 = v4->mUnk_00;
    v9 = 0;
    if (b16.mUnk_00.mUnk_08 - 1 + (b16.mUnk_00.mUnk_00 * 0x180 + (b16.mUnk_00.mUnk_04 - 1 << 5)) < v8) {
        v10 = 0;
        v11 = 0;
    } else {
        v10 = (func_020cd418((struct Unk020cd418 *) v4, (struct Unk020cd418B *) (&b16)) + 1) * 0x15180 -
              (v7 + (v6 * 0x3c + v5 * 0xe10));
        v11 = v10 >> 0x1f;
    }
    v12 = func_020cd01c(a0, a1, a2);
    if ((((s64) v11 << 32 | (u32) v10)) < (v12)) {
        v9 = 1;
    }
    return v9;
}

// non-matching: size: 24 bytes larger (0x128 vs 0x110); 21 words differ (first +0x74)
void func_020cce14(s32 a0) {
    u32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;

    v1 = 0;
    *(u16 *) ((u8 *) a0) = v1;
    *(u16 *) ((u8 *) a0 + 2) = v1;
    *(u16 *) ((u8 *) a0 + 4) = 5;
    *(u16 *) ((u8 *) a0 + 6) = *(s16 *) ((u8 *) a0 + 4);
    *(u16 *) ((u8 *) a0 + 8) = v1;
    *(u16 *) ((u8 *) a0 + 0xa) = v1;
    *(u16 *) ((u8 *) a0 + 0xc) = 0x1e;
    *(u16 *) ((u8 *) a0 + 0xe) = v1;
    *(u16 *) ((u8 *) a0 + 0x10) = v1;
    *(u16 *) ((u8 *) a0 + 0x12) = v1;
    *(u16 *) ((u8 *) a0 + 0x14) = 1;
    *(u16 *) ((u8 *) a0 + 0x16) = v1;
    *(u16 *) ((u8 *) a0 + 0x18) = v1;
    *(u16 *) ((u8 *) a0 + 0x1a) = 1;
    *(u16 *) ((u8 *) a0 + 0x1c) = 0x64;
    *(s32 *) ((u8 *) a0 + 0x20) = -1;
    *(s32 *) ((u8 *) a0 + 0x24) = v1;
    *(s32 *) ((u8 *) a0 + 0x28) = v1;
    *(s32 *) ((u8 *) a0 + 0x2c) = v1;
    *(s32 *) ((u8 *) a0 + 0x30) = v1;
    *(u16 *) ((u8 *) a0 + 0x34) = v1;
    v2 = 0;
    do {
        v3 = a0 + (v1 << 2);
        v1++;
        *(s32 *) ((u8 *) v3 + 0x38) = v2;
    } while (v1 < 2);
    *(s32 *) ((u8 *) a0 + 0x40) = OS_GetTick();
    v4 = 0;
    *(u16 *) ((u8 *) a0 + 0x44) = v4;
    *(u16 *) ((u8 *) a0 + 0x46) = v4;
    *(u16 *) ((u8 *) a0 + 0x48) = -1;
    do {
        v5 = a0 + (v4 << 2);
        v4++;
        *(s32 *) ((u8 *) v5 + 0x4c) = -1;
    } while (v4 < 3);
    v6 = 0;
    *(u16 *) ((u8 *) a0 + 0x58) = v6;
    v7 = 0;
    do {
        v8 = a0 + (v6 << 1);
        v6++;
        *(u16 *) ((u8 *) v8 + 0x5a) = v7;
    } while (v6 < 0x100);
    v9 = a0 + 0x25c;
    do {
        *(s32 *) ((u8 *) v9) = 0;
        *(u16 *) ((u8 *) v9 + 4) = 0;
        v7++;
        *(u16 *) ((u8 *) v9 + 6) = 0;
        v9 += 8;
    } while (v7 < 0x20);
    *(s32 *) ((u8 *) a0 + 0x35c) = 0;
}

s32 func_020ccdc8(struct Unk020cbf5c *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mUnk_0e <= 0 && a0->mUnk_35c == 0) {
        v1 = 1;
        a0->mUnk_04 = (*(struct Unk02130da4 *) &data_02130da4).mUnk_14;
        a0->mUnk_0e = 0x1e;
        a0->mUnk_08 = a0->mUnk_08 | 2;
    }
    return v1;
}

// non-matching: regs, order: 8 words differ (first +0x94)
void func_020ccd00(struct Unk020ccd00Y *a0, void *a1, s32 a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    u32 v4;
    s32 v5;
    struct Unk020ccd00Z *v6;

    v1 = func_020cba04(a1, a2, a3);
    a0->mUnk_00[0].mUnk_00 = 1;
    a0->mUnk_2c = a1;
    a0->mUnk_20 = v1;
    a0->mUnk_30 = func_020cb9f8(a1, v1);
    v2 = 0;
    a0->mUnk_08 = v2;
    a0->mUnk_1a = 1;
    a0->mUnk_0c = 0x1e;
    a0->mUnk_10 = v2;
    a0->mUnk_14 = 1;
    a0->mUnk_04 = data_02130da4.mUnk_0a;
    if (a0->mUnk_58 > 0) {
        v3 = 0;
        do {
            a0->mUnk_5a[v2] = v3;
            v2++;
        } while (v2 < a0->mUnk_58);
    }
    v4 = 0;
    a0->mUnk_58 = v4;
    a0->mUnk_34 = v4;
    v5 = 0;
    do {
        v6 = &a0->mUnk_00[v4];
        v4++;
        *(s32 *) ((u8 *) v6 + 0x38) = v5;
    } while (v4 < 2);
}

// non-matching: regs, order: 8 words differ (first +0x74)
void func_020ccc5c(struct Unk020ccc5cY *a0) {
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    struct Unk020ccc5cZ *v5;

    a0->mUnk_00[0].mUnk_00 = 1;
    a0->mUnk_30 = func_020cb9f8(a0->mUnk_2c, a0->mUnk_20);
    v1 = 0;
    a0->mUnk_08 = v1;
    a0->mUnk_1a = 1;
    a0->mUnk_0c = 0x1e;
    a0->mUnk_10 = v1;
    a0->mUnk_14 = 1;
    a0->mUnk_04 = data_02130da4.mUnk_0a;
    if (a0->mUnk_58 > 0) {
        v2 = 0;
        do {
            a0->mUnk_5a[v1] = v2;
            v1++;
        } while (v1 < a0->mUnk_58);
    }
    v3 = 0;
    a0->mUnk_58 = v3;
    a0->mUnk_34 = v3;
    v4 = 0;
    do {
        v5 = &a0->mUnk_00[v3];
        v3++;
        *(s32 *) ((u8 *) v5 + 0x38) = v4;
    } while (v3 < 2);
}

void func_020cc778(struct Unk020cc580X *a0) {
    u16 *v1;
    u32 v2;
    u32 v4;
    u32 v5;
    u32 v3;
    s32 v6;
    s32 v7;
    s32 v8;
    u16 *v9;
    s32 v10;
    s32 v11;
    u32 v12;

    v10 = 1;
    v1 = a0->mUnk_38[a0->mUnk_34];
    v2 = v1[1];
    v4 = v1[3];
    v3 = ((u16) (v2 >> 8) << 16) | v1[2];
    v5 = v2 & 0xff;
    v12 = v4 & 0xff;
    v6 = (v4 << 16) | v1[4];
    v7 = (v1[5] << 16) | v1[6];
    v8 = (v1[7] << 16) | v1[8];

    switch (v3) {
        case 0:
            a0->mUnk_00[0].mUnk_00 = 3;
            a0->mUnk_00[0].mUnk_02 = v10;
            a0->mUnk_1a = 0;
            break;
        case 1:
            if (a0->mUnk_1a != 1) {
                a0->mUnk_00[0].mUnk_02 = 2;
                for (v11 = 0; v11 < a0->mUnk_58; v11++) {
                    a0->mUnk_5a[v11] = 0;
                }
                a0->mUnk_58 = 0;
            } else {
                a0->mUnk_00[0].mUnk_00 = 7;
                a0->mUnk_0a = a0->mUnk_0c;
            }
            break;
        case 2:
            if ((a0->mUnk_08 & 2) == 0) {
                a0->mUnk_00[0].mUnk_00 = 4;
                a0->mUnk_0a = v4;
            }
            break;
        case 8:
            a0->mUnk_00[0].mUnk_00 = 4;
            a0->mUnk_0a = v4;
            break;
        case 3:
            if (v12 != 0 && v12 < 11) {
                a0->mUnk_04 = ((s16 *) &data_02130da4)[v12];
            }
            break;
        case 4:
            a0->mUnk_0c = v4;
            break;
        case 7:
            switch (v4) {
                case 0:
                    a0->mUnk_00[0].mUnk_02 = 6;
                    break;
                case 1:
                    a0->mUnk_00[0].mUnk_02 = 7;
                    break;
                case 2:
                    a0->mUnk_00[0].mUnk_02 = 8;
                    break;
            }
            break;
        case 9:
            a0->mUnk_10 = v10;
            break;
        case 0x60000:
            a0->mUnk_00[0].mUnk_02 = 9;
            a0->mUnk_1c = v4;
            break;
        case 0x10000:
            a0->mUnk_00[0].mUnk_02 = 4;
            a0->mUnk_12 = v10;
            break;
        case 0x10001:
            a0->mUnk_00[0].mUnk_02 = 4;
            a0->mUnk_12 = 2;
            break;
        case 0x10002:
            a0->mUnk_00[0].mUnk_02 = 4;
            a0->mUnk_12 = 3;
            break;
        case 0x10003:
            a0->mUnk_00[0].mUnk_02 = 4;
            a0->mUnk_12 = 4;
            break;
        case 0x40000:
            a0->mUnk_08 |= 1;
            break;
        case 0x60001:
            a0->mUnk_00[0].mUnk_02 = 10;
            a0->mUnk_1c = v4;
            break;
        case 0x70000:
            a0->mUnk_00[0].mUnk_00 = 5;
            a0->mUnk_00[0].mUnk_02 = 5;
            a0->mUnk_46 = 2;
            a0->mUnk_48 = -1;
            a0->mUnk_4c = v6;
            a0->mUnk_50 = v7;
            a0->mUnk_54 = -1;
            break;
        case 0x70001:
            a0->mUnk_00[0].mUnk_00 = 5;
            a0->mUnk_00[0].mUnk_02 = 5;
            a0->mUnk_48 = -1;
            a0->mUnk_46 = 3;
            a0->mUnk_4c = v6;
            a0->mUnk_50 = v7;
            a0->mUnk_54 = v8;
            break;
        case 0x70002:
            a0->mUnk_00[0].mUnk_00 = 5;
            a0->mUnk_00[0].mUnk_02 = 5;
            a0->mUnk_46 = v10;
            a0->mUnk_48 = -1;
            a0->mUnk_4c = v6;
            a0->mUnk_50 = -1;
            a0->mUnk_54 = -1;
            break;
        case 0xff0000:
            a0->mUnk_14 = v12 + 1;
            break;
        case 0x30000:
        case 0x30002:
        case 0x30003:
        case 0x30004:
        case 0x30005:
        case 0x30006:
        case 0x30008:
        case 0x30009:
        case 0x3000b:
        case 0x3000d:
        case 0x3000e:
        case 0x3000f:
        case 0x30010:
        case 0x30011:
        case 0x30012:
        case 0x30013:
        case 0x30014:
        case 0x30015:
            v9 = a0->mUnk_28(v3, v12);
            v10 = 0;
            a0->mUnk_38[a0->mUnk_34] = (u16 *) (v5 + (u32) a0->mUnk_38[a0->mUnk_34]);
            a0->mUnk_34++;
            a0->mUnk_38[a0->mUnk_34] = v9;
            break;
    }
    if (v10 == 0) {
        return;
    }
    a0->mUnk_38[a0->mUnk_34] = (u16 *) (v5 + (u32) a0->mUnk_38[a0->mUnk_34]);
    switch (v3) {
        case 0:
        case 1:
            v9 = a0->mUnk_38[a0->mUnk_34];
            if (*v9 == 10) {
                a0->mUnk_38[a0->mUnk_34] = v9 + 1;
            }
            break;
    }
}

// non-matching: regs, order: 110 words differ (first +0x10)
s32 func_020cc580(struct Unk020cc580X *a0) {
    s32 v1;
    s32 v2;
    struct Unk020cc580Y *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u32 v10;
    s32 v11;
    struct Unk020cc580Z *v12;

    v1 = 0;
    v2 = 0;
    v3 = a0->mUnk_30;
    if (*(u16 **) ((u8 *) a0 + (a0->mUnk_34 << 2) + 0x38)) {
        a0->mUnk_06 = a0->mUnk_06 + 1;
        if (a0->mUnk_06 >= a0->mUnk_04) {
            a0->mUnk_06 = v1;
            v1 = 1;
        }
        if (v1 != 0) {
            v4 = *(*(u16 **) ((u8 *) a0 + (a0->mUnk_34 << 2) + 0x38));
            if (v4 == 0x1a) {
                func_020cc778(a0);
            } else {
                if (a0->mUnk_10 != 0) {
                    v4 = func_020cb204(v4);
                    a0->mUnk_10 = 0;
                }
                if (v4 != 0) {
                    a0->mUnk_5a[a0->mUnk_58] = v4;
                    a0->mUnk_58 = a0->mUnk_58 + 1;
                }
                v2 = 1;
                if (v4 == 0) {
                    v5 = a0->mUnk_34;
                    if (v5 == 0) {
                        if (a0->mUnk_1a != 1) {
                            v6 = v3->mUnk_04;
                            if (v6 != 0xffff) {
                                a0->mUnk_30 = func_020cb9f8(a0->mUnk_2c, v6);
                                v7 = 0;
                                a0->mUnk_08 = v7;
                                v8 = 1;
                                a0->mUnk_1a = v8;
                                a0->mUnk_0c = 0x1e;
                                a0->mUnk_10 = v7;
                                a0->mUnk_14 = v8;
                                a0->mUnk_04 = data_02130da4.mUnk_0a;
                                if (a0->mUnk_58 > 0) {
                                    v9 = 0;
                                    do {
                                        a0->mUnk_5a[v7] = v9;
                                        v7++;
                                    } while (v7 < a0->mUnk_58);
                                }
                                v10 = 0;
                                a0->mUnk_58 = v10;
                                a0->mUnk_34 = v10;
                                v11 = 0;
                                do {
                                    v12 = &a0->mUnk_00[v10];
                                    v10++;
                                    *(s32 *) ((u8 *) v12 + 0x38) = v11;
                                } while (v10 < 2);
                            } else {
                                a0->mUnk_00[0].mUnk_00 = 2;
                            }
                        } else {
                            a0->mUnk_00[0].mUnk_00 = 6;
                            a0->mUnk_0a = a0->mUnk_0c;
                        }
                    } else {
                        *(s32 *) ((u8 *) a0 + (v5 << 2) + 0x38) = 0;
                        a0->mUnk_34 = a0->mUnk_34 - 1;
                    }
                } else {
                    (*(u16 **) ((u8 *) a0 + (a0->mUnk_34 << 2) + 0x38))++;
                }
            }
        }
        return v2;
    }
    a0->mUnk_00[0].mUnk_02 = 3;
    *(u16 **) ((u8 *) a0 + (a0->mUnk_34 << 2) + 0x38) = func_020cbc18(a0->mUnk_2c, v3->mUnk_02);
    return v2;
}
