#include "main/code_0211e344.h"
#include "main/code_020d6808.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209be34.h"
#include "itcm/code_01ffab98.h"
#include "code_0209d0ac.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ec1ec.h"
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
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0211fa88.h"
#include "main/code_0211fdb4.h"
#include "screen_data_unpack.h"
#include "main/code_0211e104.h"
#include "code_02067c84.h"
#include "code_02085c58.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "vram_transfer_queue.h"

void InitOwnerInfoScene(struct OwnerInfoScene *scene) {
    NNSG2dBinaryFileHeader *buttonRects;
    void *buttonLayout;
    void *buttonImages;
    struct OwnerInfoRequest *request;
    void *labelLayout;
    NNSG2dBinaryFileHeader *buttonPalette;
    s32 dogIndex;
    s32 dogCount;
    s32 box;
    s32 zero1;
    s32 zero3;
    s32 zero8;
    s32 boxId;
    s32 dog;
    s32 secondFirstChar;
    struct MessageFile *messages;
    s32 markIndex;
    void *record;
    struct DogLoader *icon;
    s32 cellId;
    s32 row;
    s32 bottomY;
    s32 shiftY;
    s32 endX;
    s32 endY;
    s32 cellIndex;
    s32 index;
    s32 rowIndex;
    s32 shift;
    s32 rowNumber;
    u16 commentLine[14];
    u16 secondLine[15];

    scene->mUnk_08 = 0;
    request = &scene->mRequest;
    CopyOwnerProfile(&scene->mProfile);
    scene->mRequest.mSavedChoice = -2;
    LoadConsoleArchive(0x13);
    LoadOwnerIconImage(GetConsoleArchiveHeap(), scene->mProfile.mSignedIconNo, &scene->mIconImage);
    buttonRects = FindConsoleFile(0x13, "/ownerInfo.bnbl");
    buttonLayout = FindConsoleFile(0x13, "/ownerInfo.bncl");
    buttonImages = FindConsoleFile(0x13, "/fs_ownerInfo_obj.nce.bncd");
    labelLayout = FindConsoleFile(0x13, "/ownerInfo.bnll");
    buttonPalette = FindConsoleFile(0x13, "/fs_ownerInfo_obj.NCLR");
    SetLayerRects(2, buttonRects);
    SetLayerCellLayout(2, buttonLayout);
    SetLayerNceData(2, buttonImages);
    SetLayerPalette(2, buttonPalette);
    ResetTextBoxes();
    dogCount = 0;
    {
        s8 dogSlots[3] = {-1, -1, -1};
        u8 boxIds[7] = {0x10, 0x11, 0x12, 0x13, 0x14, 0x15, 0x3a};
        u8 labelIds[7] = {0, 1, 2, 3, 4, 5, 6};

        for (dogIndex = 0; dogIndex < 3; dogIndex++) {
            if (GetDogObject((s16) dogIndex) != NULL) {
                dogSlots[dogCount] = dogIndex;
                dogCount++;
            }
        }
        zero1 = NULL;
        zero3 = NULL;
        zero8 = 0;
        for (box = 0; box < 7; box++) {
            FindOrCreateObjTextBox(0, buttonImages, buttonLayout, boxIds[box], 0);
            ClearTextBoxByKey(0, boxIds[box]);
            boxId = boxIds[box];
            switch (boxId) {
                case 0x10:
                case 0x11:
                case 0x12:
                    dog = dogSlots[box];
                    if (dog != -1) {
                        PrintTextBox(0, labelLayout, boxIds[box], labelIds[box], GetDogNameText(GetDogObject(dog)));
                    }
                    break;
                case 0x13:
                    PrintTextBox(0, labelLayout, boxId, labelIds[box], scene->mProfile.mNickName);
                    break;
                case 0x14:
                    MIi_CpuCopy16(scene->mProfile.mComment, commentLine, 0x1a);
                    commentLine[13] = 0xa;
                    MIi_CpuCopy16(scene->mProfile.mCommentSecondLine, secondLine, 0x1a);
                    secondFirstChar = secondLine[0];
                    secondLine[13] = 0;
                    if (secondFirstChar == 0) {
                        commentLine[13] = 0;
                    }
                    PrintTextBox(0, labelLayout, boxIds[box], labelIds[box], commentLine);
                    break;
                case 0x15:
                    messages = gMessageFiles->mMessages[11];
                    PrintTextBox(
                        0, labelLayout, boxIds[box], labelIds[box],
                        GetMessageTextById(messages, GetTrainerRank(scene->mProfile.mTrainerPoints) + 0x2f45, zero3));
                    break;
                case 0x3a:
                    PrintTextBox(0, labelLayout, boxIds[box], labelIds[box],
                                 GetMessageTextById(gMessageFiles->mMessages[11], 0x2f78, zero1));
                    break;
            }
        }
    }
    QueueCellImageUpload(2, 7, 0xa, scene->mIconImage.mCellLayout, scene->mIconImage.mNceData,
                         scene->mIconImage.mPalette, 0, 0);
    markIndex = 0;
    for (dogIndex = 0; dogIndex < 3; dogIndex++) {
        record = GetDogObject((s16) dogIndex);
        if (record != NULL) {
            icon = GetDogLoader(GetDogIndex(record));
            cellId = gOwnerInfoDogCellIds[markIndex];
            QueueCellImageUpload(2, cellId, GetCellPalette(2, cellId), icon->mCellLayout, icon->mNceData,
                                 icon->mPalette, 0, 0);
            markIndex++;
        }
    }
    InitNumberDisplay(&scene->mBirthMonthText, 2, 0x2d, 0x16, 2, scene->mProfile.mBirthMonth, 1, 0);
    InitNumberDisplay(&scene->mBirthDayText, 2, 0x2d, 0x19, 2, scene->mProfile.mBirthDay, 1, 0);
    InitNumberDisplay(&scene->mTrainerPointsText, 2, 0x21, 0x1b, 5, scene->mProfile.mTrainerPoints, 1, 0);
    {
        u8 rectPairs[4][2] = {{0, 0}, {2, 0x3c}, {1, 0x3d}, {3, 0x3e}};

        for (row = 0; row < 4; row++) {
            bottomY = GetCellLayoutY(2, rectPairs[row][1]);
            shiftY = bottomY - GetCellLayoutY(2, rectPairs[row][0]) << 0xc;
            scene->mButtonShiftY[row] = shiftY;
        }
    }
    endX = GetCellLayoutX(2, 0x41);
    scene->mIconShiftX = endX - GetCellLayoutX(2, 7) << 0xc;
    endY = GetCellLayoutY(2, 0x41);
    scene->mIconShiftY = endY - GetCellLayoutY(2, 7) << 0xc;
    for (cellIndex = 0; cellIndex < 0x43; cellIndex++) {
        SetCellVisible(2, (u16) cellIndex, 0);
    }
    gConsole->mTextBoxPool.mUnk_7350 = 4;
    gConsole->mTextBoxPool.mUnk_7354 = 0;
    LoadConsoleSubBg(0x13, "/fs_ownerInfo_bg.NCLR", "/fs_ownerInfo_bg.NCGR", "/fs_ownerInfo_bg.NSCR",
                     "/fs_option_bg.NSCR");
    if (gConsole->mPrevScene != 0xf) {
        if (request->mShowInfoPage != 0) {
            scene->mState = 0;
            scene->mSlideY = 0;
            scene->mBlendLevel = 0x10000;
            scene->mIconOffsetX = 0;
            scene->mIconOffsetY = 0;
            for (index = 0; index < 4; index++) {
                if (index == 0) {
                    scene->mButtonOffsets[index].mX = -0x100000;
                } else {
                    scene->mButtonOffsets[index].mX = 0;
                }
                scene->mButtonOffsets[index].mY = 0;
            }
            scene->mPageSlideY = 0;
            scene->mEditButtonSlideX = 0;
            scene->mEditCellsSlideX = -0x100000;
            scene->mInfoBgLoaded = 1;
            StartSubFadeToClear(0x14);
        } else {
            scene->mState = 6;
            scene->mSlideY = 0;
            scene->mBlendLevel = 0x10000;
            scene->mIconOffsetX = scene->mIconShiftX;
            scene->mIconOffsetY = scene->mIconShiftY;
            for (rowIndex = 0; rowIndex < 4; rowIndex++) {
                scene->mButtonOffsets[rowIndex].mX = 0;
                shift = scene->mButtonShiftY[rowIndex];
                scene->mButtonOffsets[rowIndex].mY = shift;
            }
            scene->mPageSlideY = 0x50000;
            scene->mEditButtonSlideX = 0x3c000;
            scene->mEditCellsSlideX = 0;
            scene->mInfoBgLoaded = 0;
            LoadConsoleSubScreenMap(0x13, "fs_ownerEdit_bg.NSCR", 1);
            StartSubFadeToClear(0x14);
        }
    } else {
        scene->mState = 0;
        scene->mSlideY = 0xb4000;
        scene->mBlendLevel = 0;
        scene->mIconOffsetX = 0;
        scene->mIconOffsetY = 0xb4000;
        for (rowNumber = 0; rowNumber < 4; rowNumber++) {
            if (rowNumber == 0) {
                scene->mButtonOffsets[rowNumber].mX = -0x100000;
            } else {
                scene->mButtonOffsets[rowNumber].mX = 0;
            }
            scene->mButtonOffsets[rowNumber].mY = 0xb4000;
        }
        scene->mPageSlideY = 0xb4000;
        scene->mEditButtonSlideX = 0x3c000;
        scene->mUnk_48 = 0;
        scene->mEditCellsSlideX = -0x100000;
        scene->mInfoBgLoaded = 1;
        PlaceKeepBackSlideOut();
        SetKeepTouchEnabled(0);
        PlayCommonSound(0x2d);
    }
    scene->mNextState = scene->mState;
    UpdateOwnerInfoSceneCells(scene);
}

struct SceneHandlers gOwnerInfoSceneHandlers = {0,
                                                'nfo@',
                                                'OpPI',
                                                InitOwnerInfoScene,
                                                NopUpdateOwnerInfoScene,
                                                NopSetupOwnerInfoSceneMain,
                                                UpdateOwnerInfoSceneMain,
                                                OwnerInfoSceneBeforeTransfer,
                                                (s32(*)()) NopOwnerInfoSceneAfterTransfer,
                                                NopSetupOwnerInfoSceneEnter,
                                                UpdateOwnerInfoSceneEnter,
                                                NopSetupOwnerInfoSceneLeave,
                                                UpdateOwnerInfoSceneLeave};

void NopUpdateOwnerInfoScene(void) {}

void NopSetupOwnerInfoSceneMain(void) {}

static inline s32 IsPointInOwnerInfoRect(RectTableEntry *rects, s32 rectIndex, u32 touchX, u32 touchY) {
    RectTableEntry *rect = &rects[rectIndex];
    u32 left = GetLayoutAxisStartX(rects[rectIndex].mAxisX, rect->mWidth);
    u32 top = GetLayoutAxisStartY(rect->mAxisY, rect->mHeight);
    u32 right = left + rect->mWidth;
    u32 bottom = top + rect->mHeight;

    if (left <= touchX && touchX <= right && top <= touchY && touchY <= bottom) {
        return 1;
    }
    return 0;
}

static inline s32 SubtractOwnerInfoFx32(s32 value, s32 amount) {
    enum { OWNER_INFO_DIFFERENCE_UNUSED } result = value;

    result -= amount;
    return result;
}

static inline s32 AddOwnerInfoFx32(s32 value, s32 amount) {
    enum { OWNER_INFO_SUM_UNUSED } result = value;

    result += amount;
    return result;
}

void UpdateOwnerInfoSceneMain(struct OwnerInfoScene *scene) {
    s32 picked;
    s32 editPicked;
    struct OwnerInfoRequest *request;
    s32 firstTouchX;
    s32 editTouchX;
    s32 row;
    s32 firstTouchY;
    s32 editTouchY;
    s32 arrived;

    scene->mState = scene->mNextState;
    request = &scene->mRequest;
    switch (scene->mState) {
        case 0:
            if (IsSubBrightnessFadeClear() == 0) {
                break;
            }
            arrived = 1;
            scene->mSlideY = SubtractOwnerInfoFx32(scene->mSlideY, 0x7800);
            if (scene->mSlideY <= 0) {
                scene->mSlideY = 0;
            } else {
                arrived = 0;
            }
            scene->mBlendLevel = AddOwnerInfoFx32(scene->mBlendLevel, 0x71c);
            if (scene->mBlendLevel >= 0x10000) {
                scene->mBlendLevel = 0x10000;
            } else {
                arrived = 0;
            }
            for (row = 0; row < 4; row++) {
                scene->mButtonOffsets[row].mY = SubtractOwnerInfoFx32(scene->mButtonOffsets[row].mY, 0x7800);
                if (scene->mButtonOffsets[row].mY <= 0) {
                    scene->mButtonOffsets[row].mY = 0;
                } else {
                    arrived = 0;
                }
            }
            scene->mPageSlideY = SubtractOwnerInfoFx32(scene->mPageSlideY, 0x7800);
            if (scene->mPageSlideY <= 0) {
                scene->mPageSlideY = 0;
            } else {
                arrived = 0;
            }
            scene->mIconOffsetY = SubtractOwnerInfoFx32(scene->mIconOffsetY, 0x7800);
            if (scene->mIconOffsetY <= 0) {
                scene->mIconOffsetY = 0;
            } else {
                arrived = 0;
            }
            if (arrived != 0) {
                scene->mNextState = 1;
                StartKeepBackSlideIn();
                if (gConsole->mPrevScene == 0xf) {
                    PlayCommonSound(0x2e);
                }
            }
            break;
        case 1:
            scene->mEditButtonSlideX = SubtractOwnerInfoFx32(scene->mEditButtonSlideX, 0x6000);
            if (scene->mEditButtonSlideX <= 0) {
                scene->mEditButtonSlideX = 0;
                scene->mNextState = 2;
            }
            break;
        case 2:
            SetKeepTouchEnabled(1);
            if (gConsole->mKeepPress == 1) {
                scene->mNextState = 3;
                return;
            }
            if (gConsole->mSubTouchEnabled == 0) {
                break;
            }
            firstTouchX = gTouchState.mX;
            firstTouchY = gTouchState.mY;
            if (FindRectAtPoint(2, firstTouchX, firstTouchY) == 0) {
                InitButton(&scene->mButton, 2, 0x20, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
                PressButton(&scene->mButton, firstTouchX, firstTouchY);
                scene->mChoice = -2;
                scene->mNextState = 7;
                SetKeepTouchEnabled(0);
                SetKeepTouchEnabled(0);
                PlayCommonSound(0x2f);
                return;
            }
            if ((gTouchState.mFlags & 2) == 0) {
                break;
            }
            picked = 1;
            if (IsPointInOwnerInfoRect(gConsole->mLayers[2].mRects->mEntries, 5, firstTouchX, firstTouchY)) {
                scene->mChoice = 0;
            } else if (IsPointInOwnerInfoRect(gConsole->mLayers[2].mRects->mEntries, 6, firstTouchX, firstTouchY)) {
                scene->mChoice = 1;
            } else if (IsPointInOwnerInfoRect(gConsole->mLayers[2].mRects->mEntries, 7, firstTouchX, firstTouchY)) {
                scene->mChoice = 2;
            } else if (IsPointInOwnerInfoRect(gConsole->mLayers[2].mRects->mEntries, 8, firstTouchX, firstTouchY)) {
                scene->mChoice = 3;
            } else {
                picked = 0;
            }
            if (picked == 0) {
                break;
            }
            if (scene->mChoice == 0) {
                InitButton(&scene->mButton, 2, 7, 0, 0, 0, 1, 2, 2, 0xa, 0xa);
                SetCellVisible(2, 0x42, 1);
            } else {
                InitButton(&scene->mButton, 2, gOwnerInfoButtonCells[scene->mChoice].mCellIds[0], 1, 4, 5, 0, 0, 0, 0xa,
                           0xa);
            }
            PressButton(&scene->mButton, firstTouchX, firstTouchY);
            request->mShowInfoPage = 1;
            scene->mNextState = 7;
            SetKeepTouchEnabled(0);
            PlayCommonSound(2);
            break;
        case 3:
            if (gConsole->mKeepPressDone == 1) {
                scene->mNextState = 9;
                StartKeepBackSlideOut();
                PlayCommonSound(0x35);
            }
            break;
        case 4:
            arrived = 1;
            if (scene->mInfoBgLoaded != 0) {
                scene->mBlendLevel = SubtractOwnerInfoFx32(scene->mBlendLevel, 0x2492);
                if (scene->mBlendLevel <= 0) {
                    struct ScreenMapData *screenData;

                    scene->mBlendLevel = 0;
                    if (NNS_G2dGetUnpackedScreenData(FindConsoleFile(0x13, "fs_ownerEdit_bg.NSCR"), &screenData) != 0) {
                        NNS_GfdRegisterNewVramTransferTask(0x19, 0, &screenData->mData, 0x800);
                    }
                    scene->mInfoBgLoaded = 0;
                } else {
                    arrived = 0;
                }
            }
            for (row = 0; row < 4; row++) {
                scene->mButtonOffsets[row].mY = AddOwnerInfoFx32(scene->mButtonOffsets[row].mY, 0x7800);
                if (scene->mButtonOffsets[row].mY >= scene->mButtonShiftY[row]) {
                    scene->mButtonOffsets[row].mY = scene->mButtonShiftY[row];
                } else {
                    arrived = 0;
                }
            }
            scene->mIconOffsetY = AddOwnerInfoFx32(scene->mIconOffsetY, 0x7800);
            if (scene->mIconOffsetY >= scene->mIconShiftY) {
                scene->mIconOffsetY = scene->mIconShiftY;
            } else {
                arrived = 0;
            }
            scene->mPageSlideY = AddOwnerInfoFx32(scene->mPageSlideY, 0x7800);
            if (scene->mPageSlideY >= 0x50000) {
                scene->mPageSlideY = 0x50000;
            } else {
                arrived = 0;
            }
            scene->mEditButtonSlideX = AddOwnerInfoFx32(scene->mEditButtonSlideX, 0x6000);
            if (scene->mEditButtonSlideX >= 0x3c000) {
                scene->mEditButtonSlideX = 0x3c000;
            } else {
                arrived = 0;
            }
            if (arrived != 0) {
                scene->mNextState = 5;
            }
            break;
        case 5:
            arrived = 1;
            scene->mBlendLevel = AddOwnerInfoFx32(scene->mBlendLevel, 0x2492);
            if (scene->mBlendLevel >= 0x10000) {
                scene->mBlendLevel = 0x10000;
            } else {
                arrived = 0;
            }
            scene->mEditCellsSlideX = AddOwnerInfoFx32(scene->mEditCellsSlideX, 0x11111);
            if (scene->mEditCellsSlideX >= 0) {
                scene->mEditCellsSlideX = 0;
            } else {
                arrived = 0;
            }
            scene->mButtonOffsets[0].mX = AddOwnerInfoFx32(scene->mButtonOffsets[0].mX, 0x11111);
            if (scene->mButtonOffsets[0].mX >= 0) {
                scene->mButtonOffsets[0].mX = 0;
            } else {
                arrived = 0;
            }
            scene->mIconOffsetX = SubtractOwnerInfoFx32(scene->mIconOffsetX, FX_Div(-scene->mIconShiftX, 0xf000));
            if (scene->mIconOffsetX <= scene->mIconShiftX) {
                scene->mIconOffsetX = scene->mIconShiftX;
            } else {
                arrived = 0;
            }
            if (arrived != 0) {
                scene->mNextState = 6;
            }
            break;
        case 6:
            SetKeepTouchEnabled(1);
            if (gConsole->mKeepPress == 1) {
                PlayCommonSound(0x41);
                scene->mNextState = 8;
                return;
            }
            if (gConsole->mSubTouchEnabled == 0) {
                break;
            }
            editTouchX = gTouchState.mX;
            editTouchY = gTouchState.mY;
            if ((gTouchState.mFlags & 2) == 0) {
                break;
            }
            editPicked = 1;
            if (IsPointInOwnerInfoRect(gConsole->mLayers[2].mRects->mEntries, 1, editTouchX, editTouchY)) {
                scene->mChoice = 0;
            } else if (IsPointInOwnerInfoRect(gConsole->mLayers[2].mRects->mEntries, 2, editTouchX, editTouchY)) {
                scene->mChoice = 1;
            } else if (IsPointInOwnerInfoRect(gConsole->mLayers[2].mRects->mEntries, 3, editTouchX, editTouchY)) {
                scene->mChoice = 2;
            } else if (IsPointInOwnerInfoRect(gConsole->mLayers[2].mRects->mEntries, 4, editTouchX, editTouchY)) {
                scene->mChoice = 3;
            } else {
                editPicked = 0;
            }
            if (editPicked == 0) {
                break;
            }
            InitButton(&scene->mButton, 2, gOwnerInfoButtonCells[scene->mChoice].mCellIds[0], 1, 4, 5, 0, 0, 0, 0xa,
                       0xa);
            PressButton(&scene->mButton, editTouchX, editTouchY);
            request->mShowInfoPage = 0;
            scene->mNextState = 7;
            SetKeepTouchEnabled(0);
            PlayCommonSound(2);
            break;
        case 7:
            if (UpdateButton(&scene->mButton) != NULL) {
                if (scene->mChoice == -2) {
                    scene->mNextState = 4;
                } else {
                    StartSubFadeToFadedPositive(0x14);
                    scene->mNextState = 0xc;
                }
            }
            if (scene->mButton.mState == BUTTON_STATE_RELEASED) {
                SetCellVisible(2, 0x42, 0);
            }
            break;
        case 8:
            if (gConsole->mKeepPressDone == 1) {
                scene->mNextState = 0xb;
                SetKeepTouchEnabled(0);
            }
            break;
        case 9:
            arrived = 1;
            scene->mSlideY = AddOwnerInfoFx32(scene->mSlideY, 0x7800);
            if (scene->mSlideY >= 0xb4000) {
                scene->mSlideY = 0xb4000;
            } else {
                arrived = 0;
            }
            scene->mBlendLevel = SubtractOwnerInfoFx32(scene->mBlendLevel, 0xaaa);
            if (scene->mBlendLevel <= 0) {
                scene->mBlendLevel = 0;
            }
            for (row = 0; row < 4; row++) {
                scene->mButtonOffsets[row].mY = AddOwnerInfoFx32(scene->mButtonOffsets[row].mY, 0x7800);
                if (scene->mButtonOffsets[row].mY >= 0xb4000) {
                    scene->mButtonOffsets[row].mY = 0xb4000;
                } else {
                    arrived = 0;
                }
            }
            scene->mPageSlideY = AddOwnerInfoFx32(scene->mPageSlideY, 0x7800);
            if (scene->mPageSlideY >= 0xb4000) {
                scene->mPageSlideY = 0xb4000;
            } else {
                arrived = 0;
            }
            scene->mIconOffsetY = AddOwnerInfoFx32(scene->mIconOffsetY, 0x7800);
            if (scene->mIconOffsetY >= 0xb4000) {
                scene->mIconOffsetY = 0xb4000;
            } else {
                arrived = 0;
            }
            scene->mEditCellsSlideX = SubtractOwnerInfoFx32(scene->mEditCellsSlideX, 0x11111);
            if (scene->mEditCellsSlideX <= -0x100000) {
                scene->mEditCellsSlideX = -0x100000;
            } else {
                arrived = 0;
            }
            scene->mEditButtonSlideX = AddOwnerInfoFx32(scene->mEditButtonSlideX, 0x6000);
            if (scene->mEditButtonSlideX >= 0x3c000) {
                scene->mEditButtonSlideX = 0x3c000;
            } else {
                arrived = 0;
            }
            if (arrived != 0) {
                request->mSavedChoice = -1;
                RequestConsoleScene(0xf);
            }
            break;
        case 10:
            arrived = 1;
            if (scene->mInfoBgLoaded == 0) {
                scene->mBlendLevel = SubtractOwnerInfoFx32(scene->mBlendLevel, 0x2492);
                if (scene->mBlendLevel <= 0) {
                    struct ScreenMapData *screenData;

                    scene->mBlendLevel = 0;
                    if (NNS_G2dGetUnpackedScreenData(FindConsoleFile(0x13, "fs_ownerInfo_bg.NSCR"), &screenData) != 0) {
                        NNS_GfdRegisterNewVramTransferTask(0x19, 0, &screenData->mData, 0x800);
                    }
                    scene->mInfoBgLoaded = 1;
                } else {
                    arrived = 0;
                }
            } else {
                scene->mBlendLevel = AddOwnerInfoFx32(scene->mBlendLevel, 0x2492);
                if (scene->mBlendLevel >= 0x10000) {
                    scene->mBlendLevel = 0x10000;
                } else {
                    arrived = 0;
                }
            }
            for (row = 0; row < 4; row++) {
                scene->mButtonOffsets[row].mY = SubtractOwnerInfoFx32(scene->mButtonOffsets[row].mY, 0x7800);
                if (scene->mButtonOffsets[row].mY <= 0) {
                    scene->mButtonOffsets[row].mY = 0;
                } else {
                    arrived = 0;
                }
            }
            scene->mIconOffsetY = SubtractOwnerInfoFx32(scene->mIconOffsetY, 0x7800);
            if (scene->mIconOffsetY <= 0) {
                scene->mIconOffsetY = 0;
            } else {
                arrived = 0;
            }
            scene->mPageSlideY = SubtractOwnerInfoFx32(scene->mPageSlideY, 0x7800);
            if (scene->mPageSlideY <= 0) {
                scene->mPageSlideY = 0;
            } else {
                arrived = 0;
            }
            scene->mEditButtonSlideX = SubtractOwnerInfoFx32(scene->mEditButtonSlideX, 0x6000);
            if (scene->mEditButtonSlideX <= 0) {
                scene->mEditButtonSlideX = 0;
            } else {
                arrived = 0;
            }
            if (arrived != 0) {
                scene->mNextState = 2;
            }
            break;
        case 11:
            arrived = 1;
            scene->mEditCellsSlideX = SubtractOwnerInfoFx32(scene->mEditCellsSlideX, 0x11111);
            if (scene->mEditCellsSlideX <= -0x100000) {
                scene->mEditCellsSlideX = -0x100000;
            } else {
                arrived = 0;
            }
            scene->mButtonOffsets[0].mX = SubtractOwnerInfoFx32(scene->mButtonOffsets[0].mX, 0x11111);
            if (scene->mButtonOffsets[0].mX <= -0x100000) {
                scene->mButtonOffsets[0].mX = -0x100000;
            } else {
                arrived = 0;
            }
            scene->mIconOffsetX = AddOwnerInfoFx32(scene->mIconOffsetX, FX_Div(-scene->mIconShiftX, 0xf000));
            if (scene->mIconOffsetX >= 0) {
                scene->mIconOffsetX = 0;
            } else {
                arrived = 0;
            }
            if (arrived != 0) {
                scene->mNextState = 10;
                PlayCommonSound(0x2e);
            }
            break;
        case 12:
            if (IsSubBrightnessFadeFaded() == 0) {
                break;
            }
            request->mSavedChoice = scene->mChoice;
            switch (request->mSavedChoice) {
                case 0:
                    RequestConsoleScene(0x12);
                    break;
                case 2:
                    RequestConsoleScene(0x13);
                    break;
            }
            break;
    }
    UpdateOwnerInfoSceneCells(scene);
}
