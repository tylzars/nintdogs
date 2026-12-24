#include "main/code_020f83fc.h"
#include "main/code_020f8248.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020ce6d0.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f3ca0.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8f04.h"
#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_02103da8.h"
#include "main/code_02104380.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "screen_data_unpack.h"
#include "main/code_020f7694.h"

void func_020f8e28(s32 a0, s32 a1) {
    struct Console *v1;
    s32 v2;
    struct Unk020f9f54 *v3;
    struct Unk020f8f04B *v4;

    if (data_02159eb4->mMode == 6 && data_0215a008->mPanelId != 9) {
        func_020fb044(9);
    }
    data_02159eb4->mScriptData.mUnk_10 = 0xe;
    func_020fb044(9);
    v1 = data_02159eb4;
    if (v1->mScene == 2) {
        v1->mScriptData.mUnk_00 = 2;
        v2 = v1->mScriptData.mUnk_00;
        v3 = &v1->mScriptData;
        if (v2 != 4) {
            v3->mUnk_04 = v2;
        }
    }
    func_020f4bfc();
    v4 = &data_0215a008->mUnk_160;
    v4->mUnk_04 = a0;
    v4->mUnk_18 = a1;
    v4->mUnk_1c = func_020ed5e4(0, 0, 0x1af6, 0);
    v4->mUnk_20 = 1;
}

void func_020f8d5c(void) {
    struct Console *v1;
    s32 v2;
    struct Unk020f9f54 *v3;
    struct Unk020f8f04B *v4;

    if (data_02159eb4->mMode == 6 && data_0215a008->mPanelId != 9) {
        func_020fb044(9);
    }
    data_02159eb4->mScriptData.mUnk_10 = 0x13;
    func_020fb044(9);
    v1 = data_02159eb4;
    if (v1->mScene == 2) {
        v1->mScriptData.mUnk_00 = 3;
        v2 = v1->mScriptData.mUnk_00;
        v3 = &v1->mScriptData;
        if (v2 != 4) {
            v3->mUnk_04 = v2;
        }
    }
    func_020f4bfc();
    v4 = &data_0215a008->mUnk_160;
    v4->mUnk_1c = func_020ed5e4(0, 0, 0x1af7, 0);
    v4->mUnk_20 = 1;
}

static inline s16 func_020f8ca0_inline(struct Unk020f6d34 *a0) {
    if (a0) {
        return a0->mUnk_12;
    }
    return 0;
}

static inline s16 func_020f8ca0_inline2(struct Unk020f6d34 *a0) {
    if (a0) {
        return a0->mUnk_14;
    }
    return 0;
}

static inline s16 func_020f8ca0_inline3(struct Unk020f6d34 *a0) {
    if (a0) {
        return a0->mUnk_16;
    }
    return 0;
}

static inline s16 func_020f8ca0_inline4(struct Unk020f6d34 *a0) {
    if (a0) {
        return a0->mUnk_10;
    }
    return 0;
}

void func_020f8ca0(void) {
    struct Unk020f8ca0 *v8;
    struct PanelState *v7;
    s32 v6;
    u32 v5;
    u32 v4;
    u32 v3;
    struct Unk020f6d34 *v1;

    v1 = data_02159e74->mUnk_34;
    v3 = func_020f8ca0_inline(v1);
    v4 = func_020f8ca0_inline2(v1);
    v5 = func_020f8ca0_inline3(v1);
    v6 = func_020f8ca0_inline4(v1);
    if (data_02159eb4->mMode != 6) {
        return;
    }
    v7 = data_0215a008;
    v7->mUnk_184.mUnk_00 = v3 / 0xa;
    v8 = &v7->mUnk_184;
    v8->mUnk_04 = v4 / 0xa;
    v8->mUnk_08 = v5 / 0xa;
    v8->mUnk_0c = v6;
    func_020fb044(0xa);
}

s32 func_020f8c88(void) {
    return data_02159eb4->mUnk_11164;
}

s32 func_020f8c70(void) {
    return data_02159eb4->mUnk_11168;
}

static inline struct Unk020f4f70 *func_020f8c2c_inline(struct Console *a0) {
    return (struct Unk020f4f70 *) a0->mSceneWork;
}

void func_020f8c2c(s32 a0, s32 a1, s32 a2) {
    struct Unk020f4f70 *v1;
    struct Unk020f8c2c *v2;

    v1 = func_020f8c2c_inline(data_02159eb4);
    v2 = &v1->mUnk_254;
    if (v1->mUnk_268.mUnk_00 != 0) {
        return;
    }
    v2->mUnk_00 = 1;
    v2->mUnk_04 = 0x1e;
    v2->mUnk_08 = a0;
    v2->mUnk_0c = a1;
    v2->mUnk_10 = a2;
}

void func_020f8c04(void) {
    struct Unk020f4f70 *v1;
    struct Unk020fa374 *v2;

    v1 = func_020f8c2c_inline(data_02159eb4);
    v2 = &v1->mUnk_268;
    v2->mUnk_00 = 1;
    v2->mUnk_04 = 0x1e;
}

void func_020f8bb8(s32 a0) {
    data_02159eb4->mScriptData.mUnk_10 = 2;
    if (data_02159eb4->mScene == 2) {
        data_0215a008->mUnk_48 = 1;
    }
    data_02159eb4->mUnk_11168 = a0;
}

void func_020f8b98(void) {
    struct Unk020f4f70 *v1;

    v1 = func_020f8c2c_inline(data_02159eb4);
    v1->mUnk_254.mUnk_00 = 0;
    v1->mUnk_268.mUnk_00 = 0;
}

void func_020f8b70(s32 a0) {
    if (data_02159eb4->mScene == 2) {
        data_0215a008->mUnk_48 = a0;
    }
}

void func_020f8b08(void) {
    s32 v1;

    v1 = func_020fad44();
    switch (v1) {
        default:
            return;
        case 2:
            data_02159eb4->mScriptData.mUnk_10 = 0x12;
            return;
        case 1:
            data_02159eb4->mScriptData.mUnk_10 = 0xd;
            return;
    }
}

s32 func_020f8ae8(void) {
    s32 v1;
    struct Console *v2;

    v1 = 0;
    v2 = data_02159eb4;
    if (v2->mScene == 2) {
        v1 = func_020f8c2c_inline(v2)->mUnk_0c.mUnk_18;
    }
    return v1;
}

void func_020f8ad8(void) {
    func_020eea98(4);
}

void func_020f8ac8(void) {
    func_020eea98(0xa);
}

void func_020f8ab8(void) {
    func_020eea98(0xb);
}

void func_020f8a7c(void) {
    if (data_02159eb4->mScene == 3) {
        return;
    }
    func_020eea98(3);
}

void func_020f8a40(void) {
    if (data_02159eb4->mScene == 5) {
        return;
    }
    func_020eea98(5);
}

void func_020f8a18(void) {
    data_02159eb4->mUnk_1ce0 = 0;
    data_02159eb4->mMainMenuChoice = 0;
}

void func_020f8a08(void) {
    func_020eea98(6);
}

void func_020f89e4(void) {
    data_02159eb4->mMapChoice = 0;
    func_020ef498();
}

void func_020f89d4(void) {
    func_020eea98(0x16);
}

void func_020f89b0(void) {
    data_02159eb4->mCompeChoice = -1;
    func_02104630();
}

void func_020f8928(s32 a0, s32 a1) {
    s32 v1;

    v1 = data_02159eb4->mItemListMode;
    if (a0 == 4 && v1 != 1) {
        func_020eea98(0xc);
        data_02159eb4->mAccessoryFocusItemId = a1;
        return;
    }
    func_020eea98(7);
    data_02159eb4->mItemListCategory = a0;
    data_02159eb4->mItemListStartItemId = a1;
}

void func_020f8904(s32 a0, s32 a1) {
    data_02159eb4->mItemKind = a0;
    data_02159eb4->mItemId = a1;
}

void func_020f88f4(void) {
    func_020eea98(0xf);
}

void func_020f88e4(void) {
    func_020eea98(0x11);
}

void func_020f88b8(s32 a0) {
    func_020eea98(0x14);
    data_02159eb4->mFriendIndex = a0;
}

void func_020f888c(s32 a0) {
    func_020eea98(0x1e);
    data_02159eb4->mDogInfoDogIndex = a0;
}

void func_020f8860(s32 a0) {
    func_020eea98(0x1f);
    data_02159eb4->mDogReportDogIndex = a0;
}

void func_020f8850(void) {
    func_020eea98(0xd);
}

void func_020f87f4(void) {
    struct Console *v1;
    struct Unk020f87f4X *v4;
    struct Console *v2;
    struct KeepState *v3;

    v1 = data_02159eb4;
    if (v1->mScene != 0xd) {
        return;
    }
    v4 = &v1->mDogSelectPick;
    v4->mEnabled = 1;
    v4->mDogIndex = -1;
    v2 = data_02159eb4;
    v3 = &v2->mKeep;
    if (v2->mKeep.mEnabled != 0) {
        v3->mTouchEnabled = 1;
    }
}

void func_020f87e4(void) {
    func_020eea98(0xe);
}

s32 func_020f87c0(void) {
    s32 v1;
    struct Console *v2;

    v1 = -1;
    v2 = data_02159eb4;
    if (v2->mScene == 0xd) {
        v1 = v2->mDogSelectPick.mDogIndex;
    }
    return v1;
}

void func_020f8794(s32 a0) {
    func_020eea98(2);
    data_02159eb4->mScriptData.mUnk_08 = a0;
}

void func_020f877c(s32 a0) {
    data_02159eb4->mScriptData.mUnk_08 = a0;
}

s32 func_020f875c(void) {
    s32 v1;
    struct Console *v2;

    v1 = 1;
    v2 = data_02159eb4;
    if (v2->mScene == 2) {
        v1 = func_020f8c2c_inline(v2)->mUnk_0c.mUnk_0c;
    }
    return v1;
}

void func_020f8720(void) {
    if (data_02159eb4->mScene != 2) {
        return;
    }
    func_020eea98(1);
}

s32 func_020f8700(void) {
    s32 v1;

    v1 = 0;
    if (data_02159eb4->mScene == 1) {
        v1 = 1;
    }
    return v1;
}

s32 func_020f86dc(void) {
    s32 v1;
    struct Console *v2;

    v1 = 0;
    v2 = data_02159eb4;
    if (v2->mScene == 2) {
        v1 = v2->mScriptData.mUnk_0c;
    }
    return v1;
}

void func_020f8690(s32 a0) {
    if ((u16) data_02159e74->mUnk_04->mUnk_02 != 0) {
        data_02159eb4->mScriptData.mUnk_08 = 0xa;
        return;
    }
    data_02159eb4->mScriptData.mUnk_08 = 0xc;
}

void func_020f8680(void) {
    func_020eea98(4);
}

s32 func_020f8674(void) {
    return func_02104ec4();
}

void func_020f8664(void) {
    func_020eea98(4);
}

void func_020f860c(void) {
    s32 v1;

    if (!data_02159eb4) {
        return;
    }
    func_02102c14(3, 0, 1);
    v1 = func_020cef48();
    data_02159eb4->mMoney = v1;
    func_020f4084(v1);
}

void func_020f85c8(void) {
    if (!data_02159eb4) {
        return;
    }
    func_020f3fb0();
    func_02102c14(3, 0, 0);
}

void func_020f858c(s32 a0) {
    func_020eea98(0x17);
    data_02159eb4->mShopParams.mUnk_00 = a0;
    data_02159eb4->mExitRequested = 0;
}

void func_020f8540(s32 a0) {
    func_020eea98(0x17);
    data_02159eb4->mShopParams.mUnk_00 = 2;
    data_02159eb4->mExitRequested = 0;
    data_02159eb4->mShopParams.mUnk_04 = a0;
}

void func_020f84f0(void) {
    func_020eea98(0x17);
    data_02159eb4->mShopParams.mUnk_00 = 1;
    data_02159eb4->mExitRequested = 0;
    data_02159eb4->mPriceRollRequested = 1;
}

void func_020f84bc(void) {
    func_020eea98(0x18);
    data_02159eb4->mExitRequested = 0;
}

void func_020f8490(s32 a0) {
    func_020eea98(0x19);
    data_02159eb4->mSingleItem = a0;
}

void func_020f8480(void) {
    func_020eea98(0x1a);
}

void func_020f8470(void) {
    func_020eea98(0x1b);
}

void func_020f8460(void) {
    func_020eea98(0x1c);
}

void func_020f8450(void) {
    func_020eea98(0x1d);
}

void func_020f8424(s32 a0) {
    func_020eea98(0x20);
    data_02159eb4->mTrickListDogIndex = a0;
}

void func_020f8414(void) {
    func_020eea98(0x21);
}

s32 func_020f83fc(s32 a0) {
    data_02159eb4->mItemListMode = a0;
    return a0;
}
