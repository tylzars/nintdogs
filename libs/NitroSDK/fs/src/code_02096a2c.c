#include "code_02096a2c.h"
#include "code_02001ef4.h"
#include "code_02001f04.h"
#include "code_02001fb8.h"
#include "code_0200216c.h"
#include "code_0200273c.h"
#include "code_02002754.h"
#include "code_02002cb8.h"
#include "code_02063fc0.h"
#include "code_0206cbc4.h"
#include "code_02093e00.h"
#include "code_02094890.h"
#include "code_02095290.h"
#include "main/code_020959b8.h"
#include "code_020976e8.h"
#include "code_02088ee4.h"
#include "code_02070efc.h"
#include "code_0207d4dc.h"
#include "code_0209649c.h"
#include "code_02099940.h"

MICAutoParam *func_02097654(s16 *a0, s32 a1) {
    MIC_Init();
    InitPower();
    PM_SetAmp(1);
    PM_SetAmpGain(data_0213d1a4);
    data_02154a14.mType = 3;
    data_02154a14.mBuffer = a0;
    data_02154a14.mSize = a1;
    data_02154a14.mRate = 0x105d;
    data_02154a14.mLoopEnable = 1;
    data_02154a14.mFullCallback = 0;
    data_02154a0c = 1;
    data_02154a30.mUnk_00 = 0;
    data_02154a30.mUnk_04 = 0;
    data_02154a30.mUnk_02 = 0;
    data_02154a08 = 0;
    return &data_02154a14;
}

s32 func_02097624(u32 a0) {
    s32 v1;

    v1 = 0x1ff61fe / a0;
    data_02154a14.mRate = v1;
    return v1;
}

void func_020975ac(void) {
    if (data_02154a0c == 0) {
        return;
    }
    if (data_02154a10 != 0) {
        return;
    }
    MIC_StartAutoSampling(&data_02154a14);
    data_02154a04 = data_02154a14.mBuffer;
    data_02154a10 = 1;
}

void func_02097550(void) {
    if (data_02154a0c == 0) {
        return;
    }
    if (data_02154a10 == 0) {
        return;
    }
    MIC_StopAutoSampling();
    data_02154a10 = 0;
}

// non-matching: order: 2 words differ (first +0x10)
s32 func_0209752c(void) {
    data_0213d1a0 = 1;
    data_02154a00 = 0xff;
    return 1;
}

void func_02097508(void) {
    data_0213d1a0 = 1;
    data_02154a00 = 0x1f;
}

// non-matching: size: 4 bytes larger (0x1d8 vs 0x1d4); 52 words differ (first +0x8)
struct Unk02154a30 *func_02097334(void) {
    s32 v1;
    s16 *v2;
    s32 v3;
    s16 v4;
    s16 *v5;
    s32 v7;
    s16 v9;
    vu16 b0;

    if (data_02154a00 != 0) {
        if (data_0213d1a0 != 0) {
            b0 = 0;
            MIi_CpuClear16(b0, data_02154a36, 0x10a);
            data_0213d1a0 = 0;
            data_02154a30.mUnk_00 = 0x85;
            data_02154a30.mUnk_02 = 0;
            data_02154a30.mUnk_04 = 0;
        }
        if (data_02154a00 != 0xff) {
            data_02154a00--;
        }
    } else if (data_02154a0c != 0 && data_02154a10 != 0 && data_02154a08 == 0) {
        v2 = func_02001ef4();
        v1 = 0;
        v3 = 0;
        v4 = 0;
        v5 = data_02154a36;
        DC_InvalidateRange((void *) ((u32) data_02154a04 & ~0x1f), 0x20);
        while (data_02154a04 != v2 && v4 < 0x1f4) {
            v7 = *data_02154a04;
            *v5++ = v7;
            data_02154a04++;
            if (v7 < 0) {
                v7 = -v7;
            }
            v9 = v7;
            if (v1 < v9) {
                v1 = v9;
                v3 = v4;
            }
            if ((u8 *) data_02154a04 >= (u8 *) data_02154a14.mBuffer + data_02154a14.mSize) {
                data_02154a04 = data_02154a14.mBuffer;
            }
            v4++;
            if (((u32) data_02154a04 & 0x1f) == 0) {
                DC_InvalidateRange(data_02154a04, 0x20);
            }
        }
        if (data_02154a04 != v2) {
            data_02154a04 = v2;
        }
        data_02154a30.mUnk_04 = v1;
        data_02154a30.mUnk_02 = v3;
        data_02154a30.mUnk_00 = v4;
    } else {
        data_02154a30.mUnk_00 = 0;
    }
    if (data_02154a08 != 0) {
        data_02154a08--;
    }
    return &data_02154a30;
}

struct Unk02154a30 *func_02097328(void) {
    return &data_02154a30;
}

void func_020972e4(s32 a0) {
    s32 v1;

    v1 = a0;
    if (data_0213d1a4 == v1) {
        return;
    }
    if ((u32) (v1 & 0xff) > 3) {
        v1 = 3;
    }
    PM_SetAmpGain(v1);
    data_0213d1a4 = v1;
}

s32 func_020972d4(void) {
    return data_02154a10;
}

struct Unk021549e4 *func_02097278(void) {
    struct Unk02154a30 *v1;

    data_021549e4.mUnk_00 = 0;
    data_021549e4.mUnk_04 = 0;
    data_021549e4.mUnk_08 = 0;
    if (func_020972d4() == 0) {
        return &data_021549e4;
    }
    v1 = func_02097328();
    func_02097004(v1->mUnk_06, v1->mUnk_00, &data_021549e4);
    return &data_021549e4;
}

void func_02097004(s16 *a0, s32 a1, struct Unk021549e4 *a2) {
    s32 v1;
    u8 v2;
    u32 v3;
    s32 v4;
    u16 v5;
    u32 v7;
    u8 i;

    v1 = 0;
    a2->mUnk_00 = v1;
    a2->mUnk_04 = v1;
    v2 = 0;
    v3 = 0;
    v5 = 0;
    a2->mUnk_08 = v1;
    for (i = 0; i < 16; i++) {
        data_021549f0[i] = 0;
    }
    v5++;
    data_021549dc = a0;
    if (v5 < a1) {
        data_021549dc = a0 + 1;
    }
    for (; v5 < a1; v5++) {
        v4 = *a0;
        if (v4 >= 0 && *data_021549dc >= 0 && v4 > *data_021549dc && (v4 = v4 < 0 ? -v4 : v4) > 0x5dc0) {
            if (data_021549d4) {
                u32 v6;

                if (a0 > data_021549d4) {
                    v6 = ((u32) a0 - (u32) data_021549d4) >> 1;
                } else {
                    v6 = ((u32) a0 + 0x20000 - (u32) data_021549d4) >> 1;
                }
                if (v6 > 31) {
                    v6 = 31;
                }
                data_021549f0[v6 >> 1]++;
            }
            data_021549d4 = a0;
            if (v1 < v4) {
                v1 = v4;
            }
        }
        a0 = data_021549dc++;
    }
    for (i = 0; i < 16; i++) {
        if (data_021549f0[i] == 0) {
            v2++;
        }
        if (i != 15 && data_021549f0[i] != 0) {
            v3 = i;
        }
    }
    v7 = (u8) (data_021549f0[0] + data_021549f0[1]);
    if (v1 >= 0x5dc0 && v7 < 60 && (v2 <= 10 || v7 >= 25 || v3 >= 13)) {
        a2->mUnk_0a++;
        if (a2->mUnk_0a >= 5) {
            a2->mUnk_04 = 1;
        }
        if (data_021549e0 < v1) {
            data_021549e0 = v1;
        }
        data_021549d8 = 1;
    } else {
        if (data_021549d8 == 0) {
            if (a2->mUnk_0a > 6 && a2->mUnk_0a < 60 && data_021549e0 >= 0x7530) {
                a2->mUnk_00 = 1;
            }
            a2->mUnk_0a = 0;
            data_021549e0 = 0;
        } else {
            a2->mUnk_0a++;
            if (a2->mUnk_0a >= 5) {
                a2->mUnk_04 = 1;
            }
        }
        data_021549d8 = 0;
    }
    a2->mUnk_08 = v1;
}

s32 func_02096ffc(struct Unk021549e4 *a0) {
    return a0->mUnk_04;
}

s32 func_02096ff4(struct Unk021549e4 *a0) {
    return a0->mUnk_00;
}

void func_02096eac(struct Unk02158ac4 *a0, s32 a1, s32 a2) {
    u32 i;

    func_02094d24(a0, a1);
    data_02154608 = NNS_FndAllocFromExpHeapEx(data_021545e0, 0xbb8c, 4);
    data_0215465c = (s16 *) &data_02154608->mUnk_0c;
    func_02070efc(&data_0215460c);
    for (i = 0; i < 3; i++) {
        func_02094c80(&data_02154664[i]);
        func_02094c90(&data_02154664[i], 0x14);
        data_0215467c[i] = data_02154664[i];
    }
    data_0215462c = NNS_FndAllocFromExpHeapEx(data_021545e0, 0x2000, 0x20);
    func_02097654(data_0215462c, 0x2000);
    i = 0;
    data_02154604 = data_0215465c;
    data_021545e8 = i;
    data_02154630 = 1;
    for (; i < 3; i++) {
        func_02094bb8(&data_0215483c[i]);
        func_02094bb8(&data_021546a4[i]);
    }
    func_02094bb4(2);
    func_0209464c(data_027c07e0, 0x20);
    func_020999e8();
}

void func_02096e4c(s32 a0) {
    s32 v1;

    data_02154650 = 0;
    v1 = 3;
    switch (a0) {
        case 0:
            v1 = 0;
            break;
        case 1:
            v1 = 1;
            break;
        case 2:
            v1 = 2;
            break;
        case 3:
            data_02154650 = 1;
            break;
    }
    func_020972e4(v1);
}

void func_02096dd0(void) {
    data_02154604 = data_0215465c;
    data_02154624 = 1;
    data_02154628 = 0;
    data_021545f4 = 0;
    data_021545e8 = 0;
    func_020975ac();
    data_0215461c = data_0215465c;
}

// non-matching: regs, order: 14 words differ (first +0xc)
void func_02096d50(void) {
    s16 *v1;

    v1 = data_0215465c;
    data_02154600 = 0;
    data_021545e8 = 2;
    data_02154604 = v1;
    data_02154624 = 1;
    func_020975ac();
    data_0215464c = 0;
    data_02154634 = 1;
}

void func_02096cf8(void) {
    if (data_02154660 != 0) {
        return;
    }
    func_02097550();
    data_02154634 = data_02154624;
    data_02154660 = 1;
}

// non-matching: pool, order: 20 words differ (first +0x24)
void func_02096c3c(void) {
    if (data_02154660 != 1) {
        return;
    }
    if (data_02154634 != 0 && data_02154624 != 0) {
        data_02154604 = data_0215465c;
        data_02154600 = 0;
        data_0215464c = 0;
        data_021545e8 = 2;
        func_020975ac();
    } else {
        func_02097550();
        data_02154624 = 0;
        data_02154634 = 0;
    }
    data_02154660 = 0;
}

// non-matching: size, frame: 8 bytes smaller (0x118 vs 0x120); 39 words differ (first +0x0)
void func_02096b1c(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;

    if (data_02154638 != 0 && ((v1 = func_02099940()) == 0x20000000 || v1 == 0x10000000)) {
        data_02154638 = 0;
    }
    v2 = data_02154624;
    data_02154604 = data_0215465c;
    data_02154634 = v2;
    data_021545e8 = 5;
    if (v2 == 0) {
        func_020975ac();
        data_02154600 = 0xbb8;
    } else if (data_02154600 < 0xbb8) {
        data_02154600 = 0xbb8;
    }
    v3 = data_02154600;
    data_021545e4 = 0;
    data_021545f0 = v3 / 2 * 3;
    data_02154600 = 0;
    data_0213d178 = -1;
    data_0213d174 = 1 << a0;
}

// non-matching: size: 8 bytes smaller (0xa8 vs 0xb0); 20 words differ (first +0x0)
void func_02096a6c(void) {
    if (data_02154638 == 0) {
        if (data_02154634 == 0) {
            func_02097550();
            data_02154624 = 0;
            data_02154634 = 0;
        } else {
            data_021545e8 = 2;
            data_02154604 = data_0215465c;
            data_02154600 = 0;
            data_0215464c = 0;
        }
    }
    data_0213d178 = -7;
}

void func_02096a2c(void) {
    if (data_02154624 != 1) {
        return;
    }
    func_02097550();
    data_02154624 = 0;
}
