#include "main/code_020dc7dc.h"
#include "code_0200347c.h"
#include "code_020073e4.h"
#include "code_02009688.h"
#include "code_0200c0d8.h"
#include "code_0200cb28.h"
#include "code_0201d674.h"
#include "code_02033bf4.h"
#include "code_0209b160.h"
#include "itcm/code_01ffd8f8.h"
#include "main/code_020cf19c.h"
#include "main/code_020d21e4.h"
#include "main/code_020df8dc.h"
#include "registers.h"

struct Unk0203b934_108 **func_020dcbdc(void) {
    data_02159e94 = 0;
    return &data_02159e94;
}

struct Unk020ff4d4Y *func_020dcbd0(s32 a0) {
    return func_020cf4e4(a0);
}

void func_020dcb40(struct Unk0203b934_108 *a0) {
    struct Unk020dcb40 *v1;
    s32 v2;

    v1 = &a0->mUnk_128;
    v2 = a0->mUnk_128.mUnk_00;
    if (v2 == 0xffff) {
        return;
    }
    if (v1->mUnk_02 != 0) {
        func_020d2c64(v2, v1->mUnk_04, 0, (s32(*)()) func_020df8dc, (s32(*)()) 1);
    } else {
        func_020d2c64(v2, v1->mUnk_04, 0, (s32(*)()) func_020df8dc, 0);
    }
    v1->mUnk_00 = 0xffff;
    v1->mUnk_02 = 0;
    v1->mUnk_04 = -1;
}

s32 func_020dcaec(void) {
    s32 v1;
    s16 v2;
    void *v3;

    v1 = 0;
    for (v2 = 0; v2 < 3; v2++) {
        v3 = func_01ffdb08(v2);
        if (v3 != 0 && func_02033ed0(v3) == 0) {
            v1 = 1;
            break;
        }
    }
    return v1;
}

void func_020dca0c(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = a0->mUnk_120;
    if (v1 < 0) {
        return;
    }
    if ((*(struct Unk02159e64 *) &data_02159e64).mUnk_00->mUnk_6c != 0) {
        return;
    }
    if (v1 > 0) {
        a0->mUnk_120 = v1 - 1;
    }
    if (a0->mUnk_120 != 0) {
        return;
    }
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
        func_020d2c64(2, 0xc44, 0, (s32(*)()) func_020df9f4, 0);
    } else {
        func_020d2c64(2, 0xc44, 0, (s32(*)()) func_020df9f4, (s32(*)()) 1);
    }
    a0->mUnk_120 = 0x708;
}

s32 func_020dc9d0(struct Unk0203b934_108 *a0) {
    s32 v1;

    v1 = 0;
    if (a0->mUnk_c0 >= 0x2a30) {
        a0->mUnk_2e = 2;
        a0->mUnk_30 = v1;
        a0->mUnk_100 = 7;
        v1 = 1;
    }
    return v1;
}

// non-matching: order: 39 words differ (first +0x1c)
s32 func_020dc900(void) {
    struct Unk0203b934_108 *v1;
    s32 v2;
    struct Unk02159e78B *v3;
    s32 v4;
    struct Unk021555f8B *v5;
    struct Unk021249c8 *v6;
    s32 v7;
    struct Unk020dc900Z b0;

    v1 = data_02159e94;
    if (v1->mUnk_58 != -2) {
        return v1->mUnk_60;
    }
    v2 = v1->mUnk_7a;
    v3 = data_02159e78;
    v4 = v3->mUnk_0c;
    if (v2 >= 0) {
        v5 = data_021555f8;
        v6 = v5->mUnk_20 <= v2 ? 0 : v5->mUnk_04[v2];
    } else {
        v6 = 0;
    }
    if (!v6) {
        return 0;
    }
    if (v6->mUnk_8c.mUnk_04 == 3) {
        return 0;
    }
    b0.mUnk_00 = v6->mUnk_bc;
    v7 = v4 + v3->mUnk_10 - b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
    if (v7 < 0) {
        v7 = 0;
    }
    return v7;
}

// non-matching: order: 6 words differ (first +0x38)
s32 func_020dc7dc(s32 a0, s32 *a1, s32 *a2) {
    struct Unk02159e78B *v1;
    s32 v2;
    s16 v3;
    s32 v4;
    s32 v5;
    struct Unk021555f8B *v6;
    struct Unk021249c8 *v7;
    s32 v8;
    s32 v9;
    struct Unk020dc7dcZ b0;

    v1 = data_02159e78;
    v2 = data_02159e94->mUnk_7a;
    v3 = 0;
    v4 = 0;
    v5 = v1->mUnk_0c;
    if (v2 >= 0) {
        v6 = data_021555f8;
        if (v6->mUnk_20 <= v2) {
            v7 = 0;
        } else {
            v7 = v6->mUnk_04[v2];
        }
    } else {
        v7 = 0;
    }
    if (v7 && v7->mUnk_8c.mUnk_04 != 3) {
        b0.mUnk_00 = v7->mUnk_bc;
        v4 = v5 + v1->mUnk_10 - b0.mUnk_00.mUnk_00.mUnk_00.mUnk_08;
        if (v4 < 0) {
            v4 = 0;
        }
    }
    *a2 = v4;
    if (v4 >= 0x5a000) {
        v8 = 5;
    } else if (v4 >= 0x46000) {
        v8 = 4;
    } else if (v4 >= 0x32000) {
        v8 = 3;
    } else if (v4 >= 0x1e000) {
        v8 = 2;
    } else if (v4 >= 0xa000) {
        v8 = 1;
    } else {
        v8 = 0;
    }
    if (v8 > 0) {
        v9 = 0;
        if (a0 >= 2) {
            v9 = 1;
        }
        v3 = v9 + ((v8 - 1 << 1) + 1);
    }
    *a1 = v8;
    return v3;
}
