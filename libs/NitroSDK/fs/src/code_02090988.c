#include "code_02090988.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02022438.h"
#include "code_020239a4.h"
#include "code_02026bfc.h"
#include "code_02043bbc.h"
#include "code_020703a4.h"
#include "code_02070798.h"
#include "code_02070bb4.h"
#include "code_02070c3c.h"
#include "code_02070efc.h"
#include "code_02073034.h"
#include "code_02073090.h"
#include "code_02088dd0.h"
#include "code_02088ee4.h"
#include "code_02089a4c.h"
#include "code_0208e408.h"
#include "code_0208f0e4.h"
#include "code_0208fda4.h"
#include "code_020915a8.h"
#include "code_0209649c.h"
#include "itcm/code_01ffd8f8.h"

struct Unk021544dc *func_02091590(void) {
    data_021544dc.mUnk_00 = -1;
    data_021544dc.mUnk_02 = -1;
    return &data_021544dc;
}

void func_02091578(void) {
    func_02091d1c(0x4f, 2, 0);
}

void func_0209150c(struct Unk0200cf88 *a0, s32 a1) {
    s32 v1;
    s32 v2;

    v1 = a1;
    func_02027530(a0);
    if (v1 > 0x4a) {
        v1 = 0x4a;
    } else if (v1 < 0x3d) {
        v1 = 0x3d;
    }
    v2 = data_0213ceb8 * (v1 - data_0213cebc);
    func_0202706c(a0, 0x22);
    func_020274e8(a0, v2);
}

s32 func_020914bc(void *a0, s32 a1) {
    struct Unk02027530 *v1;

    v1 = func_02027530(a0);
    data_021544d8 = func_0204474c(func_020276f8(a0), a1);
    v1->mUnk_80 = a1;
    v1->mUnk_84 = 0;
    v1->mUnk_8a = 0x10;
    return 1;
}

s32 func_02091344(void *a0, s32 a1, s32 a2) {
    struct Unk02027530 *v1;

    v1 = func_02027530(a0);
    data_021544d8 = func_0204474c(func_020276f8(a0), a1);
    v1->mUnk_80 = a1;
    v1->mUnk_84 = 0;
    v1->mUnk_8a = 3;
    if (a2 > 0x8fc) {
        v1->mUnk_8a = 0x10;
    } else if (a2 > 0x898) {
        v1->mUnk_8a = 0xf;
    } else if (a2 > 0x834) {
        v1->mUnk_8a = 0xe;
    } else if (a2 > 0x7d0) {
        v1->mUnk_8a = 0xd;
    } else if (a2 > 0x76c) {
        v1->mUnk_8a = 0xc;
    } else if (a2 > 0x708) {
        v1->mUnk_8a = 0xb;
    } else if (a2 > 0x6a4) {
        v1->mUnk_8a = 0xa;
    } else if (a2 > 0x640) {
        v1->mUnk_8a = 9;
    } else if (a2 > 0x5dc) {
        v1->mUnk_8a = 8;
    } else if (a2 > 0x578) {
        v1->mUnk_8a = 7;
    } else if (a2 > 0x514) {
        v1->mUnk_8a = 6;
    } else if (a2 > 0x4b0) {
        v1->mUnk_8a = 5;
    } else if (a2 > 0x44c) {
        v1->mUnk_8a = 4;
    }
    return 1;
}

// non-matching: size: 4 bytes smaller (0x158 vs 0x15c); 56 words differ (first +0x24)
void func_020911e8(struct Unk0208a2b4 *a0) {
    s32 v1;
    u32 v2;
    struct Unk0204474c *v3;
    s32 v4;
    s32 v5;
    void *v6;
    s32 v7;
    s32 v8;

    v1 = a0->mUnk_80;
    if (v1 == -1) {
        return;
    }
    v2 = a0->mUnk_88;
    v3 = data_021544d8;
    if (v2 < a0->mUnk_8a) {
        v4 = v3[v2].mUnk_00;
        if (v4 != 0xffff) {
            v5 = a0->mUnk_84;
            if (v5 != v4) {
                a0->mUnk_84 = v5 + 1;
                return;
            }
            if (v3[v2].mUnk_02 != -1) {
                v6 = func_01ffdb08(a0->mUnk_24);
                v7 = v3[a0->mUnk_88].mUnk_02;
                func_02027530(v6);
                if (v7 > 0x4a) {
                    v7 = 0x4a;
                } else if (v7 < 0x3d) {
                    v7 = 0x3d;
                }
                v8 = data_0213ceb8 * (v7 - data_0213cebc);
                func_0202706c(v6, 0x22);
                func_020274e8(v6, v8);
                a0->mUnk_88 = a0->mUnk_88 + 1;
                a0->mUnk_84 = 0;
                return;
            }
            if (v1 == -1) {
                return;
            }
            a0->mUnk_80 = -1;
            a0->mUnk_84 = 0;
            a0->mUnk_88 = 0;
            a0->mUnk_8a = 0x10;
            return;
        }
    }
    if (v1 == -1) {
        return;
    }
    a0->mUnk_80 = -1;
    a0->mUnk_84 = 0;
    a0->mUnk_88 = 0;
    a0->mUnk_8a = 0x10;
}

// non-matching: size: 8 bytes larger (0x80 vs 0x78); 20 words differ (first +0x0)
void func_02091170(void) {
    s16 v1;
    s32 v2;

    v1 = 0;
    *(s32 *) ((u8 *) &data_021544dc + 0x84) = v1;
    *(u16 *) ((u8 *) &data_021544dc + 0x88) = v1;
    *(u16 *) ((u8 *) &data_021544dc + 0x8a) = v1;
    do {
        *(u16 *) ((u8 *) data_021544e0 + (v1 << 2)) = 0xffff;
        v2 = (v1 << 2) + (s32) data_021544e0;
        v1++;
        *(u16 *) ((u8 *) v2 + 2) = -1;
    } while (v1 < 0x10);
    *(s32 *) ((u8 *) &data_021544dc + 0x8c) = 0;
    *(s32 *) ((u8 *) &data_021544dc + 0x90) = 0;
    *(s32 *) ((u8 *) &data_021544dc + 0x94) = 0;
    *(s32 *) ((u8 *) &data_021544dc + 0x98) = 0;
}

void func_0209114c(void) {
    struct Unk021544dc *v1;

    v1 = &data_021544dc;
    if (v1->mUnk_8c != 0) {
        v1->mUnk_8c = 0;
        v1->mUnk_02 = -1;
    }
}

void func_02091138(void) {
    data_021544dc.mUnk_94 = 0;
}

// non-matching: size: 4 bytes smaller (0x178 vs 0x17c); 10 words differ (first +0x8)
void func_02090fbc(s32 a0, s32 a1) {
    struct Unk021544dc *v1;
    s32 v2;
    struct Unk021544e0 *v3;
    struct Unk021544dc *v4;
    s32 v5;
    s32 v6;

    v1 = &data_021544dc;
    v2 = v1->mUnk_02;
    v1->mUnk_00 = a1;
    v3 = data_021544e0;
    if (a1 != v2 && v1->mUnk_8c != 0) {
        v1->mUnk_8c = 0;
        v1->mUnk_02 = -1;
    }
    if (v1->mUnk_8c == 0 && func_020969e4() != -0xb) {
        func_02091170();
        v4 = &data_021544dc;
        v4->mUnk_8c = 1;
        v4->mUnk_98 = 0;
    }
    if (v1->mUnk_8c != 0) {
        v5 = v1->mUnk_84;
        if (v5 == 0xffff) {
            func_02091170();
        } else {
            v6 = v1->mUnk_88;
            if (v6 < 0x10) {
                if (v6 == 0) {
                    v3[v6].mUnk_00 = 0x1e;
                    v3[v1->mUnk_88].mUnk_02 = a0;
                    v1->mUnk_84 = 0;
                    v1->mUnk_88 = v1->mUnk_88 + 1;
                    v1->mUnk_94 = 1;
                } else if (v5 < 0xf) {
                    v3[v6 - 1].mUnk_00 = v5;
                    v3[v1->mUnk_88].mUnk_02 = a0;
                    v1->mUnk_84 = 0;
                    v1->mUnk_8a = v1->mUnk_8a + 1;
                    if (v1->mUnk_8a > 1) {
                        v1->mUnk_94 = 0;
                    }
                } else {
                    v3[v6].mUnk_00 = v5;
                    v3[v1->mUnk_88].mUnk_02 = a0;
                    v1->mUnk_84 = 0;
                    v1->mUnk_88 = v1->mUnk_88 + 1;
                }
            } else {
                v1->mUnk_84 = 0;
            }
        }
    }
    v1->mUnk_02 = a1;
}

// non-matching: size: 4 bytes larger (0x144 vs 0x140); 37 words differ (first +0x4)
void func_02090e7c(void) {
    struct Unk021544dc *v1;
    s32 v2;
    s32 v3;
    s16 v4;
    struct Unk021544dc *v5;

    v1 = &data_021544dc;
    if (v1->mUnk_8c == 0) {
        if (v1->mUnk_94 == 0) {
            return;
        }
        v1->mUnk_90 = v1->mUnk_90 + 1;
        if (v1->mUnk_90 > 0x12c) {
            v1->mUnk_94 = 0;
            v1->mUnk_98 = 0;
        }
        return;
    }
    v1->mUnk_84 = v1->mUnk_84 + 1;
    if (v1->mUnk_84 > 0x78) {
        func_0206cc88(v1->mUnk_04, v1->mUnk_44, 0x40);
        v2 = v1->mUnk_00;
        v3 = func_02022fdc(func_01ffdb08(v2));
        v4 = 0;
        while ((v3 & (1 << v4)) == 0 || func_020915a8(v2, v4) == 0) {
            v4++;
            if (v4 < 0x14) {
                continue;
            }
            v4 = -1;
            break;
        }
        v5 = &data_021544dc;
        v1->mUnk_84 = 0xffff;
        if (v5->mUnk_8c != 0) {
            v5->mUnk_8c = 0;
            v5->mUnk_02 = -1;
        }
        if (v4 == -1) {
            v1->mUnk_98 = 1;
        } else {
            v1->mUnk_98 = 0;
        }
        v1->mUnk_90 = 0;
    }
    if (v1->mUnk_94 == 0) {
        return;
    }
    if (v1->mUnk_88 >= 0x10) {
        v1->mUnk_94 = 0;
        v1->mUnk_98 = 0;
    }
}

// non-matching: size, frame: 16 bytes smaller (0xcc vs 0xdc); 27 words differ (first +0x0)
s32 func_02090da0(s32 a0, s32 a1) {
    struct Unk021544dc *v1;
    s16 v2;

    v1 = &data_021544dc;
    if (v1->mUnk_8c != 0) {
        v1->mUnk_8c = 0;
        v1->mUnk_02 = -1;
    }
    if (v1->mUnk_94 == 0) {
        return -3;
    }
    v2 = 0;
    v1->mUnk_94 = v2;
    if (data_02154520[0].mUnk_02 == -1 || v1->mUnk_8a > 1) {
        return -1;
    }
    while ((a0 & (1 << v2)) == 0 || func_020915a8(a1, v2) == 0) {
        v2++;
        if (v2 < 0x14) {
            continue;
        }
        v2 = -1;
        break;
    }
    return v2 == -1 ? -2 : v2;
}

struct Unk02154520 *func_02090d94(void) {
    return data_02154520;
}

s32 func_02090d30(struct Unk02027f7c *a0) {
    struct Unk021544dc *v1;

    v1 = &data_021544dc;
    if (v1->mUnk_94 != 0 && v1->mUnk_98 != 0 && func_02027050(a0) != 0 && data_02154300.mUnk_06 == 0x4f) {
        return 1;
    }
    return 0;
}

// non-matching: size: 8 bytes larger (0x11c vs 0x114); 35 words differ (first +0x8)
s32 func_02090c1c(void) {
    struct Unk02090c1cY *v1;
    struct Unk02090c1cW *v2;
    struct Unk02090c1cZ *v3;
    s16 v4;
    s32 v5;
    s16 v6;
    struct Unk02090c1cX *v7;

    v1 = (struct Unk02090c1cY *) (&data_0215449c);
    v2 = (struct Unk02090c1cW *) (&data_0215446c);
    func_02070efc((s32 *) (&data_02154464));
    func_02070efc((s32 *) data_02154468);
    data_02154460 = 0x64;
    v3 = &v1->mUnk_28;
    v4 = 0;
    v5 = 0;
    do {
        v1->mUnk_00[v4] = v5;
        v1->mUnk_08[v4] = v5;
        v1->mUnk_10[v4] = 0x7f;
        func_02070efc((s32 *) v3);
        v4++;
        v3++;
    } while (v4 < 4);
    v1->mUnk_18 = 0;
    v1->mUnk_1a = 0;
    v1->mUnk_1c = 0;
    v1->mUnk_1e = 0;
    v1->mUnk_20 = 0;
    v1->mUnk_24 = 0;
    func_02070efc((s32 *) v1->mUnk_38);
    func_02070efc((s32 *) v2->mUnk_08);
    v2->mUnk_00 = 1;
    v2->mUnk_14 = -1;
    v6 = 0;
    v2->mUnk_18 = v6;
    v2->mUnk_1c = v6;
    v2->mUnk_20 = v6;
    v2->mUnk_24 = v6;
    v2->mUnk_28 = v6;
    v2->mUnk_2c = v6;
    v7 = &v2->mUnk_0c;
    do {
        func_02070efc((s32 *) v7);
        v6++;
        v7++;
    } while (v6 < 2);
    v2->mUnk_02 = -1;
    return -1;
}

// non-matching: regs, sched: 28 words differ (first +0xc)
s32 func_02090ac0(void) {
    struct Unk02090ac0Z *v1;
    s16 v2;
    s32 *v3;
    s32 v4;
    u16 *v5;
    u16 *v6;
    u16 *v7;
    s32 v8;
    u16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;

    v1 = (struct Unk02090ac0Z *) (&data_0215449c);
    v2 = 0;
    v3 = v1->mUnk_28;
    v4 = 0;
    v5 = &v1->mUnk_18;
    v6 = &v1->mUnk_1c;
    v7 = &v1->mUnk_1e;
    do {
        v8 = v1->mUnk_1c;
        v9 = 1 << v2;
        if (v8 != 0 && (v8 & v9) != 0) {
            if ((v1->mUnk_1e & v9) == 0) {
                func_02070f88((struct Unk02070c84B **) v3, v4);
                v10 = ~v9;
                *v5 = *v5 & v10;
                *v6 = *v6 & v10;
            }
            *v7 = *v7 & ~v9;
        }
        if (v1->mUnk_28[v2] == 0) {
            v11 = v1->mUnk_18;
            if ((v11 & v9) != 0) {
                v12 = ~v9;
                v1->mUnk_18 = v11 & v12;
                v1->mUnk_1c = v1->mUnk_1c & v12;
                v1->mUnk_1a = v1->mUnk_1a & v12;
            }
        }
        v2++;
        v3++;
    } while (v2 < 4);
    func_0208ea64();
    v13 = v1->mUnk_38;
    if (v13 == 0) {
        return v13;
    }
    v14 = v1->mUnk_24;
    if (v14 == 0) {
        return v14;
    }
    v1->mUnk_20 = v1->mUnk_20 + 1;
    v15 = v1->mUnk_20;
    if (v15 <= 0xf) {
        return v15;
    }
    func_02070f18(0x43, 0, 0);
    v1->mUnk_24 = 0;
    v1->mUnk_20 = 0;
    return 0;
}

// non-matching: regs: 16 words differ (first +0xc)
void func_02090988(void) {
    struct Unk0214d750B *v1;
    struct Unk020070b0B *v2;
    struct Unk02071e38 *v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s16 v7;

    v1 = data_0214d750;
    v2 = &v1->mUnk_2c;
    v3 = data_0215422c.mUnk_00;
    func_0208927c(0);
    func_0207306c(0x1c, v3);
    v4 = v2->mUnk_08 + (v1->mUnk_2c.mUnk_00 + v2->mUnk_04);
    NNS_SndArcPlayerStartSeqArc((NNSSndSeqPlayer **) (&data_02154464), 0x12, 0);
    v5 = v4 * 0x10dcd + 1;
    NNS_SndPlayerWriteVariable((NNSSndSeqPlayer **) (&data_02154464), 0, (s16) (u16) ((u32) ((u16) v5 * 6) >> 0x10));
    v6 = v5 * 0x10dcd + 1;
    NNS_SndPlayerWriteVariable((NNSSndSeqPlayer **) (&data_02154464), 1, (s16) (u16) ((u32) ((u16) v6 * 0xa) >> 0x10));
    for (v7 = 1; v7 < 5; v7++) {
        v6 = v6 * 0x10dcd + 1;
        NNS_SndPlayerWriteVariable((NNSSndSeqPlayer **) (&data_02154464), v7 + 1,
                                   (s16) (u16) ((u32) ((u16) v6 * 9) >> 0x10));
    }
}
