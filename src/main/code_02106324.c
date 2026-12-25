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
u16 gHomeMenuButtonCells[4] = {9, 0xa, 0xffff, 0};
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
u16 gHomeSaveButtonCells[4] = {0x10, 0xf, 0xffff, 0};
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
    s32 v13;
    Unk02085d14 *v11;
    struct CellLayout *v12;
    struct LabelLayout *v14;
    s32 v18;
    void *v23;
    void *v24;
    struct DogSaveData *v25;
    s32 v26;
    s32 v30;
    struct TouchButton *v27;
    void *v31;
    struct DogSaveData *v32;
    s32 v33;

    unlock = &homeScene->mStatus;
    LoadConsoleArchive(0x1b);
    if (gConsole->mMode == 3) {
        LoadConsoleArchive(0x1a);
    }
    rects = FindConsoleFile(0x1b, "/home.bnbl");
    layout = FindConsoleFile(0x1b, "/home.bncl");
    objBank = FindConsoleFile(0x1b, "/fs_home_obj.nce.bncd");
    palette = FindConsoleFile(0x1b, "/fs_home_obj.NCLR");
    labels = FindConsoleFile(0x1b, "/home.bnll");
    SetLayerRects(2, rects);
    SetLayerCellLayout(2, layout);
    SetLayerNceData(2, objBank);
    SetLayerPalette(2, palette);
    SetLayerLabelLayout(2, labels);
    system = gConsole;
    if (system->mPrevScene == 0x22) {
        system->mTextBoxPool.mUnk_7350 = 5;
        gConsole->mTextBoxPool.mUnk_7354 = 1;
    } else {
        system->mTextBoxPool.mUnk_7350 = 1;
        gConsole->mTextBoxPool.mUnk_7354 = 1;
    }
    LoadConsoleSubBg(0x1b, "/fs_home_bg.NCLR", "/fs_home_bg.NCGR", "", "/fs_home_bg.NSCR");
    SetLayerCellPriorities(2, 2);
    homeScene->mStateFrames = 0;
    homeScene->mScrolling = 0;
    homeScene->mScrollResetPending = 0;
    hasDog = homeScene->mHasDog;
    for (count = 0; count < 3; count++) {
        *hasDog = 0;
        hasDog++;
    }
    unlock->mResult = 0;
    unlock->mUnlockLevel = GetHomeUnlockLevel();
    homeScene->mWindowResetPending = 1;
    InitHomeButtons(homeScene);
    ResetTextBoxes();
    v11 = GetLayerNceData(2);
    v12 = GetLayerCellLayout(2);
    v14 = GetLayerLabelLayout(2);
    for (v13 = 0; v13 < 3; v13++) {
        v18 = FindOrCreateObjTextBox(0, v11, v12, v13 + 0x17, gConsole->mLayer2CharOffset);
        FillObjTextBox(v18, 0);
        SetObjTextBoxPalette(0, v18, 0xe);
    }
    for (v13 = 0; v13 < 3; v13++) {
        v23 = GetDogObject((s16) v13);
        if (v23 != 0 && (v24 = GetDogNameText(v23)) != 0) {
            v25 = GetDogSaveData(v23);
            if (v25->mOwnerID.mFirstWord == 0xffff && v25->mOwnerID.mSecondWord == 0xffff) {
                PrintTextBox(0, v14, v13 + 0x17, v13 + 3, v24);
            } else if (IsOwnDog(v25) != 0) {
                PrintTextBox(0, v14, v13 + 0x17, v13, v24);
            } else {
                PrintTextBox(0, v14, v13 + 0x17, v13 + 6, v24);
            }
        }
    }
    InitSlide(&homeScene->mFirstDogSlide, 2, gFirstDogSlideCells, 3, 0x132, 0x98, 0x10);
    InitSlide(&homeScene->mSecondDogSlide, 2, gSecondDogSlideCells, 4, -0x32, 0x98, 0x10);
    InitSlide(&homeScene->mThirdDogSlide, 2, gThirdDogSlideCells, 5, 0x132, 0x4b, 0x10);
    InitSlide(&homeScene->mSaveButtonSlide, 2, gHomeSaveButtonCells, 0xf, -0x2d, 0x12, 0x10);
    InitSlide(&homeScene->mUnk_2b4, 2, data_02146e58, 0x11, -0x2d, 0x39, 0x10);
    InitSlide(&homeScene->mMenuButtonSlide, 2, gHomeMenuButtonCells, 9, -0x1a, 0x59, 0x10);
    homeScene->mSaveButtonSlide.mDelayFrameCount = 0;
    homeScene->mUnk_2b4.mDelayFrameCount = 0;
    SetKeepItemSlideDelay(0);
    homeScene->mMenuButtonSlide.mDelayFrameCount = 0;
    PlaceSlideOut(&homeScene->mFirstDogSlide);
    PlaceSlideOut(&homeScene->mSecondDogSlide);
    PlaceSlideOut(&homeScene->mThirdDogSlide);
    PlaceSlideOut(&homeScene->mSaveButtonSlide);
    PlaceSlideOut(&homeScene->mUnk_2b4);
    PlaceSlideOut(&homeScene->mMenuButtonSlide);
    SetCellVisible(2, 9, 1);
    SetCellVisible(2, 0xa, 0);
    ShowHomeDogCells(homeScene);
    v27 = homeScene->mDogInfoButtons;
    for (v26 = 0; v26 < 3; v26++) {
        v30 = 0;
        v31 = GetDogObject((s16) v26);
        if (v31 != 0) {
            v32 = GetDogSaveData(v31);
            if (v32->mName[0] != 0) {
                if (IsOwnDog(v32) != 0) {
                    v30 = 1;
                } else if (v32->mOwnerID.mFirstWord != 0xffff || v32->mOwnerID.mSecondWord != 0xffff) {
                    v30 = 1;
                }
            }
        }
        if (v30 != 0) {
            SetCellVisible(2, (u16) (v26 + 0x1a), 0);
        } else {
            HideButton(v27);
            SetCellVisible(2, (u16) (v26 + 0x17), 0);
        }
        v27++;
    }
    ResetKeepButtons();
    HideMoneyCounter();
    if (gConsole->mMode != 0) {
        return;
    }
    v33 = unlock->mUnlockLevel;
    switch (v33) {
        default:
            return;
        case 0:
            SetButtonVisible(&homeScene->mSaveButton, 0);
            gConsole->mKeep.mOtherButtonsHidden = 1;
            SetCellVisible(2, 0x11, 0);
            SetButtonVisible(&homeScene->mMenuButton, 0);
            return;
        case 1:
            SetButtonVisible(&homeScene->mSaveButton, 1);
            gConsole->mKeep.mOtherButtonsHidden = 1;
            SetCellVisible(2, 0x11, 0);
            SetButtonVisible(&homeScene->mMenuButton, 0);
            return;
        case 2:
            SetButtonVisible(&homeScene->mSaveButton, 1);
            gConsole->mKeep.mOtherButtonsHidden = 0;
            SetCellVisible(2, 0x11, 1);
            SetButtonVisible(&homeScene->mMenuButton, 1);
            return;
    }
}

void ShowHomeDogCells(struct HomeScene *home) {
    s32 slot;

    for (slot = 0; slot < 3; slot++) {
        if (GetDogObject((s16) slot) != 0) {
            SetCellListVisible(2, gDogCellLists[slot], 1);
            SetCellListVisible(2, gNoDogCellLists[slot], 0);
            home->mHasDog[slot] = 1;
        } else {
            SetCellListVisible(2, gDogCellLists[slot], 0);
            SetCellListVisible(2, gNoDogCellLists[slot], 1);
            home->mHasDog[slot] = 0;
        }
    }
}

void UpdateSelectedDogMarks(s32 firstCell) {
    s32 cell;
    s32 selected;
    s32 index;
    s32 slot;
    s32 selectedFlags[3];

    cell = firstCell;
    selected = GetSelectedDogIndex();
    for (index = 0; index < 3; index++) {
        selectedFlags[index] = 0;
    }
    if (selected >= 0 && selected < 3) {
        selectedFlags[selected] = 1;
    }
    for (slot = 0; slot < 3; slot++) {
        SetCellVisible(2, (u16) cell, selectedFlags[slot]);
        cell++;
    }
}
