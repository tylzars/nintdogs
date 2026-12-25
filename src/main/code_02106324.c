#include "main/code_02106324.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020cfe78.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_02106ae0.h"
#include "main/code_021074c4.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "screen_data_unpack.h"
#include "main/code_021056b0.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"

u16 gThirdNoDogCells[2] = {2, 0xffff};
u16 gSecondNoDogCells[2] = {1, 0xffff};
u16 data_02146e58[2] = {0x11, 0xffff};
u16 gFirstNoDogCells[2] = {0, 0xffff};
u16 data_02146e64[4] = {9, 0xa, 0xffff, 0};
u16 *gNoDogCellLists[3] = {gFirstNoDogCells, gSecondNoDogCells, gThirdNoDogCells};
struct SceneHandlers gHomeSceneHandlers = {0,
                                           '@@@@',
                                           'Home',
                                           InitHomeScene,
                                           UpdateHomeScene,
                                           SetupHomeSceneMain,
                                           UpdateHomeSceneMain,
                                           HomeSceneBeforeTransfer,
                                           (s32(*)()) NopHomeSceneAfterTransfer,
                                           SetupHomeSceneEnter,
                                           UpdateHomeSceneEnter,
                                           SetupHomeSceneLeave,
                                           UpdateHomeSceneLeave};
u16 data_02146e6c[4] = {0x10, 0xf, 0xffff, 0};
u16 gSecondDogSlideCells[8] = {4, 0x15, 7, 0x18, 0x1b, 0xd, 1, 0xffff};
u16 gThirdDogSlideCells[8] = {5, 0x16, 8, 0x19, 0x1c, 0xe, 2, 0xffff};
u16 gThirdDogCells[6] = {5, 22, 8, 25, 14, 0xffff};
u16 *gDogCellLists[3] = {gFirstDogCells, gSecondDogCells, gThirdDogCells};
u16 gFirstDogSlideCells[8] = {3, 0x14, 6, 0x17, 0x1a, 0xc, 0, 0xffff};
u16 gFirstDogCells[6] = {3, 20, 6, 23, 12, 0xffff};
u16 gSecondDogCells[6] = {4, 21, 7, 24, 13, 0xffff};

void InitHomeScene(struct HomeScene *homeScene) {
    struct HomeStatus *unlock;
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *layout;
    void *objBank;
    NNSG2dBinaryFileHeader *palette;
    NNSG2dBinaryFileHeader *labels;
    struct Console *system;
    s32 count;
    s32 *hasDog;
    s32 zero;
    s32 v13;
    Unk02085d14 *v11;
    struct Unk020fbde0 *v12;
    struct Unk02085ce8 *v14;
    s32 v15;
    s32 v16;
    s32 v17;
    s32 v18;
    s32 v20;
    s32 v21;
    s32 v22;
    void *v23;
    void *v24;
    struct Unk020cf098 *v25;
    s32 v26;
    s32 v28;
    s32 v29;
    s32 v30;
    struct TouchButton *v27;
    void *v31;
    struct Unk020cf098 *v32;
    s32 v33;

    unlock = &homeScene->mStatus;
    func_020ff1b4(0x1b);
    if (data_02159eb4->mMode == 3) {
        func_020ff1b4(0x1a);
    }
    rects = func_020ff0dc(0x1b, "/home.bnbl");
    layout = func_020ff0dc(0x1b, "/home.bncl");
    objBank = func_020ff0dc(0x1b, "/fs_home_obj.nce.bncd");
    palette = func_020ff0dc(0x1b, "/fs_home_obj.NCLR");
    labels = func_020ff0dc(0x1b, "/home.bnll");
    func_0210350c(2, rects);
    func_02103540(2, layout);
    func_0210334c(2, objBank);
    func_021032f0(2, palette);
    func_021034d8(2, labels);
    system = data_02159eb4;
    if (system->mPrevScene == 0x22) {
        system->mTextBoxPool.mUnk_6b18.mUnk_838 = 5;
        data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_83c = 1;
    } else {
        system->mTextBoxPool.mUnk_6b18.mUnk_838 = 1;
        data_02159eb4->mTextBoxPool.mUnk_6b18.mUnk_83c = 1;
    }
    func_020ed458(0x1b, "/fs_home_bg.NCLR", "/fs_home_bg.NCGR", "", "/fs_home_bg.NSCR");
    func_02102608(2, 2);
    count = 0;
    homeScene->mStateFrames = count;
    homeScene->mScrolling = count;
    homeScene->mScrollResetPending = count;
    hasDog = homeScene->mHasDog;
    zero = 0;
    do {
        count++;
        *hasDog = zero;
        hasDog++;
    } while (count < 3);
    unlock->mResult = zero;
    unlock->mUnlockLevel = func_020ce6b4();
    homeScene->mWindowResetPending = 1;
    InitHomeButtons(homeScene);
    func_020f2774();
    v11 = func_021032b0(2);
    v12 = func_021032d0(2);
    v14 = func_02103290(2);
    v13 = 0;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    do {
        v18 = func_020f2314(v15, v11, v12, v13 + 0x17, data_02159eb4->mUnk_4844);
        func_020f2664(v18, v16);
        func_020f2254(v17, v18, 0xe);
        v13++;
    } while (v13 < 3);
    v13 = 0;
    v20 = 0;
    v21 = 0;
    v22 = 0;
    do {
        v23 = func_01ffdb08((s16) v13);
        if (v23 != 0 && (v24 = func_020280e4(v23)) != 0) {
            v25 = func_0202816c(v23);
            if (v25->mUnk_640.mUnk_00 == 0xffff && v25->mUnk_640.mUnk_04 == 0xffff) {
                func_020f1ba4(v22, v14, v13 + 0x17, v13 + 3, v24);
            } else if (func_020d0298(v25) != 0) {
                func_020f1ba4(v21, v14, v13 + 0x17, v13, v24);
            } else {
                func_020f1ba4(v20, v14, v13 + 0x17, v13 + 6, v24);
            }
        }
        v13++;
    } while (v13 < 3);
    InitSlide(&homeScene->mFirstDogSlide, 2, gFirstDogSlideCells, 3, 0x132, 0x98, 0x10);
    InitSlide(&homeScene->mSecondDogSlide, 2, gSecondDogSlideCells, 4, -0x32, 0x98, 0x10);
    InitSlide(&homeScene->mThirdDogSlide, 2, gThirdDogSlideCells, 5, 0x132, 0x4b, 0x10);
    InitSlide(&homeScene->mUnk_294, 2, data_02146e6c, 0xf, -0x2d, 0x12, 0x10);
    InitSlide(&homeScene->mUnk_2b4, 2, data_02146e58, 0x11, -0x2d, 0x39, 0x10);
    InitSlide(&homeScene->mUnk_2d4, 2, data_02146e64, 9, -0x1a, 0x59, 0x10);
    homeScene->mUnk_294.mDelayFrameCount = 0;
    homeScene->mUnk_2b4.mDelayFrameCount = 0;
    func_020f9640(0);
    homeScene->mUnk_2d4.mDelayFrameCount = 0;
    PlaceSlideOut(&homeScene->mFirstDogSlide);
    PlaceSlideOut(&homeScene->mSecondDogSlide);
    PlaceSlideOut(&homeScene->mThirdDogSlide);
    PlaceSlideOut(&homeScene->mUnk_294);
    PlaceSlideOut(&homeScene->mUnk_2b4);
    PlaceSlideOut(&homeScene->mUnk_2d4);
    func_02102c14(2, 9, 1);
    func_02102c14(2, 0xa, 0);
    ShowHomeDogCells(homeScene);
    v26 = 0;
    v27 = homeScene->mUnk_180;
    v28 = 0;
    v29 = 0;
    do {
        v30 = 0;
        v31 = func_01ffdb08((s16) v26);
        if (v31 != 0) {
            v32 = func_0202816c(v31);
            if (v32->mUnk_78[0] != 0) {
                if (func_020d0298(v32) != 0) {
                    v30 = 1;
                } else if (v32->mUnk_640.mUnk_00 != 0xffff || v32->mUnk_640.mUnk_04 != 0xffff) {
                    v30 = 1;
                }
            }
        }
        if (v30 != 0) {
            func_02102c14(2, (u16) (v26 + 0x1a), v29);
        } else {
            HideButton(v27);
            func_02102c14(2, (u16) (v26 + 0x17), v28);
        }
        v26++;
        v27++;
    } while (v26 < 3);
    ResetKeepButtons();
    HideMoneyCounter();
    if (data_02159eb4->mMode != 0) {
        return;
    }
    v33 = unlock->mUnlockLevel;
    switch (v33) {
        default:
            return;
        case 0:
            SetButtonVisible(&homeScene->mUnk_18, 0);
            data_02159eb4->mKeep.mOtherButtonsHidden = 1;
            func_02102c14(2, 0x11, 0);
            SetButtonVisible(&homeScene->mUnk_54, 0);
            return;
        case 1:
            SetButtonVisible(&homeScene->mUnk_18, 1);
            data_02159eb4->mKeep.mOtherButtonsHidden = 1;
            func_02102c14(2, 0x11, 0);
            SetButtonVisible(&homeScene->mUnk_54, 0);
            return;
        case 2:
            SetButtonVisible(&homeScene->mUnk_18, 1);
            data_02159eb4->mKeep.mOtherButtonsHidden = 0;
            func_02102c14(2, 0x11, 1);
            SetButtonVisible(&homeScene->mUnk_54, 1);
            return;
    }
}

void ShowHomeDogCells(struct HomeScene *home) {
    s32 slot;
    s32 hideDogCells;
    s32 noDog;
    s32 hideNoDogCells;

    slot = 0;
    hideDogCells = 0;
    noDog = 0;
    hideNoDogCells = 0;
    do {
        if (func_01ffdb08((s16) slot) != 0) {
            func_02102bc0(2, gDogCellLists[slot], 1);
            func_02102bc0(2, gNoDogCellLists[slot], hideNoDogCells);
            home->mHasDog[slot] = 1;
        } else {
            func_02102bc0(2, gDogCellLists[slot], hideDogCells);
            func_02102bc0(2, gNoDogCellLists[slot], 1);
            home->mHasDog[slot] = noDog;
        }
        slot++;
    } while (slot < 3);
}

void UpdateSelectedDogMarks(s32 firstCell) {
    s32 cell;
    s32 selected;
    s32 index;
    s32 *flags;
    s32 zero;
    s32 slot;
    s32 selectedFlags[3];

    cell = firstCell;
    selected = func_020a5d54();
    index = 0;
    flags = selectedFlags;
    zero = 0;
    do {
        flags[index] = zero;
        index++;
    } while (index < 3);
    if (selected >= 0 && selected < 3) {
        flags[selected] = 1;
    }
    slot = 0;
    do {
        func_02102c14(2, (u16) cell, selectedFlags[slot]);
        slot++;
        cell++;
    } while (slot < 3);
}
