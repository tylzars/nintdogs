#include "main/code_020a2428.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209be34.h"
#include "code_020a3908.h"
#include "code_0209d0ac.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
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
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "code_020a237c.h"
#include "code_020a16b8.h"
#include "code_020a2184.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020cf19c.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"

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
    u16 rowId;
    struct DogName *homeName;
    s32 homeButtonY;
    s32 homeIconY;
    s32 homeNameY;
    s32 hotelButtonY;
    s32 hotelIconY;
    s32 hotelNameY;
    s32 homeX;
    s32 homeRow;
    s32 hotelX;
    s32 shownAction;
    u16 *firstHeading;
    u16 *secondHeading;
    s32 homeSlot;
    s32 homeClear;
    struct Unk020cf098 *homeDog;
    struct DogName *hotelName;
    s32 hotelSlot;
    s32 hotelClear;
    struct Unk020cf098 *hotelDog;
    u8 homeFill[2];
    u8 hotelFill[2];

    action = &scene->mHotelAction;
    func_020ff1b4(0x2e);
    func_020ff1b4(0x36);
    func_020ff1b4(0x37);
    rects = func_020ff0dc(0x2e, "/ht_dogHotelSelect_00.bnbl");
    cellLayout = func_020ff0dc(0x2e, "/ht_dogHotelSelect_00.bncl");
    labelLayout = func_020ff0dc(0x2e, "/ht_dogHotelSelect_00.bnll");
    nceData = func_020ff0dc(0x2e, "/ht_dogHotelSelect_obj_00.nce.bncd");
    palette = func_020ff0dc(0x2e, "/ht_dogHotelSelect_obj_00.NCLR");
    func_0210350c(2, rects);
    func_02103540(2, cellLayout);
    func_021034d8(2, labelLayout);
    func_0210334c(2, nceData);
    func_021032f0(2, palette);
    LoadConsoleSubBg(0x2e, "/ht_dogHotelSelect_bg_00.NCLR", "/ht_dogHotelSelect_bg_00.NCGR", "",
                     "/ht_dogHotelSelect_bg_00.NSCR");
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_838 = 5;
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_83c = 1;
    scene->mHomeDogCount = func_020d04f8();
    scene->mHotelDogCount = func_020cdf80();
    scene->mHotelDogIndex = -1;
    scene->mHomeDogIndex = scene->mHotelDogIndex;
    row = 0;
    startOffset = 0x80;
    do {
        scene->mRowSlides[row].mOffsetX = startOffset;
        nextRow = row + 1;
        isEmpty = scene->mHomeDogCount <= nextRow / 2 && scene->mHotelDogCount <= row;
        scene->mRowSlides[row].mIsDone = isEmpty;
        row++;
        startOffset += 0x40;
    } while (row < 5);
    row = 0;
    do {
        rowId = row;
        scene->mHomeDogCells[row].mButtonCellId = rowId;
        scene->mHomeDogCells[row].mIconCellId = row + 8;
        scene->mHomeDogCells[row].mNameCellId = row + 0x10;
        scene->mHomeDogCells[row].mNameLabelId = rowId;
        row++;
    } while (row < 8);
    row = 0;
    homeButtonY = 0;
    homeIconY = 0;
    homeNameY = 0;
    hotelButtonY = 0;
    hotelIconY = 0;
    hotelNameY = 0;
    do {
        if (row % 2 == 0) {
            homeX = -scene->mRowSlides[row].mOffsetX;
            if (homeX < -0x80) {
                homeX = -0x80;
            } else if (homeX > 0x80) {
                homeX = 0x80;
            }
            homeRow = row / 2;
            func_02102df4(2, scene->mHomeDogCells[homeRow].mButtonCellId, (s16) homeX, homeButtonY);
            func_02102df4(2, scene->mHomeDogCells[homeRow].mIconCellId, (s16) homeX, homeIconY);
            func_02102df4(2, scene->mHomeDogCells[homeRow].mNameCellId, (s16) homeX, homeNameY);
        }
        hotelX = scene->mRowSlides[row].mOffsetX;
        if (hotelX < -0x80) {
            hotelX = -0x80;
        } else if (hotelX > 0x80) {
            hotelX = 0x80;
        }
        func_02102df4(2, scene->mHotelDogCells[row].mButtonCellId, (s16) hotelX, hotelButtonY);
        func_02102df4(2, scene->mHotelDogCells[row].mIconCellId, (s16) hotelX, hotelIconY);
        func_02102df4(2, scene->mHotelDogCells[row].mNameCellId, (s16) hotelX, hotelNameY);
        row++;
    } while (row < 5);
    for (row = scene->mHomeDogCount; row < 3; row++) {
        func_02102c14(2, scene->mHomeDogCells[row].mButtonCellId, FALSE);
        func_02102c14(2, scene->mHomeDogCells[row].mIconCellId, FALSE);
        func_02102c14(2, scene->mHomeDogCells[row].mNameCellId, FALSE);
    }
    for (row = scene->mHotelDogCount; row < 5; row++) {
        func_02102c14(2, scene->mHotelDogCells[row].mButtonCellId, FALSE);
        func_02102c14(2, scene->mHotelDogCells[row].mIconCellId, FALSE);
        func_02102c14(2, scene->mHotelDogCells[row].mNameCellId, FALSE);
    }
    shownAction = *action;
    switch (shownAction) {
        case HOTEL_ACTION_SWAP:
        case HOTEL_ACTION_BOARD:
            scene->mPickSource = PICK_SOURCE_HOME;
            func_02102d24(2, 0, 0);
            func_02102d24(2, 1, 0);
            func_02102d24(2, 2, 0);
            func_02102d24(2, 3, 2);
            func_02102d24(2, 4, 2);
            func_02102d24(2, 5, 2);
            func_02102d24(2, 6, 2);
            func_02102d24(2, 7, 2);
            LoadConsoleSubScreenMap(0x2e, "/ht_dogHotelSelect_bg_01.NSCR", 2);
            break;
        case HOTEL_ACTION_PICK_UP:
            scene->mPickSource = PICK_SOURCE_HOTEL;
            func_02102d24(2, 0, 2);
            func_02102d24(2, 1, 2);
            func_02102d24(2, 2, 2);
            func_02102d24(2, 3, 0);
            func_02102d24(2, 4, 0);
            func_02102d24(2, 5, 0);
            func_02102d24(2, 6, 0);
            func_02102d24(2, 7, 0);
            LoadConsoleSubScreenMap(0x2e, "/ht_dogHotelSelect_bg_02.NSCR", 2);
            break;
        case HOTEL_ACTION_ERASE:
            scene->mPickSource = PICK_SOURCE_BOTH;
            break;
    }
    SetConsoleMessageFile(2, 1, 8);
    ResetTextBoxes();
    firstHeading = func_020cbbe8(data_02159e30->mUnk_24, 0x251d, 1);
    FindOrCreateObjTextBox(0, nceData, cellLayout, 0x18, 0);
    ClearTextBoxByKey(0, 0x18);
    PrintTextBox(0, labelLayout, 0x18, 8, firstHeading);
    secondHeading = func_020cbbe8(data_02159e30->mUnk_24, 0x251d, NULL);
    FindOrCreateObjTextBox(0, nceData, cellLayout, 0x19, 0);
    ClearTextBoxByKey(0, 0x19);
    PrintTextBox(0, labelLayout, 0x19, 9, secondHeading);
    SetupHotelSelectDogs(scene);
    ResetKeepButtons();
    SetKeepTouchEnabled(FALSE);
    homeSlot = 0;
    homeName = scene->mHomeDogNames;
    gConsole->mLayers[0].mBgImage.mUnk_20 = 3;
    homeClear = 0;
    do {
        homeDog = func_0209a238(homeSlot);
        if (homeDog != NULL) {
            MIi_CpuCopy16(&homeDog->mUnk_78, homeName, 0x10);
        } else {
            *(u16 *) homeFill = homeClear;
            MIi_CpuClear16(*(u16 *) homeFill, homeName, 0x10);
        }
        homeSlot++;
        homeName++;
    } while (homeSlot < 3);
    hotelName = scene->mHotelDogNames;
    hotelSlot = 0;
    hotelClear = 0;
    do {
        hotelDog = func_0209a128(hotelSlot);
        if (hotelDog != NULL) {
            MIi_CpuCopy16(hotelDog->mUnk_78, hotelName, 0x10);
        } else {
            *(u16 *) hotelFill = hotelClear;
            MIi_CpuClear16(*(u16 *) hotelFill, hotelName, 0x10);
        }
        hotelSlot++;
        hotelName++;
    } while (hotelSlot < 5);
}

void NopUpdateHotelSelectScene(void) {}

void SetupHotelSelectSceneMain(struct HotelSelectScene *scene) {
    SetKeepTouchEnabled(TRUE);
    scene->mStateFrames = 0;
    scene->mState = HOTEL_SELECT_STATE_MAIN;
    scene->mHotelDogIndex = -1;
    scene->mHomeDogIndex = scene->mHotelDogIndex;
}

static inline void WriteHotelDogRecords(u16 dogIndex) {
    u16 i;

    func_020d0c6c(4, dogIndex, 0, 1);
    for (i = 0; i < 0x14; i++) {
        func_020d0c6c(5, dogIndex, i, 1);
    }
}

static inline void WriteHomeDogRecords(u16 dogIndex) {
    u16 i;

    func_020d0c6c(1, dogIndex, 0, 1);
    for (i = 0; i < 0x14; i++) {
        func_020d0c6c(2, dogIndex, i, 1);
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
    struct Unk020cf098 *homeDog;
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
            if (messageState != 1 && messageState != 8) {
                isMessageBusy = FALSE;
            }
            if (isMessageBusy != 0) {
                SetKeepTouchEnabled(FALSE);
                return;
            }
            SetKeepTouchEnabled(TRUE);
            if (gMessageWindow->mIsClosed != 0) {
                func_020d2c64(8, scene->mMessageId, NULL, NULL, 1);
                return;
            }
            console = gConsole;
            if (console->mKeepPress == 1) {
                touchY = gTouchState.mY;
                scene->mTouchX = gTouchState.mX;
                scene->mTouchY = touchY;
                scene->mState = HOTEL_SELECT_STATE_BACK;
                return;
            }
            if (console->mSubTouchEnabled == 0) {
                return;
            }
            rect = func_021027bc(2, gTouchState.mX, gTouchState.mY);
            if ((gTouchState.mFlags & 2) == 0) {
                return;
            }
            source = scene->mPickSource;
            switch (source) {
                default:
                    return;
                case PICK_SOURCE_HOME:
                    if (TryPickHomeDog(scene, rect) == 0) {
                        return;
                    }
                    SetKeepTouchEnabled(FALSE);
                    func_02102d24(2, (u16) scene->mHomeDogIndex, 1);
                    func_020d2c38();
                    func_0208ff8c(3);
                    scene->mState = HOTEL_SELECT_STATE_FLASH;
                    return;
                case PICK_SOURCE_HOTEL:
                    if (TryPickHotelDog(scene, rect) == 0) {
                        return;
                    }
                    SetKeepTouchEnabled(FALSE);
                    func_02102d24(2, (u16) (scene->mHotelDogIndex + 3), 1);
                    func_020d2c38();
                    func_0208ff8c(3);
                    scene->mState = HOTEL_SELECT_STATE_FLASH;
                    return;
                case PICK_SOURCE_BOTH:
                    if (TryPickHomeDog(scene, rect) == 0 && TryPickHotelDog(scene, rect) == 0) {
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
                    func_02102d24(2, cell, 1);
                    func_020d2c38();
                    func_0208ff8c(3);
                    scene->mState = HOTEL_SELECT_STATE_FLASH;
                    return;
            }
            break;
        case HOTEL_SELECT_STATE_FLASH:
            scene->mStateFrames = scene->mStateFrames + 1;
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
                func_02102d24(2, pickedCell, 0);
            }
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            scene->mStateFrames = 0;
            askSource = scene->mPickSource;
            switch (askSource) {
                default:
                    return;
                case PICK_SOURCE_HOME:
                    if (func_020cfe34(func_0209a238(scene->mHomeDogIndex)) != 0) {
                        askAction = *action;
                        if (askAction != HOTEL_ACTION_SWAP && askAction != HOTEL_ACTION_BOARD) {
                            if (askAction == HOTEL_ACTION_ERASE) {
                                messageId = 0x2545;
                            }
                        } else {
                            messageId = 0x2527;
                        }
                        scene->mState = HOTEL_SELECT_STATE_SHOW_DOG;
                        func_02003c48(0xa);
                    } else {
                        messageId = 0x2523;
                        scene->mState = HOTEL_SELECT_STATE_REFUSED;
                    }
                    func_020d2c64(8, messageId, NULL, GetHotelSelectTagText, NULL);
                    return;
                case PICK_SOURCE_HOTEL:
                    func_020d2c64(8, 0x2531, NULL, GetHotelSelectTagText, NULL);
                    func_02003c48(0xa);
                    scene->mState = HOTEL_SELECT_STATE_SHOW_DOG;
                    return;
                case PICK_SOURCE_BOTH:
                    homeDog = func_0209a238(scene->mHomeDogIndex);
                    if (scene->mHomeDogCount == 1 && scene->mHomeDogIndex == 0) {
                        scene->mState = HOTEL_SELECT_STATE_REFUSED;
                        messageId = 0x2522;
                    } else if (scene->mHomeDogIndex >= 0 && func_020cfe34(homeDog) == 0) {
                        scene->mState = HOTEL_SELECT_STATE_REFUSED;
                        messageId = 0x2524;
                    } else {
                        scene->mState = HOTEL_SELECT_STATE_SHOW_DOG;
                        messageId = 0x2545;
                        func_02003c48(0xa);
                    }
                    func_020d2c64(8, messageId, NULL, GetHotelSelectTagText, NULL);
                    return;
            }
            break;
        case HOTEL_SELECT_STATE_CONFIRM:
            answer = gMessageWindow->mChoice;
            switch (answer) {
                default:
                    return;
                case 0:
                    scene->mStateFrames = 0;
                    yesAction = *action;
                    switch (yesAction) {
                        case HOTEL_ACTION_SWAP:
                            if (scene->mPickSource == PICK_SOURCE_HOME) {
                                func_02003c48(0xa);
                                scene->mMessageId = 0x2530;
                                scene->mPickSource = PICK_SOURCE_HOTEL;
                                scene->mState = HOTEL_SELECT_STATE_HIDE_DOG;
                                scene->mShowHotelPending = TRUE;
                                return;
                            }
                            func_020d2c64(0, 0x4b1, NULL, NULL, NULL);
                            scene->mState = HOTEL_SELECT_STATE_RUN_ACTION;
                            return;
                        case HOTEL_ACTION_ERASE:
                            func_020d2c64(8, 0x2546, NULL, GetHotelSelectTagText, NULL);
                            scene->mState = HOTEL_SELECT_STATE_CONFIRM_ERASE;
                            return;
                        default:
                            func_020d2c64(0, 0x4b1, NULL, NULL, NULL);
                            scene->mState = HOTEL_SELECT_STATE_RUN_ACTION;
                            return;
                    }
                    break;
                case 1:
                    scene->mStateFrames = 0;
                    noSource = scene->mPickSource;
                    switch (noSource) {
                        default:
                            if (noSource == PICK_SOURCE_BOTH) {
                                scene->mHotelDogIndex = -1;
                                scene->mHomeDogIndex = scene->mHotelDogIndex;
                            }
                            break;
                        case PICK_SOURCE_HOME:
                            scene->mHomeDogIndex = -1;
                            break;
                        case PICK_SOURCE_HOTEL:
                            scene->mHotelDogIndex = -1;
                            break;
                    }
                    scene->mState = HOTEL_SELECT_STATE_HIDE_DOG;
                    func_02003c48(0xa);
                    return;
            }
            break;
        case HOTEL_SELECT_STATE_CONFIRM_ERASE:
            eraseAnswer = gMessageWindow->mChoice;
            switch (eraseAnswer) {
                default:
                    return;
                case 0:
                    func_020d2c64(0, 0x4b1, NULL, NULL, NULL);
                    scene->mState = HOTEL_SELECT_STATE_RUN_ACTION;
                    return;
                case 1:
                    scene->mHotelDogIndex = -1;
                    scene->mHomeDogIndex = scene->mHotelDogIndex;
                    scene->mState = HOTEL_SELECT_STATE_HIDE_DOG;
                    func_02003c48(0xa);
                    return;
            }
            break;
        case HOTEL_SELECT_STATE_REFUSED:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            scene->mHotelDogIndex = -1;
            scene->mHomeDogIndex = scene->mHotelDogIndex;
            scene->mState = HOTEL_SELECT_STATE_MAIN;
            return;
        case HOTEL_SELECT_STATE_BACK:
            if (gConsole->mKeepPressDone != 1) {
                return;
            }
            RequestDogHotelTopScene();
            return;
        case HOTEL_SELECT_STATE_SHOW_HOTEL:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            scene->mState = HOTEL_SELECT_STATE_MAIN;
            func_02102d24(2, 0, 2);
            func_02102d24(2, 1, 2);
            func_02102d24(2, 2, 2);
            func_02102d24(2, 3, 0);
            func_02102d24(2, 4, 0);
            func_02102d24(2, 5, 0);
            func_02102d24(2, 6, 0);
            func_02102d24(2, 7, 0);
            LoadConsoleSubScreenMap(0x2e, "/ht_dogHotelSelect_bg_02.NSCR", 2);
            SetupHotelSelectDogs(scene);
            return;
        case HOTEL_SELECT_STATE_SAVE_WAIT:
            if (gMessageWindow->mState != 2) {
                return;
            }
            if (func_020d08b8() == NULL) {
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
            func_020d2c64(8, doneMessageId, NULL, tagFunc, NULL);
            func_0208ff28(0x43, 0x1e);
            return;
        case HOTEL_SELECT_STATE_DONE_MESSAGE:
            if (gMessageWindow->mIsClosed == 0) {
                return;
            }
            scene->mState = -1;
            *(s32 *) &data_02159e74->mUnk_04->mUnk_20 = 1;
            return;
        case HOTEL_SELECT_STATE_RUN_ACTION:
            saveAction = *action;
            switch (saveAction) {
                case HOTEL_ACTION_SWAP:
                    swapSlot = func_0209a2c8(scene->mHomeDogIndex);
                    func_020d5e78(swapSlot, func_0209a1b8(scene->mHotelDogIndex));
                    break;
                case HOTEL_ACTION_BOARD:
                    func_020d60c8(func_0209a2c8(scene->mHomeDogIndex));
                    break;
                case HOTEL_ACTION_PICK_UP:
                    func_020d5f94(func_0209a1b8(scene->mHotelDogIndex));
                    break;
                case HOTEL_ACTION_ERASE:
                    homePick = scene->mHomeDogIndex;
                    if (homePick >= 0) {
                        func_020d06c8(func_0209a2c8(homePick));
                    } else {
                        hotelPick = scene->mHotelDogIndex;
                        if (hotelPick >= 0) {
                            func_020d0678(func_0209a1b8(hotelPick));
                        }
                    }
                    break;
            }
            func_020d1bc4(0, 0, 0);
            for (slot = 0; slot < 3; slot++) {
                func_020d1b74(slot);
            }
            for (hotelSlot = 0; hotelSlot < 5; hotelSlot++) {
                func_020d1b24(hotelSlot);
            }
            func_020d08e8();
            func_020d0c6c(0, 0, 0, 1);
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
            func_0208ff8c(0x43);
            scene->mState = HOTEL_SELECT_STATE_SAVE_WAIT;
            return;
        case HOTEL_SELECT_STATE_SHOW_DOG:
            if (func_02003a50() == 0) {
                return;
            }
            LoadConsoleMainBg(0x37, "/ht_shopUp_bokasi_bg_04.NCLR", "/ht_shopUp_bokasi_bg_04.NCGR",
                              "/ht_shopUp_bokasi_bg_04.NSCR", "/ht_shopUp_bokasi_bg_04.NSCR");
            func_02003db4(0xa);
            showSource = scene->mPickSource;
            switch (showSource) {
                case PICK_SOURCE_HOME:
                    func_020d5d94(func_0209a2c8(scene->mHomeDogIndex));
                    break;
                case PICK_SOURCE_HOTEL:
                    func_020d5d28(func_0209a1b8(scene->mHotelDogIndex));
                    break;
                case PICK_SOURCE_BOTH:
                    shownHome = scene->mHomeDogIndex;
                    if (shownHome >= 0) {
                        func_020d5d94(func_0209a2c8(shownHome));
                    } else {
                        shownHotel = scene->mHotelDogIndex;
                        if (shownHotel >= 0) {
                            func_020d5d28(func_0209a1b8(shownHotel));
                        }
                    }
                    break;
            }
            scene->mState = HOTEL_SELECT_STATE_SHOW_DOG_WAIT;
            return;
        case HOTEL_SELECT_STATE_SHOW_DOG_WAIT:
            if (func_020039e4() != 0) {
                scene->mState = HOTEL_SELECT_STATE_CONFIRM;
            }
            return;
        case HOTEL_SELECT_STATE_HIDE_DOG:
            if (func_02003a50() == 0) {
                return;
            }
            LoadConsoleMainBg(0x36, "/ht_shopUp_bg_04.NCLR", "/ht_shopUp_bg_04.NCGR", "/ht_shopUp_bg_04.NSCR",
                              "/ht_shopUp_bg_04.NSCR");
            func_02003db4(0xa);
            func_020d5cb8();
            scene->mState = HOTEL_SELECT_STATE_HIDE_DOG_WAIT;
            return;
        case HOTEL_SELECT_STATE_HIDE_DOG_WAIT:
            if (func_020039e4() == 0) {
                return;
            }
            if (scene->mShowHotelPending != 0) {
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
