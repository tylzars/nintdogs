#include "code_0209ea14.h"
#include "code_0209f674.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02088dd0.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ffab98.h"
#include "code_0209d0ac.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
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
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209a5a0.h"
#include "main/code_020cfe78.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"

static inline void ShowDogColorSelectDogs(void) {
    struct Unk0209f304T cells = {{9, 0xa, 0xb}};
    s32 firstCell;
    s32 secondCell;
    void *dog;
    struct DogLoader *icon;
    s32 cell;
    s32 dogIndex;
    s32 isFirstShown;

    for (dogIndex = 0, firstCell = 0xc, secondCell = 0xd; dogIndex < 3; dogIndex++, firstCell += 2, secondCell += 2) {
        dog = GetDogObject((s16) dogIndex);
        if (dog != NULL) {
            icon = GetDogLoader(GetDogIndex(dog));
            cell = cells.mUnk_00[dogIndex];
            QueueCellImageUpload(2, cell, GetCellPalette(2, cell), icon->mCellLayout, icon->mNceData, icon->mPalette, 1,
                                 1);
            isFirstShown = GetDogSex(dog) == 0 ? 1 : 0;
            SetCellVisible(2, (u16) firstCell, isFirstShown);
            SetCellVisible(2, (u16) secondCell, isFirstShown == 0 ? 1 : 0);
        }
    }
}

s16 gDogColorSelectPressCellX[3] = {0, 0x58, 0xb0};

void InitDogColorSelectScene(struct DogColorSelectScene *scene) {
    struct ShopParams *params;
    struct ItemEntry *item;
    NNSG2dBinaryFileHeader *rects;
    s32 boxIndex;
    void *cellLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *palette;
    void *labelLayout;
    s32 cell;

    params = &scene->mShopParams;
    item = FindItem(params->mItemKind, params->mItemId);
    LoadConsoleArchive(0x2a);
    rects = FindConsoleFile(0x2a, "/ht_shopDogColorSelect_00.bnbl");
    cellLayout = FindConsoleFile(0x2a, "/ht_shopDogColorSelect_00.bncl");
    nceData = FindConsoleFile(0x2a, "/ht_shop_obj_00.nce.bncd");
    palette = FindConsoleFile(0x2a, "/ht_shop_obj_00.NCLR");
    labelLayout = FindConsoleFile(0x2a, "/ht_shopDogColorSelect_00.bnll");
    SetLayerRects(2, rects);
    SetLayerCellLayout(2, cellLayout);
    SetLayerNceData(2, nceData);
    SetLayerPalette(2, palette);
    SetLayerLabelLayout(2, labelLayout);
    LoadConsoleSubBg(0x2a, "/ht_shopDogColorSelect_bg_00.NCLR", "/ht_shopDogColorSelect_bg_00.NCGR", "",
                     "/ht_shopDogColorSelect_bg_00.NSCR");
    gConsole->mTextBoxPool.mUnk_7350 = 1;
    gConsole->mTextBoxPool.mUnk_7354 = 1;
    SetConsoleMessageFile(2, 1, 8);
    {
        struct Unk0209f304T textCells = {{0, 1, 2}};

        ResetTextBoxes();
        for (boxIndex = 0; boxIndex < 3; boxIndex++) {
            cell = textCells.mUnk_00[boxIndex];
            FindOrCreateObjTextBox(0, nceData, cellLayout, cell, 0);
            ClearTextBoxByKey(0, cell);
        }
    }
    PrintTextBox(0, labelLayout, 0, 0, CopyConsoleMessage(2, 1, item->mMessageId, 0));
    PrintTextBox(0, labelLayout, 1, 1, CopyConsoleMessage(2, 1, item->mMessageId, 1));
    PrintTextBox(0, labelLayout, 2, 2, CopyConsoleMessage(2, 1, 0x238e, 0));
    ShowDogColorSelectDogs();
    SetCellVisible(2, 6, 0);
    SetCellVisible(2, 7, 0);
    SetCellVisible(2, 8, 0);
    SetCellVisible(2, 0x12, 0);
    ClearSelectedDog();
    CloseMessageWindow();
    ResetKeepButtons();
    ShowMoneyCounter();
    SetKeepTouchEnabled(0);
}

void NopUpdateDogColorSelectScene(void) {}

void SetupDogColorSelectSceneMain(struct DogColorSelectScene *scene) {
    SetKeepTouchEnabled(1);
    scene->mState = 0;
}

void UpdateDogColorSelectSceneMain(struct DogColorSelectScene *scene) {
    s32 state;
    s16 *dogIndex;
    struct Console *console;
    s32 touchX;
    s32 touchY;
    s32 rect;
    s32 keptTouchY;

    state = scene->mState;
    dogIndex = &scene->mDogIndex;
    switch (state) {
        case 0:
            console = gConsole;
            if (console->mKeepPress == 1) {
                scene->mState = 3;
                keptTouchY = gTouchState.mY;
                scene->mTouchX = gTouchState.mX;
                scene->mTouchY = keptTouchY;
                return;
            }
            if (console->mSubTouchEnabled == 0) {
                return;
            }
            touchY = gTouchState.mY;
            touchX = gTouchState.mX;
            rect = FindRectAtPoint(2, touchX, touchY);
            if ((gTouchState.mFlags & 2) == 0) {
                return;
            }
            *dogIndex = -1;
            switch (rect) {
                case 0:
                    if (GetDogObject(0) != NULL) {
                        *dogIndex = 0;
                    }
                    break;
                case 1:
                    if (GetDogObject(1) != NULL) {
                        *dogIndex = 1;
                    }
                    break;
                case 2:
                    if (GetDogObject(2) != NULL) {
                        *dogIndex = 2;
                    }
                    break;
            }
            if (*dogIndex < 0) {
                return;
            }
            scene->mStateFrames = 0;
            scene->mState = 1;
            PlayCommonSound(3);
            SetCellVisible(2, 0x12, 1);
            SetCellVisible(2, (u16) (*dogIndex + 3), 0);
            SetCellVisible(2, (u16) (*dogIndex + 6), 1);
            SetCellOffset(2, 0x12, gDogColorSelectPressCellX[*dogIndex], 0);
            SetCellOffset(2, (u16) (*dogIndex + 9), 2, 2);
            SetCellOffset(2, (u16) ((*dogIndex << 1) + 0xc), 2, 2);
            SetCellOffset(2, (u16) ((*dogIndex << 1) + 0xd), 2, 2);
            scene->mTouchX = touchX;
            scene->mTouchY = touchY;
            SetKeepTouchEnabled(0);
            return;
        case 1:
            scene->mStateFrames++;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            scene->mStateFrames = 0;
            scene->mState = 2;
            SetCellVisible(2, 0x12, 0);
            SetCellVisible(2, (u16) (*dogIndex + 3), 1);
            SetCellVisible(2, (u16) (*dogIndex + 6), 0);
            SetCellOffset(2, (u16) (*dogIndex + 9), 0, 0);
            SetCellOffset(2, (u16) ((*dogIndex << 1) + 0xc), 0, 0);
            SetCellOffset(2, (u16) ((*dogIndex << 1) + 0xd), 0, 0);
            return;
        case 2:
            scene->mStateFrames++;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            RequestShopDetailScene(1);
            SetSelectedDog(*dogIndex);
            return;
        case 3:
            if (gConsole->mKeepPressDone != 1) {
                return;
            }
            RequestShopScene(4);
            return;
        default:
            return;
    }
}

struct SceneHandlers gDogColorSelectSceneHandlers = {0,
                                                     'Chc-',
                                                     'Knnl',
                                                     InitDogColorSelectScene,
                                                     NopUpdateDogColorSelectScene,
                                                     SetupDogColorSelectSceneMain,
                                                     UpdateDogColorSelectSceneMain,
                                                     NopDogColorSelectSceneBeforeTransfer,
                                                     (s32(*)()) NopDogColorSelectSceneAfterTransfer,
                                                     SetupDogColorSelectSceneEnter,
                                                     UpdateDogColorSelectSceneEnter,
                                                     SetupDogColorSelectSceneLeave,
                                                     UpdateDogColorSelectSceneLeave};

void NopDogColorSelectSceneBeforeTransfer(void) {}

void NopDogColorSelectSceneAfterTransfer(void) {}

void SetupDogColorSelectSceneEnter(struct DogColorSelectScene *scene) {
    s32 prevScene;

    prevScene = gConsole->mPrevScene;
    switch (prevScene) {
        default:
            return;
        case 0x17:
            StartMainFadeToClear(0xa);
            RequestCircleGrowWipe(0x14, scene->mTouchX, scene->mTouchY);
            return;
        case 0x19:
            RequestCircleShrinkWipe(0x14, scene->mTouchX, scene->mTouchY);
            return;
    }
}

void UpdateDogColorSelectSceneEnter(void) {
    if (IsCircleWipeDone() == 0) {
        return;
    }
    if (IsMainBrightnessFadeClear() == 0) {
        return;
    }
    FinishConsoleSceneEnter();
    RequestCircleWipeEnd();
}

void SetupDogColorSelectSceneLeave(void) {
    if (gConsole->mNextScene != 0x17) {
        return;
    }
    StartMainFadeToFadedPositive(0xa);
}

void UpdateDogColorSelectSceneLeave(void) {
    struct Console *console;

    console = gConsole;
    if (console->mFadeLevel != 0) {
        return;
    }
    if (console->mNextScene == 0x17) {
        if (IsMainBrightnessFadeFaded() == 0) {
            return;
        }
        ReleaseColorSelectDogs();
        ClearSelectedDog();
        gConsole->mLeaveDone = 1;
    } else {
        console->mLeaveDone = 1;
    }
}

static inline struct ShopScene *GetShopScene(struct Console *console) {
    return (struct ShopScene *) console->mSceneWork;
}

void DrawShopRow(s32 slot, s32 itemIndex) {
    struct Console *console = gConsole;
    struct ShopScene *sceneData = GetShopScene(console);
    struct ShopParams *params = &console->mShopParams;
    u16 iconCell = slot + 0x1b;
    u16 nameCell = slot + 0xa;
    u16 priceCell = slot + 0xf;
    u16 dogIconCell = slot + 0x20;
    u16 nameLabel = slot;
    u16 priceLabel = slot + 5;
    u16 ownedLabel = slot + 6;
    s32 index = itemIndex;
    s32 shopKind;
    struct ItemEntry *item;
    void *nameText;
    s32 ownedCount;
    s32 dogNumber;
    struct DogSaveData *dog;
    s32 tens;
    s32 rowKind;
    s32 group;
    s32 iconSet;
    u16 ownedText[4];
    u16 priceText[12] = {0};

    if (itemIndex < 0 || itemIndex >= 0x46) {
        index = 0;
    }
    item = &sceneData->mItems[index];
    shopKind = params->mShopKind;
    nameText = shopKind == 3 || shopKind == 4 ? CopyConsoleMessage(2, 1, item->mMessageId, 0)
                                              : CopyConsoleMessage(2, 0, item->mMessageId, 0);
    ClearTextBoxByKey(0, nameCell);
    PrintTextBox(0, gConsole->mLayers[2].mLabelLayout, nameCell, nameLabel, nameText);
    FormatDollarPrice(priceText, 0xc, GetShopPrice(item, params->mShopKind));
    ClearTextBoxByKey(0, priceCell);
    PrintTextBoxFixedPitch(0, gConsole->mLayers[2].mLabelLayout, priceCell, priceLabel, priceText, 7);
    if (params->mShopKind == 2) {
        ownedCount = item->mCount;
        if (params->mItemGroup == 4) {
            for (dogNumber = 0; dogNumber < CountDogs(); dogNumber++) {
                dog = GetNthHomeDog(dogNumber);
                if (dog && item->mId == dog->mWornItemId) {
                    ownedCount--;
                }
            }
        }
        ownedText[0] = 0x78;
        tens = ownedCount / 0xa;
        ownedText[3] = 0;
        ownedText[1] = tens % 0xa + 0x30;
        ownedText[2] = ownedCount % 0xa + 0x30;
        PrintTextBoxFixedPitch(0, GetLayerLabelLayout(2), nameCell, ownedLabel, ownedText, 7);
    }
    rowKind = params->mShopKind;
    if (rowKind == 3) {
        return;
    }
    if (rowKind == 4) {
        QueueCellImageUpload(2, dogIconCell, GetCellPalette(2, dogIconCell),
                             sceneData->mDogIcons[itemIndex].mCellLayout, sceneData->mDogIcons[itemIndex].mNceData,
                             sceneData->mDogIcons[itemIndex].mPalette, 1, 1);
        return;
    }
    group = item->mCategory;
    iconSet = 0;
    switch (group) {
        case 0:
            iconSet = 1;
            break;
        case 1:
            iconSet = 2;
            break;
        case 2:
            iconSet = 3;
            break;
        case 3:
            iconSet = 4;
            break;
        case 4:
            iconSet = 5;
            break;
        case 5:
            iconSet = 6;
            break;
        case 6:
            iconSet = 7;
            break;
    }
    LoadCellImage(iconSet, 2, iconCell, item->mIconName, slot + 8);
}
