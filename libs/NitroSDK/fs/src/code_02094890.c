#include "code_02094890.h"
#include "code_02001ef4.h"
#include "code_02001f04.h"
#include "code_02001fb8.h"
#include "code_0200216c.h"
#include "code_0200273c.h"
#include "code_02002754.h"
#include "code_02002cb8.h"
#include "wireless_library_init_and_messaging.h"
#include "code_0206cbc4.h"
#include "code_02093e00.h"
#include "code_020976e8.h"
#include "code_02088ee4.h"
#include "code_02070efc.h"
#include "code_0207d4dc.h"
#include "code_02099940.h"
#include "code_0209a3ac.h"
#include "code_0209a094.h"
#include "code_020703a4.h"
#include "code_02098c60.h"
#include "code_02070e7c.h"
#include "code_02073090.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "fixed_divide_and_square_root.h"
#include "main/code_020208f4.h"
#include "code_020652a4.h"
#include "code_0209295c.h"
#include "code_02093754.h"
#include "code_0207d6f4.h"
#include "sin_cos_table.h"

#pragma explicit_zero_data on
s32 data_027c07e0[32] = {0};
#pragma explicit_zero_data off

s32 data_0213d1a4 = 3;
u8 data_0213d1a0 = 1;
s32 data_02154628;
s16 *data_0215462c;
s32 data_02154630;
s16 *data_021549d4;
s16 *data_021549dc;
s32 data_021549d8;
u8 data_021549f0[16];
s32 data_021549e0;
struct Unk021549e4 data_021549e4;
u8 data_02154a00;
s32 data_02154a08;
s16 *data_02154a04;
s32 data_02154a0c;
MICAutoParam data_02154a14;
struct Unk02154a30 data_02154a30;
s32 data_02154a10;

static inline void func_02096a6c_inline(void) {
    data_02154604 = data_0215465c;
    data_021545e8 = 2;
    data_02154600 = 0;
    data_0215464c = 0;
}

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

void func_0209752c(void) {
    data_0213d1a0 = 1;
    data_02154a00 = 0xff;
}

void func_02097508(void) {
    data_0213d1a0 = 1;
    data_02154a00 = 0x1f;
}

struct Unk02154a30 *func_02097334(void) {
    s16 *v2;
    s32 v1;
    s32 v3;
    s16 v4;
    s16 *v5;
    s32 v7;
    s16 v9;
    vu16 b0;

    if (data_02154a00 != 0) {
        if (data_0213d1a0 != 0) {
            b0 = 0;
            MIi_CpuClear16(b0, data_02154a30.mUnk_06, 0x10a);
            data_02154a30.mUnk_00 = 0x85;
            data_02154a30.mUnk_02 = 0;
            data_02154a30.mUnk_04 = 0;
            data_0213d1a0 = 0;
        }
        if (data_02154a00 != 0xff) {
            data_02154a00--;
        }
    } else if (data_02154a0c != 0 && data_02154a10 != 0 && data_02154a08 == 0) {
        v2 = func_02001ef4();
        v1 = 0;
        v3 = 0;
        v4 = 0;
        v5 = data_02154a30.mUnk_06;
        DC_InvalidateRange((void *) ((u32) data_02154a04 & ~0x1f), 0x20);
        while (data_02154a04 != v2 && v4 < 0x1f4) {
            v7 = *data_02154a04;
            *v5++ = v7;
            if (v7 < 0) {
                v7 = -v7;
            }
            v9 = v7;
            if (v1 < v9) {
                v1 = v9;
                v3 = v4;
            }
            data_02154a04++;
            v4++;
            if ((u8 *) data_02154a04 >= (u8 *) data_02154a14.mBuffer + data_02154a14.mSize) {
                data_02154a04 = data_02154a14.mBuffer;
            }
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

void func_02096d50(void) {
    data_02154604 = data_0215465c;
    data_02154624 = 1;
    data_021545e8 = 2;
    data_02154600 = 0;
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

void func_02096c3c(void) {
    if (data_02154660 != 1) {
        return;
    }
    if (data_02154634 == 0 || data_02154624 == 0) {
        func_02097550();
        data_02154624 = 0;
        data_02154634 = 0;
    } else {
        func_02096a6c_inline();
        func_020975ac();
    }
    data_02154660 = 0;
}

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
    data_021545f0 = v3 / 2 * 3;
    data_021545e4 = 0;
    data_02154600 = 0;
    data_0213d178 = -1;
    data_0213d174 = 1 << a0;
}

void func_02096a6c(void) {
    if (data_02154638 == 0) {
        if (data_02154634 == 0) {
            func_02097550();
            data_02154624 = 0;
            data_02154634 = 0;
        } else {
            func_02096a6c_inline();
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

s32 func_020969e4(void) {
    s32 v1;

    v1 = data_021545e8;
    if (v1 == 5 || v1 == 6 || data_0215460c != 0) {
        return -0xb;
    }
    return data_0213d178;
}

s32 func_02096930(void) {
    s32 v1;
    s32 v2;

    v1 = data_021545e8;
    if (v1 == 5 || v1 == 6 || data_0215460c != 0) {
        if (data_02154638 != 0 || data_0215460c != 0) {
            return -0xa;
        }
        v2 = v1 == 6 && data_021545e4 >= 3 && data_021545ec == 0;
        return v2 == 0 ? -8 : -9;
    }
    return data_0213d178;
}

void func_020968e8(void) {
    data_02154604 = data_0215465c;
    data_021545e8 = 2;
    data_02154600 = 0;
    data_0215464c = 0;
}

struct Unk02096518 {
    struct Unk02154664B *mUnk_00;
};

static inline void func_02096518_inline3(void) {
    data_02154604 = data_0215465c;
    data_021545e8 = 2;
    data_02154600 = 0;
    data_0215464c = 0;
}

static inline void func_02096518_inline2(s32 a0, s32 a1, s32 a2) {
    if (((struct Unk02096518 *) data_0215467c)[a0].mUnk_00->mUnk_94[a1].mUnk_04 == 1) {
        ((struct Unk02096518 *) data_0215467c)[a0].mUnk_00->mUnk_94[a1].mUnk_00 = a2;
    }
}

static inline void func_02096518_inline(s32 a0) {
    u32 v1;
    s32 j;

    v1 = data_02154670[a0];
    for (j = 0; v1 != 0; v1 >>= 1, j++) {
        func_02096518_inline2(a0, j, (v1 & 1) ? TRUE : FALSE);
    }
}

s32 func_02096518(void) {
    u32 i;
    s32 v1;
    s32 v2;
    u32 v4;
    u32 k;

    if (data_021545e8 == 4) {
        v1 = 0;
        for (i = 0; i < 3; i++) {
            if (data_0213d17c & (1 << i)) {
                func_02096518_inline(i);
                if (data_02154670[i] != 0) {
                    v1 = 1;
                }
            }
        }
        if (func_020998e8() == 0) {
            if (func_02094814(data_021545d8, data_0215465c, (struct Unk020940a0 *) &data_02154658, 0, data_021545fc) ==
                0) {
                func_020958c8(data_0215483c, data_0213d17c, 0);
                for (v2 = 0; v2 < 3; v2++) {
                    if (data_0213d17c & (1 << v2)) {
                        data_021546a4[v2] = data_0215483c[v2];
                    }
                }
                data_0213d170 = data_0213d17c;
            }
        } else if (v1 == 1) {
            data_02154638 = data_0213d17c;
            func_020999c8(data_0213d17c, 0x20000000);
            data_02154620 = 1;
        }
    } else {
        v4 = data_0213d174 >> 1;
        for (k = 0; k < 3; k++) {
            if (data_0213d174 & (1 << k)) {
                func_02096518_inline(k);
            }
        }
        if (func_020998e8() == 0) {
            v2 = func_02094814(data_021545d8, data_0215465c, (struct Unk020940a0 *) &data_02154658, 0, data_021545fc);
            func_02097a2c(data_02154608, 1, 0, 0x1f40, 0, data_02154658);
            func_02097ac0(0x39, 1, 0x3c, (u32) data_02154608);
            NNS_SndArcPlayerStartSeqArc(&data_0215460c, 0x13, 0x7c);
            NNS_SndPlayerSetVolume(&data_0215460c, 0x40);
            if (v2 == 0) {
                func_020958c8(data_0215483c, data_0213d174, 0);
            }
            if (data_0215483c[v4].mUnk_80 != 0) {
                data_0213d178 = data_0215483c[v4].mUnk_00[0].mUnk_00;
            } else {
                data_0213d178 = data_0215483c[v4].mUnk_84;
            }
        }
        data_02154638 = data_0213d174;
        func_020999c8(data_0213d174, 0x10000000);
        data_02154620 = 1;
    }
    if (func_020998e8() == 0) {
        func_02096518_inline3();
    }
    return 1;
}

void func_0209649c(void) {
    func_02097a2c(data_02154608, 1, 0, 0x1f40, 0, data_02154658);
    func_02097ac0(0x39, 1, 0x3c, (u32) data_02154608);
    NNS_SndArcPlayerStartSeqArc(&data_0215460c, 0x13, 0x7c);
    NNS_SndPlayerSetVolume(&data_0215460c, 0x40);
}

s16 data_021545f8;
s32 data_02154614;
s16 *data_02154618;
u32 data_0215463c;
u32 data_02154640;
s32 data_02154644;
s32 data_02154648;
u32 data_0215464c;
s32 data_02154650;
s32 data_02154654;

s8 data_021545e4;
u8 data_021545e8;
s8 data_021545ec;
s16 data_021545f0;
s16 data_021545f4;
s16 data_021545fc;
s16 data_02154600;
s16 *data_02154604;
struct Unk02097a2c *data_02154608;
struct NNSSndSeqPlayer *data_0215460c;
s16 *data_0215461c;
s32 data_02154620;
s32 data_02154624;
s32 data_02154634;
s32 data_02154638;
s32 data_02154658;
s16 *data_0215465c;
s32 data_02154660;
struct Unk02094bb8 data_021546a4[3];
struct Unk02094bb8 data_0215483c[3];

static inline void func_020959b8_inline2(void) {
    data_02154604 = data_0215465c;
    data_021545e8 = 2;
    data_02154600 = 0;
    data_0215464c = 0;
}

static inline void func_020959b8_inline3(void) {
    if (data_02154638 == 0) {
        if (data_02154634 == 0) {
            func_02097550();
            data_02154624 = 0;
            data_02154634 = 0;
        } else {
            func_020959b8_inline2();
        }
    }
    data_0213d178 = -7;
}

static inline void func_020959b8_inline4(void) {
    func_02097a2c(data_02154608, 1, 0, 0x1f40, 0, data_02154658);
    func_02097ac0(0x39, 1, 0x3c, (u32) data_02154608);
    NNS_SndArcPlayerStartSeqArc(&data_0215460c, 0x13, 0x7c);
    NNS_SndPlayerSetVolume(&data_0215460c, 0x40);
}

static inline void func_020959b8_inline7(const void *a0, void *a1, u32 a2) {
    MIi_CpuCopy16(a0, a1, a2);
}

static inline BOOL func_020959b8_inline(void) {
    return data_02154624 != 0 && data_02154660 == 0 && data_02154638 == 0 && data_0215460c == 0;
}

static inline s16 *func_020959b8_inline5(void) {
    return data_0215465c != 0 ? data_0215465c + 0x5dc0 : 0;
}

static inline void func_020959b8_inline6(void) {
    if (data_02154640 < 0x14) {
        data_02154640 = 0x14;
    }
    if (data_02154640 < 0x46 && data_02154650 == 0) {
        data_02154640 *= 3;
    } else {
        data_02154640 *= 2;
    }
}

void func_020959b8(void) {
    s32 r;
    s32 i;
    s32 k;
    s32 m;
    struct Unk02154a30 *p;
    s16 o;
    u32 n;
    s32 s;
    s32 v1;
    s32 d;

    if (data_02154638 != 0) {
        r = func_02099984();
        data_02154620 = 0;
        switch (r) {
            case 0x20000000:
                m = 0;
                k = -1;
                for (i = 0; i < 3; i++) {
                    if (data_02154638 & (1 << i)) {
                        data_021546a4[i] = data_0215483c[i];
                        if (data_021546a4[i].mUnk_80 != 0 && data_021546a4[i].mUnk_00[0].mUnk_00 == 0) {
                            if (m < data_021546a4[i].mUnk_00[0].mUnk_0c) {
                                if (k != -1) {
                                    data_021546a4[k].mUnk_80 = 0;
                                    data_021546a4[k].mUnk_84 = -1;
                                }
                                k = i;
                                m = data_021546a4[i].mUnk_00[0].mUnk_0c;
                            } else {
                                data_021546a4[i].mUnk_80 = 0;
                                data_021546a4[i].mUnk_84 = -1;
                            }
                        }
                    }
                }
                data_0213d170 = data_02154638;
                data_02154638 = 0;
                break;
            case 0x10000000:
                if (data_0213d178 != -7) {
                    for (i = 0; i < 3; i++) {
                        if (data_02154638 & (1 << i)) {
                            data_021546a4[i] = data_0215483c[i];
                            if (data_021546a4[i].mUnk_80 != 0) {
                                data_0213d178 = data_021546a4[i].mUnk_00[0].mUnk_00;
                            } else {
                                data_0213d178 = data_0215483c[i].mUnk_84;
                            }
                        }
                    }
                }
                data_0213d170 = data_02154638;
                data_02154638 = 0;
                if (data_02154634 == 0 || data_02154624 == 0) {
                    func_02097550();
                    data_02154624 = 0;
                    data_02154634 = 0;
                } else {
                    func_020959b8_inline2();
                }
                break;
        }
        func_020998f8();
    }
    p = func_02097334();
    if (func_020959b8_inline() == FALSE) {
        return;
    }
    if (p->mUnk_02 > p->mUnk_00 - 0x10) {
        o = p->mUnk_00 - 0x20;
    } else if (p->mUnk_02 < 0x10) {
        o = 0;
    } else {
        o = p->mUnk_02 - 0x10;
    }
    s = func_02094f74(p->mUnk_06 + o, &data_02154644, data_02154640);
    if (s == 0 && p->mUnk_00 > 0xc8) {
        s = func_02094f74(p->mUnk_06 + p->mUnk_00 / 2, &data_02154644, data_02154640);
    }
    if (data_02154614 != 0) {
        data_02154614--;
        return;
    }
    if (data_0215464c < 5) {
        if (data_0215464c == 0) {
            data_02154640 = 0;
        }
        data_0215464c++;
        data_02154640 += data_02154644;
        if (data_0215464c != 5) {
            return;
        }
        data_02154640 /= 5;
        func_020959b8_inline6();
    }
    if (data_021545e8 == 2 || data_021545e8 == 5) {
        if (data_02154640 / 3 > data_02154644) {
            data_02154648++;
            data_02154654 += data_02154644;
            if (data_02154648 == 10) {
                data_02154640 = data_02154654 / 10;
                func_020959b8_inline6();
                data_02154648 = 0;
                data_02154654 = 0;
            }
        } else {
            data_02154648 = 0;
            data_02154654 = 0;
        }
    }
    n = p->mUnk_00;
    if (n > func_020959b8_inline5() - data_02154604) {
        n = func_020959b8_inline5() - data_02154604;
    }
    func_020959b8_inline7(p->mUnk_06, data_02154604, n * sizeof(s16));
    data_02154604 += n;
    v1 = data_021545e8;
    switch (v1) {
        case 0:
            if (s == 1) {
                data_021545e8 = 1;
            } else {
                data_02154604 = data_0215465c;
                data_021545f4 = 0;
            }
            break;
        case 1:
            if (s == 1) {
                data_0215461c = data_02154604;
            }
            if (data_021545f4 < p->mUnk_04) {
                data_021545f4 = p->mUnk_04;
                data_021545f4 = p->mUnk_04;
            }
            break;
        case 2:
        case 5:
            if (s == 1) {
                data_0215461c = 0;
                data_021545f0 = p->mUnk_04;
                data_021545fc = data_021545f0;
                data_021545f8 = data_021545f0;
                data_021545e4 = 0;
                data_021545ec = 0;
                if (v1 == 2) {
                    data_021545e8 = 4;
                } else {
                    data_021545e8 = 6;
                }
                data_0215463c = data_02154640;
            } else {
                data_02154604 = data_0215465c;
            }
            break;
        case 4:
        case 6:
            if (data_02154604 == func_020959b8_inline5()) {
                if (func_02096518() == 0) {
                    return;
                }
            } else {
                data_021545e4++;
                if (s == 0) {
                    if (data_0215461c == 0) {
                        data_0215461c = data_02154604;
                        data_02154618 = 0;
                        if (data_021545e4 < 3 && (u32) (data_02154604 - data_0215465c) < 0x514) {
                            data_021545ec = 14 / (p->mUnk_00 / 130);
                        } else if (data_021545ec != 0) {
                            data_021545ec = 0;
                        }
                    }
                    if (data_02154604 - data_0215461c < (data_0215461c - data_0215465c) * 4 &&
                        data_02154644 > data_02154640) {
                        data_02154618 = data_02154604;
                    }
                    if (data_021545fc < p->mUnk_04) {
                        data_021545fc = p->mUnk_04;
                        data_021545f8 = p->mUnk_04;
                    }
                    if (data_021545ec != 0) {
                        data_021545ec--;
                        if (data_021545ec == 0) {
                            data_02154604 = data_0215465c;
                            if (v1 == 6) {
                                data_021545e8 = 5;
                            } else {
                                data_021545e8 = 2;
                            }
                            data_02154600 = 0;
                            data_0215464c = 0;
                        }
                    }
                    if (data_02154604 - data_0215461c >= 0xbb8) {
                        if (data_02154618 != 0) {
                            data_0215461c = data_02154618;
                        }
                        if (data_0215461c + 1000 < data_02154604) {
                            data_0215461c = data_0215461c + 1000;
                        } else {
                            data_0215461c = data_02154604;
                        }
                        data_02154604 = data_0215461c;
                        d = data_0215461c - data_0215465c;
                        data_02154658 = d;
                        if (data_02154604 > data_0215465c && (u32) d >= 0x514) {
                            if (func_02096518() == 0) {
                                return;
                            }
                        } else if (data_021545e8 == 6) {
                            vu16 b = 0;

                            MIi_CpuClear16(b, data_0215465c, d * 2);
                            func_020959b8_inline4();
                            func_020959b8_inline3();
                        } else if (data_02154634 == 0) {
                            func_02097550();
                            data_02154624 = 0;
                            data_02154634 = 0;
                        } else {
                            func_020959b8_inline2();
                        }
                    }
                } else {
                    if (data_021545fc < p->mUnk_04) {
                        data_021545fc = p->mUnk_04;
                    }
                    if (data_021545fc < data_021545f8) {
                        data_021545fc = data_021545f8;
                    }
                    data_0215461c = 0;
                }
            }
            break;
    }
    data_02154658 = data_02154604 - data_0215465c;
}

struct Unk0209582c {
    s32 mUnk_00;
};

s32 data_02154670[3];

static inline s32 func_02095290_inline(s32 a0, s32 a1) {
    return (s32) (((s64) a0 * a1 + 0x800) >> 12);
}

struct Unk020958c8 {
    struct Unk02154664B *mUnk_00;
};

static inline struct Unk02094bb8 *func_020958c8_inline(struct Unk02154664B **a0) {
    return !a0 ? 0 : func_02094890(data_021545d8, *a0);
}

s32 func_020958c8(struct Unk02094bb8 *a0, s32 a1, s32 a2) {
    s32 v1;
    u32 v2;
    s32 v5;
    s32 v11;
    struct Unk02094bb8 *v10;

    for (v1 = 0, v2 = a1, v5 = 0; v2 != 0; a0++, v1++, v2 >>= 1) {
        a0->mUnk_84 = 0;
        if ((v2 & 1) != 0) {
            ((struct Unk020958c8 *) data_02154664)[v1].mUnk_00->mUnk_04 = a2;
            v10 = func_020958c8_inline(&data_02154664[v1]);
            a0->mUnk_80 = v10->mUnk_80;
            a0->mUnk_84 = v10->mUnk_84;
            for (v11 = 0; v11 < v10->mUnk_80; v11++) {
                a0->mUnk_00[v11] = v10->mUnk_00[v11];
            }
            if (v5 < v10->mUnk_80) {
                v5 = v10->mUnk_80;
            }
        }
    }
    return -(v5 == 0);
}

void func_0209582c(s32 a0, s32 a1) {
    u32 v2;
    s32 v3;
    struct Unk021545d8 *v1;

    v1 = &data_0215467c[a0]->mUnk_94[0];
    v2 = 0;
    v3 = 1;
    if ((a1 ^ ((struct Unk0209582c *) data_02154670)[a0].mUnk_00) == 0) {
        return;
    }
    for (; v2 < 0x14; v2++) {
        if ((v3 & (a1 ^ ((struct Unk0209582c *) data_02154670)[a0].mUnk_00)) != 0) {
            if ((a1 & v3) != 0) {
                if (v1->mUnk_04 == 1) {
                    v1->mUnk_00 = 1;
                }
            } else {
                v1->mUnk_00 = 0;
            }
        }
        v3 <<= 1;
        v1++;
    }
    data_02154670[a0] = a1;
}

void func_02095800(s32 a0, s32 a1, s32 a2) {
    if (a2 == 1) {
        data_02154670[a0] = data_02154670[a0] | a1;
    } else {
        data_02154670[a0] = data_02154670[a0] ^ a1;
    }
}

void func_020957b8(s32 a0, s32 a1) {
    if (a1 != 0) {
        data_0213d17c = data_0213d17c | (1 << a0);
        return;
    }
    data_0213d17c = data_0213d17c & (0xffff ^ (1 << a0));
}

s32 func_0209572c(s32 a0) {
    s32 v1;
    struct Unk02094bb8 *v2;
    s32 v3;
    s32 v4;
    s32 v5;

    v1 = data_0213d170;
    v2 = &data_021546a4[a0];
    v3 = -1;
    if (v1 == 0) {
        return v3;
    }
    v4 = 1 << a0;
    if ((v1 & v4) != 0) {
        v5 = v2->mUnk_80;
        v3 = v5 != 0 ? v2->mUnk_00[0].mUnk_00 : v2->mUnk_84;
        v2->mUnk_80 = 0;
        v2->mUnk_84 = -1;
    }
    data_0213d170 = data_0213d170 ^ v4;
    return v3;
}

s32 func_020956d0(u32 a0, s32 a1) {
    s32 v1;
    struct Unk02154664B *v2;
    struct Unk021545d8 *v3;

    v1 = 0;
    if (a0 > 2) {
        a0 = 0;
    }
    v2 = data_0215467c[a0];
    v3 = &v2->mUnk_94[a1];
    if (v2->mUnk_08.mUnk_84 != -5) {
        v1 = v3->mUnk_10 > 0x6c00;
    }
    return v1;
}

static inline void func_02095290_inline2(s32 a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v15;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v16;
    s32 v17;
    s32 v18;

    for (v8 = 0; v8 < a0; v8++) {
        v16 = data_027c07e0[v8];
        if (v8 < v16) {
            v17 = data_027c05e0[v8];
            v18 = data_027c05e0[v16];
            data_027c05e0[v8] = v18;
            data_027c05e0[v16] = v17;
        }
    }
    for (v5 = 1; v5 < a0; v5 = v6) {
        v6 = v5 << 1;
        v15 = 0;
        v7 = a0 / v6;
        for (v8 = 0; v8 < v5; v8++) {
            v9 = v15 * (0x10000 / a0);
            v10 = data_02124e64[(v9 >> 4) * 2 + 1];
            v11 = data_02124e64[(v9 >> 4) * 2];
            for (v1 = v8; v1 < a0; v1 += v6) {
                v2 = v1 + v5;
                v3 = data_027c05e0[v1];
                v4 = data_027c05e0[v2];
                v12 = data_027c03e0[v2];
                v13 = (s32) (((s64) v11 * v12 + 0x800) >> 12) + (s32) (((s64) v10 * v4 + 0x800) >> 12);
                data_027c05e0[v2] = v3 - v13;
                data_027c05e0[v1] += v13;
                v14 = (s32) (((s64) v10 * v12 + 0x800) >> 12) - (s32) (((s64) v11 * v4 + 0x800) >> 12);
                v3 = data_027c03e0[v1];
                data_027c03e0[v2] = v3 - v14;
                data_027c03e0[v1] += v14;
            }
            v15 += v7;
        }
    }
}

void func_02095290(s16 *a0) {
    s32 i;
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v12;
    vu32 b0;

    for (i = 0; i < 32; i++) {
        data_027c05e0[i] = (a0[i] >> 8) << 12;
    }
    b0 = 0;
    MIi_CpuClear32(b0, data_027c03e0, 0x80);
    func_02095290_inline2(32);
    for (i = 0; i < 15; i++) {
        data_027c05e0[i] /= 32;
        data_027c03e0[i] /= 32;
    }
    v2 = 0;
    v3 = 1;
    data_027c00dc[0] = v2;
    for (i = 1; i < 15; i++) {
        data_027c00dc[i] = (FX_Sqrt(func_02095290_inline(data_027c05e0[i], data_027c05e0[i]) +
                                    func_02095290_inline(data_027c03e0[i], data_027c03e0[i]))
                            << 3) >>
                           12;
        if (i > 1 && data_027c00dc[i] > 5) {
            v1 = data_027c00dc[i];
            if ((i - v3 < 0 && v2 < v1) || (i % v3 > (i / v3) * 2 && v3 - i % v3 > (i / v3) * 2 && v2 * 3 / 2 < v1) ||
                v2 * 16 < v1) {
                v2 = v1;
                v3 = i;
            }
        }
    }
    for (i = 0, v12 = 0; i < 14; i++) {
        v1 = 0;
        v1 += data_027c00dc[v12++];
        data_027c005c.mUnk_00[i] = v1;
    }
    for (i = 14; i < 16; i++) {
        data_027c005c.mUnk_00[i] = data_027c005c.mUnk_00[13];
    }
}

s32 data_0213d170 = 1;
u32 data_0213d174 = 1;
s32 data_0213d178 = -1;
s32 data_0213d17c = 1;

u32 data_0213d16c = 1;
s32 data_0213d180[2] = {1, 3};
u32 data_0213d188[2] = {1, 5};
u32 data_0213d190[2] = {3, 2};
u32 data_0213d198[2] = {6, 5};
s32 data_021545dc;
s32 data_02154610;

struct Unk021545d8 *data_021545d8;
NNSFndHeapHandle data_021545e0;
struct Unk02154664B *data_02154664[3];
struct Unk02154664B *data_0215467c[3];
struct Unk02154688 data_02154688;

static inline void func_02094bb8_inline(struct Unk02094bb8 *a0) {
    s32 v1;
    s32 v2;

    v1 = 0;
    v2 = 0;
    do {
        a0->mUnk_00[v1].mUnk_00 = -1;
        a0->mUnk_00[v1].mUnk_04 = v2;
        a0->mUnk_00[v1].mUnk_08 = v2;
        a0->mUnk_00[v1].mUnk_0c = v2;
        v1++;
    } while (v1 < 8);
    a0->mUnk_80 = v2;
    a0->mUnk_84 = -1;
}

s32 func_02094f74(s16 *a0, s32 *a1, s32 a2) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v6;
    u32 v7;
    u32 v8;
    enum func_02094f74_enum { func_02094f74_enum_0 } v9;
    s32 v11;
    u32 v12;
    u32 v14;

    v1 = 0;
    v2 = v1;
    data_02154688.mUnk_00 = v1;
    data_02154688.mUnk_04 = v1;
    data_02154688.mUnk_08 = v1;
    data_02154688.mUnk_0c = v1;
    data_02154688.mUnk_10 = v1;
    data_02154688.mUnk_14 = v1;
    data_02154688.mUnk_18 = v1;
    func_02095290(a0);
    for (v3 = 1; v3 < 0x10; v3++) {
        v4 = data_027c005c.mUnk_00[v3];
        data_02154688.mUnk_10 += v4;
        if (v3 < 3) {
            v1 += v4;
        } else if (v3 < 8) {
            v2 += v4;
        }
        if (v3 < 4) {
            data_02154688.mUnk_00 += v4;
            if (data_02154688.mUnk_08 < v4) {
                data_02154688.mUnk_08 = v4;
            }
        } else if (v3 > 7) {
            if (v3 < 0xc) {
                data_02154688.mUnk_04 += v4;
            }
            if (data_02154688.mUnk_0c < v4) {
                data_02154688.mUnk_0c = v4;
            }
        }
        if (v3 >= 4 && v3 <= 0xb) {
            data_02154688.mUnk_14 += v4;
        } else if (v3 > 0xb && data_02154688.mUnk_18 < v4) {
            data_02154688.mUnk_18 = v4;
        }
    }
    v6 = 0;
    *a1 = data_02154688.mUnk_10;
    v7 = data_02154688.mUnk_10;
    v8 = data_027c005c.mUnk_34;
    v9 = 0;
    if (v8 >= v7 / 10 && data_027c005c.mUnk_04 <= v7 / 20) {
        v9 = 1;
    }
    if (v9 != 0 && v7 >= (u32) (a2 * 0xb) / 10) {
        v6 = 1;
    }
    v11 = data_02154650;
    v12 = data_02154688.mUnk_00;
    if (!(((v12 < a2 * data_0213d180[v11] / data_0213d188[v11] && v7 < (u32) (a2 * 0xb) / 10) ||
           ((data_02154688.mUnk_08 << 1) / 3 <= data_02154688.mUnk_0c &&
            (s32) (v12 << 1) / 3 <= data_02154688.mUnk_04 &&
            data_027c005c.mUnk_3c + (v8 + data_027c005c.mUnk_38) <= (v7 << 2) / 10)) &&
          v6 == 0)) {
        v14 = a2 * 3;
        if (v7 >= v14 || v2 * 0xa / 22 < v1 || v6 != 0) {
            if ((data_02154610 == 0 || v14 <= v7) && (v7 >= v14 || data_027c005c.mUnk_04 < v7 / data_0213d190[v11] ||
                                                      data_027c005c.mUnk_08 > v7 / data_0213d198[v11])) {
                return 1;
            }
        } else {
            data_02154610 = 3;
        }
    }
    if (data_02154610 != 0) {
        data_02154610--;
    }
    return 0;
}

void func_02094f1c(s32 a0, s32 a1) {
    func_02094bf0(&data_02154664[a0], a1);
    ((struct Unk02154664B **) data_0215467c)[a0]->mUnk_94[a1].mUnk_00 = 1;
    data_0215467c[a0]->mUnk_94[a1].mUnk_04 = 1;
}

s32 func_02094e54(s32 a0, struct Unk02093bc4 *a1) {
    s32 v2;
    s32 v1;
    struct Unk02093bc4 *v3;
    s32 v5;
    s32 v6;

    v1 = 0;
    v2 = 0;
    v3 = a1;
    v5 = 0;
    v6 = 0;
    do {
        if (a1) {
            if (v3->mUnk_00 == 0 || v3->mUnk_02 != 0x100) {
                v1 |= 1 << v2;
            }
            ((struct { struct Unk02154664B *m; } *) data_0215467c)[a0].m->mUnk_94[v2].mUnk_14 = v3;
            if (((struct { struct Unk02154664B *m; } *) data_0215467c)[a0].m->mUnk_94[v2].mUnk_14->mUnk_00 != 0) {
                ((struct { struct Unk02154664B *m; } *) data_0215467c)[a0].m->mUnk_94[v2].mUnk_00 = v6;
                ((struct { struct Unk02154664B *m; } *) data_0215467c)[a0].m->mUnk_94[v2].mUnk_04 = 1;
            }
        } else {
            ((struct { struct Unk02154664B *m; } *) data_0215467c)[a0].m->mUnk_94[v2].mUnk_00 = v5;
            ((struct { struct Unk02154664B *m; } *) data_0215467c)[a0].m->mUnk_94[v2].mUnk_04 = v5;
        }
        v3++;
        v2++;
    } while (v2 < 0x14);
    return v1;
}

s32 func_02094db4(s32 a0) {
    s16 *v1;
    s16 *v2;
    s32 v5;

    if (data_02154624 == 1) {
        data_02154624 = 0;
        func_02097550();
        v1 = data_0215461c;
        v2 = data_0215465c;
        v5 = data_021545f4;
        data_02154604 = v1;
        data_02154658 = v1 - v2;
        return func_02094740((struct Unk02094740B **) data_02154664, a0, v2, v1 - v2, v5);
    }
    return 0;
}

s32 func_02094d9c(s32 a0) {
    return func_020946d0(data_02154664, a0);
}

void func_02094d24(void *a0, u32 a1) {
    data_021545e0 = NNS_FndCreateExpHeapEx(a0, a1, 0);
    data_021545d8 = NNS_FndAllocFromExpHeapEx(data_021545e0, 0x18, 4);
    func_0209417c(data_021545d8);
    data_021545d8->mUnk_14 = NNS_FndAllocFromExpHeapEx(data_021545e0, 0x13c, 4);
    data_021545dc = 1;
    func_0209419c();
}

s32 func_02094c90(struct Unk02154664B **a0, u32 a1) {
    struct Unk02154664B *v1;
    u32 v2;

    if (a0) {
        v1 = NNS_FndAllocFromExpHeapEx(data_021545e0, a1 * 0x18 + 0x94, 4);
        v1->mUnk_00 = a1;
        for (v2 = 0; v2 < a1; v2++) {
            func_0209417c(&v1->mUnk_94[v2]);
        }
        v1->mUnk_90 = data_021545d8;
        v1->mUnk_04 = 0;
        *a0 = v1;
        return 1;
    }
    return 0;
}

void func_02094c80(struct Unk02154664B **a0) {
    if (a0) {
        *a0 = 0;
    }
}

void func_02094bf0(struct Unk02154664B **a0, u32 a1) {
    struct Unk02154664B *v1;
    struct Unk021545d8 *v2;
    struct Unk021545d8 *v3;
    struct Unk021545d8 *v4;

    if (!a0) {
        return;
    }
    v1 = *a0;
    if (!v1) {
        return;
    }
    if (a1 >= v1->mUnk_00) {
        return;
    }
    v2 = v1->mUnk_94;
    v3 = data_021545d8;
    v4 = &v2[a1];
    MI_CpuCopy8(v3->mUnk_14, v4->mUnk_14, 0x13c);
    v2[a1].mUnk_00 = v3->mUnk_00;
    v4->mUnk_04 = v3->mUnk_04;
    v4->mUnk_08 = v3->mUnk_08;
}

void func_02094bb8(struct Unk02094bb8 *a0) {
    func_02094bb8_inline(a0);
}

void func_02094bb4(void) {}

struct Unk02094bb8 *func_02094890(struct Unk021545d8 *a0, struct Unk02154664B *a1) {
    s32 v1;
    struct Unk021545d8 *v2;
    struct Unk02094bb8 *v3;
    struct Unk021545d8 *v4;
    u32 v5;
    s32 v6;
    s32 v7;
    s32 v8;
    s32 v9;
    u32 v10;
    s32 v11;
    s32 v12;
    s32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v19;
    u32 v20;
    struct Unk02094bb8B b0;

    v1 = 0;
    v9 = 0;
    v2 = a1->mUnk_94;
    v3 = &a1->mUnk_08;
    func_02094bb8_inline(v3);
    v5 = 0;
    if (v5 < a1->mUnk_00) {
        v4 = v2;
        do {
            if (v4->mUnk_00 != 0 && v4->mUnk_04 != 0) {
                v8 = func_02093b94((struct Unk02093b94 *) a0, (struct Unk02093b94B *) v4);
                v4->mUnk_0c = v8;
                v4->mUnk_10 = 0;
                if (v8 >= 0x800) {
                    for (v7 = 0; v7 < v1; v7++) {
                        if (v3->mUnk_00[v7].mUnk_04 < v8) {
                            for (v6 = v1; v6 > v7; v6--) {
                                if (v6 < 8) {
                                    v3->mUnk_00[v6] = (&v3->mUnk_00[v6])[-1];
                                }
                            }
                            break;
                        }
                    }
                    v3->mUnk_00[v7].mUnk_00 = v5;
                    v3->mUnk_00[v7].mUnk_04 = v8;
                    if (v1 < 7) {
                        v1++;
                    }
                }
            }
            v5++;
            v4++;
        } while (v5 < a1->mUnk_00);
    }
    v3->mUnk_80 = v1;
    v10 = a0->mUnk_14->mUnk_00;
    if (v10 > 0x1f40) {
        v11 = v10 - 0x1f40;
        v9 += v11 / 500 << 0xa;
        if (v9 > 0x2800) {
            v9 = 0x2800;
        }
    }
    for (v12 = 0; v12 < v1; v12++) {
        v13 = func_02092ef8(a0, &v2[v3->mUnk_00[v12].mUnk_00]);
        v13 += v9;
        if (v13 >= 0x4400) {
            v3->mUnk_00[v12].mUnk_08 = v13;
            v2[v3->mUnk_00[v12].mUnk_00].mUnk_10 = v13;
        }
    }
    v14 = v3->mUnk_80;
    v15 = 0;
    v16 = 0;
    if (v14 > 0) {
        do {
            if (v3->mUnk_00[v16].mUnk_08 != 0) {
                v15++;
                v3->mUnk_00[v16].mUnk_0c = v3->mUnk_00[v16].mUnk_08 + v3->mUnk_00[v16].mUnk_04 / 8;
            }
            v14 = v3->mUnk_80;
            v16++;
        } while (v16 < v14);
    }
    v17 = 0;
    if (v14 - 1 > 0) {
        do {
            v18 = v17;
            if (v17 < v14) {
                do {
                    if (v3->mUnk_00[v17].mUnk_0c < v3->mUnk_00[v18].mUnk_0c) {
                        b0 = v3->mUnk_00[v17];
                        v3->mUnk_00[v17] = v3->mUnk_00[v18];
                        v3->mUnk_00[v18] = b0;
                    }
                    v14 = v3->mUnk_80;
                    v18++;
                } while (v18 < v14);
            }
            v17++;
        } while (v17 < v14 - 1);
    }
    v3->mUnk_80 = v15;
    if (v15 == 0 || (v19 = v3->mUnk_00[0].mUnk_0c) < a1->mUnk_04 + 0x4800) {
        v3->mUnk_80 = 0;
        v3->mUnk_84 = -1;
    } else if (v15 > 1 && v19 - v3->mUnk_00[1].mUnk_0c < 0x600) {
        v20 = data_0213d16c;
        if (v3->mUnk_00[0].mUnk_00 / v20 != v3->mUnk_00[1].mUnk_00 / v20) {
            v3->mUnk_80 = 0;
            v3->mUnk_84 = -5;
        }
    }
    return &a1->mUnk_08;
}
