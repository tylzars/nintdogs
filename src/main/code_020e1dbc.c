#include "main/code_020e1dbc.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_020115cc.h"
#include "code_0201ca60.h"
#include "code_020219c8.h"
#include "code_02027884.h"
#include "code_02080f80.h"
#include "code_0208f0e4.h"
#include "code_02099940.h"
#include "code_0209b160.h"
#include "code_020a54c0.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020cf19c.h"
#include "main/code_020d21e4.h"
#include "main/code_020dbb00.h"
#include "main/code_020de5c8.h"
#include "main/code_020dedf8.h"
#include "main/code_020e11cc.h"
#include "main/code_020e2a94.h"
#include "main/code_020f8248.h"
#include "tick_counter_and_alarm_init.h"

void func_020e2a90(void) {}

// non-matching: size, frame: 4 bytes larger (0x170 vs 0x16c); 24 words differ (first +0xc)
void func_020e2924(void) {
    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    struct Unk0215a070 *v5;
    struct Unk02124e64 *v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk0215a070 *v10;
    struct Unk020e2924Z b0;

    v1 = OS_GetTick() * 0x10dcd + 1;
    v2 = v1 * 0x10dcd + 1;
    v3 = (u16) (v2 & 0xfff);
    v4 = (u16) (v1 & 0xfff);
    v5 = 0;
    v6 = data_02124e64;
    v7 = (s32) (((s64) v3 * 0x17000 + 0x800) >> 12) + 0xc000;
    v8 = v6->mUnk_00[(u16) (v2 * 0x10dcd + 1) >> 4 << 1];
    v9 = v6->mUnk_00[((u16) (v2 * 0x10dcd + 1) >> 4 << 1) + 1];
    v10 = data_0215a070;
    b0.mUnk_00 = (s32) (((s64) v7 * v8 + 0x800) >> 12);
    b0.mUnk_04 = (s32) ((((s64) v4 << 0x10) + 0x800) >> 12) + 0x16000;
    b0.mUnk_08 = (s32) (((s64) v7 * v9 + 0x800) >> 12);
    if (v10) {
        v5 = v10->mUnk_00.mUnk_00;
    }
    func_0208129c(v5, 0xc, (struct Unk0208129c *) (&b0));
    func_0208129c(v5, 0xb, (struct Unk0208129c *) (&b0));
    func_0208129c(v5, 0xd, (struct Unk0208129c *) (&b0));
    func_0208f0e4(1, &b0);
}

// non-matching: size: 4 bytes larger (0x108 vs 0x104); 12 words differ (first +0x60)
void func_020e2820(struct Unk020e2820 *a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    v1 = a0->mUnk_04;
    switch (v1) {
        default:
            return;
        case 0:
            a0->mUnk_04 = 0x500;
            a0->mUnk_06 = 0;
            return;
        case 0x500:
            a0->mUnk_06 = a0->mUnk_06 + 1;
            if (a0->mUnk_06 > 0x1e) {
                func_020e2dcc();
            }
            v2 = a0->mUnk_06;
            if (v2 >= 0x1e) {
                if (v2 % 0x1e == 0) {
                    a0->mUnk_1c = (u32) ((u16) (OS_GetTick() * 0x10dcd + 1) * 0x15) >> 0x10;
                }
            }
            v3 = a0->mUnk_1c;
            if (v3 > 0) {
                a0->mUnk_1c = v3 - 1;
            }
            if (a0->mUnk_1c == 0) {
                a0->mUnk_1c = -1;
                func_020e2924();
            }
            if (a0->mUnk_06 > 0xc8) {
                a0->mUnk_04 = 1;
                a0->mUnk_0c = 1;
            }
            return;
    }
}

// non-matching: size: 4 bytes larger (0x4c vs 0x48); 4 words differ (first +0x28)
struct Unk020e27d8 *func_020e27d8(struct Unk0207d42cB **a0) {
    struct Unk020e27d8 *v1;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x20);
    func_020dc008((struct Unk020dc008 *) v1);
    v1->mUnk_00 = 3;
    v1->mUnk_10 = (s32(*)()) func_020e2820;
    v1->mUnk_14 = (s32(*)()) func_020e2a90;
    v1->mUnk_1c = -1;
    return v1;
}

u16 *func_020e279c(s32 a0) {
    u16 *v1;

    v1 = 0;
    if (a0 == 0x30002) {
        v1 = &((struct Unk020cf098 *) func_0202816c(func_01ffdb08(func_020f87c0())))->mUnk_78;
    }
    return v1;
}

s32 func_020e251c(s32 a0) {
    void *v1;
    struct Unk020cf098 *v2;
    s32 v3;
    struct Unk020e2080 *v4;
    s32 v5;
    struct Unk0214d750B *v6;
    struct Unk0214d750B *v7;
    struct Unk0214d750B *v8;
    struct Unk0214d750B *v9;

    v1 = func_01ffdb08(a0);
    v2 = (struct Unk020cf098 *) func_0202816c(v1);
    v3 = -1;
    v4 = data_02159e74->mUnk_04;
    v5 = v4->mUnk_00 != 7 ? 0 : v4->mUnk_1c->mUnk_04;
    switch (v5) {
        case 6:
            if (func_020cfe34(v2) == 0) {
                v3 = 0;
            } else {
                v6 = data_0214d750;
                if (func_020cfdc0((s32) v2, &v6->mUnk_1c, &v6->mUnk_2c) == 0) {
                    v3 = 1;
                }
            }
            break;
        case 7:
            if (func_020cfe34(v2) == 0) {
                v3 = 0;
            }
            break;
        case 1:
            if (func_020cfe34(v2) == 0) {
                v3 = 0;
            } else {
                v7 = data_0214d750;
                if (func_020cfb38(v2, &v7->mUnk_1c, &v7->mUnk_2c) != 0) {
                    v3 = 2;
                } else if (func_02027f68(v1, 3) == 0x2710) {
                    v3 = 4;
                } else if (func_02027f68(v1, 4) == 0x2710) {
                    v3 = 5;
                } else if (func_02027f68(v1, 7) == 0) {
                    v3 = 6;
                }
            }
            break;
        case 3:
            if (func_020cfe34(v2) == 0) {
                v3 = 0;
            } else {
                v8 = data_0214d750;
                if (func_020cfb38(v2, &v8->mUnk_1c, &v8->mUnk_2c) != 0) {
                    v3 = 2;
                } else if (func_02027f68(v1, 3) == 0x2710) {
                    v3 = 4;
                } else if (func_02027f68(v1, 4) == 0x2710) {
                    v3 = 5;
                } else if (func_02027f68(v1, 7) == 0) {
                    v3 = 6;
                }
            }
            break;
        case 2:
            if (func_020cfe34(v2) == 0) {
                v3 = 0;
            } else {
                v9 = data_0214d750;
                if (func_020cfb38(v2, &v9->mUnk_1c, &v9->mUnk_2c) != 0) {
                    v3 = 2;
                } else if (v2->mUnk_6a <= 0) {
                    v3 = 3;
                } else if (func_02027f68(v1, 3) == 0x2710) {
                    v3 = 4;
                } else if (func_02027f68(v1, 4) == 0x2710) {
                    v3 = 5;
                } else if (func_02027f68(v1, 7) == 0) {
                    v3 = 6;
                }
            }
            break;
        case 4:
        case 5:
            if (func_020cfe34(v2) == 0) {
                v3 = 0;
            }
            break;
    }
    return v3;
}

// non-matching: size: 8 bytes larger (0x2a0 vs 0x298); 74 words differ (first +0x1c)
void func_020e2284(struct Unk0203b934_108 *a0) {
    s32 v1;
    s32 v2;
    s16 v3;
    s16 v4;
    struct Unk02159e64 *v5;
    s32 v6;
    s16 v7;
    s16 v8;

    v1 = a0->mUnk_2a;
    switch (v1) {
        default:
            return;
        case 0:
            if ((*(struct Unk02159eb4 *) &data_02159eb4).mUnk_00->mUnk_48bc != 1) {
                if (func_020f87c0() < 0) {
                    return;
                }
                v2 = func_020e251c(func_020f87c0());
                if (v2 != -1) {
                    a0->mUnk_2a = 1;
                    func_020d2c64(0, data_02144490[v2].mUnk_00, (s32(*)()) data_02144490[v2].mUnk_02,
                                  (s32(*)()) func_020e279c, 0);
                } else {
                    a0->mUnk_2a = 2;
                    func_020d2c64(0, 0x44d, func_020e2080(data_02159e74->mUnk_04), (s32(*)()) func_020e279c, 0);
                }
                func_020a5c0c(func_020f87c0());
                return;
            }
            a0->mUnk_6c = -2;
            a0->mUnk_2e = 2;
            a0->mUnk_30 = 0;
            return;
        case 1:
            if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_a4 == 0) {
                return;
            }
            v3 = 0;
            for (v4 = 0; v4 < 3; v4++) {
                if (func_01ffdb08(v4) != 0) {
                    v3++;
                }
            }
            if (v3 <= 1) {
                a0->mUnk_6c = -2;
                a0->mUnk_2e = 2;
                a0->mUnk_30 = 0;
                return;
            }
            func_020f87f4();
            a0->mUnk_2a = 0;
            func_020a5bf0();
            return;
        case 2:
            v5 = (*(struct Unk02159e64 *) &data_02159e64).mUnk_00;
            if (v5->mUnk_a4 == 0) {
                return;
            }
            v6 = v5->mUnk_9a;
            switch (v6) {
                default:
                    return;
                case 0:
                    a0->mUnk_6c = func_020f87c0();
                    a0->mUnk_2e = 2;
                    a0->mUnk_30 = 0;
                    return;
                case 1:
                    v7 = 0;
                    for (v8 = 0; v8 < 3; v8++) {
                        if (func_01ffdb08(v8) != 0) {
                            v7++;
                        }
                    }
                    if (v7 <= 1) {
                        a0->mUnk_6c = -2;
                        a0->mUnk_2e = 2;
                        a0->mUnk_30 = 0;
                        return;
                    }
                    func_020f87f4();
                    a0->mUnk_2a = 0;
                    func_020a5bf0();
                    return;
            }
            break;
    }
}

void func_020e2220(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_2e;
    switch (v1) {
        case 0:
            func_020dec84(a0);
            return;
        case 1:
            func_020e2284(a0);
            return;
        case 4:
            if (func_020deb98(a0) == 0) {
                return;
            }
            func_020dedf8(a0);
            return;
        case 2:
        case 3:
        default:
            return;
    }
}

void func_020e221c(void) {}

// non-matching: size: 4 bytes larger (0xe0 vs 0xdc); 17 words differ (first +0x4)
void func_020e2140(struct Unk020e20ec *a0) {
    struct Unk020e2140 *v1;
    s32 v2;
    struct Unk020cf098 *v3;
    s32 v4;

    if (data_02159e94->mUnk_6c == -1) {
        return;
    }
    a0->mUnk_04 = 1;
    a0->mUnk_0c = 1;
    v1 = a0->mUnk_1c;
    if (!v1) {
        return;
    }
    v1->mUnk_06 = data_02159e94->mUnk_6c;
    v2 = data_02159e94->mUnk_6c;
    if (v2 < 0) {
        v1->mUnk_08 = -1;
        return;
    }
    v3 = (struct Unk020cf098 *) func_0202816c(func_01ffdb08(v2));
    v4 = v1->mUnk_04;
    switch (v4) {
        case 1:
            v1->mUnk_08 = v3->mUnk_68;
            return;
        case 2:
        case 6:
            v1->mUnk_08 = v3->mUnk_6a;
            return;
        case 3:
            v1->mUnk_08 = v3->mUnk_6c;
            return;
        case 0:
        case 4:
        case 5:
        default:
            v1->mUnk_08 = -1;
            return;
    }
}

void func_020e20ec(struct Unk020e20ec *a0) {
    s32 v1;

    v1 = a0->mUnk_04;
    switch (v1) {
        default:
            return;
        case 0:
            a0->mUnk_04 = 0x400;
            a0->mUnk_06 = 0;
            return;
        case 0x400:
            func_020e2140(a0);
            return;
    }
}

// non-matching: size: 16 bytes larger (0x7c vs 0x6c); 10 words differ (first +0x0)
void *func_020e2080(struct Unk020e2080 *a0) {
    void *v1;
    s32 v2;

    v1 = 0;
    v2 = a0->mUnk_1c->mUnk_04;
    switch (v2) {
        default:
            return v1;
        case 0:
            return v1;
        case 1:
            return (void *) 3;
        case 2:
            return (void *) 4;
        case 3:
            return (void *) 2;
        case 4:
            return (void *) 6;
        case 5:
            v1 = (void *) 5;
            return v1;
        case 6:
            return v1;
        case 7:
            return (void *) 1;
    }
}

struct Unk020dc008 *func_020e2030(struct Unk0207d42cB **a0, void *a1) {
    struct Unk020dc008 *v1;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x20);
    func_020dc008(v1);
    v1->mUnk_00 = 7;
    v1->mUnk_14 = (s32(*)()) func_020e221c;
    v1->mUnk_10 = (s32(*)()) func_020e20ec;
    v1->mUnk_1c = a1;
    return v1;
}

void func_020e202c(void) {}

// non-matching: size: 4 bytes larger (0x274 vs 0x270); 13 words differ (first +0x0)
void func_020e1dbc(struct Unk020e1d68 *a0) {
    s32 v1;
    struct Unk020e1dbc *v2;
    struct Unk020e1dbc *v3;
    struct Unk020e1dbc *v4;
    struct Unk020e1dbc *v5;

    v1 = data_02159e94->mUnk_100;
    switch (v1) {
        default:
            return;
        case 0:
            return;
        case 0xb:
            return;
        case 0xf:
            return;
        case 0x12:
            return;
        case 1:
            a0->mUnk_04 = 1;
            a0->mUnk_0c = 1;
            a0->mUnk_18 = 2;
            return;
        case 7:
            a0->mUnk_04 = 1;
            a0->mUnk_0c = 1;
            a0->mUnk_18 = 9;
            return;
        case 3:
            a0->mUnk_04 = 1;
            a0->mUnk_0c = 1;
            a0->mUnk_18 = 5;
            return;
        case 4:
            a0->mUnk_04 = 1;
            a0->mUnk_0c = 1;
            a0->mUnk_18 = 6;
            return;
        case 5:
            a0->mUnk_04 = 1;
            a0->mUnk_0c = 1;
            a0->mUnk_18 = 7;
            return;
        case 6:
            a0->mUnk_04 = 1;
            a0->mUnk_0c = 1;
            a0->mUnk_18 = 8;
            return;
        case 8:
            a0->mUnk_04 = 1;
            a0->mUnk_0c = 1;
            a0->mUnk_18 = 0xa;
            v2 = a0->mUnk_1c;
            if (v2) {
                v2->mUnk_08 = data_02159e94->mUnk_7c;
            }
            return;
        case 9:
            a0->mUnk_04 = 1;
            a0->mUnk_0c = 1;
            a0->mUnk_18 = 0xb;
            v3 = a0->mUnk_1c;
            if (v3) {
                v3->mUnk_08 = data_02159e94->mUnk_7c;
            }
            return;
        case 0x14:
            a0->mUnk_04 = 1;
            a0->mUnk_0c = 1;
            a0->mUnk_18 = 0x18;
            v4 = a0->mUnk_1c;
            if (v4) {
                v4->mUnk_08 = data_02159e94->mUnk_7c;
            }
            return;
        case 0xa:
            a0->mUnk_04 = 1;
            a0->mUnk_0c = 1;
            a0->mUnk_18 = 0xd;
            return;
        case 0xc:
            a0->mUnk_04 = 1;
            a0->mUnk_0c = 1;
            a0->mUnk_18 = 0xf;
            return;
        case 0xd:
            a0->mUnk_04 = 1;
            a0->mUnk_0c = 1;
            a0->mUnk_18 = 0x10;
            return;
        case 0xe:
            a0->mUnk_04 = 1;
            a0->mUnk_0c = 1;
            a0->mUnk_18 = 0x11;
            return;
        case 0x10:
            a0->mUnk_04 = 1;
            a0->mUnk_0c = 1;
            a0->mUnk_18 = 0x13;
            return;
        case 0x11:
            a0->mUnk_04 = 1;
            a0->mUnk_0c = 1;
            a0->mUnk_18 = 0x14;
            return;
        case 0x13:
            a0->mUnk_04 = 1;
            a0->mUnk_0c = 1;
            a0->mUnk_18 = 0x16;
            v5 = a0->mUnk_1c;
            if (!v5) {
                return;
            }
            v5->mUnk_04 = data_02159e94->mUnk_11a;
            a0->mUnk_1c->mUnk_06 = data_02159e94->mUnk_11c;
            return;
        case 2:
            a0->mUnk_04 = 1;
            a0->mUnk_0c = 1;
            return;
    }
}
