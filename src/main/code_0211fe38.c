#include "main/code_0211fe38.h"
#include "code_020033f8.h"
#include "code_0200658c.h"
#include "code_0208e824.h"
#include "color_blend_and_background_affine.h"
#include "main/code_020cba04.h"
#include "main/code_020cbdac.h"
#include "main/code_020d21e4.h"
#include "main/code_020ee564.h"
#include "main/code_020f18dc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102e30.h"
#include "registers.h"
#include "main/code_0211fdb4.h"
#include "main/code_020d44f4.h"
#include "main/code_020dc7dc.h"

#define OWNER_ICON_STATE_INPUT 1
#define OWNER_ICON_STATE_BUTTON_PRESS 2
#define OWNER_ICON_STATE_ASK 3
#define OWNER_ICON_STATE_SLIDE_OUT 4

struct SceneHandlers gOwnerIconSceneHandlers = {0,
                                                'Icon',
                                                'OpPl',
                                                InitOwnerIconScene,
                                                NopUpdateOwnerIconScene,
                                                NopSetupOwnerIconSceneMain,
                                                UpdateOwnerIconSceneMain,
                                                OwnerIconSceneBeforeTransfer,
                                                (s32(*)()) NopOwnerIconSceneAfterTransfer,
                                                SetupOwnerIconSceneEnter,
                                                UpdateOwnerIconSceneEnter,
                                                NopSetupOwnerIconSceneLeave,
                                                UpdateOwnerIconSceneLeave};

const u8 gOwnerIconBoxIds[4] = {2, 3, 0, 0};
const u8 gOwnerIconLabelIds[4] = {0, 1, 0, 0};
const u8 gOwnerIconSlotCellIds[8] = {4, 5, 6, 7, 8, 9, 0xa, 0xb};
const u8 gOwnerIconCellIds[8] = {0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13};
const u8 gOwnerIconRectIds[8] = {2, 3, 4, 5, 6, 7, 8, 9};
const u8 gOwnerIconSlideCellIds[20] = {0,   1,   2,   3,   4,   5,   6,    7,    8,    9,
                                       0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0x11, 0x12, 0x13};

void InitOwnerIconScene(struct OwnerIconScene *scene) {
    long index;
    s32 cellIndex;
    NNSG2dBinaryFileHeader *buttonRects;
    void *buttonLayout;
    void *buttonImages;
    void *labelLayout;
    NNSG2dBinaryFileHeader *buttonPalette;
    u32 iconNo;
    s32 marker;

    scene->mUnk_08 = 0;
    scene->mState = 0;
    scene->mNextState = scene->mState;
    scene->mSlideY = 0x64000;
    scene->mBlendLevel = 0;
    CopyOwnerProfile(&scene->mProfile);
    scene->mSavedChoice = -2;
    LoadConsoleArchive(CONSOLE_ARCHIVE_OP_P_ICON);
    for (index = 1; index <= 8; index++) {
        LoadOwnerIconImage(GetConsoleArchiveHeap(), (s16) index, &scene->mIconImages[index - 1]);
    }
    buttonRects = FindConsoleFile(CONSOLE_ARCHIVE_OP_P_ICON, "/ownerIcon.bnbl");
    buttonLayout = FindConsoleFile(CONSOLE_ARCHIVE_OP_P_ICON, "/ownerIcon.bncl");
    buttonImages = FindConsoleFile(CONSOLE_ARCHIVE_OP_P_ICON, "/fs_ownerIcon_obj.nce.bncd");
    labelLayout = FindConsoleFile(CONSOLE_ARCHIVE_OP_P_ICON, "/ownerIcon.bnll");
    buttonPalette = FindConsoleFile(CONSOLE_ARCHIVE_OP_P_ICON, "/fs_ownerIcon_obj.NCLR");
    SetLayerRects(2, buttonRects);
    SetLayerCellLayout(CELL_LAYER_SUB, buttonLayout);
    SetLayerNceData(CELL_LAYER_SUB, buttonImages);
    SetLayerPalette(2, buttonPalette);
    ResetTextBoxes();
    for (index = 0; index < 2; index++) {
        FindOrCreateObjTextBox(0, buttonImages, buttonLayout, gOwnerIconBoxIds[index], 0);
        ClearTextBoxByKey(0, gOwnerIconBoxIds[index]);
        PrintTextBox(0, labelLayout, gOwnerIconBoxIds[index], gOwnerIconLabelIds[index],
                     GetMessageTextById(gMessageFiles->mMessages[11], 0xc9, index));
    }
    gConsole->mTextBoxPool.mSubBgSetupKind = 4;
    gConsole->mTextBoxPool.mWipeOnLeave = FALSE;
    LoadConsoleSubBg(CONSOLE_ARCHIVE_OP_P_ICON, "/fs_ownerIcon_bg.NCLR", "/fs_ownerIcon_bg.NCGR",
                     "/fs_ownerIcon_bg.NSCR", "/fs_option_bg.NSCR");
    for (index = 0; index < 8; index++) {
        QueueCellImageUpload(2, gOwnerIconCellIds[index], index + 6, scene->mIconImages[index].mCellLayout,
                             scene->mIconImages[index].mNceData, scene->mIconImages[index].mPalette, 0, 0);
    }
    for (index = 0; index < 8; index++) {
        scene->mMarkerOffsets[index].mX =
            GetCellLayoutX(CELL_LAYER_SUB, gOwnerIconSlotCellIds[index]) - GetCellLayoutX(CELL_LAYER_SUB, 0x14);
        scene->mMarkerOffsets[index].mY = GetCellLayoutY(2, gOwnerIconSlotCellIds[index]) - GetCellLayoutY(2, 0x14);
    }
    for (index = 0; index < 0x15; index++) {
        SetCellVisible(CELL_LAYER_SUB, (u16) index, FALSE);
    }
    PlaceKeepBackSlideOut();
    for (cellIndex = 0; cellIndex < 0x14; cellIndex++) {
        SetCellVisible(CELL_LAYER_SUB, gOwnerIconSlideCellIds[cellIndex], TRUE);
        SetCellShift(2, gOwnerIconSlideCellIds[cellIndex], 0, scene->mSlideY << 4 >> 0x10);
    }
    iconNo = scene->mProfile.mIconNo;
    if (iconNo >= 1 && iconNo <= 8) {
        SetCellVisible(CELL_LAYER_SUB, 0x14, TRUE);
        marker = iconNo - 1;
        SetCellShift(2, 0x14, scene->mMarkerOffsets[marker].mX,
                     (s16) (scene->mMarkerOffsets[marker].mY + FROM_FIXED12(scene->mSlideY)));
        SetCellShift(2, gOwnerIconCellIds[marker], 2, (s16) (FROM_FIXED12(scene->mSlideY) + 2));
    } else {
        SetCellVisible(CELL_LAYER_SUB, 0x14, FALSE);
    }
    PlayCommonSound(COMMON_SOUND_OWNER_ICON_OPEN);
}

void NopUpdateOwnerIconScene(void) {}

void NopSetupOwnerIconSceneMain(void) {}

void UpdateOwnerIconSceneMain(struct OwnerIconScene *scene) {
    s32 rectId;
    s32 state;
    BOOL arrived;
    s32 touchX;
    s32 touchY;
    s32 icon;
    struct MessageWindow *message;
    BOOL gone;
    s32 *savedChoice;
    s32 cellIndex;
    u32 iconNo;
    s32 marker;
    struct OwnerProfile storedProfile;
    struct OwnerProfile reloadedProfile;

    scene->mState = scene->mNextState;
    state = scene->mState;
    savedChoice = &scene->mSavedChoice;
    switch (state) {
        case 0:
            arrived = TRUE;
            scene->mSlideY -= 0x6aaa;
            if (scene->mSlideY <= 0) {
                scene->mSlideY = 0;
            } else {
                arrived = FALSE;
            }
            scene->mBlendLevel += 0xb60;
            if (scene->mBlendLevel >= 0x10000) {
                scene->mBlendLevel = 0x10000;
            } else {
                arrived = FALSE;
            }
            if (arrived) {
                scene->mNextState = OWNER_ICON_STATE_INPUT;
            }
            break;
        case 1:
            if (gConsole->mSubTouchEnabled) {
                touchX = gTouchState.mX;
                touchY = gTouchState.mY;
                rectId = FindRectAtPoint(CELL_LAYER_SUB, touchX, touchY);
                if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) != 0) {
                    if (rectId == 0) {
                        InitButton(&scene->mButton, CELL_LAYER_SUB, 0, TRUE, 4, 5, FALSE, 0, 0, 0xa, 0);
                        PressButton(&scene->mButton, touchX, touchY);
                        scene->mExitButtonIndex = 0;
                        scene->mNextState = OWNER_ICON_STATE_BUTTON_PRESS;
                        PlayCommonSound(COMMON_SOUND_CONFIRM);
                    } else if (rectId == 1) {
                        InitButton(&scene->mButton, CELL_LAYER_SUB, 1, TRUE, 4, 5, FALSE, 0, 0, 0xa, 0xa);
                        PressButton(&scene->mButton, touchX, touchY);
                        scene->mExitButtonIndex = 1;
                        scene->mNextState = OWNER_ICON_STATE_BUTTON_PRESS;
                        PlayCommonSound(COMMON_SOUND_CANCEL);
                    } else {
                        for (icon = 0; icon < 8; icon++) {
                            if (rectId == gOwnerIconRectIds[icon]) {
                                scene->mProfile.mIconNo = icon + 1;
                                PlayCommonSound(COMMON_SOUND_OWNER_ICON_PICK);
                            }
                        }
                    }
                }
            }
            break;
        case 2:
            if (UpdateButton(&scene->mButton) != NULL) {
                CopyOwnerProfile(&storedProfile);
                if (storedProfile.mIconNo >= 9 && scene->mProfile.mIconNo < 9) {
                    OpenMessageWindow(MESSAGE_FILE_OPTION, 0x2f79, NULL, NULL, NULL);
                    scene->mNextState = OWNER_ICON_STATE_ASK;
                } else {
                    StartSubFadeToFadedPositive(0x14);
                    scene->mNextState = OWNER_ICON_STATE_SLIDE_OUT;
                    PlayCommonSound(COMMON_SOUND_OWNER_ICON_LEAVE);
                }
            }
            break;
        case 3:
            message = gMessageWindow;
            if (message->mIsClosed) {
                if (message->mChoice == MESSAGE_CHOICE_SECOND) {
                    CopyOwnerProfile(&reloadedProfile);
                    scene->mProfile.mIconNo = reloadedProfile.mIconNo;
                }
                StartSubFadeToFadedPositive(0x14);
                scene->mNextState = OWNER_ICON_STATE_SLIDE_OUT;
                PlayCommonSound(COMMON_SOUND_OWNER_ICON_LEAVE);
            }
            break;
        case 4:
            gone = TRUE;
            if (!IsSubBrightnessFadeFaded()) {
                gone = FALSE;
            }
            scene->mSlideY += 0x6aaa;
            if (scene->mSlideY >= 0x64000) {
                scene->mSlideY = 0x64000;
            } else {
                gone = FALSE;
            }
            scene->mBlendLevel -= 0x1111;
            if (scene->mBlendLevel <= 0) {
                scene->mBlendLevel = 0;
            } else {
                gone = FALSE;
            }
            if (gone) {
                *savedChoice = -1;
                RequestConsoleScene(SCENE_OWNER_INFO);
            }
            break;
    }
    for (cellIndex = 0; cellIndex < 0x14; cellIndex++) {
        SetCellVisible(CELL_LAYER_SUB, gOwnerIconSlideCellIds[cellIndex], TRUE);
        SetCellShift(2, gOwnerIconSlideCellIds[cellIndex], 0, scene->mSlideY << 4 >> 0x10);
    }
    iconNo = scene->mProfile.mIconNo;
    if (iconNo >= 1 && iconNo <= 8) {
        SetCellVisible(CELL_LAYER_SUB, 0x14, TRUE);
        marker = iconNo - 1;
        SetCellShift(2, 0x14, scene->mMarkerOffsets[marker].mX,
                     (s16) (scene->mMarkerOffsets[marker].mY + FROM_FIXED12(scene->mSlideY)));
        SetCellShift(2, gOwnerIconCellIds[marker], 2, (s16) (FROM_FIXED12(scene->mSlideY) + 2));
    } else {
        SetCellVisible(CELL_LAYER_SUB, 0x14, FALSE);
    }
}

void OwnerIconSceneBeforeTransfer(struct OwnerIconScene *scene) {
    s32 state;
    s32 alpha;
    s32 windowState;

    if (gConsole->mState == CONSOLE_STATE_ENTER) {
        reg_GXS_DB_DISPCNT &= ~0x1200;
    } else {
        reg_GXS_DB_DISPCNT |= 0x1200;
    }
    SetSubBg1Offset_inline(0, FROM_FIXED12(-scene->mSlideY));
    state = scene->mState;
    if (state == 0 || state == 4) {
        alpha = FROM_FIXED12(scene->mBlendLevel);
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x12, 6, alpha, 0x10 - alpha);
    }
    windowState = scene->mState;
    if (windowState != 0 && windowState != 4) {
        return;
    }
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f) | 0x1f) | 0x20;
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f00) | 0x1f00) | 0x2000;
    reg_G2S_DB_WINOUT = (u32) ((reg_G2S_DB_WINOUT & ~0x3f) | 0x1d) | 0x20;
    SetSubWindow0Rect_inline(0x0, FROM_FIXED12(scene->mSlideY), 0x96, 0xc0);
    SetSubWindow1Rect_inline(0x64, FROM_FIXED12(scene->mSlideY), 0x0, 0xc0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x6000;
}
