#include "code_020972d4.h"
#include "code_02097004.h"
#include "code_02094890.h"
#include "code_02094d9c.h"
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
#include "code_02099660.h"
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

#pragma explicit_zero_data off

s32 data_0213d1a4 = 3;
u8 data_0213d1a0 = 1;

u8 data_02154a00;
s32 data_02154a08;
s16 *data_02154a04;
s32 data_02154a0c;
MICAutoParam data_02154a14;
struct Unk02154a30 data_02154a30;
s32 data_02154a10;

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

struct Unk02096518 {
    struct Unk02154664B *mUnk_00;
};

struct Unk0209582c {
    s32 mUnk_00;
};

struct Unk020958c8 {
    struct Unk02154664B *mUnk_00;
};
