#include "code_02088ee4.h"
#include "code_0200347c.h"
#include "code_02006724.h"
#include "code_020073e4.h"
#include "code_020080c8.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_02026bfc.h"
#include "code_02065508.h"
#include "code_020701bc.h"
#include "code_020703a4.h"
#include "code_02070798.h"
#include "code_02070b98.h"
#include "code_02070bb4.h"
#include "code_02070c3c.h"
#include "code_02071988.h"
#include "code_02072190.h"
#include "code_02073034.h"
#include "code_02073090.h"
#include "code_02088dd0.h"
#include "code_0208c130.h"
#include "code_0208cc84.h"
#include "code_0208d820.h"
#include "code_0208e408.h"
#include "code_0208f0e4.h"
#include "code_0208fda4.h"
#include "code_02090988.h"
#include "code_020915a8.h"
#include "code_02098c60.h"
#include "itcm/code_01ffd8f8.h"
#include "sound_heap_allocation_and_levels.h"

void func_02089a24(s32 a0, void *a1) {
    if (a0 == 0xff) {
        return;
    }
    func_0207306c(a0, a1);
}

// non-matching: size: 4 bytes smaller (0x3e0 vs 0x3e4); 123 words differ (first +0x10)
void func_02089640(s32 a0) {
    s32 v1;
    s32 v2;
    void *v3;
    struct Unk02071e38 *v4;

    v1 = 1 << a0;
    v2 = data_02129424[a0].mUnk_00;
    v3 = data_0215422c.mUnk_00;
    v4 = data_0215422c.mUnk_04;
    func_02071988(0);
    data_0215422c.mUnk_18 = a0;
    func_02070b98(7, (s16) a0);
    func_020721a0(data_0215422c.mUnk_04, data_0215422c.mUnk_14);
    data_0215422c.mUnk_16 = -1;
    func_0208fd08(0x64);
    data_02154300.mUnk_00 = -1;
    data_02154300.mUnk_06 = -1;
    data_0215422c.mUnk_3e = -1;
    data_02154350.mUnk_10c = 0;
    func_0208927c(0);
    if ((u32) a0 <= 0x16 && (v1 & 0x7fff00) != 0) {
        if (v2 != 0xff) {
            func_0207306c(v2, v4);
        }
        if ((v1 & 0x1f00) == 0 && (v1 & 0x7c0000) == 0) {
            if ((v1 & 0x3e000) != 0) {
                if (data_0215422c.mUnk_40 != 0) {
                    func_0208e084(0x26, 0x7f, 0);
                    func_0207306c(0x3d, v3);
                } else {
                    func_0207306c(0x37, v3);
                }
            }
        } else {
            func_0207306c(0x37, v3);
        }
    } else {
        if (a0 == 0x18) {
            func_0207306c(0x4a, v4);
            func_0208efcc();
        }
        if (v2 != 0xff) {
            func_0207306c(v2, v3);
        }
    }
    if (a0 == 0x1c) {
        func_020719e8((s32) NNS_SndHeapAlloc(v3, 0x1400, 0, 0, 0), 0x1400, 0, 0x7d00, 0x3f);
    } else if ((v1 & 0x42100) == 0 && a0 != 6) {
        if ((v1 & 0x3e000) != 0) {
            func_020719e8((s32) NNS_SndHeapAlloc(v3, 0x1800, 0, 0, 0), 0x1800, 0, 0x7d00, 0x37);
        } else if ((v1 & 0x7c0000) != 0) {
            func_020719e8((s32) NNS_SndHeapAlloc(v3, 0x1000, 0, 0, 0), 0x1000, 0, 0x7d00, 0x3c);
        }
    } else {
        func_020719e8((s32) NNS_SndHeapAlloc(v3, 0xc00, 0, 0, 0), 0xc00, 0, 0x7d00, 0x32);
    }
    data_02154234.mUnk_02 = NNS_SndHeapSaveState((NNSSndHeap *) data_0215422c.mUnk_00);
    data_02154234.mUnk_0a = 1;
    func_0208eea4(a0, 1);
    if (a0 > 0x1c) {
        if (a0 > 0x1e) {
            if (a0 != 0x1f) {
                return;
            }
            data_0215422c.mUnk_40 = 0;
            return;
        }
        if (a0 >= 0x1e) {
            func_0208e084(0x17, 0x7f, 0x12c);
            func_020906e8(0x44, 1, 0x7f, 0x3c);
            return;
        }
        if (a0 != 0x1d) {
            return;
        }
        func_0208e084(0x17, 0x7f, 0x12c);
        return;
    }
    if (a0 >= 0x1c) {
        func_0208e084(0x1c, 0x7f, 0);
        return;
    }
    if (a0 > 0x18) {
        if (a0 != 0x1b) {
            return;
        }
        func_0208f350(4);
        func_0208e084(0x7c, 0x7f, 0);
        return;
    }
    if (a0 >= 0x18) {
        data_0215422c.mUnk_40 = 1;
        return;
    }
    switch (a0) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
            data_0215422c.mUnk_40 = 0;
            return;
        default:
            return;
    }
}

// non-matching: size, frame: 16 bytes smaller (0x238 vs 0x248); 59 words differ (first +0x0)
struct Unk0215433c *func_020893f8(s32 a0) {
    struct Unk0215433c *v1;
    u32 v2;

    data_0215422c.mUnk_3e = a0;
    func_0208fd08(0x64);
    v1 = 0;
    data_02154300.mUnk_00 = -1;
    data_02154300.mUnk_06 = -1;
    data_02154350.mUnk_10c = v1;
    switch (a0) {
        case 0:
            func_0208927c(0);
            data_0215422c.mUnk_18 = 0x1d;
            return func_0208e084(0x7d, 0x7f, 0);
        case 1:
            func_0207306c(0x50, data_0215422c.mUnk_00);
            func_02070b98(9, -1);
            data_0215433c.mUnk_10 = 1;
            return &data_0215433c;
        case 2:
            func_0207306c(0x51, data_0215422c.mUnk_00);
            func_02070b98(9, -1);
            data_0215433c.mUnk_10 = 1;
            return &data_0215433c;
        case 3:
            v2 = data_0214d750->mUnk_2c.mUnk_00;
            func_020721a0(data_0215422c.mUnk_04, data_0215422c.mUnk_14);
            data_0215422c.mUnk_16 = -1;
            func_0208fd08(0x64);
            func_0208927c(0);
            func_0207306c(0x4f, data_0215422c.mUnk_00);
            data_02154234.mUnk_02 = NNS_SndHeapSaveState((NNSSndHeap *) data_0215422c.mUnk_00);
            data_02154234.mUnk_0a = 1;
            func_0208e084(0x17, 0x7f, 0x12c);
            if (v2 >= 7 && v2 <= 0x13) {
                return (struct Unk0215433c *) func_020906e8(0x44, 0, 0x7f, 0x3c);
            }
            return (struct Unk0215433c *) func_020906e8(0x44, 1, 0x7f, 0x3c);
        case 4:
            func_020721a0(data_0215422c.mUnk_04, data_0215422c.mUnk_14);
            data_0215422c.mUnk_16 = -1;
            func_0208fd08(0x64);
            func_0208927c(0);
            func_0207306c(0x52, data_0215422c.mUnk_00);
            data_02154234.mUnk_02 = NNS_SndHeapSaveState((NNSSndHeap *) data_0215422c.mUnk_00);
            data_02154234.mUnk_0a = 1;
            func_020907d0(0x47, 0);
            v1 = func_0208e084(0x27, 0x7f, 0);
            return v1;
        default:
            return v1;
    }
}

void func_02089388(void) {
    struct Unk0215422c *v1;

    v1 = &data_0215422c;
    func_0208d540();
    func_02090ac0();
    func_02091f0c();
    v1->mUnk_1a = v1->mUnk_1a + 1;
    if (v1->mUnk_1a >= 3) {
        v1->mUnk_1a = 0;
    }
    if (v1->mUnk_38 != 0 && (u32) (v1->mUnk_3c = v1->mUnk_3c + 1) > 0xe10) {
        v1->mUnk_3c = 0;
        v1->mUnk_38 = 0;
    }
    NNS_SndMain();
}

// non-matching: size, frame: 8 bytes smaller (0x38 vs 0x40); 11 words differ (first +0x0)
s32 func_02089348(s32 a0) {
    *(u16 *) ((u8 *) &data_02154234 + (a0 << 1)) =
        NNS_SndHeapSaveState((NNSSndHeap *) (*(s32 *) ((u8 *) &data_0215422c)));
    *(u16 *) ((u8 *) &data_02154234 + 0xa) = a0;
    return 1;
}

s32 func_0208927c(s32 a0) {
    struct Unk0215422c *v3;
    s16 *v1;
    s32 v2;

    v3 = &data_0215422c;
    v1 = (s16 *) &data_02154234;
    for (; a0 >= 0; a0--) {
        if (v1[a0] != -1) {
            func_020721a0(v3->mUnk_00, v1[a0]);
            for (v2 = 0; v2 < a0; v2++) {
                if (v1[v2] > v1[a0]) {
                    v1[v2] = -1;
                }
            }
            for (v2 = a0 + 1; v2 < 5; v2++) {
                if (v1[v2] > v1[a0]) {
                    v1[v2] = -1;
                }
            }
            return 1;
        }
    }
    return 0;
}

void func_02089248(void) {
    func_020721a0(data_0215422c.mUnk_04, data_0215422c.mUnk_14);
    data_0215422c.mUnk_16 = -1;
}

s32 func_02089240(void) {
    return 0;
}

void func_0208920c(s32 a0) {
    func_020903bc(a0);
    func_0208df98(a0);
    func_0208d26c(a0);
    func_0208ecc4(a0);
    func_02071988(a0);
}

void func_02089150(s32 a0) {
    s16 v1;
    void *v2;

    if (data_0214da84) {
        for (v1 = 0; v1 < 3; v1++) {
            v2 = func_01ffdb08(v1);
            if (v2 != 0) {
                data_02154350.mUnk_20 = func_02027530(v2)->mUnk_0c;
                data_0215422c.mUnk_24 = v1;
                break;
            }
        }
    }
    data_02154350.mUnk_10 = data_02154350.mUnk_0e;
    func_0208dd94(0, a0);
    func_0208cf5c(0, a0);
    func_0208ed44(0, a0);
    func_020902d0(a0);
    data_0215422c.mUnk_1c = 1;
}

void func_020890f8(void) {
    func_0208dd94(data_02154350.mUnk_10, 0x3c);
    func_0208cf5c(0x64, 0x3c);
    func_0208ed44(0x7f, 0x3c);
    func_0209026c(0x3c);
    data_0215422c.mUnk_1c = 0;
}

s32 func_02089098(void) {
    s32 *v1;
    s32 v2;

    v1 = &data_0215424c;
    v2 = *v1;
    if (v2 != 0) {
        return v2;
    }
    func_0208dd94(0, 0);
    NNS_SndArcPlayerStartSeqArc((NNSSndSeqPlayer **) v1, data_02154350.mUnk_20, 0x14);
    return NNS_SndPlayerWriteVariable((NNSSndSeqPlayer **) v1, 8, data_0215422c.mUnk_24);
}

s32 func_02089050(void) {
    if (func_0208fe68() != 0 || data_0215422c.mUnk_20 != 0) {
        return 1;
    }
    return 0;
}

void func_02088fdc(s32 a0) {
    struct Unk02154228 *v1;

    v1 = data_02154228;
    v1->mUnk_4e30 = 1;
    func_020992dc(data_021542fc, (struct Unk020992dcV *) v1, a0, data_02154350.mUnk_32 + 0x100);
    func_0208ca4c(a0);
    data_0215422c.mUnk_28 = 1;
    data_0215422c.mUnk_2c = 1;
    data_0215422c.mUnk_30 = 0;
    data_0215422c.mUnk_34 = 0;
}

struct Unk02154228 *func_02088fa4(void) {
    if (data_0215422c.mUnk_28 != 0 || data_0215422c.mUnk_34 != 0) {
        return data_02154228;
    }
    return 0;
}

struct Unk0215422c *func_02088f90(void) {
    data_0215422c.mUnk_30 = 1;
    return &data_0215422c;
}

s32 func_02088f64(void) {
    return *(s32 *) ((u8 *) &data_0215422c + 0x30) != 0 ? *(s32 *) ((u8 *) &data_02154224)
                                                        : *(s32 *) ((u8 *) &data_02154228);
}

void func_02088f38(void) {
    func_02099120();
    func_0208ca3c();
    data_0215422c.mUnk_2c = 0;
}

void func_02088ee4(void) {
    struct Unk02154228 *v1;

    v1 = data_02154228;
    MI_CpuFill8(v1, 0, 0x4e30);
    v1->mUnk_4e30 = 0;
    data_0215422c.mUnk_28 = 0;
    data_0215422c.mUnk_2c = 0;
    data_0215422c.mUnk_34 = 1;
    func_02099630();
}
