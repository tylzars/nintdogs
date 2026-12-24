#include "main/code_02111e28.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020115cc.h"
#include "code_02077aa8.h"
#include "code_02080f80.h"
#include "code_0208e408.h"
#include "code_020a6d78.h"
#include "code_020a7924.h"
#include "code_020c4038.h"
#include "main/code_020c729c.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_021112e8.h"
#include "main/code_0211a140.h"

const struct Unk027c0bbc data_021316cc[4] = {{15, 9, 18}, {22, 22, 21}, {15, 10, 10}, {23, 23, 21}};
const struct Unk021316d8 data_021316d8[2] = {
    {{{-2048, -2867, -2048}, {2048, 2867, 2048}, {4096, 0, 0}}},
    {{{-2048, -2867, -2048}, {2048, 2867, 2048}, {4096, 0, 0}}},
};
const struct Unk027c0bbc data_021316fc[2][4][3] = {
    {{{25, 19, 31}, {0, 0, 0}, {31, 20, 20}},
     {{31, 31, 31}, {9, 9, 7}, {31, 31, 31}},
     {{31, 27, 17}, {0, 0, 0}, {31, 18, 6}},
     {{31, 31, 23}, {9, 9, 7}, {12, 14, 18}}},
    {{{25, 19, 31}, {0, 0, 0}, {31, 20, 20}},
     {{31, 31, 31}, {9, 9, 7}, {31, 31, 31}},
     {{31, 27, 17}, {0, 0, 0}, {31, 18, 6}},
     {{31, 31, 23}, {9, 9, 7}, {12, 14, 18}}},
};
u8 *data_0214a084[1] = {(u8 *) "Effect/all.spa"};

struct Unk02111fc4 *data_0215a070;

void func_0211296c(void) {
    struct Unk0214d750B *v1;
    u32 v3;
    u32 v4;
    s32 v5;

    v1 = data_0214d750;
    v3 = v1->mUnk_2c.mHour;
    data_027c0bc4 = v3;
    v4 = v1->mUnk_2c.mMinute;
    data_027c0bc0 = v4;
    switch (data_027c0bb4) {
        default:
            if (data_027c0bb4 == 2) {
                data_027c0bb8 = 1;
            }
            break;
        case 0:
            if (v3 < 6) {
                data_027c0bb8 = 3;
            } else if (v3 < 7) {
                data_027c0bb8 = 0;
            } else if (v3 < 0x12) {
                data_027c0bb8 = 1;
            } else if (v3 < 0x13) {
                data_027c0bb8 = 2;
            } else {
                data_027c0bb8 = 3;
            }
            break;
        case 1:
            if (v3 < 6) {
                data_027c0bb8 = 3;
            } else if (v3 < 7 && v4 < 0x1e) {
                data_027c0bb8 = 3;
            } else if (v3 < 0x12) {
                data_027c0bb8 = 1;
            } else if (v3 < 0x13 && *(u32 *) &data_027c0bc0 < 0x1e) {
                data_027c0bb8 = 1;
            } else {
                data_027c0bb8 = 3;
            }
            break;
    }
    v5 = data_027c0bb8;
    if (v5 == data_027c0bb0) {
        return;
    }
    func_0208ee94((u16) v5);
    data_027c0bb0 = data_027c0bb8;
}

static inline void func_02112384_inline(u8 *a0, const u8 *a1) {
    a0[0] = a1[0];
    a0[1] = a1[1];
    a0[2] = a1[2];
}

static inline void func_021125cc_inline(const u8 *a0, const u8 *a1, u8 *a2, s32 a3) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    for (v1 = 0; v1 < 3; v1++) {
        v3 = a0[v1];
        v4 = a1[v1];
        v2 = (v3 * (0x1000 - a3) + v4 * a3) >> 12;
        if (v2 > 0x1f) {
            v2 = 0x1f;
        }
        a2[v1] = v2;
    }
}

s32 func_021125cc(s32 a0, s32 a1) {
    s32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    struct Unk027c0bbc b0;
    struct Unk027c0bbc b3;
    struct Unk027c0bbc b6;

    v1 = data_027c0bb8;
    if (v1 == 3 || v1 == 1) {
        return (u16) (data_021316fc[a0][v1][a1].mUnk_00 | (data_021316fc[a0][v1][a1].mUnk_01 << 5) |
                      (data_021316fc[a0][v1][a1].mUnk_02 << 0xa));
    }
    v2 = data_027c0bc0;
    v3 = v2 << 7;
    if (v2 >= 0x1e) {
        v3 = v2 - 0x1e << 7;
    }
    v4 = data_027c0bc4;
    if (v4 == 6) {
        if (v2 < 0x1e) {
            b0.mUnk_00 = data_021316fc[a0][3][a1].mUnk_00;
            b0.mUnk_01 = data_021316fc[a0][3][a1].mUnk_01;
            b0.mUnk_02 = data_021316fc[a0][3][a1].mUnk_02;
            b6.mUnk_00 = data_021316fc[a0][0][a1].mUnk_00;
            b6.mUnk_01 = data_021316fc[a0][0][a1].mUnk_01;
            b6.mUnk_02 = data_021316fc[a0][0][a1].mUnk_02;
        } else {
            b0.mUnk_00 = data_021316fc[a0][0][a1].mUnk_00;
            b0.mUnk_01 = data_021316fc[a0][0][a1].mUnk_01;
            b0.mUnk_02 = data_021316fc[a0][0][a1].mUnk_02;
            b6.mUnk_00 = data_021316fc[a0][1][a1].mUnk_00;
            b6.mUnk_01 = data_021316fc[a0][1][a1].mUnk_01;
            b6.mUnk_02 = data_021316fc[a0][1][a1].mUnk_02;
        }
    }
    if (v4 == 0x12) {
        if (v2 < 0x1e) {
            b0.mUnk_00 = data_021316fc[a0][1][a1].mUnk_00;
            b0.mUnk_01 = data_021316fc[a0][1][a1].mUnk_01;
            b0.mUnk_02 = data_021316fc[a0][1][a1].mUnk_02;
            b6.mUnk_00 = data_021316fc[a0][2][a1].mUnk_00;
            b6.mUnk_01 = data_021316fc[a0][2][a1].mUnk_01;
            b6.mUnk_02 = data_021316fc[a0][2][a1].mUnk_02;
        } else {
            b0.mUnk_00 = data_021316fc[a0][2][a1].mUnk_00;
            b0.mUnk_01 = data_021316fc[a0][2][a1].mUnk_01;
            b0.mUnk_02 = data_021316fc[a0][2][a1].mUnk_02;
            b6.mUnk_00 = data_021316fc[a0][3][a1].mUnk_00;
            b6.mUnk_01 = data_021316fc[a0][3][a1].mUnk_01;
            b6.mUnk_02 = data_021316fc[a0][3][a1].mUnk_02;
        }
    }
    func_021125cc_inline((u8 *) &b0, (u8 *) &b6, (u8 *) &b3, v3);
    return (u16) (b3.mUnk_00 | (b3.mUnk_01 << 5) | (b3.mUnk_02 << 0xa));
}

void func_02112384(void) {
    s32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    struct Unk027c0bbc b0;
    struct Unk027c0bbc b3;

    v1 = data_027c0bb8;
    if (v1 == 3 || v1 == 1) {
        func_02112384_inline((u8 *) &data_027c0bbc, (u8 *) &data_021316cc[v1]);
        return;
    }
    v2 = data_027c0bc0;
    v3 = v2 << 7;
    if (v2 >= 0x1e) {
        v3 = v2 - 0x1e << 7;
    }
    v4 = data_027c0bc4;
    if (v4 == 6) {
        if (v2 < 0x1e) {
            b0 = data_021316cc[3];
            b3 = data_021316cc[0];
        } else {
            b0 = data_021316cc[0];
            b3 = data_021316cc[1];
        }
    }
    if (v4 == 0x12) {
        if (v2 < 0x1e) {
            b0 = data_021316cc[1];
            b3 = data_021316cc[2];
        } else {
            b0 = data_021316cc[2];
            b3 = data_021316cc[3];
        }
    }
    func_021125cc_inline((u8 *) &b0, (u8 *) &b3, (u8 *) &data_027c0bbc, v3);
}

void func_02112290(struct Unk020c9f64 *a0) {
    struct Unk02159e78B *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = data_02159e78;
    v2 = 0;
    if (v1 && v1->mUnk_06 == 0x18) {
        v2 = 1;
    }
    if (data_027c0bb4 == 0 && a0->mUnk_24 == 0) {
        func_0211296c();
    }
    v3 = a0->mUnk_24;
    if (v3 == 0) {
        v4 = 0;
    } else if (v3 == 1) {
        v4 = 1;
    } else if (v3 == 2) {
        v4 = 2;
    } else {
        v4 = 0;
    }
    a0->mUnk_28 = func_021125cc(v2, v4);
    a0->mUnk_2a = data_021316d8[v2].mUnk_00[v4].mUnk_00;
    a0->mUnk_2c = data_021316d8[v2].mUnk_00[v4].mUnk_02;
    a0->mUnk_2e = data_021316d8[v2].mUnk_00[v4].mUnk_04;
    if (a0->mUnk_24 == 0) {
        func_02112384();
    }
    func_020c9f64(a0);
}

struct Unk020c9f94 *func_02112180(struct Unk0207d42cB **a0, s32 a1) {
    struct Unk020c9f94 *v1;
    s32 v2;
    struct Unk02159e78B *v3;
    s32 v4;
    s32 v5;

    v1 = func_020038a8((s32 *) a0, 0x34);
    v2 = 0;
    func_020c9f94(v1, a1);
    v3 = data_02159e78;
    if (v3 && v3->mUnk_06 == 0x18) {
        v2 = 1;
    }
    if (v1->mUnk_24 == 0) {
        data_027c0bb0 = 4;
        func_0211296c();
    }
    v4 = v1->mUnk_24;
    if (v4 == 0) {
        v5 = 0;
    } else if (v4 == 1) {
        v5 = 1;
    } else if (v4 == 2) {
        v5 = 2;
    } else {
        v5 = 0;
    }
    v1->mUnk_28 = func_021125cc(v2, v5);
    v1->mUnk_2a = data_021316d8[v2].mUnk_00[v5].mUnk_00;
    v1->mUnk_2c = data_021316d8[v2].mUnk_00[v5].mUnk_02;
    v1->mUnk_2e = data_021316d8[v2].mUnk_00[v5].mUnk_04;
    if (v1->mUnk_24 == 0) {
        func_02112384();
    }
    func_020ca4b0((struct Unk021249c8 *) v1, func_02112290);
    return v1;
}

void func_02112170(s32 a0) {
    data_027c0bb4 = a0;
}

s32 func_02112160(void) {
    return data_027c0bb8;
}

void func_02112140(u32 a0) {
    func_020038a8((s32 *) data_0215a070->mUnk_08, a0);
}

s32 func_02112108(s32 a0, s32 a1) {
    return (data_0213cd70(a0, a1, 0) & 0xffff) << 3;
}

s32 func_021120d0(s32 a0, s32 a1) {
    return (data_0213cd78(a0, a1, 0) & 0xffff) << 3;
}

void func_02111fc4(void *a0) {
    s32 v1;
    s32 *v2;
    struct Unk02111fc4 *v3;
    s32 v4;

    v1 = data_02159e7c->mUnk_00;
    v2 = (v1 == 8 || v1 == 0x10) ? func_020034f0(a0, 0x4b000) : func_020034f0(a0, 0xb000);
    v3 = (struct Unk02111fc4 *) func_02003850(v2, 0x10, 4);
    data_0215a070 = v3;
    v3->mUnk_04 = (struct Unk02081174 *) a0;
    data_0215a070->mUnk_08 = (struct Unk0207d42cB **) v2;
    v4 = data_02159e7c->mUnk_00;
    if (v4 == 8 || v4 == 0x10) {
        data_0215a070->mUnk_00 = (struct Unk0215a070 *) func_02081974((s32) func_02112140, 0x40, 0x320, 0xd, 0xe, 0x3d);
        return;
    }
    data_0215a070->mUnk_00 = (struct Unk0215a070 *) func_02081974((s32) func_02112140, 0x14, 0x3c, 0x1e, 0x1f, 0x3d);
}

struct Unk02111fc4 **func_02111f90(void) {
    func_02003718((s32 *) data_0215a070->mUnk_08);
    data_0215a070 = 0;
    return &data_0215a070;
}

void func_02111f58(void) {
    struct Unk02111fc4 *v1;

    v1 = data_0215a070;
    if (!v1) {
        return;
    }
    func_02081380(v1->mUnk_00);
}

void func_02111f1c(u8 *a0) {
    struct Unk02111fc4 *v1;

    v1 = data_0215a070;
    if (!v1) {
        return;
    }
    func_02081310(v1->mUnk_00, a0);
}

s32 func_02111ea4(s32 a0) {
    struct Unk02111fc4 *v1;

    v1 = data_0215a070;
    v1->mUnk_0c = func_020c79a0(v1->mUnk_08, data_0214a084[a0]);
    func_02081130(v1->mUnk_00);
    func_020815fc(v1->mUnk_00, v1->mUnk_0c);
    func_0208155c(v1->mUnk_00, func_02112108);
    func_020814a8(v1->mUnk_00, func_021120d0);
    func_02081494(v1->mUnk_00);
    return func_02081480(v1->mUnk_00);
}

void func_02111e28(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    struct Unk0210c79c *v1;

    func_020a7924((struct Unk020a7924 *) a0, 0x3a);
    a0->mUnk_1f4 = (s32(*)()) func_02111c54;
    a0->mUnk_1f8 = (s32(*)()) func_0211194c;
    a0->mUnk_1f0 = (s32(*)()) func_02111da8;
    a0->mUnk_214 = func_020038a8((s32 *) a1, 4);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = func_0211a1e4(0x19);
    func_0211a140(0x19, a0);
    a0->mUnk_a6 = 2;
}

#pragma explicit_zero_data on
s8 data_027c0bb0 = 0;
u8 data_027c0bb4 = 0;
s8 data_027c0bb8 = 0;
struct Unk027c0bbc data_027c0bbc = {0};
u32 data_027c0bc0 = 0;
s32 data_027c0bc4 = 0;
#pragma explicit_zero_data reset
