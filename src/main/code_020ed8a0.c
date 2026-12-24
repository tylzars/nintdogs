#include "main/code_020ed8a0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f18dc.h"
#include "main/code_020f30a4.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_020ec1ec.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_02103da8.h"
#include "main/code_02104380.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"

static inline void func_020edfdc_inline(void) {
    if ((gTouchState.mFlags & 1) != 0) {
        func_02102298(gTouchState.mX, gTouchState.mY);
        func_02102100(1);
    } else {
        func_02102100(0);
    }
}

static inline void func_020edfdc_inline2(struct Console *a0) {
    struct CellLayer *v1;
    void *v2;
    void *v3;
    struct Unk020fbde0 *v4;
    struct Console *v5;

    v1 = &((struct Unk020edfdc *) a0->mLayers)->mUnk_7bc;
    v2 = a0->mSubOamBuffer;
    if (func_020ff0c8() != 0 && (v3 = v1->mImages) != 0 && (v4 = v1->mCellLayout) != 0) {
        v5 = data_02159eb4;
        func_020fbf44(v3, v4, v2, &((u8(*)[0x800]) & v5->mCellStates)[3], v5->mUnk_4848 >> 7);
    }
}

static inline void func_020edfdc_inline3(struct Console *a0) {
    struct Unk02104164 *v1;
    void *v2;
    void *v3;
    struct Unk020fbde0 *v4;
    struct Console *v5;

    v1 = &((struct Unk020edfdc *) a0->mLayers)->mUnk_528;
    v2 = a0->mSubOamBuffer;
    if (func_020ff0c8() != 0 && (v3 = v1->mUnk_0c) != 0 && (v4 = v1->mUnk_08) != 0) {
        v5 = data_02159eb4;
        func_020fbf44(v3, v4, v2, &((u8(*)[0x800]) & v5->mCellStates)[2], v5->mUnk_4844 >> 7);
    }
}

static inline void func_020edfdc_inline4(struct Unk020edfdc *a0) {
    struct Unk02104164 *v1;
    struct CellLayer *v2;
    struct BgImage *v3;
    s32 v4;

    v1 = &a0->mUnk_528;
    v2 = &a0->mUnk_7bc;
    v3 = &v1->mUnk_24;
    if (a0->mUnk_7bc.mTransferPending != 0) {
        func_021041e0(v2);
    }
    v4 = data_02159eb4->mScene;
    switch (v4) {
        case 0xa:
        case 0x23:
        case 0x29:
        case 0x2a:
            return;
        default:
            if (v1->mUnk_00 != 0) {
                func_02104164(v1);
            }
            if (v3->mTransferPending != 0) {
                func_02103f64(v3);
            }
            return;
    }
}

void func_020edfdc(void) {
    s32 v1;
    struct IconSlot *v2;
    s32 v3;
    struct Unk02104164 *v6;

    v1 = data_02159eb4->mScene;
    if (v1 == 1 || v1 == 0x23) {
        func_020ee6cc();
        return;
    }
    if (v1 == 0x2a) {
        func_020ee6cc();
        func_020edfdc_inline2(data_02159eb4);
        func_020edfdc_inline4((struct Unk020edfdc *) data_02159eb4->mLayers);
    } else if (v1 == 0xa || v1 == 0x29) {
        func_020edfdc_inline();
        func_020ee6cc();
        func_020edfdc_inline2(data_02159eb4);
        func_020edfdc_inline4((struct Unk020edfdc *) data_02159eb4->mLayers);
    } else {
        func_020edfdc_inline();
        func_020ee6cc();
        func_020edfdc_inline2(data_02159eb4);
        func_020edfdc_inline3(data_02159eb4);
        func_020edfdc_inline4((struct Unk020edfdc *) data_02159eb4->mLayers);
        v6 = &((struct Unk020edfdc *) data_02159eb4->mLayers)->mUnk_528;
        v2 = (struct IconSlot *) ((u8 *) v6 + 0x48);
        v3 = 0;
        do {
            if (v2->mTransferPending != 0) {
                v2->mTransferPending = 0;
                NNS_GfdRegisterNewVramTransferTask(0x23, (v2->mCharIndex << 7) + data_02159eb4->mUnk_4844, v2->mChars,
                                                   v2->mCharSize);
                NNS_GfdRegisterNewVramTransferTask(0x1e, v2->mPaletteIndex << 5, v2->mPalette, 0x20);
            }
            v3++;
            v2++;
        } while (v3 < 0x12);
        func_020f20fc(0);
        func_020f1d30();
    }
}

void func_020eddbc(void) {
    struct Console *v1;
    s32 v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v7;
    s32 v8;
    s32 v9;
    s32 v10;
    s32 v6;
    s32 v11;
    struct Unk0203b934_108 *v12;
    s32 v13;
    s32 v14;
    struct Unk0209d90cW *v15;
    s32 v16;
    struct Unk0209d90cW *v17;
    s32 v18;
    s32 v19;
    s32 v20;

    v1 = data_02159eb4;
    if (v1->mTouchBlocked != 0) {
        v1->mSubTouchEnabled = 0;
        data_02159eb4->mMainTouchEnabled = 0;
        return;
    }
    v2 = (reg_GX_POWCNT & 0x8000) >> 0xf;
    if (v2 == 1) {
        v3 = 1;
    } else {
        v3 = 0;
    }
    v4 = reg_GX_POWCNT;
    v5 = (v4 & 0x8000) >> 0xf == 0;
    v8 = func_02003a00();
    v6 = 1;
    v7 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 1;
    if (data_02159e74 != 0) {
        v12 = data_02159e94;
        if (v12->mUnk_2e != 1 && v12->mUnk_26 != 0x2d) {
            v11 = 0;
        }
    }
    if (gDogManager != 0) {
        v9 = 0;
        v13 = data_02159eb4->mScene;
        if (v13 == 3 || v13 == 4 || v13 == 0xa) {
            v9 = func_02024130() != 0;
        }
        v7 = func_02044898() >= 0;
        v10 = func_02042618();
    }
    if (v3 != 0) {
        v14 = 0;
        v15 = data_02159e64;
        if (v15->mUnk_6c != 0 && v15->mUnk_74 == 0) {
            v14 = 1;
        }
        if (v14 != 0) {
            v6 = 0;
        }
    } else {
        v16 = 0;
        v17 = data_02159e64;
        if (v17->mUnk_6c != 0 && v17->mUnk_74 != 0) {
            v16 = 1;
        }
        if (v16 != 0) {
            v6 = 0;
        }
    }
    v18 = v11 != 0 && v8 != 0 && v6 != 0 && v9 == 0 && v10 == 0;
    v19 = v18 != 0 && v3 != 0;
    data_02159eb4->mSubTouchEnabled = v19;
    v20 = v18 != 0 && v5 != 0 && v7 == 0;
    data_02159eb4->mMainTouchEnabled = v20;
}

void func_020edc68(void) {
    u64 v1;
    u64 v2;
    u64 v3;
    struct Console *v4;

    v1 = OS_GetTick();
    v2 = 0;
    v3 = data_02159eb4->mLastTick;
    if (v1 > v3) {
        v2 = v1 - v3;
    }
    v4 = data_02159eb4;
    v4->mLastTick = v1;
    v4->mElapsedTime = ((u32) (v2 * 64000 / 0x82ea * 60000 / 1000000) << 12) / 1000;
    if (data_02159eb4->mUnk_b0 != 0) {
        return;
    }
    func_020ee810();
    func_020ed688();
    data_02159eb4->mMainMenuChoice = 0;
    data_02159eb4->mMapChoice = 0;
    data_02159eb4->mTransferAddPending = 0;
    data_02159eb4->mKeepPress = 0;
    data_02159eb4->mKeepPressDone = 0;
    func_020eddbc();
    func_020f34fc(&data_02159eb4->mKeep);
    func_020ee564();
    func_020edfdc();
}

void func_020edc34(void) {
    data_02159eb4->mState = 0x2;
    data_02159eb4->mSetupMainPending = 1;
    data_02159eb4->mUnk_4864 = 1;
}

void func_020ed8a0(void) {
    struct Console *v1;
    struct BgImage *v3;
    struct CellLayer *v2;
    struct Unk020edfdc *v4;
    struct BgImage *v7;
    struct CellLayer *v6;
    struct Unk02104164 *v5;
    struct CellLayer *v10;
    s32 v8;
    struct CellLayer *v11;
    struct Console *v9;

    v1 = data_02159eb4;
    if (v1 == 0) {
        return;
    }
    if (v1->mUnk_b0 != 0) {
        return;
    }
    v2 = v1->mLayers;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x300010) | 0x200010;
    v11 = &v2[1];
    v3 = &v1->mLayers[0].mBgImage;
    if (v11->mTransferPending != 0) {
        func_021036b8(v11);
    }
    if (v2->mTransferPending != 0) {
        func_021037dc(v2);
    }
    if (v3->mTransferPending != 0) {
        func_02103718(v3);
    }
    if (data_02159eb4->mFadeEnabled != 0) {
        switch (data_02159eb4->mState) {
            case 1:
            case 2:
                if (data_02159eb4->mFadeLevel < 0x10) {
                    data_02159eb4->mFadeLevel += data_02159eb4->mFadePerFrame;
                    func_020ecc2c(data_02159eb4->mFadeLevel);
                }
                break;
            case 0:
            case 3:
                if (data_02159eb4->mFadeLevel != 0) {
                    data_02159eb4->mFadeLevel -= data_02159eb4->mFadePerFrame;
                    func_020ecc2c(data_02159eb4->mFadeLevel);
                }
                break;
        }
    }
    v9 = data_02159eb4;
    v8 = v9->mScene;
    if (v8 == 1) {
        reg_GX_DISPCNT &= ~0x400;
        reg_GXS_DB_DISPCNT &= ~0x200;
        reg_GXS_DB_DISPCNT &= ~0x400;
        return;
    }
    if (v8 == 0xa) {
        return;
    }
    if (v8 == 0x29) {
        return;
    }
    if (v9->mMode == 0xb) {
        return;
    }
    if (v8 == 0x2a) {
        v10 = &((struct Unk020edfdc *) v9->mLayers)->mUnk_7bc;
        if (v10->mTransferPending == 0) {
            return;
        }
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x300010) | 0x200010;
        func_021041e0(v10);
        return;
    }
    v4 = (struct Unk020edfdc *) v9->mLayers;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x300010) | 0x200010;
    v5 = &v4->mUnk_528;
    v6 = &v4->mUnk_7bc;
    v7 = &v5->mUnk_24;
    switch (data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_838) {
        case 1:
            func_02104024(v7);
            break;
        case 2:
            func_02103da8(v7);
            break;
        case 5:
            func_02103fc8(v7);
            break;
        case 6:
            func_02103d4c(v7);
            break;
        case 3:
            func_02103bc0(v7);
            break;
        case 4:
            func_02103a04(v7);
            break;
        case 7:
            func_02103848(v7);
            break;
    }
    data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_838 = 0;
    if (v6->mTransferPending != 0) {
        func_021041e0(v6);
    }
    switch (data_02159eb4->mScene) {
        case 0xa:
        case 0x23:
        case 0x29:
        case 0x2a:
            return;
        default:
            if (v5->mUnk_00 != 0) {
                func_02104164(v5);
            }
            if (v7->mTransferPending != 0) {
                func_02103f64(v7);
            }
            data_02159eb4->mHandlers->mBeforeTransfer(&data_02159eb4->mSceneWork);
            break;
    }
}
