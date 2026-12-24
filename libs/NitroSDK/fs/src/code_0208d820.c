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

static inline s32 func_0208df28_inline(s32 a0, s32 a1) {
    struct Unk02154350 *v1;
    s32 v3;
    s32 v4;

    v1 = &data_02154350;
    if (v1->mUnk_00) {
        v1->mUnk_0c = a0;
        if (v1->mUnk_1c != 0) {
            v3 = v1->mUnk_1a;
            v4 = v1->mUnk_18;
            v1->mUnk_18 = 0;
            v1->mUnk_1c = 0;
            a1 = v3 - v4;
        }
        NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v1, a0, a1);
        return 1;
    }
    return 0;
}

static inline s32 func_0208dd94_inline(s32 a0, s32 a1) {
    struct Unk02154350 *v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = &data_02154350;
    v1->mUnk_0e = a0;
    if (v1->mUnk_00) {
        if (v1->mUnk_1c != 0) {
            v3 = v1->mUnk_1a;
            v4 = v1->mUnk_18;
            v1->mUnk_18 = 0;
            v1->mUnk_1c = 0;
            a1 = v3 - v4;
        }
        v2 = v1->mUnk_0c * a0;
        NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v1, v2 / 0x64, a1);
        return 1;
    }
    return 0;
}

static inline s32 func_0208dd94_inline2(s32 a0, s32 a1) {
    struct Unk02154350 *v1;
    struct Unk02070c84B **v2;
    s32 v3;

    v1 = &data_02154350;
    v2 = (struct Unk02070c84B **) &v1->mUnk_04;
    v1->mUnk_24 = a0;
    if (*v2) {
        v3 = v1->mUnk_22 * a0;
        NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v2, v3 / 0x64, a1);
        return 1;
    }
    return 0;
}

static inline s32 func_0208df98_inline(s32 a0) {
    struct Unk02154350 *v1;
    s32 v2;
    struct Unk02070798 *v3;

    v1 = &data_02154350;
    v2 = func_0208c9ac(a0);
    v3 = v1->mUnk_00;
    data_02154330.mUnk_08 = -1;
    if (v3 && v2 == 0) {
        func_02070f88((struct Unk02070c84B **) v1, a0);
        v1->mUnk_100 = 0;
        return 1;
    }
    return 0;
}

static inline void func_0208e084_inline(struct Unk02070c84B **a0, u32 a1, s32 a2) {
    struct Unk02154350 *v1;
    s16 i;

    v1 = &data_02154350;
    NNS_SndPlayerSetTrackVolume((NNSSndSeqPlayer **) a0, a1, a2);
    for (i = 0; i < 0x10; i++) {
        if ((u16) (1 << i) & a1) {
            v1->mUnk_5c[i] = a2 << 0xc;
        }
    }
}

s32 func_0208e398(s32 a0) {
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

s32 func_0208e084(s32 a0, s32 a1, s32 a2) {
    struct Unk02154350 *v1;
    struct Unk02154330 *v2;

    v1 = &data_02154350;
    v2 = &data_02154330;
    if (a0 == 5 && data_0215422c.mUnk_40 != 0) {
        return 0;
    }
    if (v1->mUnk_00 != 0) {
        if (a0 == func_02070c84((struct Unk02070c84B **) v1)) {
            if (a0 == 0x36) {
                func_02070f88((struct Unk02070c84B **) v1, 0);
            } else if (a0 == 0x29) {
                func_02070f88((struct Unk02070c84B **) v1, 0);
            } else {
                return 0;
            }
        } else {
            func_02070f88((struct Unk02070c84B **) v1, 0);
        }
    }
    func_0208927c(2);
    func_02073034(a0, data_0215422c.mUnk_00);
    func_02089348(3);
    v1->mUnk_0c = a1;
    NNS_SndArcPlayerStartSeq((NNSSndSeqPlayer **) v1, a0);
    if (data_0215422c.mUnk_1c != 0) {
        func_0208dd94_inline(0, 0);
    } else {
        NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v1, a1, a2);
        if (a2 > 0xa) {
            v1->mUnk_1c = 1;
            v1->mUnk_18 = 0;
            v1->mUnk_1a = a2;
        }
        if (v1->mUnk_10c != 0) {
            data_02154350.mUnk_0e = 0x3c;
            data_02154350.mUnk_10 = 0x3c;
        } else {
            data_02154350.mUnk_0e = 0x64;
            data_02154350.mUnk_10 = 0x64;
        }
    }
    func_0208e084_inline((struct Unk02070c84B **) v1, 0xffff, 0x7f);
    if (a0 == 0x1b) {
        func_0208e084_inline((struct Unk02070c84B **) v1, 8, 0);
        func_0208e084_inline((struct Unk02070c84B **) v1, 0x20, 0);
        func_02070e1c(v1, 0x10, 1);
        v2->mUnk_00 = 0;
        v2->mUnk_04 = 0;
        v2->mUnk_08 = 0;
    } else {
        v2->mUnk_08 = -1;
        if (a0 == 0x1c) {
            func_0208e084_inline((struct Unk02070c84B **) v1, 0x400, 0);
            v1->mUnk_100 = 1;
            v1->mUnk_104 = 0;
        }
    }
    data_0215433c.mUnk_10 = 1;
    return 1;
}

s32 func_0208e00c(void) {
    s32 v1;

    v1 = data_02129427[data_0215422c.mUnk_18].mUnk_00;
    func_0208927c(2);
    func_02073034(v1, data_0215422c.mUnk_00);
    func_02089348(3);
    data_02154350.mUnk_0c = 0x5a;
    NNS_SndArcPlayerStartSeq((NNSSndSeqPlayer **) (&data_02154350), v1);
    NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) (&data_02154350), 0x5a, 0);
    return 1;
}

s32 func_0208df98(s32 a0) {
    return func_0208df98_inline(a0);
}

s32 func_0208df28(s32 a0) {
    return func_0208df28_inline(a0, 0x1e);
}

s32 func_0208deb4(s32 a0, s32 a1) {
    return func_0208df28_inline(a0, a1);
}

s32 func_0208de24(s32 a0) {
    return func_0208dd94_inline(a0, 0x1e);
}

s32 func_0208dd94(s32 a0, s32 a1) {
    return func_0208dd94_inline(a0, a1);
}

// non-matching: sched: 2 words differ (first +0x6c): str r2, mov r1 vs mov r1, str r2
s32 func_0208dae8(s16 a0) {
    struct Unk02154330 *v1;
    struct Unk02154350 *v2;
    s32 v3;

    v1 = &data_02154330;
    v2 = &data_02154350;
    if (a0 == v1->mUnk_08) {
        return 0;
    }
    if (v2->mUnk_00) {
        switch (a0) {
            case 1:
                v1->mUnk_08 = a0;
                data_0215422c.mUnk_40 = 1;
                v3 = v1->mUnk_00;
                if (v3 != 0 || v1->mUnk_04 != 0) {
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
                } else {
                    NNS_SndPlayerWriteVariable((NNSSndSeqPlayer **) v2, 0xc, a0);
                }
                return 1;
            case 3:
            case 4:
                v1->mUnk_08 = a0;
                func_0208e564(v2, 8, 0x7f, 0x3c);
                func_02070cec((struct Unk02070c84B **) v2, 0xf0);
                v1->mUnk_00 = 1;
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
                func_0208df98_inline(0);
                func_0208e084(0x33, 0x7f, 0);
                return 1;
            case 8:
                func_0208df98_inline(0);
                func_0208e084(0x35, 0x7f, 0);
                return 1;
            case 0:
            case 6:
            default:
                break;
        }
    }
    return 0;
}

void func_0208d984(void) {
    struct Unk02154350 *v1;
    s32 v2;

    v1 = &data_02154350;
    v2 = data_0215422c.mUnk_18;
    if (data_0215422c.mUnk_1c == 0) {
        func_0208ff8c(7);
    }
    if (data_0215422c.mUnk_3e == 3) {
        return;
    }
    if (data_0215422c.mUnk_1c != 0) {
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
    func_0208dd94_inline(0x3c, 0x1e);
    func_0208dd94_inline2(0x3c, 0x1e);
    data_02154350.mUnk_10 = 0x3c;
    v1->mUnk_10c = 1;
}

void func_0208d820(void) {
    struct Unk02154350 *v1;
    s32 v2;

    v1 = &data_02154350;
    v2 = data_0215422c.mUnk_18;
    if (data_0215422c.mUnk_1c == 0) {
        func_0208ff8c(8);
    }
    if (data_0215422c.mUnk_3e == 3) {
        return;
    }
    if (data_0215422c.mUnk_1c != 0) {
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
    func_0208dd94_inline(0x64, 0x3c);
    func_0208dd94_inline2(0x64, 0x3c);
    data_02154350.mUnk_10 = 0x64;
    v1->mUnk_10c = 0;
}
