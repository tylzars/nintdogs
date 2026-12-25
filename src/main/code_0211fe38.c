#include "main/code_0211fe38.h"
#include "main/code_02120804.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02085d14.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "color_blend_and_background_affine.h"
#include "code_0209d0ac.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d21e4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02120a10.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "screen_data_unpack.h"
#include "registers.h"
#include "main/code_0211fa88.h"
#include "main/code_0211fdb4.h"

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
    LoadConsoleArchive(0x14);
    for (index = 1; index <= 8; index++) {
        LoadOwnerIconImage(GetConsoleArchiveHeap(), (s16) index, &scene->mIconImages[index - 1]);
    }
    buttonRects = FindConsoleFile(0x14, "/ownerIcon.bnbl");
    buttonLayout = FindConsoleFile(0x14, "/ownerIcon.bncl");
    buttonImages = FindConsoleFile(0x14, "/fs_ownerIcon_obj.nce.bncd");
    labelLayout = FindConsoleFile(0x14, "/ownerIcon.bnll");
    buttonPalette = FindConsoleFile(0x14, "/fs_ownerIcon_obj.NCLR");
    SetLayerRects(2, buttonRects);
    SetLayerCellLayout(2, buttonLayout);
    SetLayerNceData(2, buttonImages);
    SetLayerPalette(2, buttonPalette);
    ResetTextBoxes();
    for (index = 0; index < 2; index++) {
        FindOrCreateObjTextBox(0, buttonImages, buttonLayout, gOwnerIconBoxIds[index], 0);
        ClearTextBoxByKey(0, gOwnerIconBoxIds[index]);
        PrintTextBox(0, labelLayout, gOwnerIconBoxIds[index], gOwnerIconLabelIds[index],
                     GetMessageTextById(gMessageFiles->mUnk_04[11], 0xc9, index));
    }
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_838 = 4;
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_83c = 0;
    LoadConsoleSubBg(0x14, "/fs_ownerIcon_bg.NCLR", "/fs_ownerIcon_bg.NCGR", "/fs_ownerIcon_bg.NSCR",
                     "/fs_option_bg.NSCR");
    for (index = 0; index < 8; index++) {
        QueueCellImageUpload(2, gOwnerIconCellIds[index], index + 6, scene->mIconImages[index].mCellLayout,
                             scene->mIconImages[index].mNceData, scene->mIconImages[index].mPalette, 0, 0);
    }
    for (index = 0; index < 8; index++) {
        scene->mMarkerOffsets[index].mX = GetCellLayoutX(2, gOwnerIconSlotCellIds[index]) - GetCellLayoutX(2, 0x14);
        scene->mMarkerOffsets[index].mY = GetCellLayoutY(2, gOwnerIconSlotCellIds[index]) - GetCellLayoutY(2, 0x14);
    }
    for (index = 0; index < 0x15; index++) {
        SetCellVisible(2, (u16) index, 0);
    }
    PlaceKeepBackSlideOut();
    for (cellIndex = 0; cellIndex < 0x14; cellIndex++) {
        SetCellVisible(2, gOwnerIconSlideCellIds[cellIndex], 1);
        SetCellShift(2, gOwnerIconSlideCellIds[cellIndex], 0, scene->mSlideY << 4 >> 0x10);
    }
    iconNo = scene->mProfile.mIconNo;
    if (iconNo >= 1 && iconNo <= 8) {
        SetCellVisible(2, 0x14, 1);
        marker = iconNo - 1;
        SetCellShift(2, 0x14, scene->mMarkerOffsets[marker].mX,
                     (s16) (scene->mMarkerOffsets[marker].mY + (scene->mSlideY >> 0xc)));
        SetCellShift(2, gOwnerIconCellIds[marker], 2, (s16) ((scene->mSlideY >> 0xc) + 2));
    } else {
        SetCellVisible(2, 0x14, 0);
    }
    PlayCommonSound(0x30);
}

void NopUpdateOwnerIconScene(void) {}

void NopSetupOwnerIconSceneMain(void) {}

void UpdateOwnerIconSceneMain(struct OwnerIconScene *scene) {
    s32 rectId;
    s32 state;
    s32 arrived;
    s32 touchX;
    s32 touchY;
    s32 icon;
    struct MessageWindow *message;
    s32 gone;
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
            arrived = 1;
            scene->mSlideY -= 0x6aaa;
            if (scene->mSlideY <= 0) {
                scene->mSlideY = 0;
            } else {
                arrived = 0;
            }
            scene->mBlendLevel += 0xb60;
            if (scene->mBlendLevel >= 0x10000) {
                scene->mBlendLevel = 0x10000;
            } else {
                arrived = 0;
            }
            if (arrived != 0) {
                scene->mNextState = 1;
            }
            break;
        case 1:
            if (gConsole->mSubTouchEnabled != 0) {
                touchX = gTouchState.mX;
                touchY = gTouchState.mY;
                rectId = FindRectAtPoint(2, touchX, touchY);
                if ((gTouchState.mFlags & 2) != 0) {
                    if (rectId == 0) {
                        InitButton(&scene->mButton, 2, 0, 1, 4, 5, 0, 0, 0, 0xa, 0);
                        PressButton(&scene->mButton, touchX, touchY);
                        scene->mExitButtonIndex = 0;
                        scene->mNextState = 2;
                        PlayCommonSound(0);
                    } else if (rectId == 1) {
                        InitButton(&scene->mButton, 2, 1, 1, 4, 5, 0, 0, 0, 0xa, 0xa);
                        PressButton(&scene->mButton, touchX, touchY);
                        scene->mExitButtonIndex = 1;
                        scene->mNextState = 2;
                        PlayCommonSound(1);
                    } else {
                        for (icon = 0; icon < 8; icon++) {
                            if (rectId == gOwnerIconRectIds[icon]) {
                                scene->mProfile.mIconNo = icon + 1;
                                PlayCommonSound(0x32);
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
                    OpenMessageWindow(0xb, 0x2f79, NULL, NULL, NULL);
                    scene->mNextState = 3;
                } else {
                    StartSubFadeToFadedPositive(0x14);
                    scene->mNextState = 4;
                    PlayCommonSound(0x31);
                }
            }
            break;
        case 3:
            message = gMessageWindow;
            if (message->mIsClosed != 0) {
                if (message->mChoice == 1) {
                    CopyOwnerProfile(&reloadedProfile);
                    scene->mProfile.mIconNo = reloadedProfile.mIconNo;
                }
                StartSubFadeToFadedPositive(0x14);
                scene->mNextState = 4;
                PlayCommonSound(0x31);
            }
            break;
        case 4:
            gone = 1;
            if (IsSubBrightnessFadeFaded() == 0) {
                gone = 0;
            }
            scene->mSlideY += 0x6aaa;
            if (scene->mSlideY >= 0x64000) {
                scene->mSlideY = 0x64000;
            } else {
                gone = 0;
            }
            scene->mBlendLevel -= 0x1111;
            if (scene->mBlendLevel <= 0) {
                scene->mBlendLevel = 0;
            } else {
                gone = 0;
            }
            if (gone != 0) {
                *savedChoice = -1;
                RequestConsoleScene(0x11);
            }
            break;
    }
    for (cellIndex = 0; cellIndex < 0x14; cellIndex++) {
        SetCellVisible(2, gOwnerIconSlideCellIds[cellIndex], 1);
        SetCellShift(2, gOwnerIconSlideCellIds[cellIndex], 0, scene->mSlideY << 4 >> 0x10);
    }
    iconNo = scene->mProfile.mIconNo;
    if (iconNo >= 1 && iconNo <= 8) {
        SetCellVisible(2, 0x14, 1);
        marker = iconNo - 1;
        SetCellShift(2, 0x14, scene->mMarkerOffsets[marker].mX,
                     (s16) (scene->mMarkerOffsets[marker].mY + (scene->mSlideY >> 0xc)));
        SetCellShift(2, gOwnerIconCellIds[marker], 2, (s16) ((scene->mSlideY >> 0xc) + 2));
    } else {
        SetCellVisible(2, 0x14, 0);
    }
}

void OwnerIconSceneBeforeTransfer(struct OwnerIconScene *scene) {
    s32 state;
    s32 alpha;
    s32 windowState;

    if (gConsole->mState == 1) {
        reg_GXS_DB_DISPCNT &= ~0x1200;
    } else {
        reg_GXS_DB_DISPCNT |= 0x1200;
    }
    SetSubBg1Offset_inline(0, -scene->mSlideY >> 0xc);
    state = scene->mState;
    if (state == 0 || state == 4) {
        alpha = scene->mBlendLevel >> 0xc;
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0x12, 6, alpha, 0x10 - alpha);
    }
    windowState = scene->mState;
    if (windowState != 0 && windowState != 4) {
        return;
    }
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f) | 0x1f) | 0x20;
    reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f00) | 0x1f00) | 0x2000;
    reg_G2S_DB_WINOUT = (u32) ((reg_G2S_DB_WINOUT & ~0x3f) | 0x1d) | 0x20;
    SetSubWindow0Rect_inline(0x0, scene->mSlideY >> 0xc, 0x96, 0xc0);
    SetSubWindow1Rect_inline(0x64, scene->mSlideY >> 0xc, 0x0, 0xc0);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x6000;
}
