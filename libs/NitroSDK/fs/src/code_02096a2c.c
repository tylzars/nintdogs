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
#include "code_02094890.h"
#include "code_0209649c.h"
#include "code_02099940.h"

struct Unk02154a14 *func_02097654(struct Unk02154a04 *a0, s32 a1) {
    MIC_Init();
    InitPower();
    PM_SetAmp(1);
    PM_SetAmpGain(data_0213d1a4);
    data_02154a14.mUnk_00 = 3;
    data_02154a14.mUnk_04 = a0;
    data_02154a14.mUnk_08 = a1;
    data_02154a14.mUnk_0c = 0x105d;
    data_02154a14.mUnk_10 = 1;
    data_02154a14.mUnk_14 = 0;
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
    data_02154a14.mUnk_0c = v1;
    return v1;
}

void func_020975ac(void) {
    if (data_02154a0c == 0) {
        return;
    }
    if (data_02154a10 != 0) {
        return;
    }
    MIC_StartAutoSampling((MICAutoParam *) (&data_02154a14));
    data_02154a04 = data_02154a14.mUnk_04;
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

// non-matching: regs, order: 6 words differ (first +0x0)
void func_02097508(void) {
    data_0213d1a0 = 1;
    data_02154a00 = 0x1f;
}

// non-matching: pool, regs, order: 55 words differ (first +0x48)
struct Unk02154a30 *func_02097334(void) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    u32 v8;
    s16 v9;
    s32 v10;
    s32 v11;
    s32 v12;
    u32 v13;
    s32 v14;
    s32 v15;
    s32 v16;
    s32 v17;
    u8 b0[4];

    if (*(u8 *) ((u8 *) &data_02154a00) != 0) {
        if (*(u8 *) ((u8 *) &data_0213d1a0) != 0) {
            *(u16 *) ((u8 *) b0) = 0;
            MIi_CpuClear16(*(u16 *) ((u8 *) b0), (void *) ((s32) data_02154a36), 0x10a);
            *(u8 *) ((u8 *) &data_0213d1a0) = 0;
            *(u16 *) ((u8 *) &data_02154a30) = 0x85;
            *(u16 *) ((u8 *) &data_02154a30 + 2) = 0;
            *(u16 *) ((u8 *) &data_02154a30 + 4) = 0;
        }
        v16 = *(u8 *) ((u8 *) &data_02154a00);
        if (v16 != 0xff) {
            *(u8 *) ((u8 *) &data_02154a00) = v16 - 1;
        }
    } else if (*(s32 *) ((u8 *) &data_02154a0c) != 0 && *(s32 *) ((u8 *) &data_02154a10) != 0 &&
               *(s32 *) ((u8 *) &data_02154a08) == 0) {
        v1 = 0;
        v2 = func_02001ef4();
        v3 = 0;
        v4 = 0;
        v5 = (s32) data_02154a36;
        DC_InvalidateRange((void *) (*(s32 *) ((u8 *) &data_02154a04) & ~0x1f), 0x20);
        while (TRUE) {
            v6 = *(s32 *) ((u8 *) &data_02154a04);
            if (v6 == v2) {
                break;
            }
            if (v4 < 0x1f4) {
                v7 = *(s16 *) ((u8 *) v6);
                *(u16 *) ((u8 *) v5) = v7;
                v5 += 2;
                v8 = *(s32 *) ((u8 *) &data_02154a04) + 2;
                if (v7 < 0) {
                    v7 = -v7;
                }
                v9 = v7;
                if (v1 < v9) {
                    v1 = v9;
                }
                v10 = v4 + 1;
                v11 = *(s32 *) ((u8 *) &data_02154a14 + 4);
                v12 = *(s32 *) ((u8 *) &data_02154a14 + 8);
                *(s32 *) ((u8 *) &data_02154a04) = v8;
                v13 = v11 + v12;
                if (v1 < v9) {
                    v3 = v4;
                }
                v14 = v10 << 0x10;
                if (v8 >= v13) {
                    *(s32 *) ((u8 *) &data_02154a04) = v11;
                }
                v4 = v14 >> 0x10;
                v15 = *(s32 *) ((u8 *) &data_02154a04);
                if ((v15 & 0x1f) == 0) {
                    DC_InvalidateRange((void *) v15, 0x20);
                }
                continue;
            }
            if (v6 == v2) {
                break;
            }
            *(s32 *) ((u8 *) &data_02154a04) = v2;
            break;
        }
        *(u16 *) ((u8 *) &data_02154a30 + 4) = v1;
        *(u16 *) ((u8 *) &data_02154a30 + 2) = v3;
        *(u16 *) ((u8 *) &data_02154a30) = v4;
    } else {
        *(u16 *) ((u8 *) &data_02154a30) = 0;
    }
    v17 = *(s32 *) ((u8 *) &data_02154a08);
    if (v17 != 0) {
        *(s32 *) ((u8 *) &data_02154a08) = v17 - 1;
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

s32 func_02096ffc(struct Unk02096ffc *a0) {
    return a0->mUnk_04;
}

s32 func_02096ff4(s32 *a0) {
    return *a0;
}

// non-matching: regs, order: 4 words differ (first +0x24)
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
