#include "code_0208fda4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_020703a4.h"
#include "code_02070798.h"
#include "code_02070c3c.h"
#include "code_02070e7c.h"
#include "code_02070efc.h"
#include "code_02073090.h"
#include "code_02088dd0.h"
#include "code_02088ee4.h"
#include "code_0208d820.h"
#include "code_0208e408.h"
#include "code_0208f0e4.h"
#include "code_0209649c.h"

void func_02090454(s32 a0, s32 a1, s32 a2) {
    func_02070f18(a0, a1, a2);
}

s32 func_020903bc(s32 a0) {
    struct Unk0215449c *v1;
    s16 v2;
    u16 v3;
    s32 v4;

    v1 = &data_0215449c;
    for (v2 = 0; v2 < 4; v2++) {
        v3 = 1 << v2;
        if (v1->mUnk_28[v2] && (v1->mUnk_1a & v3) != 0) {
            func_02070f88(&v1->mUnk_28[v2], a0);
            v4 = ~v3;
            v1->mUnk_1a = v1->mUnk_1a & v4;
            v1->mUnk_18 = v1->mUnk_18 & v4;
            return v2;
        }
    }
    return -1;
}

s32 func_0209032c(s32 a0, s32 a1, s32 a2, s32 a3) {
    struct Unk0215449c *v1;
    s16 v2;

    v1 = &data_0215449c;
    for (v2 = 0; v2 < 4; v2++) {
        if (v1->mUnk_28[v2]) {
            if (a0 == v1->mUnk_00[v2] && a1 == v1->mUnk_08[v2]) {
                NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) (&v1->mUnk_28[v2]), a2, a3);
                v1->mUnk_10[v2] = a2;
                return v2;
            }
        }
    }
    return -1;
}

// non-matching: size: 4 bytes larger (0x60 vs 0x5c); 9 words differ (first +0x4)
s32 func_020902d0(s32 a0) {
    struct Unk02070c84B **v1;
    s32 v2;
    s32 v3;
    s32 v4;

    v1 = &data_0215449c.mUnk_28[0];
    v2 = 0;
    v3 = 0;
    do {
        if (*(s32 *) ((u8 *) &data_0215449c + (v2 << 2) + 0x28) != 0) {
            NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v1, v3, a0);
        }
        v4 = v2 + 1 << 0x10;
        v2 = v4 >> 0x10;
        v1++;
    } while (v2 < 4);
    return v4;
}

// non-matching: size: 4 bytes larger (0x68 vs 0x64); 8 words differ (first +0x8)
s32 func_0209026c(s32 a0) {
    struct Unk02070c84B **v1;
    s32 v2;
    s32 v3;

    v1 = &data_0215449c.mUnk_28[0];
    v2 = 0;
    do {
        if (*(s32 *) ((u8 *) &data_0215449c + (v2 << 2) + 0x28) != 0) {
            NNS_SndPlayerMoveVolume((NNSSndSeqPlayer **) v1, data_0215449c.mUnk_10[v2], a0);
        }
        v3 = v2 + 1 << 0x10;
        v2 = v3 >> 0x10;
        v1++;
    } while (v2 < 4);
    return v3;
}

s32 func_0208ff8c(s32 a0) {
    switch (a0) {
        case 0x73:
            data_02154350.mUnk_36 = 1;
            break;
        case 0x4d:
            if (func_02070c3c(&data_02154464) == 0x13) {
                return -1;
            }
            break;
        case 0x7b:
            if (func_02088dd0() == 0) {
                return -1;
            }
            break;
        case 0x28:
        case 0x44:
            if (func_02070c84((struct Unk02070c84B **) (&data_0215433c)) == 0x1e) {
                return -1;
            }
            break;
        case 0x40:
            if (func_02070c84((struct Unk02070c84B **) (&data_0215433c)) == 0x1f) {
                return -1;
            }
            break;
        case 0x29:
            if (func_02070c3c(&data_02154464) == 0xc) {
                func_02070f88((struct Unk02070c84B **) (&data_02154464), 0);
            }
            break;
        case 0xc:
            if (func_02070c3c(&data_02154464) == 0x29) {
                return -1;
            }
            break;
        case 4:
        case 5:
        case 0x3e:
            if (func_02070c3c(&data_02154464) == 0x41) {
                return -1;
            }
            if (data_0215422c.mUnk_40 != 0) {
                func_02070f18(0x38, 0xd, 0);
                func_02070f18(0x43, 5, 0);
            }
            func_02070f18(0x29, 4, 0);
            func_02070f18(0x2c, 6, 0);
            break;
        case 0x41:
            if (func_02070c3c(&data_02154464) == 4) {
                func_02070f88((struct Unk02070c84B **) (&data_02154464), 0);
            }
            break;
        case 0x43:
            if (data_0215422c.mUnk_18 == 0x1e) {
                func_0208dd94(0x32, 0x3c);
                data_02154350.mUnk_10 = 0x32;
            }
            break;
        case 6:
            if (func_02070c3c(&data_02154464) == 0xa) {
                return -1;
            }
            break;
        case 0xa:
            if (func_02070c3c(&data_02154464) == 6) {
                func_02070f88((struct Unk02070c84B **) (&data_02154464), 0);
            }
            break;
    }
    if (a0 == func_02070c3c(&data_02154464)) {
        return -1;
    }
    if (func_020969e4() != -0xb) {
        NNS_SndArcPlayerStartSeqArc((NNSSndSeqPlayer **) (&data_02154464), 0x13, a0);
    }
    return 0;
}

// non-matching: order: 13 words differ (first +0x20)
s32 func_0208feac(void) {
    s32 v1;

    if (data_02154464.mUnk_00) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1 != 0 && (v1 == 0 || func_02070c3c(&data_02154464) == 0x7b)) {
        return 0;
    }
    func_0208dd94(0, 0);
    NNS_SndArcPlayerStartSeqArc((NNSSndSeqPlayer **) (&data_02154464), 0x13, 0x7b);
    return 1;
}

s32 func_0208fe68(void) {
    if (data_02154464.mUnk_00 && func_02070c3c(&data_02154464) == 0x7b) {
        return 1;
    }
    return 0;
}

// non-matching: size: 4 bytes smaller (0x48 vs 0x4c); 7 words differ (first +0x8)
s32 func_0208fe1c(void) {
    s32 v1;

    v1 = func_02070c3c(&data_02154464);
    if (v1 != 4 && v1 != 5 && v1 != 0x3e) {
        return 0;
    }
    return 1;
}

s32 func_0208fda4(s32 a0) {
    s32 v1;

    if (data_02154468[0]) {
        return 0;
    }
    NNS_SndArcPlayerStartSeqArc((NNSSndSeqPlayer **) data_02154468, 0x13, a0);
    v1 = data_02154460 * 0x7f;
    NNS_SndPlayerSetVolume((NNSSndSeqPlayer **) data_02154468, v1 / 0x64);
    return 1;
}
