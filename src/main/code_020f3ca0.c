#include "main/code_020f3ca0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_0209a5a0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209ea14.h"
#include "code_0209d0ac.h"
#include "main/code_020dbb00.h"
#include "main/code_020f30a4.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "registers.h"

u16 data_02144ce0[4] = {0x17, 0x18, 0xffff, 0};
u16 data_02144ce8[6] = {0x19, 0x1a, 0x1b, 0x1c, 0x1d, 0xffff};

s32 func_020f4818(void) {
    struct Console *v1;
    s32 v2;
    struct Unk020ee564 *v3;
    s32 v4;
    char *v5;
    s32 v6;

    v1 = data_02159eb4;
    v2 = 1;
    v3 = &((struct Unk020edfdc *) v1->mLayers)->mUnk_294;
    if (v1->mKeep.mOtherButtonsHidden == 0 && (v4 = data_02159e94->mUnk_7e) >= 0) {
        if (v3->mUnk_00 != 0) {
            v2 = 0;
        } else {
            v5 = func_020ff880(0, v4);
            if (func_020ff0c8() != 0) {
                v6 = func_020ff8a0(func_020ff59c(0, v4)->mCategory);
                func_020ff1b4(v6);
                func_020ff75c(v6, 1, 0x1b, v5, 2);
                func_02102d24(v2, 0x1b, 2);
            }
        }
    }
    return v2;
}

void func_020f45a8(struct KeepState *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;
    s32 v7;
    s32 v8;

    v1 = 0;
    if (a0->mOtherButtonsHidden != 0) {
        if (data_02159eb4->mScene == 1) {
            return;
        }
        func_02102c14(1, 0x19, v1);
        func_02102c14(1, 0x1a, v1);
        func_02102c14(1, 0x1b, v1);
        func_02102c14(1, 0x1d, v1);
        func_02102c14(3, 0x1d, v1);
        func_02107c10(&a0->mUnk_120);
        func_02107c10(&a0->mUnk_e4);
        return;
    }
    v2 = 0;
    if (gItemManager != 0) {
        v2 = func_020dc654();
    }
    switch (v2) {
        case 0:
            v1 = 0;
            break;
        case 1:
            a0->mItemIconVisible = 0;
            v1 = 1;
            break;
        case 2:
            v1 = 2;
            if (a0->mTouchOnMain != 0) {
                a0->mItemIconVisible = 1;
                if (a0->mPrevItemIconVisible == 0) {
                    a0->mItemIconPending = 1;
                }
            } else {
                a0->mItemIconVisible = 0;
            }
            break;
    }
    if (a0->mItemIconPending != 0 && func_020f4818() != 0) {
        a0->mItemIconPending = 0;
    }
    v3 = 0;
    v4 = 0;
    if (v1 != 1) {
        if (v1 == 2) {
            v3 = 1;
        }
    } else {
        v4 = 1;
    }
    if (a0->mTouchOnMain == 0) {
        v4 = 0;
        v3 = 0;
    }
    func_02102c14(1, 0x19, v3);
    func_02102c14(1, 0x1a, v4);
    func_02102c14(1, 0x1b, (a0->mItemIconVisible));
    a0->mPrevItemIconVisible = a0->mItemIconVisible;
    v5 = a0->mTouchOnMain;
    v6 = a0->mUnk_120.mState;
    v7 = (v5 == 0);
    if (v6 == 4) {
        func_02102c14(1, 0x1c, v5);
    } else {
        func_02107b64(&a0->mUnk_120, v5);
    }
    if (a0->mUnk_e4.mState == 4) {
        func_02102c14(3, 0x1c, v7);
    } else {
        func_02107b64(&a0->mUnk_e4, v7);
    }
    if (data_02159eb4->mScene == 3) {
        func_02102c14(1, 0x1d, 0);
        func_02102c14(3, 0x1d, 0);
        return;
    }
    func_02102c14(1, 0x1d, a0->mTouchOnMain);
    v8 = (a0->mTouchOnMain == 0);
    func_02102c14(3, 0x1d, v8);
}

void func_020f434c(struct KeepState *a0) {
    s32 v1;
    s32 v2;
    s32 v3;
    s32 v4;

    func_02102c14(3, 0x19, 0);
    func_02102c14(3, 0x1a, 0);
    func_02102c14(3, 0x1b, 0);
    func_02102c14(1, 0, 0);
    func_02102c14(1, 1, 0);
    func_02102c14(1, 2, 0);
    func_02102c14(1, 3, 0);
    func_02102c14(1, 4, 0);
    func_02102c14(1, 5, 0);
    func_02102c14(1, 6, 0);
    func_02102c14(1, 7, 0);
    func_02102c14(1, 8, 0);
    func_02102c14(1, 9, 0);
    func_02102c14(1, 0xb, 0);
    func_02102c14(1, 0xc, 0);
    func_02102c14(1, 0xa, 0);
    func_02102c14(1, 0x1b, 0);
    func_02102c14(3, 0x1f, 0);
    func_02102c14(3, 0x20, 0);
    func_02102c14(3, 0x22, 0);
    func_02102c14(3, 0x21, 0);
    func_02102c14(3, 0x18, 0);
    func_02102c14(3, 0x24, 0);
    func_02102c14(3, 0x25, 0);
    v1 = 0;
    v2 = 0;
    do {
        func_02102c14(3, (u16) (v1 + 0xd), v2);
        v1++;
    } while (v1 < 0xa);
    func_02102c14(1, 0x1f, 0);
    func_02102c14(1, 0x20, 0);
    func_02102c14(1, 0x22, 0);
    func_02102c14(1, 0x21, 0);
    func_02102c14(1, 0x18, 0);
    func_02102c14(1, 0x24, 0);
    func_02102c14(1, 0x25, 0);
    v3 = 0;
    v4 = 0;
    do {
        func_02102c14(1, (u16) (v3 + 0xd), v4);
        v3++;
    } while (v3 < 0xa);
}

struct CellState *func_020f4084(u32 a0) {
    s32 v16;
    s32 v18;
    u32 v15;
    s32 v19;
    s32 v25;
    s32 v24;
    s32 v27;
    s32 v29;
    s32 v30;
    s32 v31;
    u16 b0[9] = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    u16 b18[10] = {0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x16};

    v15 = 1;
    v16 = 0;
    do {
        func_02102c14(3, b0[v16], v15);
        v16++;
    } while (v16 < 9);
    func_02102c14(3, 0xb, 1);
    func_02102c14(3, 0xc, 1);
    func_02102c14(3, 0xa, 1);
    v18 = func_0209afe4(a0, 9);
    v19 = 0;
    if (v18 > 0) {
        do {
            func_02103240(3, b0[v19], func_02103268(3, b18[a0 / v15 % 10]));
            v15 *= 0xa;
            v19++;
        } while (v19 < v18);
    }
    v24 = v18;
    if (v18 < 9) {
        v25 = b18[0];
        do {
            func_02103240(3, b0[v24], func_02103268(3, v25));
            v24++;
        } while (v24 < 9);
    }
    if (v18 < 3) {
        v18 = 3;
    }
    v27 = v18;
    if (v18 < 9) {
        do {
            func_02102c14(3, b0[v27], 0);
            v27++;
        } while (v27 < 9);
    }
    func_02102c14(3, 0xc, 0);
    if (a0 < 0x186a0) {
        func_02102c14(3, 0xb, 0);
    }
    v29 = func_0210306c(3, 9);
    v30 = v29 - func_0210306c(3, b0[v18 - 1]);
    v31 = 0;
    do {
        func_02102df4(3, b0[v31], (s16) v30, 0);
        v31++;
    } while (v31 < 9);
    func_02102df4(3, 0xb, (s16) v30, 0);
    func_02102df4(3, 0xc, (s16) v30, 0);
    func_02102df4(3, 0xa, (s16) v30, 0);
}

void func_020f3fb0(void) {
    func_02102c14(3, 1, 0);
    func_02102c14(3, 2, 0);
    func_02102c14(3, 3, 0);
    func_02102c14(3, 4, 0);
    func_02102c14(3, 5, 0);
    func_02102c14(3, 6, 0);
    func_02102c14(3, 7, 0);
    func_02102c14(3, 8, 0);
    func_02102c14(3, 9, 0);
    func_02102c14(3, 0xb, 0);
    func_02102c14(3, 0xc, 0);
    func_02102c14(3, 0xa, 0);
}

void func_020f3e10(struct KeepState *a0, s32 a1) {
    s32 v1;
    volatile u16 b28;

    b28 = 0;
    MIi_CpuClear16(b28, a0, 0x22c);
    a0->mEnabled = a1;
    v1 = 1;
    a0->mTouchEnabled = v1;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
        v1 = 0;
    }
    a0->mTouchOnMain = v1;
    a0->mUnk_48 = 0;
    a0->mUnk_4c = 0;
    a0->mItemIconVisible = 0;
    a0->mPrevItemIconVisible = 0;
    a0->mItemIconPending = 0;
    a0->mUnk_5c = 0;
    a0->mUnk_60 = 0;
    a0->mBackButtonVisible = 1;
    a0->mUseAltBackButton = 0;
    func_02107ebc(&a0->mSubBackButton, 3, 0x17, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
    func_02107ebc(&a0->mMainBackButton, 1, 0x17, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
    func_02107ebc(&a0->mUnk_e4, 3, 0x1c, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
    func_02107ebc(&a0->mUnk_120, 1, 0x1c, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
    func_02107ebc(&a0->mUnk_15c, 1, 0x1e, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
}

void func_020f3ca0(struct KeepState *a0) {
    if (a0->mEnabled != 0) {
        a0->mBackButtonVisible = 1;
        a0->mTouchEnabled = 1;
        a0->mItemIconPending = 0;
        func_020f434c(a0);
        func_020f4084(data_02159eb4->mMoney);
        HideMoneyCounter();
        data_02159eb4->mKeep.mOtherButtonsHidden = 1;
        func_02108378(&a0->mSubBackSlide, 3, data_02144ce0, 0x17, -0x40, 0, 0x10);
        func_02108378(&a0->mMainBackSlide, 1, data_02144ce0, 0x17, -0x40, 0, 0x10);
        func_021083fc(&a0->mUnk_1d8, 3, data_02144ce8, 0x1c, -0x61, 0x36, 0x10);
        func_021083fc(&a0->mUnk_1f8, 1, data_02144ce8, 0x1c, -0x61, 0x36, 0x10);
        func_021080b8(&a0->mSubBackSlide);
        func_021080b8(&a0->mMainBackSlide);
        func_021080b8(&a0->mUnk_1d8);
        func_021080b8(&a0->mUnk_1f8);
        func_020f335c(0);
        return;
    }
    func_02102770(1, 0);
    func_02102770(3, 0);
}
