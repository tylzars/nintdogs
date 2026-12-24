#include "code_0208d820.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0202a610.h"
#include "code_020703a4.h"
#include "code_02070798.h"
#include "code_02070bb4.h"
#include "code_02070c3c.h"
#include "code_02070cec.h"
#include "code_02070ddc.h"
#include "code_02070e1c.h"
#include "code_02070e7c.h"
#include "code_02070efc.h"
#include "code_02073034.h"
#include "code_02073090.h"
#include "code_02088dd0.h"
#include "code_02088ee4.h"
#include "code_0208b340.h"
#include "code_0208c130.h"
#include "code_0208e408.h"
#include "code_0208f0e4.h"
#include "code_0208fda4.h"

struct Unk0215433c *func_0208e398(s32 a0) {
    switch (a0) {
        case 0x2d:
            func_0208f250(7, 0);
            func_0208f250(6, 0);
            func_0208f350(0xd);
            func_0208f1fc(0, 0x6e, 0x78);
            break;
        case 0x36:
            func_0208f350(0xb);
            break;
    }
    return func_0208e084(a0, 0x7f, 0);
}

// non-matching: size: 4 bytes smaller (0x310 vs 0x314); 84 words differ (first +0xc)
struct Unk0215433c *func_0208e084(s32 a0, s32 a1, s32 a2) {
    struct Unk02154350 *v1;
    struct Unk02154330 *v2;
    struct Unk02154350 *v3;
    s32 v4;
    struct Unk02070798 *v5;
    s32 v6;
    s32 v7;
    struct Unk02154350 *v8;
    struct Unk02154350 *v9;
    s16 v10;
    s16 v11;
    s32 v12;
    s16 v13;
    s32 v14;
    s16 v15;
    s32 v16;

    v1 = &data_02154350;
    v2 = &data_02154330;
    if (a0 == 5 && data_0215422c.mUnk_40 != 0) {
        return 0;
    }
    if (v1->mUnk_00 != 0) {
        if (a0 == func_02070c84((struct Unk02070c84B **) v1)) {
            if (a0 == 0x36) {
                func_02070f88((struct Unk02070c84B **) v1, 0);
            } else {
                if (a0 != 0x29) {
                    return 0;
                }
                func_02070f88((struct Unk02070c84B **) v1, 0);
            }
        } else {
            func_02070f88((struct Unk02070c84B **) v1, 0);
        }
    }
    func_0208927c((struct Unk0215433c *) 2);
    func_02073034(a0, data_0215422c.mUnk_00);
    func_02089348(3);
    v1->mUnk_0c = a1;
    NNS_SndArcPlayerStartSeq((NNSSndSeqPlayer **) v1, a0);
    if (data_0215422c.mUnk_1c != 0) {
        v3 = &data_02154350;
        v4 = 0;
        v5 = v3->mUnk_00;
        v3->mUnk_0e = v4;
        if (v5 != 0) {
            if (v3->mUnk_1c != 0) {
                v6 = v3->mUnk_1a;
                v7 = v3->mUnk_18;
                v3->mUnk_18 = v4;
                v3->mUnk_1c = v4;
                v4 = v6 - v7;
            }
            NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v3, 0, v4);
        }
    } else {
        NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v1, a1, a2);
        if (a2 > 0xa) {
            v1->mUnk_1c = 1;
            v1->mUnk_18 = 0;
            v1->mUnk_1a = a2;
        }
        if (v1->mUnk_10c != 0) {
            v8 = &data_02154350;
            v8->mUnk_0e = 0x3c;
            v8->mUnk_10 = 0x3c;
        } else {
            v9 = &data_02154350;
            v9->mUnk_0e = 0x64;
            v9->mUnk_10 = 0x64;
        }
    }
    NNS_SndPlayerSetTrackVolume((NNSSndSeqPlayer **) v1, 0xffff, 0x7f);
    for (v10 = 0; v10 < 0x10; v10++) {
        if (((u16) (1 << v10) & 0xffff) != 0) {
            data_02154350.mUnk_5c[v10] = 0x7f000;
        }
    }
    if (a0 == 0x1b) {
        NNS_SndPlayerSetTrackVolume((NNSSndSeqPlayer **) v1, 8, 0);
        v11 = 0;
        v12 = 0;
        do {
            if (((u16) (1 << v11) & 8) != 0) {
                data_02154350.mUnk_5c[v11] = v12;
            }
            v11++;
        } while (v11 < 0x10);
        NNS_SndPlayerSetTrackVolume((NNSSndSeqPlayer **) v1, 0x20, 0);
        v13 = 0;
        v14 = 0;
        do {
            if (((u16) (1 << v13) & 0x20) != 0) {
                data_02154350.mUnk_5c[v13] = v14;
            }
            v13++;
        } while (v13 < 0x10);
        func_02070e1c(v1, 0x10, 1);
        v2->mUnk_00 = 0;
        v2->mUnk_04 = 0;
        v2->mUnk_08 = 0;
    } else {
        v2->mUnk_08 = -1;
        if (a0 == 0x1c) {
            NNS_SndPlayerSetTrackVolume((NNSSndSeqPlayer **) v1, 0x400, 0);
            v15 = 0;
            v16 = 0;
            do {
                if (((u16) (1 << v15) & 0x400) != 0) {
                    data_02154350.mUnk_5c[v15] = v16;
                }
                v15++;
            } while (v15 < 0x10);
            v1->mUnk_100 = 1;
            v1->mUnk_104 = 0;
        }
    }
    data_0215433c.mUnk_10 = 1;
    return (struct Unk0215433c *) 1;
}

s32 func_0208e00c(void) {
    s32 v1;

    v1 = data_02129427[data_0215422c.mUnk_18].mUnk_00;
    func_0208927c((struct Unk0215433c *) 2);
    func_02073034(v1, data_0215422c.mUnk_00);
    func_02089348(3);
    data_02154350.mUnk_0c = 0x5a;
    NNS_SndArcPlayerStartSeq((NNSSndSeqPlayer **) (&data_02154350), v1);
    NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) (&data_02154350), 0x5a, 0);
    return 1;
}

// non-matching: order: 11 words differ (first +0x2c)
s32 func_0208df98(s32 a0) {
    struct Unk02154350 *v1;
    s32 v2;
    struct Unk02070798 *v3;

    v1 = &data_02154350;
    v2 = func_0208c9ac(a0);
    v3 = v1->mUnk_00;
    data_02154330.mUnk_08 = -1;
    if (!v3 || v2 != 0) {
        return 0;
    }
    func_02070f88((struct Unk02070c84B **) v1, a0);
    v1->mUnk_100 = 0;
    return 1;
}

// non-matching: size: 4 bytes smaller (0x6c vs 0x70); 7 words differ (first +0xc)
s32 func_0208df28(s32 a0) {
    struct Unk02154350 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = &data_02154350;
    v2 = 0x1e;
    if (!v1->mUnk_00) {
        return 0;
    }
    v1->mUnk_0c = a0;
    if (v1->mUnk_1c != 0) {
        v3 = v1->mUnk_1a;
        v4 = v1->mUnk_18;
        v1->mUnk_18 = 0;
        v1->mUnk_1c = 0;
        v2 = v3 - v4;
    }
    NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v1, a0, v2);
    return 1;
}

// non-matching: size: 4 bytes smaller (0x70 vs 0x74); 7 words differ (first +0xc)
s32 func_0208deb4(s32 a0, s32 a1) {
    struct Unk02154350 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = &data_02154350;
    v2 = a1;
    if (!v1->mUnk_00) {
        return 0;
    }
    v1->mUnk_0c = a0;
    if (v1->mUnk_1c != 0) {
        v3 = v1->mUnk_1a;
        v4 = v1->mUnk_18;
        v1->mUnk_18 = 0;
        v1->mUnk_1c = 0;
        v2 = v3 - v4;
    }
    NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v1, a0, v2);
    return 1;
}

// non-matching: size: 4 bytes smaller (0x8c vs 0x90); 8 words differ (first +0xc)
s32 func_0208de24(s32 a0) {
    struct Unk02154350 *v1;
    s32 v2;
    struct Unk02070798 *v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = &data_02154350;
    v2 = 0x1e;
    v3 = v1->mUnk_00;
    v1->mUnk_0e = a0;
    if (!v3) {
        return 0;
    }
    if (v1->mUnk_1c != 0) {
        v4 = v1->mUnk_1a;
        v5 = v1->mUnk_18;
        v1->mUnk_18 = 0;
        v1->mUnk_1c = 0;
        v2 = v4 - v5;
    }
    v6 = v1->mUnk_0c * a0;
    NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v1, v6 / 0x64, v2);
    return 1;
}

// non-matching: size: 4 bytes smaller (0x8c vs 0x90); 8 words differ (first +0xc)
s32 func_0208dd94(s32 a0, s32 a1) {
    struct Unk02154350 *v1;
    s32 v2;
    struct Unk02070798 *v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v1 = &data_02154350;
    v2 = a1;
    v3 = v1->mUnk_00;
    v1->mUnk_0e = a0;
    if (!v3) {
        return 0;
    }
    if (v1->mUnk_1c != 0) {
        v4 = v1->mUnk_1a;
        v5 = v1->mUnk_18;
        v1->mUnk_18 = 0;
        v1->mUnk_1c = 0;
        v2 = v4 - v5;
    }
    v6 = v1->mUnk_0c * a0;
    NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v1, v6 / 0x64, v2);
    return 1;
}

// non-matching: size: 4 bytes larger (0x2b0 vs 0x2ac); 59 words differ (first +0x8)
s32 func_0208dae8(s32 a0) {
    struct Unk02154330 *v1;
    struct Unk02154350 *v2;
    s32 v3;
    s32 v4;
    struct Unk02070798 *v5;
    s32 v6;
    struct Unk02070798 *v7;

    v1 = &data_02154330;
    v2 = &data_02154350;
    if (a0 == v1->mUnk_08) {
        return 0;
    }
    if (!v2->mUnk_00) {
        return 0;
    }
    switch (a0) {
        case 3:
        case 4:
            break;
        case 1:
            v1->mUnk_08 = a0;
            data_0215422c.mUnk_40 = 1;
            v3 = v1->mUnk_00;
            if (v3 == 0 && v1->mUnk_04 == 0) {
                NNS_SndPlayerWriteVariable((NNSSndSeqPlayer **) v2, 0xc, a0);
            } else {
                if (v3 != 0) {
                    func_0208e564(v2, 8, 0, 0x3c);
                    func_02070cec((struct Unk02070c84B **) v2, 0x100);
                    v1->mUnk_00 = 0;
                }
                if (v1->mUnk_04 != 0) {
                    func_0208e564(v2, 0x20, 0, 0x3c);
                    func_02070cec((struct Unk02070c84B **) v2, 0x100);
                    func_02070d4c(v2, 0x7ca2, 0);
                    v1->mUnk_04 = 0;
                }
            }
            return 1;
        case 5:
            v1->mUnk_08 = a0;
            func_0208e564(v2, 0x20, 0x7f, 0x3c);
            func_02070cec((struct Unk02070c84B **) v2, 0xe6);
            func_02070d4c(v2, 0x7ca2, 0x46);
            v1->mUnk_04 = 1;
            return 1;
        case 2:
            v1->mUnk_08 = 1;
            NNS_SndPlayerWriteVariable((NNSSndSeqPlayer **) v2, 0xc, 2);
            return 1;
        case 7:
            v4 = func_0208c9ac(0);
            v5 = v2->mUnk_00;
            v1->mUnk_08 = -1;
            if (v5 && v4 == 0) {
                func_02070f88((struct Unk02070c84B **) v2, 0);
                v2->mUnk_100 = 0;
            }
            func_0208e084(0x33, 0x7f, 0);
            return 1;
        case 8:
            v6 = func_0208c9ac(0);
            v7 = v2->mUnk_00;
            v1->mUnk_08 = -1;
            if (v7 && v6 == 0) {
                func_02070f88((struct Unk02070c84B **) v2, 0);
                v2->mUnk_100 = 0;
            }
            func_0208e084(0x35, 0x7f, 0);
            return 1;
        case 0:
        case 6:
        default:
            return 0;
    }
    v1->mUnk_08 = a0;
    func_0208e564(v2, 8, 0x7f, 0x3c);
    func_02070cec((struct Unk02070c84B **) v2, 0xf0);
    v1->mUnk_00 = 1;
    return 1;
}

// non-matching: size, frame: 32 bytes smaller (0x144 vs 0x164); 41 words differ (first +0x0)
void func_0208d984(void) {
    struct Unk0215422c *v1;
    s32 v2;
    struct Unk0215422c *v3;
    struct Unk02154350 *v4;
    struct Unk02070798 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk02154350 *v10;
    struct Unk02070c84B **v11;
    s32 v12;

    v1 = &data_0215422c;
    v2 = v1->mUnk_18;
    if (v1->mUnk_1c == 0) {
        func_0208ff8c(7);
    }
    v3 = &data_0215422c;
    if (v3->mUnk_3e == 3) {
        return;
    }
    if (v3->mUnk_1c != 0) {
        return;
    }
    if (v2 == 0x1d) {
        return;
    }
    if (v2 == 0x1e) {
        return;
    }
    if (data_02154300.mUnk_00 == 0x64) {
        return;
    }
    v4 = &data_02154350;
    v5 = v4->mUnk_00;
    v4->mUnk_0e = 0x3c;
    v6 = 0x1e;
    if (v5) {
        if (v4->mUnk_1c != 0) {
            v7 = v4->mUnk_1a;
            v8 = v4->mUnk_18;
            v4->mUnk_18 = 0;
            v4->mUnk_1c = 0;
            v6 = v7 - v8;
        }
        v9 = (s16) v4->mUnk_0c * (s16) 0x3c;
        NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v4, v9 / 0x64, v6);
    }
    v10 = &data_02154350;
    v11 = data_02154354;
    v10->mUnk_24 = 0x3c;
    if (*v11) {
        v12 = (s16) v10->mUnk_22 * (s16) 0x3c;
        NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v11, v12 / 0x64, 0x1e);
    }
    data_02154350.mUnk_10 = 0x3c;
    data_02154350.mUnk_10c = (struct Unk0215433c *) 0x1;
}

// non-matching: size, frame: 32 bytes smaller (0x144 vs 0x164); 41 words differ (first +0x0)
void func_0208d820(void) {
    struct Unk0215422c *v1;
    s32 v2;
    struct Unk0215422c *v3;
    struct Unk02154350 *v4;
    struct Unk02070798 *v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    struct Unk02154350 *v10;
    struct Unk02070c84B **v11;
    s32 v12;

    v1 = &data_0215422c;
    v2 = v1->mUnk_18;
    if (v1->mUnk_1c == 0) {
        func_0208ff8c(8);
    }
    v3 = &data_0215422c;
    if (v3->mUnk_3e == 3) {
        return;
    }
    if (v3->mUnk_1c != 0) {
        return;
    }
    if (v2 == 0x1d) {
        return;
    }
    if (v2 == 0x1e) {
        return;
    }
    if (data_02154300.mUnk_00 == 0x64) {
        return;
    }
    v4 = &data_02154350;
    v5 = v4->mUnk_00;
    v4->mUnk_0e = 0x64;
    v6 = 0x3c;
    if (v5) {
        if (v4->mUnk_1c != 0) {
            v7 = v4->mUnk_1a;
            v8 = v4->mUnk_18;
            v4->mUnk_18 = 0;
            v4->mUnk_1c = 0;
            v6 = v7 - v8;
        }
        v9 = (s16) v4->mUnk_0c * (s16) 0x64;
        NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v4, v9 / 0x64, v6);
    }
    v10 = &data_02154350;
    v11 = data_02154354;
    v10->mUnk_24 = 0x64;
    if (*v11) {
        v12 = (s16) v10->mUnk_22 * (s16) 0x64;
        NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v11, v12 / 0x64, 0x3c);
    }
    data_02154350.mUnk_10 = 0x64;
    data_02154350.mUnk_10c = 0;
}
