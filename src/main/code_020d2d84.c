#include "linked_list_add_remove_and_walk.h"
#include "main/code_020d2d84.h"
#include "code_0206cbc4.h"
#include "code_02085e88.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cad58.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020d21e4.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02067c84.h"
#include "main/code_020b89fc.h"
#include "main/code_020d44f4.h"
#include "main/code_020d4d94.h"

static inline void QueuePromptRows(s32 isMainScreen, struct Unk0209b160B *screen, s32 offset) {
    if (isMainScreen != 0) {
        NNS_GfdRegisterNewVramTransferTask(0xb, 0x480, screen->mUnk_0c[0] + offset, 0x180);
    } else {
        NNS_GfdRegisterNewVramTransferTask(0x18, 0x480, screen->mUnk_0c[0] + offset, 0x180);
    }
}

BOOL PrintMessageWindow(struct MessageWindow *window) {
    s32 fileIndex;
    enum { func_020d3bb0_enum } noRequest;
    u16 *text;
    struct SizedTextCanvas *canvas;
    s32 tagKind;
    struct Unk0209b160B *waitScreen;
    struct NNSG2dCharacterData *animChars;
    struct Unk0209b160B *animScreen;
    s32 isButtonOnOtherScreen;
    struct NNSG2dCharacterData *buttonChars;
    struct Unk0209b160B *baseScreen;
    struct Unk0209b160B *buttonScreen;
    struct Unk0209b160B *promptBaseScreen;
    struct Unk0209b160B *otherButtonScreen;
    struct NNSG2dCharacterData *choiceChars;
    struct Unk0209b160B *choiceBase;
    s32 choiceCount;
    struct SizedTextCanvas *singleCanvas;
    u16 *singleText;
    struct SizedTextCanvas *singleView;
    struct Unk0209b160B *singleScreen;
    s16 choiceIndex;
    struct SizedTextCanvas *choiceCanvas;
    u16 *choiceText;
    s32 colorIndex;
    struct SizedTextCanvas *leftCanvas;
    struct SizedTextCanvas *rightCanvas;
    struct Unk0209b160B *choiceScreen;
    s32 soundKind;
    struct TextAnchor textPosY;
    volatile u16 fill;
    volatile u16 singleFill;
    volatile u16 choiceFill;
    struct TextAnchor textPosX;
    struct TagResult tagResult;
    struct TagResult singleResult;
    struct TagResult choiceResult;

    fileIndex = window->mFileIndex;
    noRequest = func_020d3bb0_enum;
    if (fileIndex == 0xffff) {
        return noRequest;
    }
    window->mMessages = gMessageFiles->mUnk_04[fileIndex];
    text = GetMessageTextById(window->mMessages, window->mMessageId, window->mUnk_80);
    canvas = window->mUnk_5c;
    fill = 0xffff;
    MIi_CpuClear16(fill, canvas->mCanvas.mCharBase, canvas->mCharSize);
    textPosX.mValue = gMessagePosX;
    {
        struct TextAnchor zeroPosY = {0};

        textPosY = zeroPosY;
    }
    textPosY.mPosition = (0x50 - GetTaggedTextHeight(gFont, text, 5, window->mUnk_84)) / 2;
    window->mUnk_a0 = DrawTaggedTextProportional(&tagResult, gFont, window->mUnk_5c, textPosX, textPosY, 1, 5, text, 9,
                                                 window->mUnk_84);
    window->mUnk_78 = 0;
    window->mUnk_74 = window->mUnk_76;
    if (window->mUnk_74 != 0) {
        window->mUnk_78 = window->mUnk_78 | MESSAGE_WINDOW_SCREEN_MAIN;
    } else {
        window->mUnk_78 = window->mUnk_78 | MESSAGE_WINDOW_SCREEN_SUB;
    }
    window->mUnk_96 = -1;
    tagKind = tagResult.mKind;
    switch (tagKind) {
        case 0:
            window->mUnk_94 = 0;
            window->mUnk_98 = tagResult.mEndWaitFrameCount;
            waitScreen = gMessageWindow->mUnk_04;
            QueuePromptRows(window->mUnk_74, waitScreen, 0x480);
            break;
        case 3:
            window->mUnk_94 = 5;
            window->mUnk_98 = tagResult.mEndWaitFrameCount;
            window->mUnk_70 = 0;
            window->mUnk_72 = 0;
            animChars = gMessageWindow->mUnk_00;
            if (window->mUnk_74 != 0) {
                NNS_GfdRegisterNewVramTransferTask(7, 0x1800, OFFSET_PTR(void, animChars->mRawData, 0x800), 0x800);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x14, 0x1800, OFFSET_PTR(void, animChars->mRawData, 0x800), 0x800);
            }
            animScreen = gMessageWindow->mUnk_14;
            QueuePromptRows(window->mUnk_74, animScreen, 0);
            break;
        case 1:
            isButtonOnOtherScreen = 0;
            if (window->mUnk_74 != 0) {
                if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
                    isButtonOnOtherScreen = 1;
                }
            } else if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
                isButtonOnOtherScreen = 1;
            }
            window->mUnk_98 = 0;
            if (isButtonOnOtherScreen == 0) {
                window->mUnk_94 = 1;
                buttonChars = gMessageWindow->mUnk_00;
                if (window->mUnk_74 != 0) {
                    NNS_GfdRegisterNewVramTransferTask(7, 0x1800, buttonChars->mRawData, 0x800);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(0x14, 0x1800, buttonChars->mRawData, 0x800);
                }
                baseScreen = gMessageWindow->mUnk_04;
                if (window->mUnk_74 != 0) {
                    NNS_GfdRegisterNewVramTransferTask(0xb, 0, baseScreen->mUnk_0c[0], 0x800);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(0x18, 0, baseScreen->mUnk_0c[0], 0x800);
                }
                buttonScreen = gMessageWindow->mUnk_0c;
                QueuePromptRows(window->mUnk_74, buttonScreen, 0x480);
            } else {
                window->mUnk_78 = window->mUnk_78 | MESSAGE_WINDOW_SCREEN_MAIN;
                window->mUnk_78 = window->mUnk_78 | MESSAGE_WINDOW_SCREEN_SUB;
                window->mUnk_94 = 2;
                NNS_GfdRegisterNewVramTransferTask(7, 0x1800, gMessageWindow->mUnk_00->mRawData, 0x800);
                NNS_GfdRegisterNewVramTransferTask(0x14, 0x1800, gMessageWindow->mUnk_00->mRawData, 0x800);
                promptBaseScreen = gMessageWindow->mUnk_04;
                QueuePromptRows(window->mUnk_74, promptBaseScreen, 0x480);
                otherButtonScreen = gMessageWindow->mUnk_0c;
                if (window->mUnk_74 == 0) {
                    NNS_GfdRegisterNewVramTransferTask(0xb, 0, otherButtonScreen->mUnk_0c[0], 0x800);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(0x18, 0, otherButtonScreen->mUnk_0c[0], 0x800);
                }
            }
            break;
        case 2:
            window->mUnk_98 = 0;
            choiceChars = gMessageWindow->mUnk_00;
            if (window->mUnk_74 != 0) {
                NNS_GfdRegisterNewVramTransferTask(7, 0x1800, choiceChars->mRawData, 0x800);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x14, 0x1800, choiceChars->mRawData, 0x800);
            }
            choiceBase = gMessageWindow->mUnk_04;
            if (window->mUnk_74 != 0) {
                NNS_GfdRegisterNewVramTransferTask(0xb, 0, choiceBase->mUnk_0c[0], 0x800);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x18, 0, choiceBase->mUnk_0c[0], 0x800);
            }
            choiceCount = tagResult.mArgCount;
            switch (choiceCount) {
                case 1: {
                    struct TextAnchor singlePosX;
                    struct TextAnchor singlePosY;

                    window->mUnk_94 = 4;
                    singleCanvas = window->mUnk_68;
                    singleText = GetMessageText(window->mMessages, tagResult.mArgs[0]);
                    singlePosX.mValue = gSingleChoicePosX;
                    singlePosY.mValue = gSingleChoicePosY;
                    singleFill =
                        gChoiceColorIndices[0] | ((gChoiceColorIndices[0] << 0xc) | (gChoiceColorIndices[0] << 8) |
                                                  (gChoiceColorIndices[0] << 4));
                    MIi_CpuClear16(singleFill, singleCanvas->mCanvas.mCharBase, singleCanvas->mCharSize);
                    DrawTaggedTextProportional(&singleResult, gFont, singleCanvas, singlePosX, singlePosY, 1, 1,
                                               singleText, 1, 0);
                    singleView = window->mUnk_68;
                    if (window->mUnk_74 != 0) {
                        NNS_GfdRegisterNewVramTransferTask(7, 0x1c00, singleView->mCanvas.mCharBase,
                                                           singleView->mCharSize);
                    } else {
                        NNS_GfdRegisterNewVramTransferTask(0x14, 0x1c00, singleView->mCanvas.mCharBase,
                                                           singleView->mCharSize);
                    }
                    singleScreen = gMessageWindow->mUnk_08;
                    QueuePromptRows(window->mUnk_74, singleScreen, 0x180);
                    break;
                }
                case 2:
                    window->mUnk_94 = 3;
                    for (choiceIndex = 0; choiceIndex < 2; choiceIndex++) {
                        struct TextAnchor choicePosX;
                        struct TextAnchor choicePosY;

                        choiceCanvas = (&window->mUnk_60)[choiceIndex];
                        choiceText = GetMessageText(window->mMessages, tagResult.mArgs[choiceIndex]);
                        choicePosX.mValue = gChoicePosX;
                        choicePosY.mValue = gChoicePosY;
                        colorIndex = gChoiceColorIndices[choiceIndex];
                        choiceFill = colorIndex | ((colorIndex << 0xc) | (colorIndex << 8) | (colorIndex << 4));
                        MIi_CpuClear16(choiceFill, choiceCanvas->mCanvas.mCharBase, choiceCanvas->mCharSize);
                        DrawTaggedTextProportional(&choiceResult, gFont, choiceCanvas, choicePosX, choicePosY, 1, 1,
                                                   choiceText, 1, 0);
                    }
                    leftCanvas = window->mUnk_60;
                    if (window->mUnk_74 != 0) {
                        NNS_GfdRegisterNewVramTransferTask(7, 0x1c00, leftCanvas->mCanvas.mCharBase,
                                                           leftCanvas->mCharSize);
                    } else {
                        NNS_GfdRegisterNewVramTransferTask(0x14, 0x1c00, leftCanvas->mCanvas.mCharBase,
                                                           leftCanvas->mCharSize);
                    }
                    rightCanvas = window->mUnk_64;
                    if (window->mUnk_74 != 0) {
                        NNS_GfdRegisterNewVramTransferTask(7, 0x1e00, rightCanvas->mCanvas.mCharBase,
                                                           rightCanvas->mCharSize);
                    } else {
                        NNS_GfdRegisterNewVramTransferTask(0x14, 0x1e00, rightCanvas->mCanvas.mCharBase,
                                                           rightCanvas->mCharSize);
                    }
                    choiceScreen = gMessageWindow->mUnk_08;
                    QueuePromptRows(window->mUnk_74, choiceScreen, 0);
                    break;
            }
            break;
    }
    if (window->mUnk_74 != 0) {
        NNS_GfdRegisterNewVramTransferTask(7, 0, canvas->mCanvas.mCharBase, canvas->mCharSize);
    } else {
        NNS_GfdRegisterNewVramTransferTask(0x14, 0, canvas->mCanvas.mCharBase, canvas->mCharSize);
    }
    MIi_CpuCopy16(OFFSET_PTR(void, window->mUnk_18->mRawData, 0x1c0), window->mUnk_1c, 0x40);
    if (window->mUnk_74 != 0) {
        NNS_GfdRegisterNewVramTransferTask(0xf, 0x1c0, window->mUnk_1c, 0x40);
    } else {
        NNS_GfdRegisterNewVramTransferTask(0x1f, 0x1c0, window->mUnk_1c, 0x40);
    }
    soundKind = tagResult.mSoundIndex;
    switch (soundKind) {
        case 0:
            PlayCommonSound(9);
            break;
        case 1:
            PlayCommonSound(0xa);
            break;
        case 2:
            PlayCommonSound(0xb);
            break;
    }
    window->mUnk_76 = 0;
    window->mFileIndex = 0xffff;
    return TRUE;
}

s32 GetTouchedChoice(void) {
    s32 choice;
    u32 y;
    u32 x;

    choice = -1;
    if ((gTouchState.mFlags & 2) == 0) {
        return choice;
    }
    y = gTouchState.mY;
    x = gTouchState.mX;
    if (y < 0x9a) {
        return choice;
    }
    if (y > 0xb7) {
        return choice;
    }
    if (x >= 0x20 && x <= 0x6f) {
        return 0;
    }
    if (x >= 0x90 && x <= 0xdf) {
        choice = 1;
    }
    return choice;
}

void BlendChoiceColor(s32 choice, s32 frame, s32 frameCount) {
    s16 red;
    s16 green;
    s16 blue;
    struct MessageWindow *window;
    u16 color;
    struct MessageWindow *uploadWindow;
    u16 *dest;

    if (frame == 0) {
        red = 0x14;
        green = 0x1a;
        blue = 0x11;
    } else if (frame == frameCount) {
        red = 0xb;
        green = 0x14;
        blue = 4;
    } else {
        red = frame * -9 / frameCount + 0x14;
        green = frame * -6 / frameCount + 0x1a;
        blue = frame * -0xd / frameCount + 0x11;
    }
    window = gMessageWindow;
    color = red | (green << 5) | (blue << 0xa);
    dest = &window->mUnk_1c[choice + 0x1d];
    window->mUnk_1c[choice + 0xd] = color;
    *dest = color;
    uploadWindow = gMessageWindow;
    dest = uploadWindow->mUnk_1c;
    if (uploadWindow->mUnk_74 != 0) {
        NNS_GfdRegisterNewVramTransferTask(0xf, 0x1c0, dest, 0x40);
        return;
    }
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0x1c0, dest, 0x40);
}

void BlendTextColors(s32 frame, s32 frameCount) {
    s16 colorIndex;
    struct MessageWindow *endWindow;
    struct MessageWindow *window;
    s32 endColor;
    s16 red;
    s16 green;
    s16 blue;
    struct MessageWindow *midWindow;
    u8 *colors;
    u16 endEntry;
    u16 startEntry;
    s32 startRed;
    s32 startGreen;
    s32 startBlue;
    struct MessageWindow *startWindow;
    s32 startColor;
    struct MessageWindow *uploadWindow;
    void *buffer;

    for (colorIndex = 0; colorIndex < 4; colorIndex++) {
        if (frame == 0) {
            startWindow = gMessageWindow;
            window = startWindow;
            startColor = *OFFSET_PTR(u16, OFFSET_PTR(u8, startWindow->mUnk_18->mRawData, 0x1c0) + colorIndex * 2, 0x12);
            red = startColor & 0x1f;
            green = (startColor & 0x3e0) >> 5;
            blue = (startColor & 0x7c00) >> 0xa;
        } else if (frame == frameCount) {
            endWindow = gMessageWindow;
            window = endWindow;
            endColor = *OFFSET_PTR(u16, endWindow->mUnk_18->mRawData, 0x1de);
            red = endColor & 0x1f;
            green = (endColor & 0x3e0) >> 5;
            blue = (endColor & 0x7c00) >> 0xa;
        } else {
            midWindow = gMessageWindow;
            window = midWindow;
            colors = OFFSET_PTR(void, midWindow->mUnk_18->mRawData, 0x1c0);
            endEntry = *OFFSET_PTR(u16, colors, 0x1e);
            startEntry = *OFFSET_PTR(u16, colors + colorIndex * 2, 0x12);
            startRed = (startEntry & 0x1f) << 0x10;
            startGreen = (startEntry & 0x3e0) << 0xb;
            red = frame * ((s16) (endEntry & 0x1f) - (startRed >> 0x10)) / frameCount + (startRed >> 0x10);
            green = frame * (((endEntry & 0x3e0) << 0xb >> 0x10) - (startGreen >> 0x10)) / frameCount +
                    (startGreen >> 0x10);
            startBlue = (startEntry & 0x7c00) << 6;
            blue =
                frame * (((endEntry & 0x7c00) << 6 >> 0x10) - (startBlue >> 0x10)) / frameCount + (startBlue >> 0x10);
        }
        window->mUnk_1c[colorIndex + 9] = red | (green << 5) | (blue << 0xa);
    }
    uploadWindow = gMessageWindow;
    buffer = uploadWindow->mUnk_1c;
    if (uploadWindow->mUnk_74 != 0) {
        NNS_GfdRegisterNewVramTransferTask(0xf, 0x1c0, buffer, 0x40);
        return;
    }
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0x1c0, buffer, 0x40);
}

static inline struct TextAnchor GetZeroTextAnchor(void) {
    struct TextAnchor pos = {0};

    return pos;
}

static inline void QueueOtherButtonRows(s32 isMainScreen, struct Unk0209b160B *screen, s32 offset) {
    if (isMainScreen == 0) {
        NNS_GfdRegisterNewVramTransferTask(0xb, 0x480, screen->mUnk_0c[0] + offset, 0x180);
    } else {
        NNS_GfdRegisterNewVramTransferTask(0x18, 0x480, screen->mUnk_0c[0] + offset, 0x180);
    }
}

static inline s32 GetTouchedSingleChoice(void) {
    s32 choice;
    u32 x;
    u32 y;

    choice = -1;
    if ((gTouchState.mFlags & 2) != 0) {
        x = gTouchState.mX;
        y = gTouchState.mY;
        if (x >= 0x38 && x <= 0xc7 && y >= 0x9a && y <= 0xb6) {
            choice = 0;
        }
    }
    return choice;
}

void UpdateMessageWindow(void) {
    s32 isDismissed;
    u32 x;
    u32 y;
    s32 ease;
    void *colors;
    struct SizedTextCanvas *canvas;

    if (gIsSleeping != 0) {
        return;
    }
    isDismissed = 0;
    gMessageWindow->mUnk_ac = isDismissed;
    switch (gMessageWindow->mState) {
        case 0:
            if (PrintMessageWindow(gMessageWindow) == 0) {
                return;
            }
            gMessageWindow->mState = 1;
            gMessageWindow->mUnk_6e = 0;
            gMessageWindow->mUnk_8c = SetupMessageWindowSlideIn;
            gMessageWindow->mUnk_90 = 0;
            gMessageWindow->mUnk_92 = -0xc0;
            LowerMusicForMessage();
            break;
        case 1:
            gMessageWindow->mUnk_6e = gMessageWindow->mUnk_6e + 1;
            if (gMessageWindow->mUnk_6e >= 0xf) {
                gMessageWindow->mState = 2;
                gMessageWindow->mUnk_6e = 0;
                gMessageWindow->mUnk_8c = FinishMessageWindowSlideIn;
                gMessageWindow->mUnk_90 = -8;
                gMessageWindow->mUnk_92 = 0;
                return;
            }
            gMessageWindow->mUnk_8c = UpdateMessageWindowSlideIn;
            gMessageWindow->mUnk_90 = -(gMessageWindow->mUnk_6e * 8) / 15;
            ease = gEaseFunctions.mSineInOut(FX_Div(gMessageWindow->mUnk_6e << 12, 0xf000));
            gMessageWindow->mUnk_92 = (MUL_FIXED12_ROUNDED(ease, 0xc0000) >> 12) - 0xc0;
            break;
        case 2:
            switch (gMessageWindow->mUnk_94) {
                case 0:
                    if (gMessageWindow->mUnk_98 > 0) {
                        gMessageWindow->mUnk_98 = gMessageWindow->mUnk_98 - 1;
                        if (gMessageWindow->mUnk_98 <= 0) {
                            isDismissed = 1;
                        }
                    }
                    break;
                case 5:
                    gMessageWindow->mUnk_70 = gMessageWindow->mUnk_70 + 1;
                    if (gMessageWindow->mUnk_70 >= 9) {
                        gMessageWindow->mUnk_70 = 0;
                        gMessageWindow->mUnk_72 = (gMessageWindow->mUnk_72 + 1) % 3;
                        QueuePromptRows(gMessageWindow->mUnk_74, gMessageWindow->mUnk_14,
                                        gMessageWindow->mUnk_72 * 0x180u);
                    }
                    if (gMessageWindow->mUnk_98 > 0) {
                        gMessageWindow->mUnk_98 = gMessageWindow->mUnk_98 - 1;
                        if (gMessageWindow->mUnk_98 <= 0) {
                            isDismissed = 1;
                        }
                    }
                    break;
                case 1:
                    if ((gTouchState.mFlags & 2) != 0) {
                        x = gTouchState.mX;
                        y = gTouchState.mY;
                        if (x >= 0xc0 && x <= 0xdf && y >= 0x98 && y <= 0xb7) {
                            isDismissed = 1;
                        }
                    }
                    if (isDismissed != 0) {
                        QueuePromptRows(gMessageWindow->mUnk_74, gMessageWindow->mUnk_10, 0x480);
                        PlayCommonSound(0xe);
                    }
                    break;
                case 2:
                    if ((gTouchState.mFlags & 2) != 0) {
                        x = gTouchState.mX;
                        y = gTouchState.mY;
                        if (x >= 0xc0 && x <= 0xdf && y >= 0x98 && y <= 0xb7) {
                            isDismissed = 1;
                        }
                    }
                    if (isDismissed != 0) {
                        QueueOtherButtonRows(gMessageWindow->mUnk_74, gMessageWindow->mUnk_10, 0x480);
                        PlayCommonSound(0xe);
                    }
                    break;
                case 3:
                    if (gMessageWindow->mUnk_9c >= 0) {
                        gMessageWindow->mChoice = gMessageWindow->mUnk_9c;
                        gMessageWindow->mUnk_9c = -1;
                    } else {
                        gMessageWindow->mChoice = GetTouchedChoice();
                    }
                    if (gMessageWindow->mChoice >= 0) {
                        isDismissed = 1;
                        if (gMessageWindow->mChoice != 0) {
                            gMessageWindow->mUnk_96 = 0;
                            PlayCommonSound(1);
                        } else {
                            gMessageWindow->mUnk_96 = 1;
                            PlayCommonSound(0);
                        }
                    }
                    break;
                case 4:
                    if (gMessageWindow->mUnk_9c < 0) {
                        gMessageWindow->mChoice = GetTouchedSingleChoice();
                    } else {
                        gMessageWindow->mChoice = gMessageWindow->mUnk_9c;
                        gMessageWindow->mUnk_9c = -1;
                    }
                    if (gMessageWindow->mChoice >= 0) {
                        isDismissed = 1;
                        gMessageWindow->mUnk_96 = 1;
                        PlayCommonSound(0xc);
                    }
                    break;
            }
            if (isDismissed == 0) {
                return;
            }
            if (gMessageWindow->mState == 2) {
                gMessageWindow->mState = 3;
                gMessageWindow->mUnk_6e = 0;
            }
            gMessageWindow->mUnk_ac = 1;
            break;
        case 3:
            gMessageWindow->mUnk_6e = gMessageWindow->mUnk_6e + 1;
            if (gMessageWindow->mUnk_96 >= 0) {
                BlendChoiceColor(gMessageWindow->mUnk_96, gMessageWindow->mUnk_6e, 0xa);
            }
            if (gMessageWindow->mUnk_6e < 0xa) {
                return;
            }
            gMessageWindow->mState = 4;
            gMessageWindow->mUnk_6e = 0;
            switch (gMessageWindow->mUnk_94) {
                case 1:
                    QueuePromptRows(gMessageWindow->mUnk_74, gMessageWindow->mUnk_0c, 0x480);
                    break;
                case 2:
                    QueueOtherButtonRows(gMessageWindow->mUnk_74, gMessageWindow->mUnk_0c, 0x480);
                    break;
            }
            break;
        case 4:
            gMessageWindow->mUnk_6e = gMessageWindow->mUnk_6e + 1;
            if (gMessageWindow->mUnk_96 >= 0) {
                s16 fadeFrame = 0xa - gMessageWindow->mUnk_6e;
                BlendChoiceColor(gMessageWindow->mUnk_96, fadeFrame, 0xa);
            }
            if (gMessageWindow->mUnk_6e < 0xa) {
                return;
            }
            if (gMessageWindow->mUnk_a0 == 0) {
                gMessageWindow->mState = 8;
                gMessageWindow->mUnk_6e = 0;
                gMessageWindow->mUnk_8c = SetupMessageWindowSlideOut;
                RestoreMusicForMessage();
                return;
            }
            gMessageWindow->mState = 5;
            gMessageWindow->mUnk_6e = 0;
            break;
        case 5:
            gMessageWindow->mUnk_6e = gMessageWindow->mUnk_6e + 1;
            BlendTextColors(gMessageWindow->mUnk_6e, 0x14);
            if (gMessageWindow->mUnk_6e < 0x14) {
                return;
            }
            gMessageWindow->mState = 6;
            gMessageWindow->mUnk_6e = 0;
            break;
        case 6: {
            struct TextAnchor textPosY;
            volatile u16 fill;
            struct TextAnchor textPosX;
            struct MessageWindow *window;
            u16 *nextText;
            u8 tagResult[24];

            canvas = gMessageWindow->mUnk_5c;
            fill = 0xffff;
            MIi_CpuClear16(fill, canvas->mCanvas.mCharBase, canvas->mCharSize);
            window = gMessageWindow;
            nextText = window->mUnk_a0;
            textPosX.mValue = gNextPagePosX;
            textPosY = GetZeroTextAnchor();
            textPosY.mPosition = (0x50 - GetTaggedTextHeight(gFont, nextText, 5, window->mUnk_84)) / 2;
            window->mUnk_a0 = DrawTaggedTextProportional(tagResult, gFont, window->mUnk_5c, textPosX, textPosY, 1, 5,
                                                         nextText, 9, window->mUnk_84);
        }
            canvas = gMessageWindow->mUnk_5c;
            if (gMessageWindow->mUnk_74 != 0) {
                NNS_GfdRegisterNewVramTransferTask(7, 0, canvas->mCanvas.mCharBase, canvas->mCharSize);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x14, 0, canvas->mCanvas.mCharBase, canvas->mCharSize);
            }
            gMessageWindow->mState = 7;
            gMessageWindow->mUnk_6e = 0;
            break;
        case 7:
            gMessageWindow->mUnk_6e = gMessageWindow->mUnk_6e + 1;
            {
                s16 revealFrame = 0x14 - gMessageWindow->mUnk_6e;
                BlendTextColors(revealFrame, 0x14);
            }
            if (gMessageWindow->mUnk_6e < 0x14) {
                return;
            }
            gMessageWindow->mState = 2;
            gMessageWindow->mUnk_6e = 0;
            MIi_CpuCopy16(OFFSET_PTR(void, gMessageWindow->mUnk_18->mRawData, 0x1c0), gMessageWindow->mUnk_1c, 0x40);
            colors = gMessageWindow->mUnk_1c;
            if (gMessageWindow->mUnk_74 != 0) {
                NNS_GfdRegisterNewVramTransferTask(0xf, 0x1c0, colors, 0x40);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x1f, 0x1c0, colors, 0x40);
            }
            break;
        case 8:
            gMessageWindow->mUnk_6e = gMessageWindow->mUnk_6e + 1;
            if (gMessageWindow->mUnk_6e >= 0xf) {
                gMessageWindow->mState = 0;
                gMessageWindow->mUnk_6e = 0;
                gMessageWindow->mUnk_8c = FinishMessageWindowSlideOut;
                gMessageWindow->mUnk_90 = 0;
                gMessageWindow->mUnk_92 = 0xc0;
                if (gMessageWindow->mFileIndex == 0xffff) {
                    gMessageWindow->mIsClosed = 1;
                }
                return;
            }
            gMessageWindow->mUnk_8c = UpdateMessageWindowSlideOut;
            gMessageWindow->mUnk_90 = -8 - -(gMessageWindow->mUnk_6e * 8) / 15;
            ease = gEaseFunctions.mSineInOut(FX_Div(gMessageWindow->mUnk_6e << 12, 0xf000));
            gMessageWindow->mUnk_92 = MUL_FIXED12_ROUNDED(ease, 0xc0000) >> 12;
            break;
    }
}

const volatile u16 gChoicePosX = 0x5020;
const u16 gSingleChoicePosY = 0x1008;
const u16 gSingleChoicePosX = 0x5040;
const u16 gMessagePosX = 0x5048;
const u16 gNextPagePosX = 0x5048;
const u8 gChoiceColorIndices[2] = {14, 13};
const volatile u16 gChoicePosY = 0x1008;
