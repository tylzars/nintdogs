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
    struct Unk0209f304V *icon;
    s32 cell;
    s32 dogIndex;
    s32 isFirstShown;

    for (dogIndex = 0, firstCell = 0xc, secondCell = 0xd; dogIndex < 3; dogIndex++, firstCell += 2, secondCell += 2) {
        dog = func_01ffdb08((s16) dogIndex);
        if (dog != NULL) {
            icon = func_020449ac(func_020276f8(dog));
            cell = cells.mUnk_00[dogIndex];
            func_020ff5e8(2, cell, func_02102cd0(2, cell), icon->mUnk_88, icon->mUnk_8c, icon->mUnk_90, 1, 1);
            isFirstShown = func_020280f0(dog) == 0 ? 1 : 0;
            func_02102c14(2, (u16) firstCell, isFirstShown);
            func_02102c14(2, (u16) secondCell, isFirstShown == 0 ? 1 : 0);
        }
    }
}

s16 gDogColorSelectPressCellX[3] = {0, 0x58, 0xb0};

void InitDogColorSelectScene(struct DogColorSelectScene *scene) {
    struct Unk0209f304Z *params;
    struct ItemEntry *item;
    NNSG2dBinaryFileHeader *rects;
    s32 boxIndex;
    void *cellLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *palette;
    void *labelLayout;
    s32 cell;

    params = &scene->mShopParams;
    item = func_020ff59c(params->mItemKind, params->mItemId);
    func_020ff1b4(0x2a);
    rects = func_020ff0dc(0x2a, "/ht_shopDogColorSelect_00.bnbl");
    cellLayout = func_020ff0dc(0x2a, "/ht_shopDogColorSelect_00.bncl");
    nceData = func_020ff0dc(0x2a, "/ht_shop_obj_00.nce.bncd");
    palette = func_020ff0dc(0x2a, "/ht_shop_obj_00.NCLR");
    labelLayout = func_020ff0dc(0x2a, "/ht_shopDogColorSelect_00.bnll");
    func_0210350c(2, rects);
    func_02103540(2, cellLayout);
    func_0210334c(2, nceData);
    func_021032f0(2, palette);
    func_021034d8(2, labelLayout);
    LoadConsoleSubBg(0x2a, "/ht_shopDogColorSelect_bg_00.NCLR", "/ht_shopDogColorSelect_bg_00.NCGR", "",
                     "/ht_shopDogColorSelect_bg_00.NSCR");
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_838 = 1;
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_83c = 1;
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
    func_02102c14(2, 6, 0);
    func_02102c14(2, 7, 0);
    func_02102c14(2, 8, 0);
    func_02102c14(2, 0x12, 0);
    func_020a5bf0();
    func_020d2c38();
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
            rect = func_021027bc(2, touchX, touchY);
            if ((gTouchState.mFlags & 2) == 0) {
                return;
            }
            *dogIndex = -1;
            switch (rect) {
                case 0:
                    if (func_01ffdb08(0) != NULL) {
                        *dogIndex = 0;
                    }
                    break;
                case 1:
                    if (func_01ffdb08(1) != NULL) {
                        *dogIndex = 1;
                    }
                    break;
                case 2:
                    if (func_01ffdb08(2) != NULL) {
                        *dogIndex = 2;
                    }
                    break;
            }
            if (*dogIndex < 0) {
                return;
            }
            scene->mStateFrames = 0;
            scene->mState = 1;
            func_0208ff8c(3);
            func_02102c14(2, 0x12, 1);
            func_02102c14(2, (u16) (*dogIndex + 3), 0);
            func_02102c14(2, (u16) (*dogIndex + 6), 1);
            func_02102df4(2, 0x12, gDogColorSelectPressCellX[*dogIndex], 0);
            func_02102df4(2, (u16) (*dogIndex + 9), 2, 2);
            func_02102df4(2, (u16) ((*dogIndex << 1) + 0xc), 2, 2);
            func_02102df4(2, (u16) ((*dogIndex << 1) + 0xd), 2, 2);
            scene->mTouchX = touchX;
            scene->mTouchY = touchY;
            SetKeepTouchEnabled(0);
            return;
        case 1:
            scene->mStateFrames = scene->mStateFrames + 1;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            scene->mStateFrames = 0;
            scene->mState = 2;
            func_02102c14(2, 0x12, 0);
            func_02102c14(2, (u16) (*dogIndex + 3), 1);
            func_02102c14(2, (u16) (*dogIndex + 6), 0);
            func_02102df4(2, (u16) (*dogIndex + 9), 0, 0);
            func_02102df4(2, (u16) ((*dogIndex << 1) + 0xc), 0, 0);
            func_02102df4(2, (u16) ((*dogIndex << 1) + 0xd), 0, 0);
            return;
        case 2:
            scene->mStateFrames = scene->mStateFrames + 1;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            RequestShopDetailScene(1);
            func_020a5c0c(*dogIndex);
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
            func_02003db4(0xa);
            func_02102080(0x14, scene->mTouchX, scene->mTouchY);
            return;
        case 0x19:
            func_02102030(0x14, scene->mTouchX, scene->mTouchY);
            return;
    }
}

void UpdateDogColorSelectSceneEnter(void) {
    if (func_02101ff4() == 0) {
        return;
    }
    if (func_020039e4() == 0) {
        return;
    }
    FinishConsoleSceneEnter();
    func_02101fd8();
}

void SetupDogColorSelectSceneLeave(void) {
    if (gConsole->mNextScene != 0x17) {
        return;
    }
    func_02003c48(0xa);
}

void UpdateDogColorSelectSceneLeave(void) {
    struct Console *console;

    console = gConsole;
    if (console->mFadeLevel != 0) {
        return;
    }
    if (console->mNextScene == 0x17) {
        if (func_02003a50() == 0) {
            return;
        }
        func_020d61fc();
        func_020a5bf0();
        gConsole->mLeaveDone = 1;
    } else {
        console->mLeaveDone = 1;
    }
}

static inline struct ShopScene *GetShopScene(struct Console *console) {
    return (struct ShopScene *) console->mSceneWork;
}

struct ObjRecord *DrawShopRow(s32 slot, s32 itemIndex) {
    struct Console *console = gConsole;
    struct ShopScene *sceneData = GetShopScene(console);
    struct Unk0209d824 *params = &console->mShopParams;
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
    struct Unk020cf098 *dog;
    s32 tens;
    s32 rowKind;
    s32 group;
    s32 iconSet;
    struct Unk0209ea14Y ownedText;
    u16 priceText[12] = {0};

    if (itemIndex < 0 || itemIndex >= 0x46) {
        index = 0;
    }
    item = &sceneData->mItems[index];
    shopKind = params->mUnk_00;
    nameText = shopKind == 3 || shopKind == 4 ? CopyConsoleMessage(2, 1, item->mMessageId, 0)
                                              : CopyConsoleMessage(2, 0, item->mMessageId, 0);
    ClearTextBoxByKey(0, nameCell);
    PrintTextBox(0, gConsole->mLayers[2].mLabelLayout, nameCell, nameLabel, nameText);
    func_0209ac14(priceText, 0xc, func_0209b034(item, params->mUnk_00));
    ClearTextBoxByKey(0, priceCell);
    PrintTextBoxFixedPitch(0, gConsole->mLayers[2].mLabelLayout, priceCell, priceLabel, priceText, 7);
    if (params->mUnk_00 == 2) {
        ownedCount = item->mCount;
        if (params->mUnk_04 == 4) {
            dogNumber = 0;
            if (func_020d04f8() > 0) {
                do {
                    dog = func_0209a238(dogNumber);
                    if (dog && item->mId == dog->mUnk_06) {
                        ownedCount--;
                    }
                    dogNumber++;
                } while (dogNumber < func_020d04f8());
            }
        }
        ownedText.mUnk_00 = 0x78;
        tens = ownedCount / 0xa;
        ownedText.mUnk_06 = 0;
        ownedText.mUnk_02 = tens % 0xa + 0x30;
        ownedText.mUnk_04 = ownedCount % 0xa + 0x30;
        PrintTextBoxFixedPitch(0, func_02103290(2), nameCell, ownedLabel, &ownedText, 7);
    }
    rowKind = params->mUnk_00;
    if (rowKind == 3) {
        return (struct ObjRecord *) rowKind;
    }
    if (rowKind == 4) {
        return func_020ff5e8(2, dogIconCell, func_02102cd0(2, dogIconCell), sceneData->mDogIcons[itemIndex].mCellLayout,
                             sceneData->mDogIcons[itemIndex].mNceData, sceneData->mDogIcons[itemIndex].mPalette, 1, 1);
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
    return func_020ff75c(iconSet, 2, iconCell, item->mIconName, slot + 8);
}
