#include "main/code_020208f4.h"
#include "code_0206cbc4.h"
#include "code_020a60fc.h"
#include "main/code_020cba04.h"
#include "main/code_020cbdac.h"
#include "main/code_020ece5c.h"
#include "main/code_020f18dc.h"
#include "main/code_020f8f04.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff908.h"
#include "main/code_02102e30.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02099c68.h"
#include "code_020a54c0.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f48ec.h"
#include "main/code_02115084.h"
#include "main/code_020c7e18.h"
#include "main/code_020d6808.h"
#include "main/code_020dbb00.h"
#include "main/code_020ee564.h"
#include "main/code_020f0254.h"
#include "code_02085c58.h"

#define CIRCLE_WIPE_KIND_NONE 0
#define CIRCLE_WIPE_KIND_GROWING 1
#define CIRCLE_WIPE_KIND_SHRINKING 2

u16 gDogSelectDog2Cells[4] = {2, 5, 9, 0xffff};
u16 gDogSelectDog0Cells[4] = {0, 3, 7, 0xffff};
u16 gDogSelectDog1Cells[4] = {1, 4, 8, 0xffff};

static inline struct CellLayer *SetupKeepLayers_inline(struct CellLayer *layers, s32 layer) {
    return &layers[layer];
}

void SetupKeepLayers(s32 archiveId, struct Console *console) {
    void *rects;
    NNSG2dBinaryFileHeader *cellLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *paletteFile;
    struct CellLayer *subRectsLayer;
    struct CellLayer *subPaletteLayer;
    struct CellLayer *mainRectsLayer;
    struct CellLayer *mainPaletteLayer;

    rects = FindConsoleFile(archiveId, "/keep.bnbl");
    cellLayout = FindConsoleFile(archiveId, "/keep.bncl");
    nceData = FindConsoleFile(archiveId, "/keep.nce.bncd");
    paletteFile = FindConsoleFile(archiveId, "/keep.NCLR");
    subRectsLayer = SetupKeepLayers_inline(gConsole->mLayers, 3);
    if (rects == NULL) {
        subRectsLayer->mRects = NULL;
    } else {
        subRectsLayer->mRects = rects;
    }
    SetLayerCellLayout(CELL_LAYER_SUB_KEEP, cellLayout);
    subPaletteLayer = SetupKeepLayers_inline(gConsole->mLayers, 3);
    if (paletteFile == NULL) {
        subPaletteLayer->mPalette = NULL;
        subPaletteLayer->mTransferPending = FALSE;
    } else {
        subPaletteLayer->mPalette = LoadNclrData(paletteFile)->mRawData;
        subPaletteLayer->mTransferPending = TRUE;
    }
    SetLayerNceData(CELL_LAYER_SUB_KEEP, nceData);
    mainRectsLayer = SetupKeepLayers_inline(gConsole->mLayers, 1);
    if (rects == NULL) {
        mainRectsLayer->mRects = NULL;
    } else {
        mainRectsLayer->mRects = rects;
    }
    SetLayerCellLayout(CELL_LAYER_MAIN_KEEP, cellLayout);
    mainPaletteLayer = SetupKeepLayers_inline(gConsole->mLayers, 1);
    if (paletteFile == NULL) {
        mainPaletteLayer->mPalette = NULL;
        mainPaletteLayer->mTransferPending = FALSE;
    } else {
        mainPaletteLayer->mPalette = LoadNclrData(paletteFile)->mRawData;
        mainPaletteLayer->mTransferPending = TRUE;
    }
    SetLayerNceData(CELL_LAYER_MAIN_KEEP, nceData);
}

void SetTouchCursorPos(s32 x, s32 y) {
    struct Console *console;
    s32 layer;

    console = gConsole;
    if (!console) {
        return;
    }
    console->mCursorX = x;
    gConsole->mCursorY = y;
    layer = 4;
    if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
        layer = 3;
    } else if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
        layer = 1;
    }
    if (layer == 4) {
        return;
    }
    SetCellLayoutPos(layer, 0x21, 0, 0);
    SetCellShift(layer, 0x21, x, y);
}

void UpdateTouchCursor(BOOL visible) {
    struct Console *console;
    BOOL showSub;
    BOOL showMain;
    s32 sourceCell;
    s32 dogSlot;
    void *dog;
    BOOL isState1;
    BOOL isState2;
    s16 offset;
    s32 image;

    console = gConsole;
    if (!console) {
        return;
    }
    showSub = FALSE;
    showMain = FALSE;
    console->mCursorVisible = visible;
    if (visible) {
        if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
            showSub = TRUE;
        } else if ((reg_GX_POWCNT & 0x8000) >> 0xf != 0) {
            gConsole->mCursorVisible = showSub;
        } else {
            showMain = TRUE;
        }
    }
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0x21, showSub);
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x21, showMain);
    sourceCell = 0x22;
    if (gDogManager) {
        dogSlot = GetReservedFocusDogIndex();
        if (dogSlot < 0) {
            if (IsAnyItemTouchHeld()) {
                sourceCell = 0x20;
            }
        } else {
            dog = GetDogObject(dogSlot);
            if (dog != NULL) {
                isState1 = FALSE;
                if (GetDogCursorKind(dog) == DOG_CURSOR_TOUCH) {
                    isState1 = TRUE;
                }
                if (isState1) {
                    sourceCell = 0x1f;
                } else {
                    isState2 = FALSE;
                    if (GetDogCursorKind(dog) == DOG_CURSOR_HOLD) {
                        isState2 = TRUE;
                    }
                    if (isState2) {
                        sourceCell = 0x20;
                    }
                }
            }
        }
    }
    if (sourceCell == 0x22) {
        SetCellVisible(CELL_LAYER_SUB_KEEP, 0x21, FALSE);
        SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x21, FALSE);
    }
    offset = 0;
    image = GetCellImage(CELL_LAYER_MAIN_KEEP, sourceCell);
    SetCellImage(CELL_LAYER_MAIN_KEEP, 0x21, image);
    SetCellImage(CELL_LAYER_SUB_KEEP, 0x21, image);
    if (sourceCell != 0x22) {
        offset = -8;
    }
    SetCellOffset(CELL_LAYER_MAIN_KEEP, 0x21, offset, offset);
    SetCellOffset(CELL_LAYER_SUB_KEEP, 0x21, offset, offset);
}

void ClearCircleWipe(struct CircleWipe *wipe) {
    volatile u16 zero;

    zero = 0;
    MIi_CpuClear16(zero, wipe, 0x48fc);
}

void RequestCircleGrowWipe(s32 frameCount, s32 x, s32 y) {
    struct CircleWipe *wipe;

    wipe = &gConsole->mTextBoxPool.mCircleWipe;
    wipe->mRequest = CIRCLE_WIPE_GROW;
    wipe->mFrameCount = frameCount;
    wipe->mCenterX = x;
    wipe->mCenterY = y;
    SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_BG3, TRUE);
}

void RequestCircleShrinkWipe(s32 frameCount, s32 x, s32 y) {
    struct CircleWipe *wipe;

    wipe = &gConsole->mTextBoxPool.mCircleWipe;
    wipe->mRequest = CIRCLE_WIPE_SHRINK;
    wipe->mFrameCount = frameCount;
    wipe->mCenterX = x;
    wipe->mCenterY = y;
    SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_BG3, TRUE);
}

BOOL IsCircleWipeDone(void) {
    if (gConsole->mTextBoxPool.mCircleWipe.mRequest == 0 && gSubCircleWipe.mState == CIRCLE_WIPE_STATE_DONE) {
        return TRUE;
    }
    return FALSE;
}

void RequestCircleWipeEnd(void) {
    gConsole->mTextBoxPool.mCircleWipe.mRequest = CIRCLE_WIPE_END;
}

void ProcessCircleWipeRequest(struct CircleWipe *wipe) {
    s32 request;
    struct Console *console;
    s32 mode;
    s32 sceneId;

    request = wipe->mRequest;
    console = gConsole;
    switch (request) {
        case CIRCLE_WIPE_CAPTURE:
            MIi_CpuCopyFast((void *) (HW_DB_BG_VRAM + 0x4000), wipe->mChars, 0x4000);
            MIi_CpuCopyFast((void *) (HW_DB_BG_VRAM + 0x3000), wipe->mScreenMap, 0x800);
            MIi_CpuCopy16((void *) HW_DB_BG_PLTT, wipe->mPalette, 0xe0);
            reg_G2S_DB_BG3CNT = (reg_G2S_DB_BG3CNT & 0x43) | 0x708;
            OffsetScreenPalette(wipe->mScreenMap, 0x400, 7);
            NNS_GfdRegisterNewVramTransferTask(0x1f, 0xe0, wipe->mPalette, 0xe0);
            QueueSubBgCharTransfer(3, wipe->mChars, 0, 0x4000);
            QueueSubBgScreenTransfer(3, wipe->mScreenMap, 0, 0x800);
            break;
        case CIRCLE_WIPE_GROW:
            SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_BG3, TRUE);
            StartGrowingSubCircleWipe(wipe->mFrameCount, wipe->mCenterX, wipe->mCenterY);
            wipe->mKind = CIRCLE_WIPE_KIND_GROWING;
            break;
        case CIRCLE_WIPE_SHRINK:
            SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_BG3, TRUE);
            StartShrinkingSubCircleWipe(wipe->mFrameCount, wipe->mCenterX, wipe->mCenterY);
            wipe->mKind = CIRCLE_WIPE_KIND_SHRINKING;
            break;
        case CIRCLE_WIPE_END:
            SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_BG3, FALSE);
            reg_GXS_DB_DISPCNT &= ~0xe000;
            wipe->mKind = CIRCLE_WIPE_KIND_NONE;
            break;
        case 0:
        default:
            mode = console->mMode;
            if (mode != CONSOLE_MODE_OPENING && (sceneId = console->mScene) != 0xa && sceneId != SCENE_HOME && sceneId != SCENE_WALK_IDLE && mode != CONSOLE_MODE_WALK_MEET &&
                wipe->mKind == CIRCLE_WIPE_KIND_NONE) {
                SetConsolePlanesVisible(CONSOLE_LAYER_SUB, CONSOLE_PLANE_BG3, FALSE);
            }
            break;
    }
    wipe->mRequest = 0;
}

static inline void SetDogColumnVisible(s32 column, BOOL visible) {
    SetCellVisible(CELL_LAYER_SUB, (u16) column, visible);
    SetCellVisible(CELL_LAYER_SUB, (u16) (column + 3), visible);
    SetCellVisible(CELL_LAYER_SUB, (u16) (column + 7), visible);
}

void PrintDogSelectText(void) {
    NceData *nceData;
    struct CellLayout *cellLayout;
    s16 i;
    struct LabelLayout *labelLayout;
    s32 charNo;
    s32 textSlot;
    void *dogName;
    struct FieldModeWork *record;
    struct DogSelectArgs *args;
    struct MessageFile *messages;
    s32 messageIndex;
    s32 kind;
    s32 messageSlot;

    ResetTextBoxes();
    nceData = GetLayerNceData(2);
    cellLayout = GetLayerCellLayout(2);
    labelLayout = GetLayerLabelLayout(2);
    charNo = gConsole->mObjCharOffsets[2];
    for (i = 0; i < 3; i++) {
        textSlot = FindOrCreateObjTextBox(0, nceData, cellLayout, i + 7, charNo);
        FillObjTextBox(textSlot, 0);
        SetObjTextBoxPalette(0, textSlot, 0xe);
        dogName = GetDogName(i);
        if (dogName != NULL) {
            PrintTextBox(0, labelLayout, i + 7, i + 1, dogName);
            SetDogColumnVisible(i, TRUE);
        } else {
            SetDogColumnVisible(i, FALSE);
        }
    }
    messages = gMessageFiles->mMessages[0];
    record = gFieldWork->mModeWork;
    messageIndex = 0;
    if (record->mKind != FIELD_WORK_KIND_DOG_SELECT) {
        kind = 0;
    } else {
        args = record->mArgs;
        kind = args->mPurpose;
    }
    switch (kind) {
        case 0:
        case 6:
        case 7:
            messageIndex = 0;
            break;
        case 1:
        case 2:
        case 3:
            messageIndex = 1;
            break;
        case 4:
        case 5:
            messageIndex = 2;
            break;
    }
    CopyMessageText(messages, 0x44c, messageIndex, gConsole->mTextBuffer, 0x200);
    messageSlot = FindOrCreateObjTextBox(0, nceData, cellLayout, 6, charNo);
    FillObjTextBox(messageSlot, 0);
    SetObjTextBoxPalette(0, messageSlot, 0);
    PrintTextBox(0, labelLayout, 6, 0, gConsole->mTextBuffer);
}

void InitDogSelectScene(struct DogSelectScene *scene) {
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *cellLayout;
    NNSG2dBinaryFileHeader *labelLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *paletteFile;
    struct DogSelectPick *pick;
    s32 i;
    struct TouchButton *button;
    s16 startX0;
    s16 startX1;
    s16 startX2;
    s16 startY0;
    s16 startY1;
    s16 startY2;

    pick = &scene->mPick;
    scene->mStateFrames = 0;
    pick->mEnabled = TRUE;
    pick->mDogIndex = -1;
    LoadConsoleArchive(CONSOLE_ARCHIVE_DOG_SELECT);
    rects = FindConsoleFile(CONSOLE_ARCHIVE_DOG_SELECT, "/ht_dogSelect_00.bnbl");
    cellLayout = FindConsoleFile(CONSOLE_ARCHIVE_DOG_SELECT, "/ht_dogSelect_00.bncl");
    labelLayout = FindConsoleFile(CONSOLE_ARCHIVE_DOG_SELECT, "/ht_dogSelect_00.bnll");
    nceData = FindConsoleFile(CONSOLE_ARCHIVE_DOG_SELECT, "/ht_dogSelect_obj_00.nce.bncd");
    paletteFile = FindConsoleFile(CONSOLE_ARCHIVE_DOG_SELECT, "/ht_dogSelect_obj_00.NCLR");
    SetLayerRects(2, rects);
    SetLayerCellLayout(CELL_LAYER_SUB, cellLayout);
    SetLayerLabelLayout(2, labelLayout);
    SetLayerNceData(CELL_LAYER_SUB, nceData);
    SetLayerPalette(2, paletteFile);
    gConsole->mTextBoxPool.mSubBgSetupKind = 3;
    gConsole->mTextBoxPool.mWipeOnLeave = FALSE;
    LoadConsoleSubBg(CONSOLE_ARCHIVE_DOG_SELECT, "/ht_dogSelect_bg_00.NCLR", "/ht_dogSelect_bg_00.NCGR", "", "/ht_dogSelect_bg_00.NSCR");
    for (i = 0, button = scene->mDogButtons; i < 3; i++, button++) {
        InitButton(button, CELL_LAYER_SUB, (u16) i, TRUE, 0, 1, FALSE, 0, 0, 0xa, 0xa);
    }
    startX0 = GetCellLayoutX(CELL_LAYER_SUB, 3) + 0x80;
    startX1 = GetCellLayoutX(CELL_LAYER_SUB, 4) - 0x80;
    startX2 = GetCellLayoutX(CELL_LAYER_SUB, 5) + 0x80;
    startY0 = GetCellLayoutY(2, 3);
    startY1 = GetCellLayoutY(2, 4);
    startY2 = GetCellLayoutY(2, 5);
    InitSlide(&scene->mDog0Slide, CELL_LAYER_SUB, gDogSelectDog0Cells, 3, startX0, startY0, 0x14);
    InitSlide(&scene->mDog1Slide, CELL_LAYER_SUB, gDogSelectDog1Cells, 4, startX1, startY1, 0x14);
    InitSlide(&scene->mDog2Slide, CELL_LAYER_SUB, gDogSelectDog2Cells, 5, startX2, startY2, 0x14);
    PlaceSlideOut(&scene->mDog0Slide);
    PlaceSlideOut(&scene->mDog1Slide);
    PlaceSlideOut(&scene->mDog2Slide);
}

struct SceneHandlers gDogSelectSceneHandlers = {0,
                                                'elct',
                                                'DogS',
                                                InitDogSelectScene,
                                                UpdateDogSelectScene,
                                                NopSetupDogSelectSceneMain,
                                                UpdateDogSelectSceneMain,
                                                NopDogSelectSceneBeforeTransfer,
                                                (s32(*)()) NopDogSelectSceneAfterTransfer,
                                                SetupDogSelectSceneEnter,
                                                UpdateDogSelectSceneEnter,
                                                SetupDogSelectSceneLeave,
                                                UpdateDogSelectSceneLeave};

void UpdateDogSelectScene(struct DogSelectScene *scene) {
    s32 i;
    struct DogSelectPick *pick;
    struct TouchButton *button;

    pick = &scene->mPick;
    UpdateSlide(&scene->mDog0Slide, FALSE);
    UpdateSlide(&scene->mDog1Slide, FALSE);
    UpdateSlide(&scene->mDog2Slide, FALSE);
    if (pick->mDogIndex >= 0) {
        return;
    }
    button = scene->mDogButtons;
    for (i = 0; i < 3; i++) {
        if (UpdateButton(button) && GetDogObject((s16) i) != NULL) {
            pick->mDogIndex = i;
        }
        button++;
    }
}

void NopSetupDogSelectSceneMain(void) {}

void UpdateDogSelectSceneMain(struct DogSelectScene *screen) {
    struct DogSelectPick *pick;
    s16 x;
    s16 y;
    s32 rectIndex;

    pick = &screen->mPick;
    if (!gConsole->mSubTouchEnabled) {
        return;
    }
    if (pick->mDogIndex != -1) {
        return;
    }
    if (!pick->mEnabled) {
        return;
    }
    if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) == 0) {
        return;
    }
    x = (s16) (s32) gTouchState.mX;
    y = (s16) (s32) gTouchState.mY;
    rectIndex = FindRectAtPoint(CELL_LAYER_SUB, x, y);
    switch (rectIndex) {
        case 0:
            if (GetDogObject(0) == NULL) {
                return;
            }
            if (!PressButton(&screen->mDogButtons[0], x, y)) {
                return;
            }
            SetKeepTouchEnabled(FALSE);
            pick->mEnabled = FALSE;
            PlayDogSelectButtonSound();
            return;
        case 1:
            if (GetDogObject(1) == NULL) {
                return;
            }
            if (!PressButton(&screen->mDogButtons[1], x, y)) {
                return;
            }
            SetKeepTouchEnabled(FALSE);
            pick->mEnabled = FALSE;
            PlayDogSelectButtonSound();
            return;
        case 2:
            if (GetDogObject(2) == NULL) {
                return;
            }
            if (!PressButton(&screen->mDogButtons[2], x, y)) {
                return;
            }
            SetKeepTouchEnabled(FALSE);
            pick->mEnabled = FALSE;
            PlayDogSelectButtonSound();
            return;
        default:
            pick->mDogIndex = -1;
            return;
    }
}

void NopDogSelectSceneBeforeTransfer(void) {}

void NopDogSelectSceneAfterTransfer(void) {}

void SetupDogSelectSceneEnter(struct DogSelectScene *scene) {
    scene->mStateFrames = 0;
    if (TrySetOnlyDog(&scene->mPick)) {
        SetCellVisible(CELL_LAYER_SUB, 6, FALSE);
        return;
    }
    PlayDogSelectEnterSound();
    StartSlideIn(&scene->mDog0Slide);
    StartSlideIn(&scene->mDog1Slide);
    StartSlideIn(&scene->mDog2Slide);
}

BOOL TrySetOnlyDog(struct DogSelectPick *pick) {
    s16 i;
    BOOL isOnlyDog;
    s32 foundIndex;

    isOnlyDog = FALSE;
    foundIndex = -1;
    for (i = 0; i < 3; i++) {
        if (GetDogObject(i) != NULL) {
            if (foundIndex < 0) {
                isOnlyDog = TRUE;
                foundIndex = i;
            } else {
                isOnlyDog = FALSE;
            }
        }
    }
    if (isOnlyDog && foundIndex >= 0) {
        pick->mDogIndex = foundIndex;
    }
    return isOnlyDog;
}

void UpdateDogSelectSceneEnter(struct DogSelectScene *stateFrames) {
    s32 frame;
    s32 i;
    void *dog;
    u16 cell;
    struct DogLoader *icon;

    frame = stateFrames->mStateFrames;
    if (frame == 1) {
        PrintDogSelectText();
    } else if (frame == 2) {
        for (i = 0; i < 3; i++) {
            dog = GetDogObject((s16) i);
            if (dog != NULL) {
                cell = i + 3;
                icon = GetDogLoader(GetDogIndex(dog));
                QueueCellImageUpload(2, cell, GetCellPalette(2, cell), icon->mCellLayout, icon->mNceData,
                                     icon->mPalette, 1, 1);
            }
        }
    }
    stateFrames->mStateFrames++;
    if (stateFrames->mStateFrames <= 0x14) {
        return;
    }
    FinishConsoleSceneEnter();
}

void SetupDogSelectSceneLeave(struct DogSelectScene *scene) {
    scene->mStateFrames = 0;
    StartSlideOut(&scene->mDog0Slide);
    StartSlideOut(&scene->mDog1Slide);
    StartSlideOut(&scene->mDog2Slide);
}

void UpdateDogSelectSceneLeave(struct DogSelectScene *stateFrames) {
    stateFrames->mStateFrames++;
    if (stateFrames->mStateFrames > 0x14) {
        gConsole->mLeaveDone = TRUE;
    }
}

void ComputeAccessoryRowCells(struct AccessoryRowCells *cells, s32 row) {

    cells->mIconCell = row + 7;
    cells->mRow = row;
    cells->mNameCell = row + 0x13;
    cells->mUnk_06 = row + 0xc;
    cells->mWearButtonCells[0] = row + 0x23;
    cells->mWearButtonCells[1] = row + 0x1e;
    cells->mWearButtonCells[2] = row + 0x19;
    cells->mWornMarkCells[0] = row + 0x35;
    cells->mWornMarkCells[1] = row + 0x30;
    cells->mWornMarkCells[2] = row + 0x2b;
    cells->mDogIconCells[0] = row + 0x44;
    cells->mDogIconCells[1] = row + 0x3f;
    cells->mDogIconCells[2] = row + 0x3a;
    cells->mCountLabel = row + 5;
    cells->mNameLabel = row;
}

static inline void ClearAccessoryCountText(u16 *text) {
    *text++ = 0;
    *text++ = 0;
    *text++ = 0;
    *text = 0;
}

void PrintAccessoryRow(struct AccessoryListScene *list, struct AccessoryRowCells *cells, struct ItemEntry *item) {
    BOOL isWearing;
    s32 ownedCount;
    s32 freeCount;
    s32 tens;
    s32 i;
    s32 wornCount;
    s32 itemId;
    struct ItemCountText countText;

    ownedCount = item->mCount;
    ClearAccessoryCountText((u16 *) &countText);
    itemId = item->mId;
    wornCount = 0;
    for (i = 0; i < 3; i++) {
        if (itemId == list->mWornItemIds[i]) {
            isWearing = TRUE;
        } else {
            isWearing = FALSE;
        }
        wornCount += isWearing;
        if (itemId == list->mOtherWornItemIds[i]) {
            isWearing = TRUE;
        } else {
            isWearing = FALSE;
        }
        wornCount += isWearing;
    }
    freeCount = ownedCount - wornCount;
    ClearTextBoxByKey(0, cells->mNameCell);
    PrintTextBox(0, gConsole->mLayers[2].mLabelLayout, cells->mNameCell, cells->mNameLabel,
                 CopyConsoleMessage(2, 0, item->mMessageId, 0));
    countText.mTimesSign = 0x78;
    tens = freeCount / 0xa;
    countText.mTensDigit = tens % 0xa + 0x30;
    countText.mOnesDigit = freeCount % 0xa + 0x30;
    countText.mTerminator = 0;
    PrintTextBoxFixedPitch(0, gConsole->mLayers[2].mLabelLayout, cells->mNameCell, cells->mCountLabel, &countText, 7);
}

void RefreshAccessoryRow(struct AccessoryListScene *list, s32 itemId) {
    s32 topRow;
    struct ItemEntry *item;
    s32 offset;
    s32 foundOffset;
    s32 itemIndex;
    s32 rowSlot;
    s32 dogColumn;
    struct ItemEntry *cursor;
    struct AccessoryRowCells cells;

    topRow = list->mList.mScroll;
    item = NULL;
    cursor = &list->mItems[topRow] - 1;
    foundOffset = -1;
    for (offset = 0; offset < 5; offset++) {
        itemIndex = (topRow - 1) + offset;
        if (itemIndex >= 0 && itemIndex < list->mItemCount) {
            item = cursor;
            if (cursor->mId == itemId) {
                foundOffset = offset;
                break;
            }
        }
        cursor++;
    }
    if (foundOffset == -1) {
        return;
    }
    rowSlot = (list->mList.mTopSlot + foundOffset) % 5;
    ComputeAccessoryRowCells(&cells, rowSlot);
    PrintAccessoryRow(list, &cells, item);
    SetCellImage(CELL_LAYER_SUB, rowSlot + gWearButtonCells[list->mButtonDog], GetCellImage(CELL_LAYER_SUB, 0x28));
    SetCellVisible(CELL_LAYER_SUB, (u16) (rowSlot + gWornMarkCells[list->mButtonDog]), FALSE);
    for (dogColumn = 0; dogColumn < list->mDogCount; dogColumn++) {
        if (item->mId != list->mWornItemIds[GetNthOwnDogIndex(dogColumn)]) {
            SetCellImage(CELL_LAYER_SUB, rowSlot + gWearButtonCells[dogColumn], GetCellImage(CELL_LAYER_SUB, 0x28));
        }
    }
}

BOOL TryToggleDogAccessory(struct AccessoryListScene *list, s32 row) {
    BOOL isChanged;
    s32 wornCount;
    struct ItemEntry *item;
    s32 dogIndex;
    struct DogObject *dog;
    s32 wornItemId;
    s32 i;
    s32 itemId;
    s32 ownedCount;
    s32 newWornCount;
    s32 limit;
    s32 column;
    struct AccessoryRowCells cells;

    isChanged = FALSE;
    wornCount = 0;
    item = &list->mItems[list->mEntryIndex];
    dogIndex = GetNthOwnDogIndex(list->mButtonDog);
    dog = GetNthOwnDog(list->mButtonDog);
    wornItemId = list->mWornItemIds[dogIndex];
    ComputeAccessoryRowCells(&cells, row);
    itemId = item->mId;
    for (i = 0; i < 3; i++) {
        wornCount += itemId == list->mWornItemIds[i] ? 1 : 0;
        wornCount += itemId == list->mOtherWornItemIds[i] ? 1 : 0;
    }
    if (dog != NULL && list->mButtonDog < list->mDogCount) {
        if (itemId == list->mWornItemIds[dogIndex]) {
            UnloadWornAccessory(dogIndex);
            SetDogWornItemId(dog, -1);
            SetCellVisible(CELL_LAYER_SUB, (u16) (row + gWornMarkCells[list->mButtonDog]), FALSE);
            SetCellImage(CELL_LAYER_SUB, row + gWearButtonCells[list->mButtonDog], GetCellImage(CELL_LAYER_SUB, 0x28));
            list->mWornItemIds[dogIndex] = -1;
            PlayCommonSound(COMMON_SOUND_ACCESSORY_REMOVE);
            RefreshAccessoryRow(list, wornItemId);
            SetSelectedDog(dogIndex);
            isChanged = TRUE;
        } else {
            ownedCount = item->mCount;
            if (ownedCount > wornCount) {
                RequestWornAccessory(dogIndex, itemId);
                SetDogWornItemId(dog, item->mId);
                PlayJingleByIndex(item->mId);
                SetCellVisible(CELL_LAYER_SUB, (u16) (row + gWornMarkCells[list->mButtonDog]), TRUE);
                SetCellImage(CELL_LAYER_SUB, row + gWearButtonCells[list->mButtonDog], GetCellImage(CELL_LAYER_SUB, 0x29));
                list->mWornItemIds[dogIndex] = item->mId;
                PrintAccessoryRow(list, &cells, item);
                newWornCount = wornCount + 1;
                limit = item->mCount;
                if (limit <= newWornCount) {
                    for (column = 0; column < list->mDogCount; column++) {
                        if (item->mId != list->mWornItemIds[GetNthOwnDogIndex(column)]) {
                            SetCellImage(CELL_LAYER_SUB, row + gWearButtonCells[column], GetCellImage(CELL_LAYER_SUB, 0x2a));
                        }
                    }
                }
                if (wornItemId != -1) {
                    RefreshAccessoryRow(list, wornItemId);
                }
                PlayCommonSound(COMMON_SOUND_ACCESSORY_WEAR);
                SetSelectedDog(dogIndex);
                isChanged = TRUE;
            }
        }
    }
    return isChanged;
}
