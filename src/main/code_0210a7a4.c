#include "main/code_0210a7a4.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02005a68.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0201ca60.h"
#include "code_02026bfc.h"
#include "code_02027884.h"
#include "code_0209b160.h"
#include "code_0209be34.h"
#include "main/code_020cba04.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d21e4.h"
#include "main/code_020e67e4.h"
#include "main/code_020e8bd4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed8a0.h"
#include "main/code_020fe530.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02109b54.h"
#include "main/code_0210b39c.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "screen_data_unpack.h"
#include "tick_counter_and_alarm_init.h"

void func_0210b340(struct Unk0210b7f8 *a0, struct Unk0210b7f8 *a1, struct Unk0210b580 *a2, s32 a3) {
    u8 b0[16];
    u8 b16[16];
    u8 b32[16];

    func_0210b7f8((struct Unk0210b39c *) b0, a0);
    func_0210b7f8((struct Unk0210b39c *) b16, a1);
    func_0210b39c((struct Unk0210b39c *) b0, (struct Unk0210b39c *) b16, (struct Unk0210b39cB *) b32, a3);
    func_0210b580((struct Unk0210b39cB *) b32, a2);
}

void func_0210b284(struct Unk0210b284 *a0) {
    NNSG2dBinaryFileHeader *v1;
    void *v2;
    NNSG2dBinaryFileHeader *v3;

    a0->mUnk_04 = 0;
    a0->mUnk_00 = 0;
    v1 = func_020ff0dc(0, data_021479b8);
    v2 = func_020ff0dc(0, data_021479c8);
    v3 = func_020ff0dc(0, data_021479dc);
    func_0210350c(0, 0);
    func_02103540(0, v1);
    func_0210334c(0, v2);
    func_021032f0(0, v3);
    func_02102c14(0, 1, (struct Unk020edc34 *) 1);
    func_02102c14(0, 0, 0);
    func_02102640();
    func_02102df4(0, 1, -0x100, 0);
}

void func_0210b280(void) {}

void func_0210b27c(void) {}

void func_0210b278(void) {}

void func_0210b274(void) {}

void func_0210b1f0(struct Unk0210b1f0 *a0) {
    s32 v1;
    s32 v2;

    a0->mUnk_04 = a0->mUnk_04 + 1;
    v1 = a0->mUnk_04;
    if (v1 > 0xa) {
        data_0215a008->mUnk_198 = 1;
        return;
    }
    v2 = -(0xa - v1 << 8);
    func_02102df4(0, 1, (s16) (v2 / 0xa), 0);
}

void func_0210b1d8(void) {
    func_02102c14(0, 1, 0);
}

void func_0210b1c0(void) {
    data_0215a008->mUnk_19c = (struct Unk020edc34 *) 1;
}

void func_0210b1a4(struct Unk0210b1a4 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_08 = 0x1fa4;
    a0->mUnk_0a = 0;
}

void func_0210b1a0(void) {}

void func_0210b19c(void) {}

// non-matching: regs, sched: 29 words differ (first +0x8)
void func_0210af98(struct Unk0210af98 *a0) {
    s32 v1;
    struct Unk020cb9f8 *v2;
    u16 v3;
    s32 v4;
    u16 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    u16 v9;
    s32 v10;
    s32 v11;
    u16 v12;
    s32 v13;

    v1 = data_0214d5fc.mUnk_00;
    v2 = data_02159e30->mUnk_20;
    if ((u16) (v1 & 0x40) != 0) {
        v5 = a0->mUnk_08;
        do {
            if (v5 >= 0x226a) {
                v5 = a0->mUnk_08;
                v6 = 0;
            } else {
                v5++;
                v6 = func_020cba74(v2, v5, 0);
            }
        } while (v6 == -1);
        a0->mUnk_08 = v5;
        a0->mUnk_0a = 0;
    } else if ((u16) (v1 & 0x80) != 0) {
        v3 = a0->mUnk_08;
        do {
            if (v3 <= 0x1f41) {
                v3 = a0->mUnk_08;
                v4 = 0;
            } else {
                v3--;
                v4 = func_020cba74(v2, v3, 0);
            }
        } while (v4 == -1);
        a0->mUnk_08 = v3;
        a0->mUnk_0a = 0;
    }
    v7 = data_0214d5fc.mUnk_00;
    if ((u16) (v7 & 0x10) != 0) {
        v11 = a0->mUnk_08;
        v12 = a0->mUnk_0a;
        do {
            if (v12 >= 5) {
                v12 = a0->mUnk_0a;
                v13 = 0;
            } else {
                v12++;
                v13 = func_020cba74(v2, v11, (u16 *) v12);
            }
        } while (v13 == -1);
        a0->mUnk_08 = v11;
        a0->mUnk_0a = v12;
    } else if ((u16) (v7 & 0x20) != 0) {
        v8 = a0->mUnk_08;
        v9 = a0->mUnk_0a;
        do {
            if (v9 == 0) {
                v9 = a0->mUnk_0a;
                v10 = 0;
            } else {
                v9--;
                v10 = func_020cba74(v2, v8, (u16 *) v9);
            }
        } while (v10 == -1);
        a0->mUnk_08 = v8;
        a0->mUnk_0a = v9;
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 1) == 0) {
        return;
    }
    func_020d2c64(7, a0->mUnk_08, (s32(*)()) a0->mUnk_0a, (s32(*)()) func_020ed0ac, 0);
}

void func_0210af94(void) {}

void func_0210af90(void) {}

void func_0210af8c(void) {}

void func_0210af54(s32 *a0) {
    *a0 = *a0 + 1;
    if (*a0 <= 0x14) {
        return;
    }
    func_020edc34();
}

void func_0210af48(s32 *a0) {
    *a0 = 0;
}

void func_0210af18(s32 *a0) {
    *a0 = *a0 + 1;
    if (*a0 > 0x14) {
        data_02159eb4->mUnk_4868 = 1;
    }
}

s32 func_0210aee4(void) {
    s32 v1;

    data_0215a034 = 0;
    v1 = OS_GetTick();
    data_0215a030 = v1;
    return v1;
}

// non-matching: regs, sched: 4 words differ (first +0x29c)
void func_0210ac00(struct Unk0210ac00 *a0, s32 a1, struct Unk02027f7c *a2) {
    u16 v1;
    struct Unk0210a860 *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    struct Unk0210a860 b0;

    b0.mUnk_02 = 0;
    v1 = a1 * 0x64 + 0x1fa4;
    b0.mUnk_00 = 0x1fa4;
    b0.mUnk_04 = (struct Unk0200cf88 *) a2;
    b0.mUnk_00 = v1;
    b0.mUnk_02 = 0;
    data_02147960 = -1;
    data_0214795c = -1;
    data_02147958 = -1;
    v2 = &b0;
    if (func_ov004_0215a270() != 0) {
        func_ov004_0215a248();
    } else if ((data_0215a034 & 1) == 0 && func_02027f68(a2, 3) == 0x2710) {
        v2->mUnk_00 = v1 + 1;
        data_0215a034 = data_0215a034 | 1;
    } else if ((data_0215a034 & 2) == 0 && func_02027f68(a2, 4) == 0x2710) {
        v2->mUnk_00 = v1 + 2;
        data_0215a034 = data_0215a034 | 2;
    } else if ((data_0215a034 & 4) == 0 && func_02027f68(a2, 7) == 0) {
        v2->mUnk_00 = v1 + 3;
        data_0215a034 = data_0215a034 | 4;
    } else {
        v3 = data_0215a030 * 0x10dcd + 1;
        data_0215a030 = v3;
        if ((u16) ((u32) ((u16) v3 * 0x64) >> 0x10) < 0x32) {
            v2->mUnk_00 = v1 + 4;
            switch (a1) {
                case 0:
                    v4 = func_020280a0((struct Unk02027b28 *) b0.mUnk_04, 3);
                    v5 = v4 < 2 ? 0 : v4 < 4 ? 1 : 2;
                    b0.mUnk_02 = v5;
                    break;
                case 1:
                    func_0210ab98(&b0);
                    break;
                case 2:
                    func_0210ab30(&b0);
                    break;
                case 3:
                    func_0210aad0(&b0);
                    break;
                case 4:
                    func_0210aa68(&b0);
                    break;
                case 5:
                    func_0210a860(&b0);
                    break;
                case 6:
                    v6 = func_02028120((struct Unk02027b28 *) b0.mUnk_04);
                    v7 = v6 < 0xccc ? 2 : v6 < 0x1199;
                    b0.mUnk_02 = v7;
                    break;
                case 7:
                    func_0210a860(&b0);
                    break;
            }
        } else {
            v8 = v3 * 0x10dcd + 1;
            v9 = b0.mUnk_00;
            data_0215a030 = v8;
            b0.mUnk_00 = v9 / 0xa * 0xa + 5;
            b0.mUnk_02 = (u32) ((u16) v8 * 6) >> 0x10;
        }
    }
    v10 = b0.mUnk_02;
    a0->mUnk_00 = b0.mUnk_00;
    a0->mUnk_02 = v10;
}

// non-matching: size: 4 bytes smaller (0x64 vs 0x68); 2 words differ (first +0x20)
void func_0210ab98(struct Unk0210a860 *a0) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = func_02027554(a0->mUnk_04);
    switch (v2) {
        case 0:
            v1 = 1;
            break;
        case 3:
            v1 = 2;
            break;
        case 4:
            v1 = 3;
            break;
        case 1:
            v1 = 4;
            break;
    }
    a0->mUnk_02 = v1;
}

void func_0210ab30(struct Unk0210a860 *a0) {
    u32 v1;
    s32 v2;

    v1 = func_02027c48(a0->mUnk_04);
    v2 = v1 < 0x12c ? 0 : v1 < 0x3e8 ? 1 : v1 < 0x7d0 ? 2 : v1 < 0x1388 ? 3 : v1 < 0x2710 ? 4 : 5;
    a0->mUnk_02 = v2;
}

void func_0210aad0(struct Unk0210a860 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_020ce8c4();
    v2 = v1 < 0x3e8 ? 0 : v1 < 0x1388 ? 1 : v1 < 0x3a98 ? 2 : v1 < 0xc350 ? 3 : 4;
    a0->mUnk_02 = v2;
}

void func_0210aa68(struct Unk0210a860 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02027f68(a0->mUnk_04, 7);
    v2 = v1 == 0 ? 0 : v1 <= 0xbb8 ? 1 : v1 <= 0x1770 ? 2 : v1 <= 0x2328 ? 3 : 4;
    a0->mUnk_02 = v2;
}

static inline u16 func_0210a860_inline(u16 a0) {
    s32 v1;

    v1 = data_0215a030 * 0x10dcd + 1;
    data_0215a030 = v1;
    return (u32) ((u16) v1 * a0) >> 0x10;
}

// non-matching: frame, regs, order: the pointer setup from +0x14: ldr r1 and str r5 to sp+12 vs mov r1 #0 and str r3 to
// sp+24; count in r2 vs r1; -1 in ip vs r3; flag in lr vs r2; second loop index r1 and pointer r2 vs r6 and r0
void func_0210a860(struct Unk0210a860 *a0) {
    struct Unk0210a860B b0[3];
    s16 *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 i;
    struct Unk0210a860B *v7;

    v1 = (s16 *) func_0202816c((struct Unk02027f7c *) a0->mUnk_04);
    v2 = 0;
    b0[0].mUnk_00 = v1 + 0x3e8;
    b0[1].mUnk_00 = v1 + 0x3ec;
    b0[2].mUnk_00 = v1 + 0x3f0;
    v3 = 0;
    v4 = -1;
    for (i = 0; i < 3; i++) {
        b0[i].mUnk_08 = -1;
        b0[i].mUnk_04 = b0[i].mUnk_00[0] != -1 ? 1 : 0;
        if (b0[i].mUnk_04 != 0) {
            v2++;
            b0[i].mUnk_08 = b0[i].mUnk_00[1];
        }
    }
    if (v2 == 0) {
        v5 = data_0215a030 * 0x10dcd + 1;
        data_0215a030 = v5;
        a0->mUnk_00 = a0->mUnk_00 / 0xa * 0xa + 5;
        a0->mUnk_02 = (u32) ((u16) v5 * 6) >> 0x10;
        return;
    }
    v5 = func_0210a860_inline(v2);
    v6 = 0;
    v7 = b0;
    for (i = 0; i < 3; i++, v7++) {
        if (v7->mUnk_04 != 0) {
            if (v6 == v5) {
                v4 = v7->mUnk_08;
                if (v7->mUnk_00[2] > 1) {
                    v3 = 1;
                }
                data_02147960 = i;
                data_0214795c = v7->mUnk_00[0];
                data_02147958 = v7->mUnk_00[2] - 1;
                break;
            }
            v6++;
        }
    }
    a0->mUnk_02 = v3 ? 4 : v4 == 1 ? 3 : v4 == 2 ? 2 : v4 == 3 ? 1 : 0;
}

u16 *func_0210a7a4(void) {
    s32 v1;
    struct Unk020cb9f8 *v2;
    u16 *v3;

    v1 = data_0214795c;
    v2 = data_02159e30->mUnk_04[0];
    v3 = 0;
    switch (v1) {
        case 1:
            v3 = func_020cbbe8(v2, 0x57b, v3);
            break;
        case 2:
            v3 = func_020cbbe8(v2, 0x57c, v3);
            break;
        case 3:
            v3 = func_020cbbe8(v2, 0x57d, v3);
            break;
        case 4:
            v3 = func_020cbbe8(v2, 0x57e, v3);
            break;
        case 5:
            v3 = func_020cbbe8(v2, 0x57f, v3);
            break;
    }
    return v3;
}
