#include "main/code_0210a4f4.h"
#include "main/code_0210b1c0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d21e4.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020e8bd4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_021099f4.h"
#include "main/code_02109f60.h"
#include "main/code_0210b39c.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "screen_data_unpack.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cd01c.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020d6808.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f8f04.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "registers.h"
#include "main/code_02108e70.h"
#include "main/code_02109614.h"
#include "main/data_02131330.h"

struct Unk02145f98B data_02147964 = {0,
                                     '@@@@',
                                     'Test',
                                     (s32(*)()) func_0210b1a4,
                                     (s32(*)()) func_0210b1a0,
                                     (s32(*)()) func_0210b19c,
                                     (s32(*)()) func_0210af98,
                                     (s32(*)()) func_0210af94,
                                     (s32(*)()) func_0210af90,
                                     (s32(*)()) func_0210af8c,
                                     (s32(*)()) func_0210af54,
                                     (s32(*)()) func_0210af48,
                                     (s32(*)()) func_0210af18};

s32 data_02147960 = -1;
s32 data_0214795c = -1;
s32 data_02147958 = -1;

s32 data_0215a034;
s32 data_0215a030;

void func_0210b1a4(struct Unk0210b1a4 *a0) {
    a0->mUnk_00 = 0;
    a0->mUnk_08 = 0x1fa4;
    a0->mUnk_0a = 0;
}

void func_0210b1a0(void) {}

void func_0210b19c(void) {}

void func_0210af98(struct Unk0210b1a4 *a0) {
    u16 v3;
    s32 v4;
    u16 v5;
    s32 v6;
    s32 v8;
    u16 v9;
    s32 v10;
    s32 v11;
    struct Unk020cb9f8 *v2;
    u16 v12;
    s32 v13;

    v2 = data_02159e30->mUnk_20;
    if ((u16) (data_0214d5fc.mUnk_00 & 0x40) != 0) {
        v5 = a0->mUnk_08;
        do {
            if (v5 < 0x226a) {
                v5++;
                v6 = func_020cba74(v2, v5, 0);
            } else {
                v5 = a0->mUnk_08;
                v6 = 0;
            }
        } while (v6 == -1);
        a0->mUnk_08 = v5;
        a0->mUnk_0a = 0;
    } else if ((u16) (data_0214d5fc.mUnk_00 & 0x80) != 0) {
        v3 = a0->mUnk_08;
        do {
            if (v3 > 0x1f41) {
                v3--;
                v4 = func_020cba74(v2, v3, 0);
            } else {
                v3 = a0->mUnk_08;
                v4 = 0;
            }
        } while (v4 == -1);
        a0->mUnk_08 = v3;
        a0->mUnk_0a = 0;
    }
    if ((u16) (data_0214d5fc.mUnk_00 & 0x10) != 0) {
        v11 = a0->mUnk_08;
        v12 = a0->mUnk_0a;
        do {
            if (v12 < 5) {
                v12++;
                v13 = func_020cba74(v2, v11, (u16 *) v12);
            } else {
                v12 = a0->mUnk_0a;
                v13 = 0;
            }
        } while (v13 == -1);
        a0->mUnk_08 = v11;
        a0->mUnk_0a = v12;
    } else if ((u16) (data_0214d5fc.mUnk_00 & 0x20) != 0) {
        v8 = a0->mUnk_08;
        v9 = a0->mUnk_0a;
        do {
            switch (v9) {
                default:
                    v9--;
                    v10 = func_020cba74(v2, v8, (u16 *) v9);
                    break;
                case 0:
                    v9 = a0->mUnk_0a;
                    v10 = 0;
                    break;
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

void func_0210af54(struct Unk0210b1a4 *a0) {
    a0->mUnk_00 = a0->mUnk_00 + 1;
    if (a0->mUnk_00 <= 0x14) {
        return;
    }
    func_020edc34();
}

void func_0210af48(struct Unk0210b1a4 *a0) {
    a0->mUnk_00 = 0;
}

void func_0210af18(struct Unk0210b1a4 *a0) {
    a0->mUnk_00 = a0->mUnk_00 + 1;
    if (a0->mUnk_00 > 0x14) {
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

static inline u16 func_0210a860_inline(u16 a0) {
    s32 v1;

    v1 = data_0215a030 * 0x10dcd + 1;
    data_0215a030 = v1;
    return (u32) (a0 * (u16) v1) >> 0x10;
}

void func_0210ac00(struct Unk0210ac00 *a0, s32 a1, struct Unk0200cf88 *a2) {
    u16 v1;
    struct Unk0210a860 *v2;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    struct Unk0210a860 b0;

    b0.mUnk_00.mUnk_02 = 0;
    v1 = a1 * 0x64 + 0x1fa4;
    b0.mUnk_00.mUnk_00 = 0x1fa4;
    b0.mUnk_04 = a2;
    b0.mUnk_00.mUnk_00 = v1;
    b0.mUnk_00.mUnk_02 = 0;
    data_02147960 = -1;
    data_0214795c = -1;
    data_02147958 = -1;
    v2 = &b0;
    if (func_ov004_0215a270() != 0) {
        func_ov004_0215a248();
    } else if ((data_0215a034 & 1) == 0 && func_02027f68(a2, 3) == 0x2710) {
        v2->mUnk_00.mUnk_00 = v1 + 1;
        data_0215a034 = data_0215a034 | 1;
    } else if ((data_0215a034 & 2) == 0 && func_02027f68(a2, 4) == 0x2710) {
        v2->mUnk_00.mUnk_00 = v1 + 2;
        data_0215a034 = data_0215a034 | 2;
    } else if ((data_0215a034 & 4) == 0 && func_02027f68(a2, 7) == 0) {
        v2->mUnk_00.mUnk_00 = v1 + 3;
        data_0215a034 = data_0215a034 | 4;
    } else {
        if (func_0210a860_inline(0x64) < 0x32) {
            v2->mUnk_00.mUnk_00 = v1 + 4;
            switch (a1) {
                case 0:
                    v4 = func_020280a0(b0.mUnk_04, 3);
                    v5 = v4 < 2 ? 0 : v4 < 4 ? 1 : 2;
                    b0.mUnk_00.mUnk_02 = v5;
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
                    v6 = func_02028120(b0.mUnk_04);
                    v7 = v6 < 0xccc ? 2 : v6 < 0x1199;
                    b0.mUnk_00.mUnk_02 = v7;
                    break;
                case 7:
                    func_0210a860(&b0);
                    break;
            }
        } else {
            v8 = func_0210a860_inline(6);
            b0.mUnk_00.mUnk_00 = b0.mUnk_00.mUnk_00 / 0xa * 0xa + 5;
            b0.mUnk_00.mUnk_02 = v8;
        }
    }
    *a0 = b0.mUnk_00;
}

void func_0210ab98(struct Unk0210a860 *a0) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = func_02027554(a0->mUnk_04);
    switch (v2) {
        case 2:
            v1 = 0;
            break;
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
    a0->mUnk_00.mUnk_02 = v1;
}

void func_0210ab30(struct Unk0210a860 *a0) {
    u32 v1;
    s32 v2;

    v1 = func_02027c48(a0->mUnk_04);
    v2 = v1 < 0x12c ? 0 : v1 < 0x3e8 ? 1 : v1 < 0x7d0 ? 2 : v1 < 0x1388 ? 3 : v1 < 0x2710 ? 4 : 5;
    a0->mUnk_00.mUnk_02 = v2;
}

void func_0210aad0(struct Unk0210a860 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_020ce8c4();
    v2 = v1 < 0x3e8 ? 0 : v1 < 0x1388 ? 1 : v1 < 0x3a98 ? 2 : v1 < 0xc350 ? 3 : 4;
    a0->mUnk_00.mUnk_02 = v2;
}

void func_0210aa68(struct Unk0210a860 *a0) {
    s32 v1;
    s32 v2;

    v1 = func_02027f68(a0->mUnk_04, 7);
    v2 = v1 == 0 ? 0 : v1 <= 0xbb8 ? 1 : v1 <= 0x1770 ? 2 : v1 <= 0x2328 ? 3 : 4;
    a0->mUnk_00.mUnk_02 = v2;
}

void func_0210a860(struct Unk0210a860 *a0) {
    struct Unk0210a860B b0[3];
    struct Unk020cf098 *v1;
    s32 i;
    s32 v2;
    s32 v4;
    s32 v3;
    s32 v5;
    s32 v6;
    struct Unk0210a860B *v7;

    v1 = func_0202816c(a0->mUnk_04);
    v2 = 0;
    b0[0].mUnk_00 = &v1->mUnk_7d0.mUnk_00;
    b0[1].mUnk_00 = &v1->mUnk_7d8.mUnk_00;
    b0[2].mUnk_00 = &v1->mUnk_7e0.mUnk_00;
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
        v5 = func_0210a860_inline(6);
        a0->mUnk_00.mUnk_00 = a0->mUnk_00.mUnk_00 / 0xa * 0xa + 5;
        a0->mUnk_00.mUnk_02 = v5;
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
    a0->mUnk_00.mUnk_02 = v3 ? 4 : v4 == 1 ? 3 : v4 == 2 ? 2 : v4 == 3 ? 1 : 0;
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

u16 data_0215a038[12];

u16 *func_0210a4f4(u32 a0, s32 a1) {
    u16 *v1;
    struct Unk02159e7cB *v2;
    struct Unk020d9938C *v4;
    s32 v5;
    s16 v3;
    s32 v6;
    void *v7;
    struct Unk020cb9f8 *v8;
    s32 v9;
    void *v10;
    s32 v11;
    struct Unk020cb9f8 *v12;
    struct Unk020cb9f8 *v13;

    v1 = 0;
    v2 = data_02159e7c;
    v3 = 0;
    v4 = &v2->mUnk_20;
    v5 = -1;
    do {
        v6 = v4->mUnk_00;
        if ((v6 & 1) != 0 && (v6 & 2) != 0) {
            v5 = v3;
            break;
        }
        v3++;
        v4++;
    } while (v3 < 3);
    switch (a0) {
        case 0x30002:
            v7 = 0;
            switch (a1) {
                case 0:
                    v7 = func_01ffdb08(v2->mUnk_0e);
                    break;
                case 1:
                    v7 = func_01ffdb08(v5);
                    break;
            }
            v1 = func_0202816c(v7)->mUnk_78;
            break;
        case 0x30005:
            v1 = 0;
            v8 = data_02159e30->mUnk_04[0];
            v9 = func_020280f0(func_01ffdb08(v2->mUnk_0e));
            switch (v9) {
                case 0:
                    v1 = func_020cbbe8(v8, 0x546, (u16 *) a1);
                    break;
                case 1:
                    v1 = func_020cbbe8(v8, 0x547, (u16 *) a1);
                    break;
            }
            break;
        case 0x30003:
            v10 = 0;
            switch (a1) {
                case 0:
                    v10 = func_01ffdb08(v2->mUnk_0e);
                    break;
                case 1:
                    v10 = func_01ffdb08(v5);
                    break;
            }
            v1 = func_020cac38(func_0202816c(v10)->mUnk_00);
            break;
        case 0x3000e:
            v11 = data_02147960;
            v12 = data_02159e30->mUnk_04[0];
            v1 = 0;
            switch (v11) {
                case 0:
                    v1 = func_020cbbe8(v12, 0x579, v1);
                    break;
                case 1:
                    v1 = func_020cbbe8(v12, 0x57a, v1);
                    break;
                case 2:
                    v1 = func_020cbbe8(v12, 0x578, v1);
                    break;
            }
            break;
        case 0x3000f:
            v1 = func_0210a7a4();
            break;
        case 0x30013:
            func_020ecffc(data_02147958, data_0215a038);
            v1 = data_0215a038;
            break;
        case 0x30000:
            if (a1 == 1) {
                v13 = data_02159e30->mUnk_38;
                v1 = func_020cbbe8(v13,
                                   *(s32 *) ((u8 *) data_02131354 +
                                             (s16) func_020ce154(data_02159e80->mUnk_04[0])->mUnk_00 * (s16) 0xc + 8),
                                   (u16 *) 1);
            }
            break;
    }
    return v1;
}
