#include "Menu/owner_info_scene.h"
#include "System/frame_loop_and_fading.h"
#include "System/debug_monitor.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Sound/sound_effect_players.h"
#include "Text/message_file_lookup.h"
#include "Text/message_file_loading.h"
#include "Text/text_box_drawing.h"
#include "Menu/kept_button_slides.h"
#include "Menu/item_group_scene.h"
#include "Menu/console_file_lookup.h"
#include "Graphics/cell_layout_geometry.h"
#include "Menu/owner_info_cells.h"
#include "Menu/owner_info_fades.h"
#include "fixed_divide_and_inverse.h"
#include "layout_label_position.h"
#include "Menu/console_scene_switching.h"
#include "vram_transfer_queue.h"
#include "Dog/dog_anim_buffer_pool.h"
#include "Field/field_info_states.h"
#include "Item/item_icons_and_counts.h"

#define OWNER_INFO_CHOICE_ICON 0
#define OWNER_INFO_CHOICE_BIRTH 2
#define OWNER_INFO_CHOICE_BACK (-1)

#define OWNER_INFO_CHOICE_NAME 1
#define OWNER_INFO_CHOICE_COMMENT 3
#define OWNER_INFO_CHOICE_EDIT (-2)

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
    s32 boxId;
    s32 dogSlot;
    s32 secondFirstChar;
    struct MessageFile *messages;
    s32 markIndex;
    void *dog;
    struct DogLoader *loader;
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
    LoadConsoleArchive(CONSOLE_ARCHIVE_OP_P_INFO);
    LoadOwnerIconImage(GetConsoleArchiveHeap(), scene->mProfile.mSignedIconNo, &scene->mIconImage);
    buttonRects = FindConsoleFile(CONSOLE_ARCHIVE_OP_P_INFO, "/ownerInfo.bnbl");
    buttonLayout = FindConsoleFile(CONSOLE_ARCHIVE_OP_P_INFO, "/ownerInfo.bncl");
    buttonImages = FindConsoleFile(CONSOLE_ARCHIVE_OP_P_INFO, "/fs_ownerInfo_obj.nce.bncd");
    labelLayout = FindConsoleFile(CONSOLE_ARCHIVE_OP_P_INFO, "/ownerInfo.bnll");
    buttonPalette = FindConsoleFile(CONSOLE_ARCHIVE_OP_P_INFO, "/fs_ownerInfo_obj.NCLR");
    SetLayerRects(2, buttonRects);
    SetLayerCellLayout(CELL_LAYER_SUB, buttonLayout);
    SetLayerNceData(CELL_LAYER_SUB, buttonImages);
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
        for (box = 0; box < 7; box++) {
            FindOrCreateObjTextBox(0, buttonImages, buttonLayout, boxIds[box], 0);
            ClearTextBoxByKey(0, boxIds[box]);
            boxId = boxIds[box];
            switch (boxId) {
                case 0x10:
                case 0x11:
                case 0x12:
                    dogSlot = dogSlots[box];
                    if (dogSlot != -1) {
                        PrintTextBox(0, labelLayout, boxIds[box], labelIds[box], GetDogNameText(GetDogObject(dogSlot)));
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
                        GetMessageTextById(messages, GetTrainerRank(scene->mProfile.mTrainerPoints) + 0x2f45, NULL));
                    break;
                case 0x3a:
                    PrintTextBox(0, labelLayout, boxIds[box], labelIds[box],
                                 GetMessageTextById(gMessageFiles->mMessages[11], 0x2f78, NULL));
                    break;
            }
        }
    }
    QueueCellImageUpload(2, 7, 0xa, scene->mIconImage.mCellLayout, scene->mIconImage.mNceData,
                         scene->mIconImage.mPalette, 0, 0);
    markIndex = 0;
    for (dogIndex = 0; dogIndex < 3; dogIndex++) {
        dog = GetDogObject((s16) dogIndex);
        if (dog != NULL) {
            loader = GetDogLoader(GetDogIndex(dog));
            cellId = gOwnerInfoDogCellIds[markIndex];
            QueueCellImageUpload(2, cellId, GetCellPalette(2, cellId), loader->mCellLayout, loader->mNceData,
                                 loader->mPalette, 0, 0);
            markIndex++;
        }
    }
    InitNumberDisplay(&scene->mBirthMonthText, 2, 0x2d, 0x16, 2, scene->mProfile.mBirthMonth, TRUE, 0);
    InitNumberDisplay(&scene->mBirthDayText, 2, 0x2d, 0x19, 2, scene->mProfile.mBirthDay, TRUE, 0);
    InitNumberDisplay(&scene->mTrainerPointsText, 2, 0x21, 0x1b, 5, scene->mProfile.mTrainerPoints, TRUE, 0);
    {
        u8 rectPairs[4][2] = {{0, 0}, {2, 0x3c}, {1, 0x3d}, {3, 0x3e}};

        for (row = 0; row < 4; row++) {
            bottomY = GetCellLayoutY(2, rectPairs[row][1]);
            shiftY = TO_FIXED12(bottomY - GetCellLayoutY(2, rectPairs[row][0]));
            scene->mButtonShiftY[row] = shiftY;
        }
    }
    endX = GetCellLayoutX(CELL_LAYER_SUB, 0x41);
    scene->mIconShiftX = TO_FIXED12(endX - GetCellLayoutX(2, 7));
    endY = GetCellLayoutY(2, 0x41);
    scene->mIconShiftY = TO_FIXED12(endY - GetCellLayoutY(2, 7));
    for (cellIndex = 0; cellIndex < 0x43; cellIndex++) {
        SetCellVisible(CELL_LAYER_SUB, (u16) cellIndex, FALSE);
    }
    gConsole->mTextBoxPool.mSubBgSetupKind = 4;
    gConsole->mTextBoxPool.mWipeOnLeave = FALSE;
    LoadConsoleSubBg(CONSOLE_ARCHIVE_OP_P_INFO, "/fs_ownerInfo_bg.NCLR", "/fs_ownerInfo_bg.NCGR",
                     "/fs_ownerInfo_bg.NSCR", "/fs_option_bg.NSCR");
    if (gConsole->mPrevScene != SCENE_OPTION_TOP) {
        if (request->mShowInfoPage) {
            scene->mState = OWNER_INFO_STATE_SLIDE_IN;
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
            scene->mInfoBgLoaded = TRUE;
            StartSubFadeToClear(0x14);
        } else {
            scene->mState = OWNER_INFO_STATE_EDIT;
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
            scene->mInfoBgLoaded = FALSE;
            LoadConsoleSubScreenMap(CONSOLE_ARCHIVE_OP_P_INFO, "fs_ownerEdit_bg.NSCR", 1);
            StartSubFadeToClear(0x14);
        }
    } else {
        scene->mState = OWNER_INFO_STATE_SLIDE_IN;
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
        scene->mInfoBgLoaded = TRUE;
        PlaceKeepBackSlideOut();
        SetKeepTouchEnabled(FALSE);
        PlayCommonSound(COMMON_SOUND_OWNER_INFO_OPEN);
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

static inline BOOL IsPointInOwnerInfoRect(RectTableEntry *rects, s32 rectIndex, u32 touchX, u32 touchY) {
    RectTableEntry *rect = &rects[rectIndex];
    u32 left = GetLayoutAxisStartX(rects[rectIndex].mAxisX, rect->mWidth);
    u32 top = GetLayoutAxisStartY(rect->mAxisY, rect->mHeight);
    u32 right = left + rect->mWidth;
    u32 bottom = top + rect->mHeight;

    if (left <= touchX && touchX <= right && top <= touchY && touchY <= bottom) {
        return TRUE;
    }
    return FALSE;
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
    BOOL picked;
    BOOL editPicked;
    struct OwnerInfoRequest *request;
    s32 firstTouchX;
    s32 editTouchX;
    s32 row;
    s32 firstTouchY;
    s32 editTouchY;
    BOOL arrived;

    scene->mState = scene->mNextState;
    request = &scene->mRequest;
    switch (scene->mState) {
        case OWNER_INFO_STATE_SLIDE_IN:
            if (!IsSubBrightnessFadeClear()) {
                break;
            }
            arrived = TRUE;
            scene->mSlideY = SubtractOwnerInfoFx32(scene->mSlideY, 0x7800);
            if (scene->mSlideY <= 0) {
                scene->mSlideY = 0;
            } else {
                arrived = FALSE;
            }
            scene->mBlendLevel = AddOwnerInfoFx32(scene->mBlendLevel, 0x71c);
            if (scene->mBlendLevel >= 0x10000) {
                scene->mBlendLevel = 0x10000;
            } else {
                arrived = FALSE;
            }
            for (row = 0; row < 4; row++) {
                scene->mButtonOffsets[row].mY = SubtractOwnerInfoFx32(scene->mButtonOffsets[row].mY, 0x7800);
                if (scene->mButtonOffsets[row].mY <= 0) {
                    scene->mButtonOffsets[row].mY = 0;
                } else {
                    arrived = FALSE;
                }
            }
            scene->mPageSlideY = SubtractOwnerInfoFx32(scene->mPageSlideY, 0x7800);
            if (scene->mPageSlideY <= 0) {
                scene->mPageSlideY = 0;
            } else {
                arrived = FALSE;
            }
            scene->mIconOffsetY = SubtractOwnerInfoFx32(scene->mIconOffsetY, 0x7800);
            if (scene->mIconOffsetY <= 0) {
                scene->mIconOffsetY = 0;
            } else {
                arrived = FALSE;
            }
            if (arrived) {
                scene->mNextState = OWNER_INFO_STATE_EDIT_BUTTON_IN;
                StartKeepBackSlideIn();
                if (gConsole->mPrevScene == SCENE_OPTION_TOP) {
                    PlayCommonSound(COMMON_SOUND_OWNER_INFO_PAGE_IN);
                }
            }
            break;
        case OWNER_INFO_STATE_EDIT_BUTTON_IN:
            scene->mEditButtonSlideX = SubtractOwnerInfoFx32(scene->mEditButtonSlideX, 0x6000);
            if (scene->mEditButtonSlideX <= 0) {
                scene->mEditButtonSlideX = 0;
                scene->mNextState = OWNER_INFO_STATE_INFO;
            }
            break;
        case OWNER_INFO_STATE_INFO:
            SetKeepTouchEnabled(TRUE);
            if (gConsole->mKeepPress == KEEP_PRESS_BACK) {
                scene->mNextState = OWNER_INFO_STATE_INFO_BACK;
                return;
            }
            if (!gConsole->mSubTouchEnabled) {
                break;
            }
            firstTouchX = gTouchState.mX;
            firstTouchY = gTouchState.mY;
            if (FindRectAtPoint(CELL_LAYER_SUB, firstTouchX, firstTouchY) == 0) {
                InitButton(&scene->mButton, CELL_LAYER_SUB, 0x20, FALSE, 0, 0, TRUE, 2, 2, 0xa, 0xa);
                PressButton(&scene->mButton, firstTouchX, firstTouchY);
                scene->mChoice = OWNER_INFO_CHOICE_EDIT;
                scene->mNextState = OWNER_INFO_STATE_BUTTON_PRESS;
                SetKeepTouchEnabled(FALSE);
                SetKeepTouchEnabled(FALSE);
                PlayCommonSound(COMMON_SOUND_OWNER_INFO_EDIT_BUTTON);
                return;
            }
            if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) == 0) {
                break;
            }
            picked = TRUE;
            if (IsPointInOwnerInfoRect(gConsole->mLayers[2].mRects->mEntries, 5, firstTouchX, firstTouchY)) {
                scene->mChoice = OWNER_INFO_CHOICE_ICON;
            } else if (IsPointInOwnerInfoRect(gConsole->mLayers[2].mRects->mEntries, 6, firstTouchX, firstTouchY)) {
                scene->mChoice = OWNER_INFO_CHOICE_NAME;
            } else if (IsPointInOwnerInfoRect(gConsole->mLayers[2].mRects->mEntries, 7, firstTouchX, firstTouchY)) {
                scene->mChoice = OWNER_INFO_CHOICE_BIRTH;
            } else if (IsPointInOwnerInfoRect(gConsole->mLayers[2].mRects->mEntries, 8, firstTouchX, firstTouchY)) {
                scene->mChoice = OWNER_INFO_CHOICE_COMMENT;
            } else {
                picked = FALSE;
            }
            if (!picked) {
                break;
            }
            if (scene->mChoice == OWNER_INFO_CHOICE_ICON) {
                InitButton(&scene->mButton, CELL_LAYER_SUB, 7, FALSE, 0, 0, TRUE, 2, 2, 0xa, 0xa);
                SetCellVisible(CELL_LAYER_SUB, 0x42, TRUE);
            } else {
                InitButton(&scene->mButton, CELL_LAYER_SUB, gOwnerInfoButtonCells[scene->mChoice].mCellIds[0], TRUE, 4,
                           5, FALSE, 0, 0, 0xa, 0xa);
            }
            PressButton(&scene->mButton, firstTouchX, firstTouchY);
            request->mShowInfoPage = TRUE;
            scene->mNextState = OWNER_INFO_STATE_BUTTON_PRESS;
            SetKeepTouchEnabled(FALSE);
            PlayCommonSound(COMMON_SOUND_SELECT);
            break;
        case OWNER_INFO_STATE_INFO_BACK:
            if (gConsole->mKeepPressDone == KEEP_PRESS_BACK) {
                scene->mNextState = OWNER_INFO_STATE_SLIDE_OUT;
                StartKeepBackSlideOut();
                PlayCommonSound(COMMON_SOUND_OWNER_INFO_LEAVE);
            }
            break;
        case OWNER_INFO_STATE_TO_EDIT_OUT:
            arrived = TRUE;
            if (scene->mInfoBgLoaded) {
                scene->mBlendLevel = SubtractOwnerInfoFx32(scene->mBlendLevel, 0x2492);
                if (scene->mBlendLevel <= 0) {
                    struct ScreenMapData *screenData;

                    scene->mBlendLevel = 0;
                    if (NNS_G2dGetUnpackedScreenData(FindConsoleFile(CONSOLE_ARCHIVE_OP_P_INFO, "fs_ownerEdit_bg.NSCR"),
                                                     &screenData)) {
                        NNS_GfdRegisterNewVramTransferTask(0x19, 0, screenData->mData, 0x800);
                    }
                    scene->mInfoBgLoaded = FALSE;
                } else {
                    arrived = FALSE;
                }
            }
            for (row = 0; row < 4; row++) {
                scene->mButtonOffsets[row].mY = AddOwnerInfoFx32(scene->mButtonOffsets[row].mY, 0x7800);
                if (scene->mButtonOffsets[row].mY >= scene->mButtonShiftY[row]) {
                    scene->mButtonOffsets[row].mY = scene->mButtonShiftY[row];
                } else {
                    arrived = FALSE;
                }
            }
            scene->mIconOffsetY = AddOwnerInfoFx32(scene->mIconOffsetY, 0x7800);
            if (scene->mIconOffsetY >= scene->mIconShiftY) {
                scene->mIconOffsetY = scene->mIconShiftY;
            } else {
                arrived = FALSE;
            }
            scene->mPageSlideY = AddOwnerInfoFx32(scene->mPageSlideY, 0x7800);
            if (scene->mPageSlideY >= 0x50000) {
                scene->mPageSlideY = 0x50000;
            } else {
                arrived = FALSE;
            }
            scene->mEditButtonSlideX = AddOwnerInfoFx32(scene->mEditButtonSlideX, 0x6000);
            if (scene->mEditButtonSlideX >= 0x3c000) {
                scene->mEditButtonSlideX = 0x3c000;
            } else {
                arrived = FALSE;
            }
            if (arrived) {
                scene->mNextState = OWNER_INFO_STATE_TO_EDIT_IN;
            }
            break;
        case OWNER_INFO_STATE_TO_EDIT_IN:
            arrived = TRUE;
            scene->mBlendLevel = AddOwnerInfoFx32(scene->mBlendLevel, 0x2492);
            if (scene->mBlendLevel >= 0x10000) {
                scene->mBlendLevel = 0x10000;
            } else {
                arrived = FALSE;
            }
            scene->mEditCellsSlideX = AddOwnerInfoFx32(scene->mEditCellsSlideX, 0x11111);
            if (scene->mEditCellsSlideX >= 0) {
                scene->mEditCellsSlideX = 0;
            } else {
                arrived = FALSE;
            }
            scene->mButtonOffsets[0].mX = AddOwnerInfoFx32(scene->mButtonOffsets[0].mX, 0x11111);
            if (scene->mButtonOffsets[0].mX >= 0) {
                scene->mButtonOffsets[0].mX = 0;
            } else {
                arrived = FALSE;
            }
            scene->mIconOffsetX = SubtractOwnerInfoFx32(scene->mIconOffsetX, FX_Div(-scene->mIconShiftX, 0xf000));
            if (scene->mIconOffsetX <= scene->mIconShiftX) {
                scene->mIconOffsetX = scene->mIconShiftX;
            } else {
                arrived = FALSE;
            }
            if (arrived) {
                scene->mNextState = OWNER_INFO_STATE_EDIT;
            }
            break;
        case OWNER_INFO_STATE_EDIT:
            SetKeepTouchEnabled(TRUE);
            if (gConsole->mKeepPress == KEEP_PRESS_BACK) {
                PlayCommonSound(COMMON_SOUND_OWNER_EDIT_BACK);
                scene->mNextState = OWNER_INFO_STATE_EDIT_BACK;
                return;
            }
            if (!gConsole->mSubTouchEnabled) {
                break;
            }
            editTouchX = gTouchState.mX;
            editTouchY = gTouchState.mY;
            if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) == 0) {
                break;
            }
            editPicked = TRUE;
            if (IsPointInOwnerInfoRect(gConsole->mLayers[2].mRects->mEntries, 1, editTouchX, editTouchY)) {
                scene->mChoice = OWNER_INFO_CHOICE_ICON;
            } else if (IsPointInOwnerInfoRect(gConsole->mLayers[2].mRects->mEntries, 2, editTouchX, editTouchY)) {
                scene->mChoice = OWNER_INFO_CHOICE_NAME;
            } else if (IsPointInOwnerInfoRect(gConsole->mLayers[2].mRects->mEntries, 3, editTouchX, editTouchY)) {
                scene->mChoice = OWNER_INFO_CHOICE_BIRTH;
            } else if (IsPointInOwnerInfoRect(gConsole->mLayers[2].mRects->mEntries, 4, editTouchX, editTouchY)) {
                scene->mChoice = OWNER_INFO_CHOICE_COMMENT;
            } else {
                editPicked = FALSE;
            }
            if (!editPicked) {
                break;
            }
            InitButton(&scene->mButton, CELL_LAYER_SUB, gOwnerInfoButtonCells[scene->mChoice].mCellIds[0], TRUE, 4, 5,
                       FALSE, 0, 0, 0xa, 0xa);
            PressButton(&scene->mButton, editTouchX, editTouchY);
            request->mShowInfoPage = FALSE;
            scene->mNextState = OWNER_INFO_STATE_BUTTON_PRESS;
            SetKeepTouchEnabled(FALSE);
            PlayCommonSound(COMMON_SOUND_SELECT);
            break;
        case OWNER_INFO_STATE_BUTTON_PRESS:
            if (UpdateButton(&scene->mButton) != NULL) {
                if (scene->mChoice == OWNER_INFO_CHOICE_EDIT) {
                    scene->mNextState = OWNER_INFO_STATE_TO_EDIT_OUT;
                } else {
                    StartSubFadeToFadedPositive(0x14);
                    scene->mNextState = OWNER_INFO_STATE_FADE_OUT;
                }
            }
            if (scene->mButton.mState == BUTTON_STATE_RELEASED) {
                SetCellVisible(CELL_LAYER_SUB, 0x42, FALSE);
            }
            break;
        case OWNER_INFO_STATE_EDIT_BACK:
            if (gConsole->mKeepPressDone == KEEP_PRESS_BACK) {
                scene->mNextState = OWNER_INFO_STATE_TO_INFO_OUT;
                SetKeepTouchEnabled(FALSE);
            }
            break;
        case OWNER_INFO_STATE_SLIDE_OUT:
            arrived = TRUE;
            scene->mSlideY = AddOwnerInfoFx32(scene->mSlideY, 0x7800);
            if (scene->mSlideY >= 0xb4000) {
                scene->mSlideY = 0xb4000;
            } else {
                arrived = FALSE;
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
                    arrived = FALSE;
                }
            }
            scene->mPageSlideY = AddOwnerInfoFx32(scene->mPageSlideY, 0x7800);
            if (scene->mPageSlideY >= 0xb4000) {
                scene->mPageSlideY = 0xb4000;
            } else {
                arrived = FALSE;
            }
            scene->mIconOffsetY = AddOwnerInfoFx32(scene->mIconOffsetY, 0x7800);
            if (scene->mIconOffsetY >= 0xb4000) {
                scene->mIconOffsetY = 0xb4000;
            } else {
                arrived = FALSE;
            }
            scene->mEditCellsSlideX = SubtractOwnerInfoFx32(scene->mEditCellsSlideX, 0x11111);
            if (scene->mEditCellsSlideX <= -0x100000) {
                scene->mEditCellsSlideX = -0x100000;
            } else {
                arrived = FALSE;
            }
            scene->mEditButtonSlideX = AddOwnerInfoFx32(scene->mEditButtonSlideX, 0x6000);
            if (scene->mEditButtonSlideX >= 0x3c000) {
                scene->mEditButtonSlideX = 0x3c000;
            } else {
                arrived = FALSE;
            }
            if (arrived) {
                request->mSavedChoice = OWNER_INFO_CHOICE_BACK;
                RequestConsoleScene(SCENE_OPTION_TOP);
            }
            break;
        case OWNER_INFO_STATE_TO_INFO_IN:
            arrived = TRUE;
            if (!scene->mInfoBgLoaded) {
                scene->mBlendLevel = SubtractOwnerInfoFx32(scene->mBlendLevel, 0x2492);
                if (scene->mBlendLevel <= 0) {
                    struct ScreenMapData *screenData;

                    scene->mBlendLevel = 0;
                    if (NNS_G2dGetUnpackedScreenData(FindConsoleFile(CONSOLE_ARCHIVE_OP_P_INFO, "fs_ownerInfo_bg.NSCR"),
                                                     &screenData)) {
                        NNS_GfdRegisterNewVramTransferTask(0x19, 0, screenData->mData, 0x800);
                    }
                    scene->mInfoBgLoaded = TRUE;
                } else {
                    arrived = FALSE;
                }
            } else {
                scene->mBlendLevel = AddOwnerInfoFx32(scene->mBlendLevel, 0x2492);
                if (scene->mBlendLevel >= 0x10000) {
                    scene->mBlendLevel = 0x10000;
                } else {
                    arrived = FALSE;
                }
            }
            for (row = 0; row < 4; row++) {
                scene->mButtonOffsets[row].mY = SubtractOwnerInfoFx32(scene->mButtonOffsets[row].mY, 0x7800);
                if (scene->mButtonOffsets[row].mY <= 0) {
                    scene->mButtonOffsets[row].mY = 0;
                } else {
                    arrived = FALSE;
                }
            }
            scene->mIconOffsetY = SubtractOwnerInfoFx32(scene->mIconOffsetY, 0x7800);
            if (scene->mIconOffsetY <= 0) {
                scene->mIconOffsetY = 0;
            } else {
                arrived = FALSE;
            }
            scene->mPageSlideY = SubtractOwnerInfoFx32(scene->mPageSlideY, 0x7800);
            if (scene->mPageSlideY <= 0) {
                scene->mPageSlideY = 0;
            } else {
                arrived = FALSE;
            }
            scene->mEditButtonSlideX = SubtractOwnerInfoFx32(scene->mEditButtonSlideX, 0x6000);
            if (scene->mEditButtonSlideX <= 0) {
                scene->mEditButtonSlideX = 0;
            } else {
                arrived = FALSE;
            }
            if (arrived) {
                scene->mNextState = OWNER_INFO_STATE_INFO;
            }
            break;
        case OWNER_INFO_STATE_TO_INFO_OUT:
            arrived = TRUE;
            scene->mEditCellsSlideX = SubtractOwnerInfoFx32(scene->mEditCellsSlideX, 0x11111);
            if (scene->mEditCellsSlideX <= -0x100000) {
                scene->mEditCellsSlideX = -0x100000;
            } else {
                arrived = FALSE;
            }
            scene->mButtonOffsets[0].mX = SubtractOwnerInfoFx32(scene->mButtonOffsets[0].mX, 0x11111);
            if (scene->mButtonOffsets[0].mX <= -0x100000) {
                scene->mButtonOffsets[0].mX = -0x100000;
            } else {
                arrived = FALSE;
            }
            scene->mIconOffsetX = AddOwnerInfoFx32(scene->mIconOffsetX, FX_Div(-scene->mIconShiftX, 0xf000));
            if (scene->mIconOffsetX >= 0) {
                scene->mIconOffsetX = 0;
            } else {
                arrived = FALSE;
            }
            if (arrived) {
                scene->mNextState = OWNER_INFO_STATE_TO_INFO_IN;
                PlayCommonSound(COMMON_SOUND_OWNER_INFO_PAGE_IN);
            }
            break;
        case OWNER_INFO_STATE_FADE_OUT:
            if (!IsSubBrightnessFadeFaded()) {
                break;
            }
            request->mSavedChoice = scene->mChoice;
            switch (request->mSavedChoice) {
                case OWNER_INFO_CHOICE_ICON:
                    RequestConsoleScene(SCENE_OWNER_ICON);
                    break;
                case OWNER_INFO_CHOICE_BIRTH:
                    RequestConsoleScene(SCENE_OPTION_BIRTH);
                    break;
            }
            break;
    }
    UpdateOwnerInfoSceneCells(scene);
}
