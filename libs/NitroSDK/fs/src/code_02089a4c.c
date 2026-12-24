#include "code_02089a4c.h"
#include "code_02002e40.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0200d7d0.h"
#include "code_0203de80.h"
#include "code_020701bc.h"
#include "code_020703a4.h"
#include "code_02070c3c.h"
#include "code_02070efc.h"
#include "code_02071e20.h"
#include "code_02072340.h"
#include "code_020723ec.h"
#include "code_0207292c.h"
#include "code_02073034.h"
#include "code_02073090.h"
#include "code_02088dd0.h"
#include "code_02088ee4.h"
#include "code_0208c130.h"
#include "code_0208e408.h"
#include "code_02090988.h"
#include "code_020915a8.h"
#include "code_020927e0.h"
#include "code_0209649c.h"
#include "sound_archive_open_and_lookup.h"
#include "sound_heap_allocation_and_levels.h"
#include "registers.h"

// non-matching: order: 52 words differ (first +0x18)
s32 func_0208a56c(struct Unk0208a56cZ *a0, s32 a1) {
    s32 v1;
    s32 v2;
    s16 v3;
    u32 v4;

    if (func_020969e4() == -0xb) {
        return -1;
    }
    v1 = a0->mUnk_00[0];
    v2 = 0xff;
    v3 = 0;
    if (v1 > 0) {
        do {
            if (*(s32 *) ((u8 *) a0 + (v3 << 2) + 0x18) != 0 && a1 == a0->mUnk_12[v3]) {
                v2 = v3;
                func_02070f88((struct Unk02070c84B **) (&a0->mUnk_00[v3 + 6]), 0);
                break;
            }
            v3++;
        } while (v3 < v1);
    }
    if (v2 == 0xff) {
        v2 = func_02089d60(a0);
    }
    if (v2 != -1) {
        a0->mUnk_12[v2] = a1;
        v4 = 1 << v2 << 0x10;
        a0->mUnk_08 = a0->mUnk_08 | (v4 >> 0x10);
        *(s32 *) ((u8 *) a0 + (v2 << 2) + 0x2c) = 0;
        *(s32 *) ((u8 *) a0 + (v2 << 2) + 0x38) = 0;
        a0->mUnk_2a = a0->mUnk_2a & ~(v4 >> 0x10);
    }
    return v2;
}

s32 func_0208a53c(struct Unk0208a2b4 *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = func_0208a56c((struct Unk0208a56cZ *) a0, a1);
    if (v1 != -1) {
        a0->mUnk_38[v1] = a2;
    }
    return v1;
}

// non-matching: size: 4 bytes smaller (0x120 vs 0x124); 29 words differ (first +0x1c)
s32 func_0208a418(struct Unk0208a3cc *a0, s32 a1) {
    s32 v1;
    s16 v2;
    s32 v3;
    u16 v4;
    s32 v5;
    u32 v6;

    if (func_020969e4() == -0xb) {
        return -1;
    }
    v1 = a0->mUnk_00;
    v2 = 0;
    if (v1 > 0) {
        v3 = a0->mUnk_04;
        do {
            v4 = 1 << v2;
            if ((v3 & v4) != 0 && a1 == a0->mUnk_12[v2] && a0->mUnk_18[v2] != 0) {
                a0->mUnk_06 = a0->mUnk_06 | v4;
                return v2;
            }
            v2++;
        } while (v2 < v1);
    }
    v5 = func_02089d60(a0);
    if (v5 == -1) {
        return v5;
    }
    a0->mUnk_12[v5] = a1;
    v6 = 1 << v5 << 0x10;
    a0->mUnk_04 = a0->mUnk_04 | (v6 >> 0x10);
    a0->mUnk_06 = a0->mUnk_06 | (v6 >> 0x10);
    a0->mUnk_08 = a0->mUnk_08 | (v6 >> 0x10);
    a0->mUnk_2c[v5] = 0;
    a0->mUnk_38[v5] = 0;
    a0->mUnk_2a = a0->mUnk_2a & ~(v6 >> 0x10);
    return v5;
}

s32 func_0208a3cc(struct Unk0208a3cc *a0, s32 a1, s32 a2) {
    s32 v1;

    v1 = func_0208a418(a0, a1);
    if (v1 == -1) {
        return v1;
    }
    a0->mUnk_2c[v1] = a2;
    a0->mUnk_2a = a0->mUnk_2a | (1 << v1);
    return v1;
}

// non-matching: order: 16 words differ (first +0xc0)
s32 func_0208a2b4(struct Unk0208a2b4 *a0, s32 a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;

    a0->mUnk_28 = a1;
    v1 = 0;
    switch (a1) {
        case -2:
            v2 = 0x30;
            break;
        case 0x35:
            v2 = 0x31;
            v1 = 1;
            break;
        case 0x36:
        case 0x37:
            v2 = 0x32;
            v1 = 1;
            break;
        case 0x38:
        case 0x39:
            v2 = 0x35;
            v1 = 1;
            break;
        case 0x3a:
            v2 = 0x33;
            break;
        case 0x3b:
            v2 = 0x34;
            break;
        default:
            return -1;
    }
    if (v2 == -1) {
        return -1;
    }
    if (v1 == 0) {
        return func_0208a56c((struct Unk0208a56cZ *) a0, v2);
    }
    v3 = func_0208a56c((struct Unk0208a56cZ *) a0, v2);
    if (v3 == -1) {
        return v3;
    }
    a0->mUnk_2c[v3] = a2;
    a0->mUnk_2a = a0->mUnk_2a | (1 << v3);
    return v3;
}

void func_02089e1c(struct Unk02089ccc *a0) {
    func_02089ccc(a0);
}

void func_02089dd0(void) {
    if ((u16) (data_0215422c.mUnk_18 + 0xffe3) > 1) {
        return;
    }
    func_0208927c((struct Unk0215433c *) 3);
}

// non-matching: size, frame: 32 bytes larger (0x90 vs 0x70); 19 words differ (first +0x0)
s32 func_02089d60(void *a0) {
    s32 v1;
    s16 v2;
    u16 v3;
    s32 v4;

    v1 = *(s32 *) ((u8 *) a0);
    v2 = 0;
    if (v1 <= 0) {
        return -1;
    }
    do {
        v3 = 1 << v2;
        if (*(s32 *) ((u8 *) a0 + (v2 << 2) + 0x18) == 0) {
            v4 = *(u16 *) ((u8 *) a0 + 0xa);
            if ((v4 & v3) == 0) {
                *(u16 *) ((u8 *) a0 + 0xa) = v4 | v3;
                return v2;
            }
        }
        v2++;
    } while (v2 < v1);
    return -1;
}

s32 func_02089d38(struct Unk0208b39c *a0, s32 a1, s32 a2) {
    func_02070f18(a1, a2, 0);
    return -1;
}

void func_02089ccc(struct Unk02089ccc *a0) {
    s16 v1;
    s32 *v2;
    s32 v3;

    v1 = 0;
    if (a0->mUnk_00 > 0) {
        v2 = &a0->mUnk_18;
        v3 = 0;
        do {
            if (*v2 != 0) {
                func_02070f88((struct Unk02070c84B **) v2, v3);
            }
            v1++;
            v2++;
        } while (v1 < a0->mUnk_00);
    }
    a0->mUnk_00 = 0;
}

// non-matching: size: 20 bytes smaller (0x5c vs 0x70); 14 words differ (first +0x4)
s32 func_02089c5c(struct Unk02089c24 *a0) {
    s32 v1;
    s32 v2;

    if (!a0) {
        return 0;
    }
    v1 = a0->mUnk_00.mUnk_08 >> 0xc;
    v2 = a0->mUnk_00.mUnk_00 >> 0xc;
    reg_CP_SQRTCNT = 0;
    ((volatile s32 *) &reg_CP_SQRT_PARAM)[0] = v2 * v2 + v1 * v1;
    while ((reg_CP_SQRTCNT & 0x8000) != 0) {
    }
    return *(volatile s32 *) 0x40002b4;
}

enum func_02089c24_inline_enum { func_02089c24_inline_enum_0, func_02089c24_inline_enum_1 };

s32 func_02089c24(struct Unk02089c24 *a0) {
    s32 v1;
    enum func_02089c24_inline_enum a;

    if (a0) {
        a = (enum func_02089c24_inline_enum)((s8) (-0x80));
        v1 = -(a0->mUnk_00.mUnk_00 >> 0xa);
        if (v1 < -0x80) {
            return a;
        }
        if (v1 > 0x7f) {
            v1 = 0x7f;
        }
        return v1;
    }
    return 0;
}

// non-matching: size, frame: 12 bytes larger (0x1e4 vs 0x1d8); 91 words differ (first +0x0)
void func_02089a4c(struct Unk0207d42cB **a0) {
    NNSSndHeap *v1;
    void *v2;
    s16 v3;
    struct Unk0215422c *v4;

    v1 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0xa0000);
    v2 = func_020038a8((s32 *) a0, (struct Unk02140fe8 *) 0x1b800);
    NNS_SndInit();
    *(s32 *) ((u8 *) &data_0215422c) = (s32) NNS_SndHeapCreate(v1, 0xa0000);
    *(s32 *) ((u8 *) &data_0215422c + 4) = (s32) NNS_SndHeapCreate(v2, 0x1b800);
    ArcInit((NNSSndArc *) data_02154270, data_0213ce60, (NNSSndHeap *) (*(s32 *) ((u8 *) &data_0215422c)), 0);
    NNS_SndArcPlayerSetup((NNSSndHeap *) (*(s32 *) ((u8 *) &data_0215422c)));
    *(struct Unk02071ae4 **) ((u8 *) &data_02154228) = NNS_SndHeapAlloc(v1, 0x4e38, 0, 0, 0);
    *(struct Unk02071ae4 **) ((u8 *) &data_02154224) = NNS_SndHeapAlloc(v1, 0x4e38, 0, 0, 0);
    func_02072340((NNSSndHeap *) (*(s32 *) ((u8 *) &data_0215422c + 4)));
    ArcInit((NNSSndArc *) data_02154270, data_0213ce78, (NNSSndHeap *) (*(s32 *) ((u8 *) &data_0215422c + 4)), 0);
    NNS_SndArcPlayerSetup((NNSSndHeap *) (*(s32 *) ((u8 *) &data_0215422c + 4)));
    *(u16 *) ((u8 *) &data_0215422c + 0x14) =
        NNS_SndHeapSaveState((NNSSndHeap *) (*(s32 *) ((u8 *) &data_0215422c + 4)));
    *(u16 *) ((u8 *) &data_0215422c + 0x16) = -1;
    v3 = 0;
    do {
        v4 = &((struct Unk0215422c *) &data_0215422c)[v3];
        v3++;
        *(u16 *) ((u8 *) v4 + 8) = -1;
    } while (v3 < 5);
    *(u16 *) ((u8 *) &data_0215422c + 0x18) = 0;
    *(u16 *) ((u8 *) &data_0215422c + 0x1a) = 0;
    *(s32 *) ((u8 *) &data_0215422c + 0x1c) = 0;
    func_02070efc((s32 *) (&data_0215422c + 16));
    *(u16 *) ((u8 *) &data_0215422c + 0x24) = 0;
    *(s32 *) ((u8 *) &data_0215422c + 0x28) = 0;
    *(s32 *) ((u8 *) &data_0215422c + 0x2c) = 0;
    *(s32 *) ((u8 *) &data_0215422c + 0x30) = 0;
    *(s32 *) ((u8 *) &data_0215422c + 0x34) = 0;
    *(s32 *) ((u8 *) &data_0215422c + 0x38) = 0;
    *(u16 *) ((u8 *) &data_0215422c + 0x3c) = 0;
    *(u16 *) ((u8 *) &data_0215422c + 0x3e) = -1;
    *(s32 *) ((u8 *) &data_0215422c + 0x40) = 0;
    func_0208e408();
    func_02090c1c();
    func_0208c130();
    func_02091590();
    func_02091b4c();
    func_020927e0();
    func_0207306c(0x1b, (void *) (*(s32 *) ((u8 *) &data_0215422c)));
    *(u16 *) ((u8 *) &data_02154234) = NNS_SndHeapSaveState((NNSSndHeap *) (*(s32 *) ((u8 *) &data_0215422c)));
    *(u16 *) ((u8 *) &data_02154234 + 0xa) = 0;
}
