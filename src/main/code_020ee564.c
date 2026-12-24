#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f3ca0.h"
#include "main/code_020f48ec.h"
#include "main/code_020f6cd8.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "vram_transfer_queue.h"
#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "main/code_02106324.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02103da8.h"
#include "main/code_02104380.h"
#include "main/code_0211ae24.h"
#include "main/code_0211b514.h"
#include "main/code_0211b6c8.h"
#include "main/code_0211e344.h"
#include "main/code_0211fe38.h"
#include "main/code_02120804.h"
#include "main/code_0212101c.h"
#include "main/code_02121b24.h"
#include "main/code_02121608.h"
#include "main/code_021228f4.h"
#include "main/code_02124520.h"
#include "code_0209d0ac.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "code_0209be34.h"
#include "code_0209ea14.h"
#include "code_0209f674.h"
#include "code_020a16b8.h"
#include "code_020a2184.h"
#include "main/code_020a2428.h"
#include "main/code_02121e38.h"
#include "code_020a3908.h"
#include "code_020a479c.h"
#include "code_020a5334.h"
#include "main/code_021099f4.h"
#include "main/code_0210a4f4.h"
#include "main/code_02109f60.h"
#include "main/code_020f66a4.h"
#include "main/code_0210b1c0.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020fda08.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "main/data_02145ac8.h"

enum func_020eefc0_inline_enum { func_020eefc0_inline_enum_0, func_020eefc0_inline_enum_1 };

s32 func_020eefc0(void) {
    struct Console *v1;
    s32 v2;
    s32 v3;
    enum func_020eefc0_inline_enum v4;

    v1 = data_02159eb4;
    v4 = (enum func_020eefc0_inline_enum)((s8) 0);
    if (v1->mKeep.mUnk_10 != 0) {
        v3 = v4;
        return v3;
    }
    v2 = v1->mMode;
    if (v2 != 0 && v2 != 4) {
        return 0;
    }
    return 1;
}

struct Console *func_020eed44(s32 a0, struct Unk0207d42cB **a1) {
    struct Console *v1;
    s32 v3;
    s32 v4;
    struct Console *v5;
    struct Console *v6;
    struct Console *v7;
    struct Console *v8;
    u16 b0;

    v1 = func_020038a8((s32 *) a1, 0x1116c);
    *(u16 *) &b0 = 0;
    data_02159eb4 = v1;
    MIi_CpuClear16(*(u16 *) &b0, v1, 0x1116c);
    v1->mMode = a0;
    func_020ff3ac(v1, a1);
    func_020eeac4(v1);
    v3 = v1->mMode;
    switch (v3) {
        case 0xd:
        case 0xf:
            break;
        case 0:
        case 3:
        case 4:
        case 0xc:
        case 0xe:
            v1->mUnk_48b0 = 1;
            func_020fc3f4(&v1->mClock3d, a1, func_020ceb98());
            if (func_020ceb30() != 0) {
                if (func_020fc51c() != 0) {
                    func_020fb044(6);
                } else {
                    func_020fb044(7);
                }
            } else {
                func_020fb008();
            }
            break;
        case 1:
        case 2:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xb:
        default:
            func_020fb044(0);
            v1->mUnk_48b0 = 0;
            break;
    }
    func_020f2708(&v1->mTextBoxPool);
    if (v1->mMode == 1) {
        func_020f3e10(&data_02159eb4->mKeep, 0);
    } else {
        func_020f3e10(&data_02159eb4->mKeep, 1);
    }
    func_020066f0(0xe, func_020ed274);
    v4 = v1->mMode;
    switch (v4) {
        case 1:
            v5 = data_02159eb4;
            if (!v5->mUnk_b0) {
                v5->mNextScene = 0x1;
            }
            break;
        case 0xd:
            v6 = data_02159eb4;
            if (!v6->mUnk_b0) {
                v6->mNextScene = 0x29;
            }
            break;
        case 0xf:
            v7 = data_02159eb4;
            if (!v7->mUnk_b0) {
                v7->mNextScene = 0x2a;
            }
            break;
        case 0xb:
            v8 = data_02159eb4;
            if (!v8->mUnk_b0) {
                v8->mNextScene = 0x27;
            }
            break;
    }
    func_020ee810();
    if (v1->mMode == 0xf) {
        data_02159eb4->mUnk_4848 = 0x2400;
        data_02159eb4->mKeep.mBackButtonBlocked = 1;
    }
    return v1;
}

void func_020eeac4(struct Console *a0) {
    struct Console *v1;
    struct ClockState *v2;
    struct DateTime *v3;
    struct Console *v4;
    u16 b0;
    u16 b2;
    u16 b4;

    a0->mState = 0;
    a0->mUnk_b0 = 0;
    a0->mNextScene = 0xffffffff;
    a0->mScene = 0;
    a0->mHandlers = data_02145f98[0];
    a0->mMainOamBuffer = 0;
    a0->mSubOamBuffer = 0;
    *(u16 *) &b0 = 0;
    MIi_CpuClear16(*(u16 *) &b0, &a0->mSceneWork, 0x1d20);
    *(u16 *) &b2 = 0;
    MIi_CpuClear16(*(u16 *) &b2, &a0->mLayers, 0xa50);
    a0->mLastTick = 0;
    a0->mElapsedTime = 0;
    a0->mMainTouchEnabled = 0;
    a0->mSubTouchEnabled = 0;
    a0->mSetupEnterPending = 0;
    a0->mSetupLeavePending = 0;
    a0->mSetupMainPending = 0;
    a0->mTransferMask = -1;
    a0->mTransferAddPending = 0;
    a0->mTransferAddMask = -1;
    a0->mTextBoxPool.mUnk_6b18.mUnk_838 = 0;
    a0->mTextBoxPool.mUnk_6b18.mUnk_83c = 0;
    a0->mFadeLevel = 0;
    a0->mFadePerFrame = 2;
    a0->mTouchBlocked = 0;
    data_02159eb4->mUnk_4840 = 0x6400;
    data_02159eb4->mUnk_4848 = 0x1e400;
    data_02159eb4->mUnk_483c = 0;
    data_02159eb4->mUnk_4844 = 0;
    func_021020d0(&a0->mTextBoxPool.mUnk_6b18.mUnk_840);
    a0->mUnk_48b0 = 0;
    v1 = data_02159eb4;
    v2 = &v1->mClock;
    v2->mChanged = 0;
    v1->mClock.mNow.mDateHour.mYear = 0;
    v2->mNow.mDateHour.mMonth = 0;
    v2->mNow.mDateHour.mDay = 0;
    v2->mNow.mDateHour.mHour = 0;
    v2->mNow.mMinute = 0;
    v3 = &v2->mPrev;
    *v3 = v2->mNow;
    a0->mUnk_1114c = 0x3e7;
    a0->mUnk_11150 = 0;
    a0->mUnk_11154 = 0xa;
    a0->mUnk_4888 = 0xdc;
    a0->mUnk_488c = 0x8c;
    a0->mCursorX = 0;
    a0->mCursorY = 0;
    a0->mCursorVisible = 1;
    a0->mMoney = func_020cef48();
    func_02102704();
    func_021026b4();
    a0->mItemKind = -1;
    a0->mItemId = -1;
    a0->mKeepPress = 0;
    a0->mKeepPressDone = 0;
    a0->mMainMenuChoice = 0;
    a0->mMapChoice = 0;
    a0->mUnk_4864 = 0;
    a0->mLeaveDone = 0;
    a0->mActionRequested = 0;
    *(u16 *) &b4 = 0;
    MIi_CpuClear16(*(u16 *) &b4, a0->mTextBuffer, 0x400);
    func_020f6cd8();
    v4 = data_02159eb4;
    v4->mTransferMask |= -1;
    func_021024a8();
    func_020fb108(&a0->mPanel);
    data_02159eb4->mFadeEnabled = 1;
}

void func_020eea98(s32 a0) {
    struct Console *v1;

    v1 = data_02159eb4;
    if (v1->mUnk_b0 != 0) {
        return;
    }
    if (a0 < 0) {
        return;
    }
    if (a0 < 0x2b) {
        v1->mNextScene = a0;
    }
}

void func_020ee910(s32 a0) {
    struct SceneHandlers *v1;
    struct Console *v2;
    struct Console *v3;
    u16 b0;

    v1 = data_02145f98[a0];
    data_02159eb4->mUnk_483c = 0;
    data_02159eb4->mUnk_4844 = 0;
    v2 = data_02159eb4;
    func_021026b4();
    v2->mItemKind = -1;
    v2->mItemId = -1;
    v2->mKeepPress = 0;
    v2->mKeepPressDone = 0;
    v2->mMainMenuChoice = 0;
    v2->mMapChoice = 0;
    v2->mUnk_4864 = 0;
    v2->mLeaveDone = 0;
    v2->mActionRequested = 0;
    *(u16 *) &b0 = 0;
    MIi_CpuClear16(*(u16 *) &b0, &data_02159eb4->mSceneWork, 0x1c18);
    func_020ff358();
    func_020f2808();
    v3 = data_02159eb4;
    v3->mTransferMask |= -1;
    data_02159eb4->mNextScene = -1;
    data_02159eb4->mScene = a0;
    data_02159eb4->mHandlers = v1;
    data_02159eb4->mTouchBlocked = 0;
    data_02159eb4->mFadeEnabled = 1;
    func_020ff1b4(0x18);
    v3 = data_02159eb4;
    if (v3->mMode != 1) {
        func_02102340(0x18, v3);
        func_020f3ca0(&data_02159eb4->mKeep);
    }
    func_02103614(2);
    func_021024a8();
    data_02159eb4->mLayers[0].mBgImage.mUnk_20 = 1;
    v1->mInit(&data_02159eb4->mSceneWork);
    data_02159eb4->mState = 1;
    data_02159eb4->mSetupEnterPending = 1;
}

void func_020ee810(void) {
    s32 v1;
    struct Console *v2;
    struct Console *v3;
    struct Console *v4;
    s32 v5;
    struct Console *v6;

    v1 = 0;
    v2 = data_02159eb4;
    if (v2->mState == 3) {
        if (v2->mLeaveDone != 0) {
            v2->mLeaveDone = v1;
            data_02159eb4->mState = v1;
            v3 = data_02159eb4;
            v1 = 1;
            v3->mPrevScene = v3->mScene;
            data_02159eb4->mScene = v1;
            func_020ff2b4();
        }
    }
    v4 = data_02159eb4;
    v5 = v4->mNextScene;
    if (v5 == -1) {
        return;
    }
    if (v4->mScene == 0 || v1 != 0) {
        if (v5 < 0) {
            return;
        }
        if (v5 >= 0x2b) {
            return;
        }
        func_020ee910(v5);
        return;
    }
    if (v4->mState == 3) {
        return;
    }
    v4->mState = 3;
    data_02159eb4->mSetupLeavePending = 1;
    data_02159eb4->mLeaveDone = 0;
    v6 = data_02159eb4;
    if (v6->mTextBoxPool.mUnk_6b18.mUnk_83c != 0) {
        v6->mTextBoxPool.mUnk_6b18.mUnk_840.mRequest = 1;
    }
}

void func_020ee6cc(void) {
    struct Console *v1;
    struct Console *v2;
    s32 v3;
    struct Console *v4;
    struct Console *v5;
    struct Console *v6;
    struct Console *v7;
    struct Console *v8;
    struct Console *v9;

    v1 = data_02159eb4;
    v1->mHandlers->mUpdate(&v1->mSceneWork);
    v2 = data_02159eb4;
    v3 = v2->mState;
    switch (v3) {
        default:
            return;
        case 1:
            if (v2->mSetupEnterPending != 0) {
                v2->mSetupEnterPending = 0;
                v4 = data_02159eb4;
                v4->mHandlers->mSetupEnter(&v4->mSceneWork);
            }
            v5 = data_02159eb4;
            v5->mHandlers->mUpdateEnter(&v5->mSceneWork);
            return;
        case 2:
            if (v2->mSetupMainPending != 0) {
                v2->mSetupMainPending = 0;
                v6 = data_02159eb4;
                v6->mHandlers->mSetupMain(&v6->mSceneWork);
            }
            v7 = data_02159eb4;
            v7->mHandlers->mUpdateMain(&v7->mSceneWork);
            return;
        case 3:
            if (v2->mSetupLeavePending != 0) {
                v2->mSetupLeavePending = 0;
                v8 = data_02159eb4;
                v8->mHandlers->mSetupLeave(&v8->mSceneWork);
            }
            v9 = data_02159eb4;
            v9->mHandlers->mUpdateLeave(&v9->mSceneWork);
            return;
    }
}

static inline void func_020ee564_inline(struct Console *a0, s32 a1) {
    struct CellLayer *v1;
    void *v2;
    void *v3;
    struct Unk020fbde0 *v4;

    v1 = &a0->mLayers[a1];
    v2 = v1->mImages;
    v3 = a0->mMainOamBuffer;
    if (v2 != 0 && (v4 = v1->mCellLayout) != 0) {
        func_020fbf44(v2, v4, v3, a0->mCellStates[a1], (&a0->mUnk_483c)[a1] >> 7);
    }
}

static inline void func_020ee564_inline2(struct CellLayer *a0, s32 a1) {
    u32 v3;
    struct IconSlot *v2;
    s32 v1;

    v2 = a0[a1].mIcons;
    for (v1 = 0; v1 < 0x12; v1++, v2++) {
        if (v2->mTransferPending != 0) {
            v2->mTransferPending = 0;
            NNS_GfdRegisterNewVramTransferTask(0x13, (v3 = 0xe, data_02159eb4->mUnk_4840) + (v2->mCharIndex << 7),
                                               v2->mChars, v2->mCharSize);
            NNS_GfdRegisterNewVramTransferTask(v3, v2->mPaletteIndex << 5, v2->mPalette, 0x20);
        }
    }
}

void func_020ee564(void) {
    func_020fadd4();
    func_020ee564_inline2(data_02159eb4->mLayers, 1);
    func_020f20fc(1);
    func_020f1d30();
    func_020ee564_inline(data_02159eb4, 1);
    func_020ee564_inline(data_02159eb4, 0);
}
