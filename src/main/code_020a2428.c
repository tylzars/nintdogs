#include "code_020033f8.h"
#include "code_0200658c.h"
#include "code_0206cbc4.h"
#include "code_02099c68.h"
#include "code_020a3908.h"
#include "main/code_020cba04.h"
#include "main/code_020cbdac.h"
#include "main/code_020cd9f0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f8f04.h"
#include "main/code_020ff0dc.h"
#include "code_020a237c.h"
#include "code_020a2184.h"
#include "code_0208e824.h"
#include "main/code_020d0928.h"
#include "main/code_020d21e4.h"
#include "main/code_020d5bfc.h"
#include "main/code_020d44f4.h"
#include "main/code_020d6808.h"
#include "main/code_020d8594.h"
#include "main/code_020dbb00.h"
#include "main/code_020ee564.h"
#include "main/code_020dc7dc.h"

struct SceneHandlers gHotelSelectSceneHandlers = {0,
                                                  'lSct',
                                                  'Hote',
                                                  InitHotelSelectScene,
                                                  NopUpdateHotelSelectScene,
                                                  SetupHotelSelectSceneMain,
                                                  UpdateHotelSelectSceneMain,
                                                  NopHotelSelectSceneBeforeTransfer,
                                                  (s32(*)()) NopHotelSelectSceneAfterTransfer,
                                                  SetupHotelSelectSceneEnter,
                                                  UpdateHotelSelectSceneEnter,
                                                  SetupHotelSelectSceneLeave,
                                                  UpdateHotelSelectSceneLeave};

void InitHotelSelectScene(struct HotelSelectScene *scene) {
    s32 *action;
    NNSG2dBinaryFileHeader *rects;
    void *cellLayout;
    void *labelLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *palette;
    s32 row;
    s32 startOffset;
    s32 nextRow;
    BOOL isEmpty;
    struct DogName *homeName;
    s32 homeX;
    s32 homeRow;
    s32 hotelX;
    s32 shownAction;
    u16 *firstHeading;
    u16 *secondHeading;
    s32 homeSlot;
    struct DogSaveData *homeDog;
    struct DogName *hotelName;
    s32 hotelSlot;
    struct DogSaveData *hotelDog;
    volatile u16 homeFill;
    volatile u16 hotelFill;

    action = &scene->mHotelAction;
    LoadConsoleArchive(CONSOLE_ARCHIVE_HOTEL_SELECT);
    LoadConsoleArchive(CONSOLE_ARCHIVE_HOTEL_MAINBG);
    LoadConsoleArchive(CONSOLE_ARCHIVE_HOTEL_MAINBG_BLUR);
    rects = FindConsoleFile(CONSOLE_ARCHIVE_HOTEL_SELECT, "/ht_dogHotelSelect_00.bnbl");
    cellLayout = FindConsoleFile(CONSOLE_ARCHIVE_HOTEL_SELECT, "/ht_dogHotelSelect_00.bncl");
    labelLayout = FindConsoleFile(CONSOLE_ARCHIVE_HOTEL_SELECT, "/ht_dogHotelSelect_00.bnll");
    nceData = FindConsoleFile(CONSOLE_ARCHIVE_HOTEL_SELECT, "/ht_dogHotelSelect_obj_00.nce.bncd");
    palette = FindConsoleFile(CONSOLE_ARCHIVE_HOTEL_SELECT, "/ht_dogHotelSelect_obj_00.NCLR");
    SetLayerRects(2, rects);
    SetLayerCellLayout(CELL_LAYER_SUB, cellLayout);
    SetLayerLabelLayout(2, labelLayout);
    SetLayerNceData(CELL_LAYER_SUB, nceData);
    SetLayerPalette(2, palette);
    LoadConsoleSubBg(CONSOLE_ARCHIVE_HOTEL_SELECT, "/ht_dogHotelSelect_bg_00.NCLR", "/ht_dogHotelSelect_bg_00.NCGR", "",
                     "/ht_dogHotelSelect_bg_00.NSCR");
    gConsole->mTextBoxPool.mSubBgSetupKind = 5;
    gConsole->mTextBoxPool.mWipeOnLeave = TRUE;
    scene->mHomeDogCount = CountDogs();
    scene->mHotelDogCount = CountHotelDogs();
    scene->mHotelDogIndex = HOTEL_SELECT_NO_DOG;
    scene->mHomeDogIndex = scene->mHotelDogIndex;
    row = 0;
    startOffset = 0x80;
    while (row < 5) {
        scene->mRowSlides[row].mOffsetX = startOffset;
        nextRow = row + 1;
        isEmpty = scene->mHomeDogCount <= nextRow / 2 && scene->mHotelDogCount <= row;
        scene->mRowSlides[row].mIsDone = isEmpty;
        row++;
        startOffset += 0x40;
    }
    for (row = 0; row < 8; row++) {
        scene->mHomeDogCells[row].mButtonCellId = row;
        scene->mHomeDogCells[row].mIconCellId = row + 8;
        scene->mHomeDogCells[row].mNameCellId = row + 0x10;
        scene->mHomeDogCells[row].mNameLabelId = row;
    }
    for (row = 0; row < 5; row++) {
        if (row % 2 == 0) {
            homeX = -scene->mRowSlides[row].mOffsetX;
            if (homeX < -0x80) {
                homeX = -0x80;
            } else if (homeX > 0x80) {
                homeX = 0x80;
            }
            homeRow = row / 2;
            SetCellOffset(CELL_LAYER_SUB, scene->mHomeDogCells[homeRow].mButtonCellId, homeX, 0);
            SetCellOffset(CELL_LAYER_SUB, scene->mHomeDogCells[homeRow].mIconCellId, homeX, 0);
            SetCellOffset(CELL_LAYER_SUB, scene->mHomeDogCells[homeRow].mNameCellId, homeX, 0);
        }
        hotelX = scene->mRowSlides[row].mOffsetX;
        if (hotelX < -0x80) {
            hotelX = -0x80;
        } else if (hotelX > 0x80) {
            hotelX = 0x80;
        }
        SetCellOffset(CELL_LAYER_SUB, scene->mHotelDogCells[row].mButtonCellId, hotelX, 0);
        SetCellOffset(CELL_LAYER_SUB, scene->mHotelDogCells[row].mIconCellId, hotelX, 0);
        SetCellOffset(CELL_LAYER_SUB, scene->mHotelDogCells[row].mNameCellId, hotelX, 0);
    }
    for (row = scene->mHomeDogCount; row < 3; row++) {
        SetCellVisible(CELL_LAYER_SUB, scene->mHomeDogCells[row].mButtonCellId, FALSE);
        SetCellVisible(CELL_LAYER_SUB, scene->mHomeDogCells[row].mIconCellId, FALSE);
        SetCellVisible(CELL_LAYER_SUB, scene->mHomeDogCells[row].mNameCellId, FALSE);
    }
    for (row = scene->mHotelDogCount; row < 5; row++) {
        SetCellVisible(CELL_LAYER_SUB, scene->mHotelDogCells[row].mButtonCellId, FALSE);
        SetCellVisible(CELL_LAYER_SUB, scene->mHotelDogCells[row].mIconCellId, FALSE);
        SetCellVisible(CELL_LAYER_SUB, scene->mHotelDogCells[row].mNameCellId, FALSE);
    }
    shownAction = *action;
    switch (shownAction) {
        case HOTEL_ACTION_SWAP:
        case HOTEL_ACTION_BOARD:
            scene->mPickSource = PICK_SOURCE_HOME;
            SetCellPalette(2, 0, 0);
            SetCellPalette(2, 1, 0);
            SetCellPalette(2, 2, 0);
            SetCellPalette(2, 3, 2);
            SetCellPalette(2, 4, 2);
            SetCellPalette(2, 5, 2);
            SetCellPalette(2, 6, 2);
            SetCellPalette(2, 7, 2);
            LoadConsoleSubScreenMap(CONSOLE_ARCHIVE_HOTEL_SELECT, "/ht_dogHotelSelect_bg_01.NSCR", 2);
            break;
        case HOTEL_ACTION_PICK_UP:
            scene->mPickSource = PICK_SOURCE_HOTEL;
            SetCellPalette(2, 0, 2);
            SetCellPalette(2, 1, 2);
            SetCellPalette(2, 2, 2);
            SetCellPalette(2, 3, 0);
            SetCellPalette(2, 4, 0);
            SetCellPalette(2, 5, 0);
            SetCellPalette(2, 6, 0);
            SetCellPalette(2, 7, 0);
            LoadConsoleSubScreenMap(CONSOLE_ARCHIVE_HOTEL_SELECT, "/ht_dogHotelSelect_bg_02.NSCR", 2);
            break;
        case HOTEL_ACTION_ERASE:
            scene->mPickSource = PICK_SOURCE_BOTH;
            break;
    }
    SetConsoleMessageFile(2, 1, MESSAGE_FILE_SHOP);
    ResetTextBoxes();
    firstHeading = GetMessageTextById(gMessageFiles->mMessages[8], 0x251d, 1);
    FindOrCreateObjTextBox(0, nceData, cellLayout, 0x18, 0);
    ClearTextBoxByKey(0, 0x18);
    PrintTextBox(0, labelLayout, 0x18, 8, firstHeading);
    secondHeading = GetMessageTextById(gMessageFiles->mMessages[8], 0x251d, NULL);
    FindOrCreateObjTextBox(0, nceData, cellLayout, 0x19, 0);
    ClearTextBoxByKey(0, 0x19);
    PrintTextBox(0, labelLayout, 0x19, 9, secondHeading);
    SetupHotelSelectDogs(scene);
    ResetKeepButtons();
    SetKeepTouchEnabled(FALSE);
    homeName = scene->mHomeDogNames;
    gConsole->mLayers[0].mBgImage.mBgCntLow2 = 3;
    for (homeSlot = 0; homeSlot < 3; homeSlot++) {
        homeDog = GetNthHomeDog(homeSlot);
        if (homeDog != NULL) {
            MIi_CpuCopy16(&homeDog->mName, homeName, 0x10);
        } else {
            homeFill = 0;
            MIi_CpuClear16(homeFill, homeName, 0x10);
        }
        homeName++;
    }
    hotelName = scene->mHotelDogNames;
    for (hotelSlot = 0; hotelSlot < 5; hotelSlot++) {
        hotelDog = GetNthHotelDog(hotelSlot);
        if (hotelDog != NULL) {
            MIi_CpuCopy16(hotelDog->mName, hotelName, 0x10);
        } else {
            hotelFill = 0;
            MIi_CpuClear16(hotelFill, hotelName, 0x10);
        }
        hotelName++;
    }
}

void NopUpdateHotelSelectScene(void) {}

void SetupHotelSelectSceneMain(struct HotelSelectScene *scene) {
    SetKeepTouchEnabled(TRUE);
    scene->mStateFrames = 0;
    scene->mState = HOTEL_SELECT_STATE_MAIN;
    scene->mHotelDogIndex = HOTEL_SELECT_NO_DOG;
    scene->mHomeDogIndex = scene->mHotelDogIndex;
}

static inline void WriteHotelDogRecords(u16 dogIndex) {
    u16 i;

    QueueSaveEntry(SAVE_BLOCK_HOTEL_DOG, dogIndex, 0, 1);
    for (i = 0; i < 0x14; i++) {
        QueueSaveEntry(SAVE_BLOCK_HOTEL_SOUND_COL, dogIndex, i, 1);
    }
}

static inline void WriteHomeDogRecords(u16 dogIndex) {
    u16 i;

    QueueSaveEntry(SAVE_BLOCK_DOG, dogIndex, 0, 1);
    for (i = 0; i < 0x14; i++) {
        QueueSaveEntry(SAVE_BLOCK_SOUND_COL, dogIndex, i, 1);
    }
}

void UpdateHotelSelectSceneMain(struct HotelSelectScene *scene, s32 pickedCell) {
    s32 state;
    s32 *action;
    BOOL isMessageBusy;
    s32 messageState;
    struct Console *console;
    s32 touchY;
    s32 rect;
    s32 source;
    s32 homeIndex;
    u16 cell;
    s32 hotelIndex;
    s32 flashSource;
    s32 flashHome;
    s32 flashHotel;
    s32 askSource;
    s32 askAction;
    struct DogSaveData *homeDog;
    s32 messageId;
    s32 answer;
    s32 yesAction;
    s32 noSource;
    s32 eraseAnswer;
    s32 doneAction;
    u16 *(*tagFunc)(s32, s32);
    s32 doneMessageId;
    s32 saveAction;
    s32 swapSlot;
    s32 homePick;
    s32 hotelPick;
    s16 slot;
    s16 hotelSlot;
    s32 writeAction;
    s32 showSource;
    s32 shownHome;
    s32 shownHotel;

    state = scene->mState;
    action = &scene->mHotelAction;
    switch (state) {
        case HOTEL_SELECT_STATE_MAIN:
            isMessageBusy = TRUE;
            messageState = gMessageWindow->mState;
            if (messageState != MESSAGE_WINDOW_STATE_SLIDE_IN && messageState != MESSAGE_WINDOW_STATE_SLIDE_OUT) {
                isMessageBusy = FALSE;
            }
            if (isMessageBusy) {
                SetKeepTouchEnabled(FALSE);
                return;
            }
            SetKeepTouchEnabled(TRUE);
            if (gMessageWindow->mIsClosed) {
                OpenMessageWindow(MESSAGE_FILE_SHOP, scene->mMessageId, NULL, NULL, TRUE);
                return;
            }
            console = gConsole;
            if (console->mKeepPress == KEEP_PRESS_BACK) {
                touchY = gTouchState.mY;
                scene->mTouchX = gTouchState.mX;
                scene->mTouchY = touchY;
                scene->mState = HOTEL_SELECT_STATE_BACK;
                return;
            }
            if (!console->mSubTouchEnabled) {
                return;
            }
            rect = FindRectAtPoint(CELL_LAYER_SUB, gTouchState.mX, gTouchState.mY);
            if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) == 0) {
                return;
            }
            source = scene->mPickSource;
            switch (source) {
                default:
                    return;
                case PICK_SOURCE_HOME:
                    if (!TryPickHomeDog(scene, rect)) {
                        return;
                    }
                    SetKeepTouchEnabled(FALSE);
                    SetCellPalette(2, (u16) scene->mHomeDogIndex, 1);
                    CloseMessageWindow();
                    PlayCommonSound(COMMON_SOUND_DOG_SELECT);
                    scene->mState = HOTEL_SELECT_STATE_FLASH;
                    return;
                case PICK_SOURCE_HOTEL:
                    if (!TryPickHotelDog(scene, rect)) {
                        return;
                    }
                    SetKeepTouchEnabled(FALSE);
                    SetCellPalette(2, (u16) (scene->mHotelDogIndex + 3), 1);
                    CloseMessageWindow();
                    PlayCommonSound(COMMON_SOUND_DOG_SELECT);
                    scene->mState = HOTEL_SELECT_STATE_FLASH;
                    return;
                case PICK_SOURCE_BOTH:
                    if (!TryPickHomeDog(scene, rect) && !TryPickHotelDog(scene, rect)) {
                        return;
                    }
                    SetKeepTouchEnabled(FALSE);
                    homeIndex = scene->mHomeDogIndex;
                    if (homeIndex >= 0) {
                        cell = homeIndex;
                    } else {
                        hotelIndex = scene->mHotelDogIndex;
                        if (hotelIndex >= 0) {
                            cell = hotelIndex + 3;
                        }
                    }
                    SetCellPalette(2, cell, 1);
                    CloseMessageWindow();
                    PlayCommonSound(COMMON_SOUND_DOG_SELECT);
                    scene->mState = HOTEL_SELECT_STATE_FLASH;
                    return;
            }
            break;
        case HOTEL_SELECT_STATE_FLASH:
            scene->mStateFrames++;
            if (scene->mStateFrames > 0xa) {
                flashSource = scene->mPickSource;
                switch (flashSource) {
                    case PICK_SOURCE_HOME:
                        pickedCell = (u16) scene->mHomeDogIndex;
                        break;
                    case PICK_SOURCE_HOTEL:
                        pickedCell = (u16) (scene->mHotelDogIndex + 3);
                        break;
                    case PICK_SOURCE_BOTH:
                        flashHome = scene->mHomeDogIndex;
                        if (flashHome >= 0) {
                            pickedCell = (u16) flashHome;
                        } else {
                            flashHotel = scene->mHotelDogIndex;
                            if (flashHotel >= 0) {
                                pickedCell = (u16) (flashHotel + 3);
                            }
                        }
                        break;
                }
                SetCellPalette(2, pickedCell, 0);
            }
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            scene->mStateFrames = 0;
            askSource = scene->mPickSource;
            switch (askSource) {
                default:
                    return;
                case PICK_SOURCE_HOME:
                    if (IsDogSettledIn(GetNthHomeDog(scene->mHomeDogIndex))) {
                        askAction = *action;
                        if (askAction != HOTEL_ACTION_SWAP && askAction != HOTEL_ACTION_BOARD) {
                            if (askAction == HOTEL_ACTION_ERASE) {
                                messageId = 0x2545;
                            }
                        } else {
                            messageId = 0x2527;
                        }
                        scene->mState = HOTEL_SELECT_STATE_SHOW_DOG;
                        StartMainFadeToFadedPositive(0xa);
                    } else {
                        messageId = 0x2523;
                        scene->mState = HOTEL_SELECT_STATE_REFUSED;
                    }
                    OpenMessageWindow(MESSAGE_FILE_SHOP, messageId, NULL, GetHotelSelectTagText, NULL);
                    return;
                case PICK_SOURCE_HOTEL:
                    OpenMessageWindow(MESSAGE_FILE_SHOP, 0x2531, NULL, GetHotelSelectTagText, NULL);
                    StartMainFadeToFadedPositive(0xa);
                    scene->mState = HOTEL_SELECT_STATE_SHOW_DOG;
                    return;
                case PICK_SOURCE_BOTH:
                    homeDog = GetNthHomeDog(scene->mHomeDogIndex);
                    if (scene->mHomeDogCount == 1 && scene->mHomeDogIndex == 0) {
                        scene->mState = HOTEL_SELECT_STATE_REFUSED;
                        messageId = 0x2522;
                    } else if (scene->mHomeDogIndex >= 0 && !IsDogSettledIn(homeDog)) {
                        scene->mState = HOTEL_SELECT_STATE_REFUSED;
                        messageId = 0x2524;
                    } else {
                        scene->mState = HOTEL_SELECT_STATE_SHOW_DOG;
                        messageId = 0x2545;
                        StartMainFadeToFadedPositive(0xa);
                    }
                    OpenMessageWindow(MESSAGE_FILE_SHOP, messageId, NULL, GetHotelSelectTagText, NULL);
                    return;
            }
            break;
        case HOTEL_SELECT_STATE_CONFIRM:
            answer = gMessageWindow->mChoice;
            switch (answer) {
                default:
                    return;
                case MESSAGE_CHOICE_FIRST:
                    scene->mStateFrames = 0;
                    yesAction = *action;
                    switch (yesAction) {
                        case HOTEL_ACTION_SWAP:
                            if (scene->mPickSource == PICK_SOURCE_HOME) {
                                StartMainFadeToFadedPositive(0xa);
                                scene->mMessageId = MESSAGE_ID_HOTEL_PICK_UP;
                                scene->mPickSource = PICK_SOURCE_HOTEL;
                                scene->mState = HOTEL_SELECT_STATE_HIDE_DOG;
                                scene->mShowHotelPending = TRUE;
                                return;
                            }
                            OpenMessageWindow(MESSAGE_FILE_STAT, 0x4b1, NULL, NULL, NULL);
                            scene->mState = HOTEL_SELECT_STATE_RUN_ACTION;
                            return;
                        case HOTEL_ACTION_ERASE:
                            OpenMessageWindow(MESSAGE_FILE_SHOP, 0x2546, NULL, GetHotelSelectTagText, NULL);
                            scene->mState = HOTEL_SELECT_STATE_CONFIRM_ERASE;
                            return;
                        default:
                            OpenMessageWindow(MESSAGE_FILE_STAT, 0x4b1, NULL, NULL, NULL);
                            scene->mState = HOTEL_SELECT_STATE_RUN_ACTION;
                            return;
                    }
                    break;
                case MESSAGE_CHOICE_SECOND:
                    scene->mStateFrames = 0;
                    noSource = scene->mPickSource;
                    switch (noSource) {
                        default:
                            if (noSource == PICK_SOURCE_BOTH) {
                                scene->mHotelDogIndex = HOTEL_SELECT_NO_DOG;
                                scene->mHomeDogIndex = scene->mHotelDogIndex;
                            }
                            break;
                        case PICK_SOURCE_HOME:
                            scene->mHomeDogIndex = HOTEL_SELECT_NO_DOG;
                            break;
                        case PICK_SOURCE_HOTEL:
                            scene->mHotelDogIndex = HOTEL_SELECT_NO_DOG;
                            break;
                    }
                    scene->mState = HOTEL_SELECT_STATE_HIDE_DOG;
                    StartMainFadeToFadedPositive(0xa);
                    return;
            }
            break;
        case HOTEL_SELECT_STATE_CONFIRM_ERASE:
            eraseAnswer = gMessageWindow->mChoice;
            switch (eraseAnswer) {
                default:
                    return;
                case MESSAGE_CHOICE_FIRST:
                    OpenMessageWindow(MESSAGE_FILE_STAT, 0x4b1, NULL, NULL, NULL);
                    scene->mState = HOTEL_SELECT_STATE_RUN_ACTION;
                    return;
                case MESSAGE_CHOICE_SECOND:
                    scene->mHotelDogIndex = HOTEL_SELECT_NO_DOG;
                    scene->mHomeDogIndex = scene->mHotelDogIndex;
                    scene->mState = HOTEL_SELECT_STATE_HIDE_DOG;
                    StartMainFadeToFadedPositive(0xa);
                    return;
            }
            break;
        case HOTEL_SELECT_STATE_REFUSED:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            scene->mHotelDogIndex = HOTEL_SELECT_NO_DOG;
            scene->mHomeDogIndex = scene->mHotelDogIndex;
            scene->mState = HOTEL_SELECT_STATE_MAIN;
            return;
        case HOTEL_SELECT_STATE_BACK:
            if (gConsole->mKeepPressDone != KEEP_PRESS_BACK) {
                return;
            }
            RequestDogHotelTopScene();
            return;
        case HOTEL_SELECT_STATE_SHOW_HOTEL:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            scene->mState = HOTEL_SELECT_STATE_MAIN;
            SetCellPalette(2, 0, 2);
            SetCellPalette(2, 1, 2);
            SetCellPalette(2, 2, 2);
            SetCellPalette(2, 3, 0);
            SetCellPalette(2, 4, 0);
            SetCellPalette(2, 5, 0);
            SetCellPalette(2, 6, 0);
            SetCellPalette(2, 7, 0);
            LoadConsoleSubScreenMap(CONSOLE_ARCHIVE_HOTEL_SELECT, "/ht_dogHotelSelect_bg_02.NSCR", 2);
            SetupHotelSelectDogs(scene);
            return;
        case HOTEL_SELECT_STATE_SAVE_WAIT:
            if (gMessageWindow->mState != MESSAGE_WINDOW_STATE_WAIT) {
                return;
            }
            if (AdvanceSaveQueue() == NULL) {
                return;
            }
            scene->mState = HOTEL_SELECT_STATE_DONE_MESSAGE;
            doneAction = *action;
            tagFunc = NULL;
            switch (doneAction) {
                case HOTEL_ACTION_BOARD:
                    doneMessageId = 0x2528;
                    tagFunc = GetHotelSelectTagText;
                    break;
                case HOTEL_ACTION_ERASE:
                    doneMessageId = 0x2547;
                    tagFunc = GetHotelSelectTagText;
                    break;
                case HOTEL_ACTION_PICK_UP:
                    doneMessageId = 0x2532;
                    tagFunc = GetHotelSelectTagText;
                    break;
                case HOTEL_ACTION_SWAP:
                    doneMessageId = 0x253a;
                    tagFunc = GetHotelSwapTagText;
                    break;
            }
            OpenMessageWindow(MESSAGE_FILE_SHOP, doneMessageId, NULL, tagFunc, NULL);
            StopCommonSound(COMMON_SOUND_SAVING, 0x1e);
            return;
        case HOTEL_SELECT_STATE_DONE_MESSAGE:
            if (!gMessageWindow->mIsClosed) {
                return;
            }
            scene->mState = -1;
            *(s32 *) &gFieldWork->mModeWork->mUnk_20 = 1;
            return;
        case HOTEL_SELECT_STATE_RUN_ACTION:
            saveAction = *action;
            switch (saveAction) {
                case HOTEL_ACTION_SWAP:
                    swapSlot = GetNthHomeDogSlot(scene->mHomeDogIndex);
                    SwapHotelDog(swapSlot, GetNthHotelDogSlot(scene->mHotelDogIndex));
                    break;
                case HOTEL_ACTION_BOARD:
                    MoveDogToHotel(GetNthHomeDogSlot(scene->mHomeDogIndex));
                    break;
                case HOTEL_ACTION_PICK_UP:
                    MoveDogHome(GetNthHotelDogSlot(scene->mHotelDogIndex));
                    break;
                case HOTEL_ACTION_ERASE:
                    homePick = scene->mHomeDogIndex;
                    if (homePick >= 0) {
                        ResetDogSaveData(GetNthHomeDogSlot(homePick));
                    } else {
                        hotelPick = scene->mHotelDogIndex;
                        if (hotelPick >= 0) {
                            ResetHotelSaveData(GetNthHotelDogSlot(hotelPick));
                        }
                    }
                    break;
            }
            WriteSaveEntryFooter(SAVE_BLOCK_REGISTRY, 0, 0);
            for (slot = 0; slot < 3; slot++) {
                WriteDogSaveFooters(slot);
            }
            for (hotelSlot = 0; hotelSlot < 5; hotelSlot++) {
                WriteHotelSaveFooters(hotelSlot);
            }
            StartSaveQueue();
            QueueSaveEntry(SAVE_BLOCK_REGISTRY, 0, 0, 1);
            writeAction = *action;
            switch (writeAction) {
                case HOTEL_ACTION_SWAP:
                case HOTEL_ACTION_BOARD:
                    for (slot = 0; slot < 5; slot++) {
                        WriteHotelDogRecords(slot);
                    }
                    for (slot = 0; slot < 3; slot++) {
                        WriteHomeDogRecords(slot);
                    }
                    break;
                case HOTEL_ACTION_PICK_UP:
                case HOTEL_ACTION_ERASE:
                    for (slot = 0; slot < 3; slot++) {
                        WriteHomeDogRecords(slot);
                    }
                    for (slot = 0; slot < 5; slot++) {
                        WriteHotelDogRecords(slot);
                    }
                    break;
            }
            PlayCommonSound(COMMON_SOUND_SAVING);
            scene->mState = HOTEL_SELECT_STATE_SAVE_WAIT;
            return;
        case HOTEL_SELECT_STATE_SHOW_DOG:
            if (!IsMainBrightnessFadeFaded()) {
                return;
            }
            LoadConsoleMainBg(CONSOLE_ARCHIVE_HOTEL_MAINBG_BLUR, "/ht_shopUp_bokasi_bg_04.NCLR", "/ht_shopUp_bokasi_bg_04.NCGR",
                              "/ht_shopUp_bokasi_bg_04.NSCR", "/ht_shopUp_bokasi_bg_04.NSCR");
            StartMainFadeToClear(0xa);
            showSource = scene->mPickSource;
            switch (showSource) {
                case PICK_SOURCE_HOME:
                    LoadHomeDogIntoField(GetNthHomeDogSlot(scene->mHomeDogIndex));
                    break;
                case PICK_SOURCE_HOTEL:
                    LoadHotelDogIntoField(GetNthHotelDogSlot(scene->mHotelDogIndex));
                    break;
                case PICK_SOURCE_BOTH:
                    shownHome = scene->mHomeDogIndex;
                    if (shownHome >= 0) {
                        LoadHomeDogIntoField(GetNthHomeDogSlot(shownHome));
                    } else {
                        shownHotel = scene->mHotelDogIndex;
                        if (shownHotel >= 0) {
                            LoadHotelDogIntoField(GetNthHotelDogSlot(shownHotel));
                        }
                    }
                    break;
            }
            scene->mState = HOTEL_SELECT_STATE_SHOW_DOG_WAIT;
            return;
        case HOTEL_SELECT_STATE_SHOW_DOG_WAIT:
            if (IsMainBrightnessFadeClear()) {
                scene->mState = HOTEL_SELECT_STATE_CONFIRM;
            }
            return;
        case HOTEL_SELECT_STATE_HIDE_DOG:
            if (!IsMainBrightnessFadeFaded()) {
                return;
            }
            LoadConsoleMainBg(CONSOLE_ARCHIVE_HOTEL_MAINBG, "/ht_shopUp_bg_04.NCLR", "/ht_shopUp_bg_04.NCGR", "/ht_shopUp_bg_04.NSCR",
                              "/ht_shopUp_bg_04.NSCR");
            StartMainFadeToClear(0xa);
            ReleaseHotelSelectDogs();
            scene->mState = HOTEL_SELECT_STATE_HIDE_DOG_WAIT;
            return;
        case HOTEL_SELECT_STATE_HIDE_DOG_WAIT:
            if (!IsMainBrightnessFadeClear()) {
                return;
            }
            if (scene->mShowHotelPending) {
                scene->mState = HOTEL_SELECT_STATE_SHOW_HOTEL;
                scene->mShowHotelPending = FALSE;
            } else {
                scene->mState = HOTEL_SELECT_STATE_MAIN;
            }
            return;
        default:
            return;
    }
}
