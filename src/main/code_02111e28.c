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

// non-matching: size: 8 bytes smaller (0x17c vs 0x184); 29 words differ (first +0x8)
void func_0211296c(void) {
    struct Unk0214d750B *v1;
    s32 v2;
    u32 v3;
    u32 v4;
    s32 v5;

    v1 = data_0214d750;
    v2 = data_027c0bb4;
    v3 = v1->mUnk_2c.mUnk_00;
    data_027c0bc4 = v3;
    v4 = v1->mUnk_2c.mUnk_04;
    data_027c0bc0 = v4;
    switch (v2) {
        default:
            if (v2 == 2) {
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
            } else if (v3 < 0x13 && data_027c0bc0 < 0x1e) {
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

// non-matching: frame, pool, regs, order: 161 words differ (first +0x20)
s32 func_021125cc(s32 a0, s32 a1) {
    s32 v1;
    u32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    u8 b0[1];
    u8 b1[1];
    u8 b2[1];
    u8 b3[3];
    u8 b6[1];
    u8 b7[1];
    u8 b8[4];

    v1 = *(s8 *) ((u8 *) &data_027c0bb8);
    if (v1 == 3 || v1 == 1) {
        return (u16) (*(u8 *) ((u8 *) data_021316fc + a1 * 3 + v1 * 9 + a0 * 0x24) |
                      (*(u8 *) ((u8 *) data_021316fd + a1 * 3 + v1 * 9 + a0 * 0x24) << 5) |
                      (*(u8 *) ((u8 *) data_021316fe + a1 * 3 + v1 * 9 + a0 * 0x24) << 0xa));
    }
    v2 = *(s32 *) ((u8 *) &data_027c0bc0);
    v3 = v2 << 7;
    if (v2 >= 0x1e) {
        v3 = v2 - 0x1e << 7;
    }
    v4 = *(s32 *) ((u8 *) &data_027c0bc4);
    if (v4 == 6) {
        if (v2 < 0x1e) {
            *(u8 *) ((u8 *) b1) = *(u8 *) ((u8 *) data_02131718 + a1 * 3 + a0 * 0x24);
            v5 = *(u8 *) ((u8 *) data_021316fd + a1 * 3 + a0 * 0x24);
            *(u8 *) ((u8 *) b0) = *(u8 *) ((u8 *) data_02131717 + a1 * 3 + a0 * 0x24);
            v6 = *(u8 *) ((u8 *) data_02131719 + a1 * 3 + a0 * 0x24);
            v7 = *(u8 *) ((u8 *) data_021316fc + a1 * 3 + a0 * 0x24);
            v8 = *(u8 *) ((u8 *) data_021316fe + a1 * 3 + a0 * 0x24);
            *(u8 *) ((u8 *) b7) = v5;
            *(u8 *) ((u8 *) b2) = v6;
            *(u8 *) ((u8 *) b6) = v7;
            *(u8 *) ((u8 *) b8) = v8;
        } else {
            *(u8 *) ((u8 *) b1) = *(u8 *) ((u8 *) data_021316fd + a1 * 3 + a0 * 0x24);
            v9 = *(u8 *) ((u8 *) data_02131706 + a1 * 3 + a0 * 0x24);
            *(u8 *) ((u8 *) b0) = *(u8 *) ((u8 *) data_021316fc + a1 * 3 + a0 * 0x24);
            v10 = *(u8 *) ((u8 *) data_021316fe + a1 * 3 + a0 * 0x24);
            v11 = *(u8 *) ((u8 *) data_02131705 + a1 * 3 + a0 * 0x24);
            v12 = *(u8 *) ((u8 *) data_02131707 + a1 * 3 + a0 * 0x24);
            *(u8 *) ((u8 *) b7) = v9;
            *(u8 *) ((u8 *) b2) = v10;
            *(u8 *) ((u8 *) b6) = v11;
            *(u8 *) ((u8 *) b8) = v12;
        }
    }
    if (v4 == 0x12) {
        if (v2 < 0x1e) {
            v13 = *(u8 *) ((u8 *) data_02131705 + a1 * 3 + a0 * 0x24);
            v14 = *(u8 *) ((u8 *) data_02131706 + a1 * 3 + a0 * 0x24);
            v15 = *(u8 *) ((u8 *) data_02131707 + a1 * 3 + a0 * 0x24);
            v16 = *(u8 *) ((u8 *) data_0213170e + a1 * 3 + a0 * 0x24);
            v17 = *(u8 *) ((u8 *) data_02131710 + a1 * 3 + a0 * 0x24);
            *(u8 *) ((u8 *) b7) = *(u8 *) ((u8 *) data_0213170f + a1 * 3 + a0 * 0x24);
            *(u8 *) ((u8 *) b0) = v13;
            *(u8 *) ((u8 *) b1) = v14;
            *(u8 *) ((u8 *) b2) = v15;
            *(u8 *) ((u8 *) b6) = v16;
            *(u8 *) ((u8 *) b8) = v17;
        } else {
            v18 = *(u8 *) ((u8 *) data_0213170e + a1 * 3 + a0 * 0x24);
            v19 = *(u8 *) ((u8 *) data_0213170f + a1 * 3 + a0 * 0x24);
            v20 = *(u8 *) ((u8 *) data_02131710 + a1 * 3 + a0 * 0x24);
            v21 = *(u8 *) ((u8 *) data_02131717 + a1 * 3 + a0 * 0x24);
            v22 = *(u8 *) ((u8 *) data_02131719 + a1 * 3 + a0 * 0x24);
            *(u8 *) ((u8 *) b7) = *(u8 *) ((u8 *) data_02131718 + a1 * 3 + a0 * 0x24);
            *(u8 *) ((u8 *) b0) = v18;
            *(u8 *) ((u8 *) b1) = v19;
            *(u8 *) ((u8 *) b2) = v20;
            *(u8 *) ((u8 *) b6) = v21;
            *(u8 *) ((u8 *) b8) = v22;
        }
    }
    v23 = (s32) b6;
    v24 = (s32) b0;
    v25 = (s32) b3;
    v26 = 0x1000 - v3;
    v27 = 0;
    do {
        v27++;
        v28 = *(u8 *) ((u8 *) v24) * v26 + *(u8 *) ((u8 *) v23) * v3 >> 0xc;
        if (v28 > 0x1f) {
            v28 = 0x1f;
        }
        *(u8 *) ((u8 *) v25) = v28;
        v23++;
        v24++;
        v25++;
    } while (v27 < 3);
    return (u16) (*(u8 *) ((u8 *) b3) | (*(u8 *) ((u8 *) b3 + 1) << 5) | (*(u8 *) ((u8 *) b3 + 2) << 0xa));
}

// non-matching: frame, regs, order: 85 words differ (first +0xc)
void func_02112384(void) {
    s32 v1;
    s32 v2;
    u32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    s32 v20;
    s32 v21;
    s32 v22;
    s32 v23;
    s32 v24;
    s32 v25;
    s32 v26;
    s32 v27;
    s32 v28;
    s32 v29;
    u8 b0[1];
    u8 b1[1];
    u8 b2[1];
    u8 b3[1];
    u8 b4[1];
    u8 b5[7];

    v1 = *(s8 *) ((u8 *) &data_027c0bb8);
    if (v1 == 3 || v1 == 1) {
        v2 = v1 * 3 + (s32) data_021316cc;
        *(u8 *) ((u8 *) &data_027c0bbc) = *(u8 *) ((u8 *) data_021316cc + v1 * 3);
        *(u8 *) ((u8 *) &data_027c0bbc + 1) = *(u8 *) ((u8 *) v2 + 1);
        *(u8 *) ((u8 *) &data_027c0bbc + 2) = *(u8 *) ((u8 *) v2 + 2);
        return;
    }
    v3 = *(s32 *) ((u8 *) &data_027c0bc0);
    v4 = v3 << 7;
    if (v3 >= 0x1e) {
        v4 = v3 - 0x1e << 7;
    }
    v5 = *(s32 *) ((u8 *) &data_027c0bc4);
    if (v5 == 6) {
        if (v3 < 0x1e) {
            v6 = *(u8 *) ((u8 *) data_021316cc + 0xb);
            *(u8 *) ((u8 *) b1) = *(u8 *) ((u8 *) data_021316cc + 0xa);
            v7 = *(u8 *) ((u8 *) data_021316cc);
            *(u8 *) ((u8 *) b0) = *(u8 *) ((u8 *) data_021316cc + 9);
            *(u8 *) ((u8 *) b2) = v6;
            v8 = *(u8 *) ((u8 *) data_021316cc + 1);
            *(u8 *) ((u8 *) b3) = v7;
            v9 = *(u8 *) ((u8 *) data_021316cc + 2);
            *(u8 *) ((u8 *) b4) = v8;
            *(u8 *) ((u8 *) b5) = v9;
        } else {
            v10 = *(u8 *) ((u8 *) data_021316cc + 2);
            *(u8 *) ((u8 *) b1) = *(u8 *) ((u8 *) data_021316cc + 1);
            v11 = *(u8 *) ((u8 *) data_021316cc + 3);
            *(u8 *) ((u8 *) b2) = v10;
            v12 = *(u8 *) ((u8 *) data_021316cc + 4);
            *(u8 *) ((u8 *) b0) = *(u8 *) ((u8 *) data_021316cc);
            *(u8 *) ((u8 *) b3) = v11;
            v13 = *(u8 *) ((u8 *) data_021316cc + 5);
            *(u8 *) ((u8 *) b4) = v12;
            *(u8 *) ((u8 *) b5) = v13;
        }
    }
    if (v5 == 0x12) {
        if (v3 < 0x1e) {
            v14 = *(u8 *) ((u8 *) data_021316cc + 4);
            v15 = *(u8 *) ((u8 *) data_021316cc + 5);
            v16 = *(u8 *) ((u8 *) data_021316cc + 6);
            v17 = *(u8 *) ((u8 *) data_021316cc + 7);
            v18 = *(u8 *) ((u8 *) data_021316cc + 8);
            *(u8 *) ((u8 *) b0) = *(u8 *) ((u8 *) data_021316cc + 3);
            *(u8 *) ((u8 *) b1) = v14;
            *(u8 *) ((u8 *) b2) = v15;
            *(u8 *) ((u8 *) b3) = v16;
            *(u8 *) ((u8 *) b4) = v17;
            *(u8 *) ((u8 *) b5) = v18;
        } else {
            v19 = *(u8 *) ((u8 *) data_021316cc + 7);
            v20 = *(u8 *) ((u8 *) data_021316cc + 8);
            v21 = *(u8 *) ((u8 *) data_021316cc + 9);
            v22 = *(u8 *) ((u8 *) data_021316cc + 0xa);
            v23 = *(u8 *) ((u8 *) data_021316cc + 0xb);
            *(u8 *) ((u8 *) b0) = *(u8 *) ((u8 *) data_021316cc + 6);
            *(u8 *) ((u8 *) b1) = v19;
            *(u8 *) ((u8 *) b2) = v20;
            *(u8 *) ((u8 *) b3) = v21;
            *(u8 *) ((u8 *) b4) = v22;
            *(u8 *) ((u8 *) b5) = v23;
        }
    }
    v24 = (s32) &data_027c0bbc;
    v25 = (s32) b3;
    v26 = (s32) b0;
    v27 = 0x1000 - v4;
    v28 = 0;
    do {
        v28++;
        v29 = *(u8 *) ((u8 *) v26) * v27 + *(u8 *) ((u8 *) v25) * v4 >> 0xc;
        if (v29 > 0x1f) {
            v29 = 0x1f;
        }
        *(u8 *) ((u8 *) v24) = v29;
        v25++;
        v26++;
        v24++;
    } while (v28 < 3);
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
    a0->mUnk_2c = data_021316da[v2].mUnk_00[v4].mUnk_00;
    a0->mUnk_2e = data_021316dc[v2].mUnk_00[v4].mUnk_00;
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

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x34);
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
    v1->mUnk_2c = data_021316da[v2].mUnk_00[v5].mUnk_00;
    v1->mUnk_2e = data_021316dc[v2].mUnk_00[v5].mUnk_00;
    if (v1->mUnk_24 == 0) {
        func_02112384();
    }
    func_020ca4b0((struct Unk021249c8 *) v1, (s32(*)()) func_02112290);
    return v1;
}

void func_02112170(s32 a0) {
    data_027c0bb4 = a0;
}

s32 func_02112160(void) {
    return data_027c0bb8;
}

void func_02112140(struct Unk02140fe8 *a0) {
    func_020038a8((s32 *) data_0215a070->mUnk_00.mUnk_04.mUnk_04, a0);
}

s32 func_02112108(s32 a0, s32 a1) {
    return (data_0213cd70(a0, a1, 0) & 0xffff) << 3;
}

s32 func_021120d0(s32 a0, s32 a1) {
    return (data_0213cd78(a0, a1, 0) & 0xffff) << 3;
}

// non-matching: order: 17 words differ (first +0x1c)
void func_02111fc4(s32 *a0) {
    s32 v1;
    s32 *v2;
    u8 *v3;
    s32 v4;

    v1 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c));
    v2 = (v1 != 8 && v1 != 0x10) ? func_020034f0(a0, 0xb000) : func_020034f0(a0, 0x4b000);
    v3 = func_02003850(v2, 0x10, 4);
    *(s32 *) ((u8 *) &data_0215a070) = (s32) v3;
    *(s32 *) ((u8 *) v3 + 4) = (s32) a0;
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a070) + 8) = (s32) v2;
    v4 = *(u16 *) ((u8 *) *(s32 *) ((u8 *) &data_02159e7c));
    if (v4 != 8 && v4 != 0x10) {
        *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a070)) =
            func_02081974((s32) func_02112140, 0x14, 0x3c, 0x1e, 0x1f, 0x3d);
        return;
    }
    *(s32 *) ((u8 *) *(s32 *) ((u8 *) &data_0215a070)) =
        func_02081974((s32) func_02112140, 0x40, 0x320, 0xd, 0xe, 0x3d);
}

struct Unk0215a070 **func_02111f90(void) {
    func_02003718((s32 *) data_0215a070->mUnk_00.mUnk_04.mUnk_04);
    data_0215a070 = 0;
    return &data_0215a070;
}

void func_02111f58(void) {
    struct Unk0215a070 *v1;

    v1 = data_0215a070;
    if (!v1) {
        return;
    }
    func_02081380(v1->mUnk_00.mUnk_00);
}

void func_02111f1c(u8 *a0) {
    struct Unk0215a070 *v1;

    v1 = data_0215a070;
    if (!v1) {
        return;
    }
    func_02081310(v1->mUnk_00.mUnk_00, a0);
}

s32 func_02111ea4(s32 a0) {
    struct Unk0215a070 *v1;

    v1 = data_0215a070;
    v1->mUnk_0c.mUnk_00 = func_020c79a0(v1->mUnk_00.mUnk_04.mUnk_04, (u8 *) ((s32 *) data_0214a084)[a0]);
    func_02081130(v1->mUnk_00.mUnk_00);
    func_020815fc(v1->mUnk_00.mUnk_00, v1->mUnk_0c.mUnk_00);
    func_0208155c(v1->mUnk_00.mUnk_00, func_02112108);
    func_020814a8(v1->mUnk_00.mUnk_00, func_021120d0);
    func_02081494(v1->mUnk_00.mUnk_00);
    return func_02081480(v1->mUnk_00.mUnk_00);
}

void func_02111e28(struct Unk020c4238 *a0, struct Unk0207d42cB **a1) {
    struct Unk0210c79c *v1;

    func_020a7924((struct Unk020a7924 *) a0, 0x3a);
    a0->mUnk_1f4 = (s32(*)()) func_02111c54;
    a0->mUnk_1f8 = (s32(*)()) func_0211194c;
    a0->mUnk_1f0 = (s32(*)()) func_02111da8;
    a0->mUnk_214 = func_020038a8((s32 *) a1, (struct Unk02140fe8 *) 4);
    v1 = a0->mUnk_214;
    v1->mUnk_00 = func_0211a1e4(0x19);
    func_0211a140(0x19, (struct Unk0211a140X *) a0);
    a0->mUnk_a6 = 2;
}
