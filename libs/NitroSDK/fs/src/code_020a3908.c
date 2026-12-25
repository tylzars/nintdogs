#include "code_020a3908.h"
#include "code_020a479c.h"
#include "code_020a5334.h"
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
#include "code_0209be34.h"
#include "code_0209d0ac.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "color_blend_and_background_affine.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "registers.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "main/code_020a2428.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"

u16 gTrickListRowCellIds[4] = {0x16, 9, 0xf, 0};

u16 *GetTrickListTagText(s32 tag, s32 a1) {
    void *text;
    void *dog;
    struct TrickListSceneView *scene;
    struct TrickListConsoleView *view;

    view = (struct TrickListConsoleView *) gConsole;
    scene = &view->mScene;
    dog = func_01ffdb08((s16) view->mDogIndex);
    text = NULL;
    switch (tag) {
        case 0x30002:
            if (dog != NULL) {
                text = func_020280e4(dog);
            }
            break;
        case 0x3000d:
            text = func_02024104(dog,
                                 scene->mTrickIndices[GetScrollListItemIndex(&scene->mScrollList, scene->mTouchedRow)])
                       ->mUnk_12;
            break;
    }
    return text;
}

void PrintTrickListRow(s32 row, s32 entry) {
    struct TrickListConsoleView *view;
    enum { func_020a4680_enum } sceneAddress;
    void *dog;
    struct Unk020208f4K *trick;

    view = (struct TrickListConsoleView *) gConsole;
    sceneAddress = (s32) &view->mScene;
    dog = func_01ffdb08((s16) view->mDogIndex);
    trick = func_02024104(dog, ((struct TrickListSceneView *) sceneAddress)->mTrickIndices[entry]);
    ClearTextBoxByKey(0, row + 0x16);
    PrintTextBox(0, gConsole->mLayers[2].mLabelLayout, row + 0x16, row + 1, trick->mUnk_12);
}

void InitTrickListScene(struct TrickListScene *scene) {
    s32 *params;
    NNSG2dBinaryFileHeader *rects;
    void *cellLayout;
    void *labelLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *palette;
    s32 row;
    s32 layer;
    void *dog;
    s32 index;
    s32 trick;
    s32 *count;
    u16 firstCell;
    u16 secondCell;
    u16 thirdCell;
    s32 hiddenCell;
    s32 hidden;
    s32 messageArg;
    u16 cellIds[4];

    params = scene->mParams;
    func_020ff1b4(0x42);
    rects = func_020ff0dc(0x42, "/trickList.bnbl");
    cellLayout = func_020ff0dc(0x42, "/trickList.bncl");
    labelLayout = func_020ff0dc(0x42, "/trickList.bnll");
    nceData = func_020ff0dc(0x42, "/fs_trickList_obj.nce.bncd");
    palette = func_020ff0dc(0x42, "/fs_trickList_obj.NCLR");
    func_0210350c(2, rects);
    func_02103540(2, cellLayout);
    func_021034d8(2, labelLayout);
    func_0210334c(2, nceData);
    func_021032f0(2, palette);
    LoadConsoleSubBg(0x42, "/fs_trickList_bg.NCLR", "/fs_trickList_bg.NCGR", "/fs_trickList_mask_bg.NSCR",
                     "/fs_trickList_scroll_bg.NSCR");
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_838 = 4;
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_83c = 0;
    func_02102608(1, 1);
    func_02102608(0, 1);
    func_02102608(3, 1);
    func_02102608(2, 3);
    func_02102dd4(2, 0x15, 1);
    SetConsoleMessageFile(2, 0, 2);
    ResetTextBoxes();
    FindOrCreateObjTextBox(0, nceData, cellLayout, 0x15, 0);
    ClearTextBoxByKey(0, 0x15);
    PrintTextBoxMessage(0, labelLayout, 0x15, 0, data_02159e30->mUnk_0c, 0xf6e, NULL, GetTrickListTagText);
    row = 0;
    layer = 0;
    do {
        FindOrCreateObjTextBox(layer, nceData, cellLayout, row + 0x16, layer);
        row++;
    } while (row < 6);
    dog = func_01ffdb08((s16) params[0]);
    index = 0;
    do {
        scene->mTrickIndices[index] = -1;
        index++;
    } while (index < 0xf);
    trick = 0;
    scene->mTrickCount = trick;
    count = &scene->mTrickCount;
    do {
        if (func_02023778(dog, (s16) trick) == 2 && func_02024104(dog, (s16) (s32) trick)->mUnk_00 != 1) {
            scene->mTrickIndices[scene->mTrickCount] = trick;
            (*count)++;
        }
        trick++;
    } while (trick < 0x14);
    params[1] = 0;
    firstCell = *(const u16 *) &gTrickListRowCellIds[0];
    secondCell = *(const u16 *) &gTrickListRowCellIds[1];
    thirdCell = *(const u16 *) &gTrickListRowCellIds[2];
    {
        struct ScrollBarLayout barLayout = {0, 0, 0x4d, 0x95};

        cellIds[0] = firstCell;
        cellIds[1] = secondCell;
        cellIds[2] = thirdCell;
        InitScrollList(&scene->mScrollList, PrintTrickListRow, &barLayout, cellIds, 3, 6, 0x28, scene->mTrickCount,
                       params[1]);
    }
    if (func_020449c4((s16) params[0]) != 0) {
        hiddenCell = 0;
        hidden = 0;
        do {
            func_02102c14(2, (u16) (hiddenCell + 9), hidden);
            hiddenCell++;
        } while (hiddenCell < 6);
        scene->mState = TRICK_LIST_STATE_VIEW_ONLY;
        messageArg = 1;
    } else {
        messageArg = NULL;
        scene->mState = messageArg;
    }
    func_020d2c64(2, 0xf6f, messageArg, GetTrickListTagText, 1);
    SetKeepTouchEnabled(FALSE);
}

struct SceneHandlers gTrickListSceneHandlers = {0,
                                                'st--',
                                                'TrcL',
                                                InitTrickListScene,
                                                NopUpdateTrickListScene,
                                                SetupTrickListSceneMain,
                                                UpdateTrickListSceneMain,
                                                TrickListSceneBeforeTransfer,
                                                (s32(*)()) NopTrickListSceneAfterTransfer,
                                                SetupTrickListSceneEnter,
                                                UpdateTrickListSceneEnter,
                                                SetupTrickListSceneLeave,
                                                UpdateTrickListSceneLeave};

void NopUpdateTrickListScene(void) {}

void SetupTrickListSceneMain(struct TrickListScene *scene) {
    SetKeepTouchEnabled(TRUE);
    scene->mStateFrames = 0;
}

void UpdateTrickListSceneMain(struct TrickListScene *scene) {
    s32 state;
    s32 *params;
    s32 rect;
    s32 row;
    s32 slot;
    s32 pressedSlot;
    s32 answer;
    s32 entry;
    s32 next;

    state = scene->mState;
    params = scene->mParams;
    switch (state) {
        case TRICK_LIST_STATE_MAIN:
            UpdateScrollList(&scene->mScrollList);
            if (gMessageWindow->mIsClosed != 0) {
                func_020d2c64(2, 0xf6f, NULL, GetTrickListTagText, 1);
            }
            if (gConsole->mKeepPress == 1) {
                scene->mState = TRICK_LIST_STATE_BACK;
                return;
            }
            if (gConsole->mSubTouchEnabled == 0) {
                return;
            }
            rect = func_021027bc(2, gTouchState.mX, gTouchState.mY);
            if ((gTouchState.mFlags & 2) == 0) {
                return;
            }
            scene->mTouchedRow = -1;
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
            }
            row = scene->mTouchedRow;
            if (row >= 0 && GetScrollListItemIndex(&scene->mScrollList, row) >= 0) {
                slot = GetScrollListRowSlot(&scene->mScrollList, scene->mTouchedRow);
                func_02102d24(2, (u16) (slot + 0xf), 2);
                func_02102df4(2, (u16) (slot + 0x16), 2, 2);
                func_02102df4(2, (u16) (u32) (slot + 0xf), 2, 2);
                func_0208ff8c(2);
                SetKeepTouchEnabled(FALSE);
                scene->mState = TRICK_LIST_STATE_FLASH;
                return;
            }
            scene->mTouchedRow = -1;
            return;
        case TRICK_LIST_STATE_FLASH:
            (scene->mStateFrames)++;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            pressedSlot = GetScrollListRowSlot(&scene->mScrollList, scene->mTouchedRow);
            func_02102d24(2, (u16) (pressedSlot + 0xf), 1);
            func_02102df4(2, (u16) (pressedSlot + 0x16), 0, 0);
            func_02102df4(2, (u16) (u32) (pressedSlot + 0xf), 0, 0);
            scene->mStateFrames = 0;
            scene->mState = TRICK_LIST_STATE_ASK;
            return;
        case TRICK_LIST_STATE_ASK:
            (scene->mStateFrames)++;
            if (scene->mStateFrames <= 0xa) {
                return;
            }
            func_020d2c64(2, 0xf70, NULL, GetTrickListTagText, NULL);
            scene->mStateFrames = 0;
            scene->mState = TRICK_LIST_STATE_CONFIRM;
            return;
        case TRICK_LIST_STATE_BACK:
            if (gConsole->mKeepPressDone != 1) {
                return;
            }
            RequestDogInfoScene(*params);
            return;
        case TRICK_LIST_STATE_CONFIRM:
            answer = gMessageWindow->mChoice;
            switch (answer) {
                default:
                    return;
                case 0:
                    func_020d2c64(2, 0xf71, NULL, GetTrickListTagText, NULL);
                    scene->mState = TRICK_LIST_STATE_FORGET;
                    return;
                case 1:
                    SetKeepTouchEnabled(TRUE);
                    scene->mState = TRICK_LIST_STATE_MAIN;
                    return;
            }
            break;
        case TRICK_LIST_STATE_FORGET:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            SetKeepTouchEnabled(TRUE);
            entry = GetScrollListItemIndex(&scene->mScrollList, scene->mTouchedRow);
            func_020240d0(func_01ffdb08((s16) scene->mParams[0]), scene->mTrickIndices[entry]);
            if (entry < scene->mTrickCount - 1) {
                do {
                    next = entry + 1;
                    scene->mTrickIndices[entry] = scene->mTrickIndices[next];
                    entry = next;
                } while (next < scene->mTrickCount - 1);
            }
            scene->mTrickIndices[entry] = -1;
            (scene->mTrickCount)--;
            SetScrollListItemCount(&scene->mScrollList, scene->mTrickCount);
            scene->mState = TRICK_LIST_STATE_MAIN;
            return;
        case TRICK_LIST_STATE_VIEW_ONLY:
            UpdateScrollList(&scene->mScrollList);
            if (gConsole->mKeepPressDone != 1) {
                return;
            }
            RequestDogInfoScene(*params);
            return;
        default:
            return;
    }
}

void TrickListSceneBeforeTransfer(struct TrickListScene *scene) {
    s32 scrollY;

    scrollY = GetScrollListOffsetY(&scene->mScrollList);
    reg_G2S_DB_BG2OFS = 0x1ff0000 & (-0x20 - scrollY % 0x50 << 0x10);
}

void NopTrickListSceneAfterTransfer(void) {}

void SetupTrickListSceneEnter(void) {
    func_02003d80(0x14);
}

void UpdateTrickListSceneEnter(void) {
    if (func_020039c8() == 0) {
        return;
    }
    FinishConsoleSceneEnter();
}

void SetupTrickListSceneLeave(void) {
    func_020d2c38();
    func_02003c00(0x14);
}

void UpdateTrickListSceneLeave(void) {
    if (func_02003a34()) {
        gConsole->mLeaveDone = 1;
    }
}

u16 *GetHotelSelectTagText(s32 tag, s32 a1) {
    struct HotelSelectScene *view;
    u16 *name;
    s32 source;
    s32 homeIndex;
    s32 hotelIndex;

    view = GetHotelSelectSceneWork(gConsole);
    name = NULL;
    if (tag != 0x30002) {
        return name;
    }
    source = view->mPickSource;
    switch (source) {
        default:
            return name;
        case PICK_SOURCE_HOME:
            return view->mHomeDogNames[view->mHomeDogIndex].mUnk_00;
        case PICK_SOURCE_HOTEL:
            return view->mHotelDogNames[view->mHotelDogIndex].mUnk_00;
        case PICK_SOURCE_BOTH:
            homeIndex = view->mHomeDogIndex;
            if (homeIndex >= 0) {
                return view->mHomeDogNames[homeIndex].mUnk_00;
            }
            hotelIndex = view->mHotelDogIndex;
            if (hotelIndex >= 0) {
                name = view->mHotelDogNames[hotelIndex].mUnk_00;
            }
            return name;
    }
}

u16 *GetHotelSwapTagText(s32 tag, s32 occurrence) {
    struct HotelSelectScene *view;
    u16 *name;

    view = GetHotelSelectSceneWork(gConsole);
    name = NULL;
    if (tag == 0x30002) {
        name = occurrence == 0 ? view->mHomeDogNames[view->mHomeDogIndex].mUnk_00
                               : view->mHotelDogNames[view->mHotelDogIndex].mUnk_00;
    }
    return name;
}

BOOL TryPickHomeDog(struct HotelSelectScene *scene, s32 rect) {
    s32 isPicked;

    isPicked = 0;
    switch (rect) {
        default:
            if (rect == 2) {
                scene->mHomeDogIndex = 2;
                isPicked = TRUE;
            }
            break;
        case 0:
            scene->mHomeDogIndex = isPicked;
            isPicked = TRUE;
            break;
        case 1:
            isPicked = 1;
            scene->mHomeDogIndex = isPicked;
            break;
    }
    if (scene->mHomeDogIndex >= scene->mHomeDogCount) {
        isPicked = FALSE;
        scene->mHomeDogIndex = -1;
    }
    return isPicked;
}

BOOL TryPickHotelDog(struct HotelSelectScene *scene, s32 rect) {
    s32 isPicked;

    isPicked = 0;
    switch (rect) {
        case 3:
            scene->mHotelDogIndex = isPicked;
            isPicked = TRUE;
            break;
        case 4:
            isPicked = 1;
            scene->mHotelDogIndex = isPicked;
            break;
        case 5:
            scene->mHotelDogIndex = 2;
            isPicked = TRUE;
            break;
        case 6:
            scene->mHotelDogIndex = 3;
            isPicked = TRUE;
            break;
        case 7:
            scene->mHotelDogIndex = 4;
            isPicked = TRUE;
            break;
    }
    if (scene->mHotelDogIndex >= scene->mHotelDogCount) {
        isPicked = FALSE;
        scene->mHotelDogIndex = -1;
    }
    return isPicked;
}

void SetupHotelSelectDogs(struct HotelSelectScene *scene) {
    struct HotelSelectScene *self = scene;
    Unk02085d14 *nceData;
    struct Unk020fbde0 *cellLayout;
    struct Unk02085ce8 *labelLayout;
    struct CellLayer *layerData;
    s32 i;

    layerData = GetConsoleLayer_inline(2);
    nceData = layerData->mImages;
    cellLayout = layerData->mCellLayout;
    labelLayout = layerData->mLabelLayout;
    for (i = 0; i < self->mHomeDogCount; i++) {
        struct Unk020cf098 *homeDog;
        s32 homePalette;
        s32 boxLayer = 0;
        s32 printLayer = 0;
        s32 sourceIndex = 0;

        homeDog = func_0209a238(i);
        homePalette = 0;
        if (homeDog) {
            FindOrCreateObjTextBox(0, nceData, cellLayout, self->mHomeDogCells[i].mNameCellId, 0);
            ClearTextBoxByKey(boxLayer, self->mHomeDogCells[i].mNameCellId);
            PrintTextBox(printLayer, labelLayout, self->mHomeDogCells[i].mNameCellId,
                         self->mHomeDogCells[i].mNameLabelId, homeDog->mUnk_78);
            if (self->mPickSource == PICK_SOURCE_HOTEL) {
                homePalette = 2;
            }
            func_020c6a7c(func_020ff0ac(), homeDog->mUnk_00, homeDog->mUnk_02, &self->mHomeDogIcons[i]);
            func_020ff5e8(2, self->mHomeDogCells[i].mIconCellId, func_02102cd0(2, self->mHomeDogCells[i].mIconCellId),
                          self->mHomeDogIcons[i].mCellLayout, self->mHomeDogIcons[i].mNceData,
                          self->mHomeDogIcons[i].mPalette, sourceIndex, homePalette);
        }
    }
    for (i = 0; i < self->mHotelDogCount; i++) {
        struct Unk020cf098 *hotelDog;
        s32 hotelPalette;
        s32 hotelBoxLayer = 0;
        s32 hotelPrintLayer = 0;
        s32 hotelSourceIndex = 0;

        hotelDog = func_0209a128(i);
        hotelPalette = 0;
        if (hotelDog) {
            s32 entry = i + 3;

            FindOrCreateObjTextBox(0, nceData, cellLayout, self->mHomeDogCells[entry].mNameCellId, 0);
            ClearTextBoxByKey(hotelBoxLayer, self->mHomeDogCells[entry].mNameCellId);
            PrintTextBox(hotelPrintLayer, labelLayout, self->mHomeDogCells[entry].mNameCellId,
                         self->mHomeDogCells[entry].mNameLabelId, hotelDog->mUnk_78);
            if (self->mPickSource == PICK_SOURCE_HOME) {
                hotelPalette = 2;
            }
            func_020c6a7c(func_020ff0ac(), hotelDog->mUnk_00, hotelDog->mUnk_02, &self->mHotelDogIcons[i]);
            func_020ff5e8(2, self->mHomeDogCells[entry].mIconCellId,
                          func_02102cd0(2, self->mHomeDogCells[entry].mIconCellId), self->mHotelDogIcons[i].mCellLayout,
                          self->mHotelDogIcons[i].mNceData, self->mHotelDogIcons[i].mPalette, hotelSourceIndex,
                          hotelPalette);
        }
    }
}
