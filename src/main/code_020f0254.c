#include "main/code_020f0254.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f017c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02085c58.h"
#include "code_02085e88.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209a5a0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "code_0209d0ac.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cad58.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f6cd8.h"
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
#include "screen_data_unpack.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209ea14.h"
#include "main/code_020eeffc.h"
#include "main/code_020f48ec.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "registers.h"

struct SceneHandlers gItemListSceneHandlers = {0,
                                               '----',
                                               'Item',
                                               InitItemListScene,
                                               NopUpdateItemListScene,
                                               SetupItemListSceneMain,
                                               UpdateItemListSceneMain,
                                               ItemListSceneBeforeTransfer,
                                               (s32(*)()) ItemListSceneAfterTransfer,
                                               SetupItemListSceneEnter,
                                               UpdateItemListSceneEnter,
                                               SetupItemListSceneLeave,
                                               UpdateItemListSceneLeave};

static inline void ClearItemCountText(struct ItemCountText *a0) {
    u16 *v1 = (u16 *) a0;

    v1[0] = 0;
    v1[1] = 0;
    v1[2] = 0;
    v1[3] = 0;
}

void DrawItemListRow(s32 row, s32 itemIndex) {
    s32 count;
    struct ItemEntry *item;
    struct ItemListScene *scene;
    u16 iconCell;
    u16 boxKey;
    u16 labelIndex;
    u16 *text;
    s32 tens;
    struct ItemCountText countText;

    scene = (struct ItemListScene *) gConsole->mSceneWork;
    iconCell = row + 0xf;
    boxKey = row;
    labelIndex = row + 6;
    if (itemIndex < 0 || itemIndex >= 0x46) {
        itemIndex = 0;
    }
    item = &scene->mItems[itemIndex];
    count = item->mCount;
    ClearItemCountText(&countText);
    text = CopyConsoleMessage(2, 0, item->mMessageId, 0);
    ClearTextBoxByKey(0, boxKey);
    PrintTextBox(0, gConsole->mLayers[2].mLabelLayout, boxKey, labelIndex, text);
    countText.mTimesSign = 0x78;
    tens = count / 0xa;
    countText.mTensDigit = tens % 0xa + 0x30;
    countText.mOnesDigit = count % 0xa + 0x30;
    countText.mTerminator = 0;
    PrintTextBoxFixedPitch(0, gConsole->mLayers[2].mLabelLayout, boxKey, boxKey, &countText, 7);
    func_020ff75c(scene->mIconArchiveId, 2, iconCell, item->mIconName, row + 8);
}

void InitItemListScene(struct ItemListScene *scene) {
    s32 boxKey;
    struct ItemListSceneRequest *request;
    struct ItemScrollTable *scrolls;
    NNSG2dBinaryFileHeader *rects;
    void *cellLayout;
    NNSG2dBinaryFileHeader *labelLayout;
    void *cells;
    NNSG2dBinaryFileHeader *palette;
    s32 layer;
    s32 findLayer;
    s32 source;
    s32 startItemId;
    s32 startIndex;

    request = &scene->mCategory;
    scrolls = &scene->mSavedScroll;
    scene->mIconArchiveId = func_020ff8a0(scene->mCategory.mCategory);
    func_020ff1b4(scene->mIconArchiveId);
    func_020ff1b4(0xb);
    rects = func_020ff0dc(0xb, "/item_list.bnbl");
    cellLayout = func_020ff0dc(0xb, "/item_list.bncl");
    labelLayout = func_020ff0dc(0xb, "/item_list.bnll");
    cells = func_020ff0dc(0xb, "/item_list.nce.bncd");
    palette = func_020ff0dc(0xb, "/item_list.NCLR");
    func_0210350c(2, rects);
    func_02103540(2, cellLayout);
    func_021034d8(2, labelLayout);
    func_0210334c(2, cells);
    func_021032f0(2, palette);
    SetConsoleMessageFile(2, 0, 3);
    LoadConsoleSubBg(0xb, "/item_list_bg.NCLR", "/item_list_bg.NCGR", "/item_list_mask_bg.NSCR",
                     "/item_list_scroll_bg.NSCR");
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_838 = 7;
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_83c = 1;
    scene->mPanelScrollX = 0;
    scene->mPanelSetupPending = 0;
    ResetTextBoxes();
    FindOrCreateObjTextBox(0, cells, cellLayout, 6, 0);
    ClearTextBoxByKey(0, 6);
    boxKey = 0;
    layer = 0;
    findLayer = 0;
    do {
        FindOrCreateObjTextBox(layer, cells, cellLayout, boxKey, layer);
        ClearTextBoxByKey(findLayer, boxKey);
        boxKey++;
    } while (boxKey < 6);
    func_02102608(1, 1);
    func_02102608(0, 1);
    func_02102608(3, 1);
    func_02102608(2, 3);
    func_02102dd4(2, 6, 1);
    func_02102dd4(2, 0x27, 1);
    func_02102dd4(2, 0x28, 1);
    source = request->mMode;
    if (source == 0) {
        scene->mUnk_938 = func_020ff42c(request->mCategory, scene->mItems, 0x46);
    } else if (source == 2) {
        scene->mUnk_938 = func_0209a64c(scene->mItems, 0x46, request->mCategory);
    } else if (source == 1) {
        scene->mUnk_938 = func_0209a868(scene->mItems, 0x46, request->mCategory);
    }
    startItemId = request->mStartItemId;
    if (startItemId != -1 && (startIndex = func_0209a558(scene->mItems, scene->mUnk_938, startItemId)) >= 0) {
        scrolls->mScrollByKind[request->mCategory] = startIndex;
    }
    {
        u16 cellBases[4] = {0xf, 7, 0, 0x15};
        struct ScrollBarLayout listRect = {0x1e, 0, 0x4c, 0x8a};
        InitScrollList(&scene->mList, DrawItemListRow, &listRect, cellBases, 4, 6, 0x24, scene->mUnk_938,
                       (s16) scrolls->mScrollByKind[request->mCategory]);
    }
    func_02102c14(2, 0xd, 0);
    func_02102c14(2, 0xe, 0);
    func_02102c14(2, 0x1b, 0);
    func_02102c14(2, 0x1c, 0);
    func_02102c14(2, 0x1d, 0);
    func_02102df4(2, 6, -0xff, 0);
    func_02102df4(2, 0x27, -0xff, 0);
    func_02102df4(2, 0x28, -0xff, 0);
    SetKeepTouchEnabled(0);
}

void NopUpdateItemListScene(void) {}

void SetupItemListSceneMain(struct ItemListScene *screen) {
    SetKeepTouchEnabled(1);
    screen->mStateFrames = 0;
    screen->mState = 0;
}

void UpdateItemListSceneMain(struct ItemListScene *scene) {
    s32 state;
    s32 *kind;
    struct ItemScrollTable *scrolls;
    s32 busy;
    s32 boxState;
    struct Console *console;
    s32 rect;
    s32 row;
    s32 detailRow;
    s32 detailSlot;
    struct ItemEntry *item;
    s32 rowSlot;
    s32 touchY;
    s32 pendingRow;
    s32 detailButton;
    struct ItemEntry *openItem;
    struct ItemEntry *detailItem;
    void *description;
    u16 *name;

    state = scene->mState;
    kind = &scene->mCategory.mCategory;
    scrolls = &scene->mSavedScroll;
    switch (state) {
        case 0:
            busy = 1;
            boxState = gMessageWindow->mState;
            if (boxState != 1 && boxState != 8) {
                busy = 0;
            }
            if (busy != 0) {
                SetKeepTouchEnabled(0);
                return;
            }
            SetKeepTouchEnabled(1);
            UpdateScrollList(&scene->mList);
            console = gConsole;
            if (console->mKeepPress == 1) {
                touchY = gTouchState.mY;
                scene->mTouchX = gTouchState.mX;
                scene->mTouchY = touchY;
                scene->mState = 3;
                return;
            }
            if (console->mSubTouchEnabled == 0) {
                return;
            }
            rect = func_021027bc(2, gTouchState.mX, gTouchState.mY);
            scene->mTouchedRow = -1;
            scene->mTouchedDetailRow = -1;
            if ((gTouchState.mFlags & 2) == 0) {
                return;
            }
            switch (rect) {
                case 3:
                    scene->mTouchedRow = 0;
                    break;
                case 4:
                    scene->mTouchedRow = 1;
                    break;
                case 5:
                    scene->mTouchedRow = 2;
                    break;
                case 6:
                    scene->mTouchedRow = 3;
                    break;
                case 7:
                    scene->mTouchedDetailRow = 0;
                    break;
                case 8:
                    scene->mTouchedDetailRow = 1;
                    break;
                case 9:
                    scene->mTouchedDetailRow = 2;
                    break;
                case 0xa:
                    scene->mTouchedDetailRow = 3;
                    break;
            }
            row = scene->mTouchedRow;
            if (row >= 0) {
                scene->mTouchedItemIndex = GetScrollListItemIndex(&scene->mList, row);
                if (scene->mTouchedItemIndex < 0) {
                    return;
                }
                rowSlot = GetScrollListRowSlot(&scene->mList, scene->mTouchedRow);
                item = &scene->mItems[scene->mTouchedItemIndex];
                func_0208fd18(item->mKind, item->mId);
                func_02102df4(2, 0x1d, 0, (s16) (scene->mTouchedRow * 0x24));
                func_02102c14(2, 0x1d, 1);
                func_02103240(2, rowSlot + 7, func_02103268(2, 0xd));
                scrolls->mScrollByKind[*kind] = scene->mList.mScroll;
                scene->mState = 1;
                SetKeepTouchEnabled(0);
                return;
            }
            detailRow = scene->mTouchedDetailRow;
            if (detailRow < 0) {
                return;
            }
            scene->mTouchedItemIndex = GetScrollListItemIndex(&scene->mList, detailRow);
            if (scene->mTouchedItemIndex < 0) {
                return;
            }
            detailSlot = GetScrollListRowSlot(&scene->mList, scene->mTouchedDetailRow);
            func_0208ff8c(0x18);
            func_02103240(2, detailSlot + 0x15, func_02103268(2, 0x1b));
            scrolls->mScrollByKind[*kind] = scene->mList.mScroll;
            scene->mState = 1;
            SetKeepTouchEnabled(0);
            return;
        case 1:
            scene->mStateFrames = scene->mStateFrames + 1u;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            if (scene->mTouchedRow >= 0) {
                openItem = &scene->mItems[scene->mTouchedItemIndex];
                scene->mStateFrames = 0;
                scene->mState = -1;
                func_02102c14(2, 0x1d, 0);
                SetPickedItem(openItem->mKind, openItem->mId);
                gConsole->mActionRequested = 2;
                return;
            }
            pendingRow = scene->mTouchedDetailRow;
            if (pendingRow < 0) {
                return;
            }
            detailButton = GetScrollListRowSlot(&scene->mList, pendingRow);
            func_02103240(2, detailButton + 0x15, func_02103268(2, 0x1c));
            scene->mStateFrames = 0;
            scene->mState = 2;
            return;
        case 2:
            scene->mStateFrames = scene->mStateFrames + 1u;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            detailItem = &scene->mItems[scene->mTouchedItemIndex];
            description = CopyConsoleMessage(2, 0, detailItem->mMessageId, 2);
            FillBgTextBox(0, scene->mDetailTextBox, 0xb);
            PrintBgTextBox(0, func_02103290(2), scene->mDetailTextBox, 0xd, description);
            name = CopyConsoleMessage(2, 0, detailItem->mMessageId, 0);
            ClearTextBoxByKey(0, 6);
            PrintTextBox(0, func_02103290(2), 6, 0xc, name);
            func_020ff75c(scene->mIconArchiveId, 2, 0x28, detailItem->mIconName, 7);
            scene->mStateFrames = 0;
            scene->mState = 4;
            SetKeepTouchEnabled(0);
            return;
        case 3:
            if (gConsole->mKeepPressDone != 1) {
                return;
            }
            RequestItemGroupScene();
            return;
        case 4:
            scene->mPanelScrollX = scene->mPanelScrollX + 0x20u;
            func_02102df4(2, 6, (s16) scene->mPanelScrollX, 0);
            func_02102df4(2, 0x27, (s16) scene->mPanelScrollX, 0);
            func_02102df4(2, 0x28, (s16) scene->mPanelScrollX, 0);
            if (scene->mPanelScrollX <= 0) {
                return;
            }
            scene->mPanelScrollX = 0;
            scene->mState = 5;
            SetKeepTouchEnabled(1);
            return;
        case 5:
            if (gConsole->mKeepPressDone != 1) {
                return;
            }
            SetKeepTouchEnabled(0);
            scene->mState = 6;
            return;
        case 6:
            scene->mPanelScrollX = scene->mPanelScrollX - 0x20u;
            func_02102df4(2, 6, (s16) scene->mPanelScrollX, 0);
            func_02102df4(2, 0x27, (s16) scene->mPanelScrollX, 0);
            func_02102df4(2, 0x28, (s16) scene->mPanelScrollX, 0);
            if (scene->mPanelScrollX < -0xff) {
                scene->mPanelScrollX = -0xff;
                scene->mState = 7;
            }
            return;
        case 7:
            SetKeepTouchEnabled(1);
            scene->mState = 0;
            return;
        default:
            return;
    }
}

void ItemListSceneBeforeTransfer(struct ItemListScene *scene) {
    s32 listPos;
    s32 offsetY;
    s32 state;

    listPos = GetScrollListOffsetY(&scene->mList);
    offsetY = -0x20 - listPos % 0x48;
    if (gConsole->mState == 3) {
        offsetY = 0;
    }
    reg_G2S_DB_BG2OFS = 0x1ff0000 & (offsetY << 0x10);
    if (scene->mPanelSetupPending != 0) {
        reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x704;
        reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & ~3) | 1;
        scene->mPanelSetupPending = 0;
    }
    reg_G2S_DB_BG3OFS = -scene->mPanelScrollX & 0x1ff;
    state = scene->mState;
    switch (state) {
        case 4:
        case 5:
        case 6:
            reg_G2S_DB_WININ = (reg_G2S_DB_WININ & ~0x3f) | 0x18;
            reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x17;
            reg_G2S_DB_WIN0H = (scene->mPanelScrollX + 0xff) & 0xff;
            reg_G2S_DB_WIN0V = 0x20b0;
            reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x2000;
            break;
        case 7:
            reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0xe000;
            break;
    }
}

void ItemListSceneAfterTransfer(struct ItemListScene *scene) {
    s32 visible;

    visible = 0;
    if (gConsole->mState != 2) {
        return;
    }
    switch (scene->mState) {
        case 4:
        case 5:
        case 6:
            visible = 1;
            break;
    }
    SetConsolePlanesVisible(2, 8, visible);
}

void SetupItemListSceneEnter(struct ItemListScene *scene) {
    if (gConsole->mPrevScene != 0xb) {
        return;
    }
    func_02102080(0x14, scene->mTouchX, scene->mTouchY);
}

void UpdateItemListSceneEnter(struct ItemListScene *scene) {
    if (gConsole->mPrevScene == 0xb && func_02101ff4() == 0) {
        return;
    }
    FinishConsoleSceneEnter();
    func_02101fd8();
    LoadConsoleSubScreenMap(0xb, "/item_detail_bg.NSCR", 3);
    func_02103658(3, gConsole->mLayers[2].mBgImage.mScreenMaps[3], 0, 0x800);
    scene->mPanelScrollX = -0xff;
    scene->mPanelSetupPending = 1;
    scene->mDetailTextBox =
        CreateBgTextBox(0, 3, gConsole->mLayers[2].mBgImage.mScreenMaps[3], 5, 0xa, 0x16, 8, 0xe0, 0, 0xe0);
}

void SetupItemListSceneLeave(struct ItemListScene *scene) {
    scene->mPanelScrollX = 0;
    LoadConsoleSubScreenMap(0xb, "/item_list_bg.NSCR", 2);
}

void UpdateItemListSceneLeave(void) {
    struct Console *console;

    console = gConsole;
    if (console->mNextScene == 0xb) {
        if (console->mFadeLevel == 0) {
            console->mLeaveDone = 1;
        }
    } else {
        console->mLeaveDone = 1;
    }
}
