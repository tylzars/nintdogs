#include "Menu/message_window_update.h"
#include "Sound/music_and_jingles.h"
#include "Sound/sound_effect_players.h"
#include "Text/dog_name_inserts.h"
#include "Text/message_tags_and_metrics.h"
#include "Text/message_file_lookup.h"
#include "Text/message_file_loading.h"
#include "System/overlay_and_font_loading.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "System/clock_and_touch.h"
#include "System/debug_monitor.h"
#include "fixed_divide_and_inverse.h"
#include "Menu/message_window_slides.h"
#include "System/lid_sleep.h"
#include "character_data_unpack.h"

static inline void QueuePromptRows(BOOL isMainScreen, struct ScreenMapData *screen, s32 offset) {
    if (isMainScreen) {
        NNS_GfdRegisterNewVramTransferTask(0xb, 0x480, (u8 *) screen->mData + offset, 0x180);
    } else {
        NNS_GfdRegisterNewVramTransferTask(0x18, 0x480, (u8 *) screen->mData + offset, 0x180);
    }
}

BOOL PrintMessageWindow(struct MessageWindow *window) {
    s32 fileIndex;
    enum { MESSAGE_PRINT_SKIPPED } skipped;
    u16 *text;
    struct SizedTextCanvas *canvas;
    s32 tagKind;
    struct ScreenMapData *waitScreen;
    struct NNSG2dCharacterData *animChars;
    struct ScreenMapData *animScreen;
    BOOL isButtonOnOtherScreen;
    struct NNSG2dCharacterData *buttonChars;
    struct ScreenMapData *baseScreen;
    struct ScreenMapData *buttonScreen;
    struct ScreenMapData *promptBaseScreen;
    struct ScreenMapData *otherButtonScreen;
    struct NNSG2dCharacterData *choiceChars;
    struct ScreenMapData *choiceBase;
    s32 choiceCount;
    struct SizedTextCanvas *singleCanvas;
    u16 *singleText;
    struct SizedTextCanvas *singleView;
    struct ScreenMapData *singleScreen;
    s16 choiceIndex;
    struct SizedTextCanvas *choiceCanvas;
    u16 *choiceText;
    s32 colorIndex;
    struct SizedTextCanvas *leftCanvas;
    struct SizedTextCanvas *rightCanvas;
    struct ScreenMapData *choiceScreen;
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
    skipped = MESSAGE_PRINT_SKIPPED;
    if (fileIndex == 0xffff) {
        return skipped;
    }
    window->mMessages = gMessageFiles->mMessages[fileIndex];
    text = GetMessageTextById(window->mMessages, window->mMessageId, window->mMessageVariant);
    canvas = window->mTextCanvas;
    fill = 0xffff;
    MIi_CpuClear16(fill, canvas->mCanvas.mCharBase, canvas->mCharSize);
    textPosX.mValue = gMessagePosX;
    {
        struct TextAnchor zeroPosY = {0};

        textPosY = zeroPosY;
    }
    textPosY.mPosition = (0x50 - GetTaggedTextHeight(gFont, text, 5, window->mInsertCallback)) / 2;
    window->mNextPageText = DrawTaggedTextProportional(&tagResult, gFont, window->mTextCanvas, textPosX, textPosY, 1, 5,
                                                       text, 9, window->mInsertCallback);
    window->mScreenFlags = 0;
    window->mIsMainScreen = window->mNextIsMainScreen;
    if (window->mIsMainScreen) {
        window->mScreenFlags = window->mScreenFlags | MESSAGE_WINDOW_SCREEN_MAIN;
    } else {
        window->mScreenFlags = window->mScreenFlags | MESSAGE_WINDOW_SCREEN_SUB;
    }
    window->mBlendColorIndex = MESSAGE_HIGHLIGHT_NONE;
    tagKind = tagResult.mKind;
    switch (tagKind) {
        case TAG_RESULT_KIND_NONE:
            window->mPromptKind = MESSAGE_WINDOW_PROMPT_TIMED;
            window->mEndWaitTimer = tagResult.mEndWaitFrameCount;
            waitScreen = gMessageWindow->mBaseScreenMap;
            QueuePromptRows(window->mIsMainScreen, waitScreen, 0x480);
            break;
        case TAG_RESULT_KIND_WAIT_ANIM:
            window->mPromptKind = MESSAGE_WINDOW_PROMPT_TIMED_ANIMATED;
            window->mEndWaitTimer = tagResult.mEndWaitFrameCount;
            window->mAnimFrames = 0;
            window->mAnimFrameIndex = 0;
            animChars = gMessageWindow->mChars;
            if (window->mIsMainScreen) {
                NNS_GfdRegisterNewVramTransferTask(7, 0x1800, OFFSET_PTR(void, animChars->mRawData, 0x800), 0x800);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x14, 0x1800, OFFSET_PTR(void, animChars->mRawData, 0x800), 0x800);
            }
            animScreen = gMessageWindow->mAnimScreenMap;
            QueuePromptRows(window->mIsMainScreen, animScreen, 0);
            break;
        case TAG_RESULT_KIND_PAGE:
            isButtonOnOtherScreen = FALSE;
            if (window->mIsMainScreen) {
                if ((reg_GX_POWCNT & 0x8000) >> 0xf == 1) {
                    isButtonOnOtherScreen = TRUE;
                }
            } else if ((reg_GX_POWCNT & 0x8000) >> 0xf == 0) {
                isButtonOnOtherScreen = TRUE;
            }
            window->mEndWaitTimer = 0;
            if (!isButtonOnOtherScreen) {
                window->mPromptKind = MESSAGE_WINDOW_PROMPT_BUTTON;
                buttonChars = gMessageWindow->mChars;
                if (window->mIsMainScreen) {
                    NNS_GfdRegisterNewVramTransferTask(7, 0x1800, buttonChars->mRawData, 0x800);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(0x14, 0x1800, buttonChars->mRawData, 0x800);
                }
                baseScreen = gMessageWindow->mBaseScreenMap;
                if (window->mIsMainScreen) {
                    NNS_GfdRegisterNewVramTransferTask(0xb, 0, baseScreen->mData, 0x800);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(0x18, 0, baseScreen->mData, 0x800);
                }
                buttonScreen = gMessageWindow->mButtonScreenMap;
                QueuePromptRows(window->mIsMainScreen, buttonScreen, 0x480);
            } else {
                window->mScreenFlags = window->mScreenFlags | MESSAGE_WINDOW_SCREEN_MAIN;
                window->mScreenFlags = window->mScreenFlags | MESSAGE_WINDOW_SCREEN_SUB;
                window->mPromptKind = MESSAGE_WINDOW_PROMPT_BUTTON_OTHER_SCREEN;
                NNS_GfdRegisterNewVramTransferTask(7, 0x1800, gMessageWindow->mChars->mRawData, 0x800);
                NNS_GfdRegisterNewVramTransferTask(0x14, 0x1800, gMessageWindow->mChars->mRawData, 0x800);
                promptBaseScreen = gMessageWindow->mBaseScreenMap;
                QueuePromptRows(window->mIsMainScreen, promptBaseScreen, 0x480);
                otherButtonScreen = gMessageWindow->mButtonScreenMap;
                if (!window->mIsMainScreen) {
                    NNS_GfdRegisterNewVramTransferTask(0xb, 0, otherButtonScreen->mData, 0x800);
                } else {
                    NNS_GfdRegisterNewVramTransferTask(0x18, 0, otherButtonScreen->mData, 0x800);
                }
            }
            break;
        case TAG_RESULT_KIND_CHOICE:
            window->mEndWaitTimer = 0;
            choiceChars = gMessageWindow->mChars;
            if (window->mIsMainScreen) {
                NNS_GfdRegisterNewVramTransferTask(7, 0x1800, choiceChars->mRawData, 0x800);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x14, 0x1800, choiceChars->mRawData, 0x800);
            }
            choiceBase = gMessageWindow->mBaseScreenMap;
            if (window->mIsMainScreen) {
                NNS_GfdRegisterNewVramTransferTask(0xb, 0, choiceBase->mData, 0x800);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x18, 0, choiceBase->mData, 0x800);
            }
            choiceCount = tagResult.mArgCount;
            switch (choiceCount) {
                case 1: {
                    struct TextAnchor singlePosX;
                    struct TextAnchor singlePosY;

                    window->mPromptKind = MESSAGE_WINDOW_PROMPT_ONE_CHOICE;
                    singleCanvas = window->mSingleChoiceCanvas;
                    singleText = GetMessageText(window->mMessages, tagResult.mArgs[0]);
                    singlePosX.mValue = gSingleChoicePosX;
                    singlePosY.mValue = gSingleChoicePosY;
                    singleFill =
                        gChoiceColorIndices[0] | ((gChoiceColorIndices[0] << 0xc) | (gChoiceColorIndices[0] << 8) |
                                                  (gChoiceColorIndices[0] << 4));
                    MIi_CpuClear16(singleFill, singleCanvas->mCanvas.mCharBase, singleCanvas->mCharSize);
                    DrawTaggedTextProportional(&singleResult, gFont, singleCanvas, singlePosX, singlePosY, 1, 1,
                                               singleText, 1, NULL);
                    singleView = window->mSingleChoiceCanvas;
                    if (window->mIsMainScreen) {
                        NNS_GfdRegisterNewVramTransferTask(7, 0x1c00, singleView->mCanvas.mCharBase,
                                                           singleView->mCharSize);
                    } else {
                        NNS_GfdRegisterNewVramTransferTask(0x14, 0x1c00, singleView->mCanvas.mCharBase,
                                                           singleView->mCharSize);
                    }
                    singleScreen = gMessageWindow->mChoiceScreenMap;
                    QueuePromptRows(window->mIsMainScreen, singleScreen, 0x180);
                    break;
                }
                case 2:
                    window->mPromptKind = MESSAGE_WINDOW_PROMPT_TWO_CHOICES;
                    for (choiceIndex = 0; choiceIndex < 2; choiceIndex++) {
                        struct TextAnchor choicePosX;
                        struct TextAnchor choicePosY;

                        choiceCanvas = (&window->mLeftChoiceCanvas)[choiceIndex];
                        choiceText = GetMessageText(window->mMessages, tagResult.mArgs[choiceIndex]);
                        choicePosX.mValue = gChoicePosX;
                        choicePosY.mValue = gChoicePosY;
                        colorIndex = gChoiceColorIndices[choiceIndex];
                        choiceFill = colorIndex | ((colorIndex << 0xc) | (colorIndex << 8) | (colorIndex << 4));
                        MIi_CpuClear16(choiceFill, choiceCanvas->mCanvas.mCharBase, choiceCanvas->mCharSize);
                        DrawTaggedTextProportional(&choiceResult, gFont, choiceCanvas, choicePosX, choicePosY, 1, 1,
                                                   choiceText, 1, NULL);
                    }
                    leftCanvas = window->mLeftChoiceCanvas;
                    if (window->mIsMainScreen) {
                        NNS_GfdRegisterNewVramTransferTask(7, 0x1c00, leftCanvas->mCanvas.mCharBase,
                                                           leftCanvas->mCharSize);
                    } else {
                        NNS_GfdRegisterNewVramTransferTask(0x14, 0x1c00, leftCanvas->mCanvas.mCharBase,
                                                           leftCanvas->mCharSize);
                    }
                    rightCanvas = window->mRightChoiceCanvas;
                    if (window->mIsMainScreen) {
                        NNS_GfdRegisterNewVramTransferTask(7, 0x1e00, rightCanvas->mCanvas.mCharBase,
                                                           rightCanvas->mCharSize);
                    } else {
                        NNS_GfdRegisterNewVramTransferTask(0x14, 0x1e00, rightCanvas->mCanvas.mCharBase,
                                                           rightCanvas->mCharSize);
                    }
                    choiceScreen = gMessageWindow->mChoiceScreenMap;
                    QueuePromptRows(window->mIsMainScreen, choiceScreen, 0);
                    break;
            }
            break;
    }
    if (window->mIsMainScreen) {
        NNS_GfdRegisterNewVramTransferTask(7, 0, canvas->mCanvas.mCharBase, canvas->mCharSize);
    } else {
        NNS_GfdRegisterNewVramTransferTask(0x14, 0, canvas->mCanvas.mCharBase, canvas->mCharSize);
    }
    MIi_CpuCopy16(OFFSET_PTR(void, window->mPalette->mRawData, 0x1c0), window->mColors, sizeof(window->mColors));
    if (window->mIsMainScreen) {
        NNS_GfdRegisterNewVramTransferTask(0xf, 0x1c0, window->mColors, sizeof(window->mColors));
    } else {
        NNS_GfdRegisterNewVramTransferTask(0x1f, 0x1c0, window->mColors, sizeof(window->mColors));
    }
    soundKind = tagResult.mSoundIndex;
    switch (soundKind) {
        case 0:
            PlayCommonSound(COMMON_SOUND_MESSAGE_TAG_0);
            break;
        case 1:
            PlayCommonSound(COMMON_SOUND_MESSAGE_TAG_1);
            break;
        case 2:
            PlayCommonSound(COMMON_SOUND_MESSAGE_TAG_2);
            break;
    }
    window->mNextIsMainScreen = FALSE;
    window->mFileIndex = 0xffff;
    return TRUE;
}

s32 GetTouchedChoice(void) {
    s32 choice;
    u32 y;
    u32 x;

    choice = -1;
    if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) == 0) {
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
    dest = &window->mColors[choice + 0x1d];
    window->mColors[choice + 0xd] = color;
    *dest = color;
    uploadWindow = gMessageWindow;
    dest = uploadWindow->mColors;
    if (uploadWindow->mIsMainScreen) {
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
            startColor =
                *OFFSET_PTR(u16, OFFSET_PTR(u8, startWindow->mPalette->mRawData, 0x1c0) + colorIndex * 2, 0x12);
            red = startColor & 0x1f;
            green = (startColor & 0x3e0) >> 5;
            blue = (startColor & 0x7c00) >> 0xa;
        } else if (frame == frameCount) {
            endWindow = gMessageWindow;
            window = endWindow;
            endColor = *OFFSET_PTR(u16, endWindow->mPalette->mRawData, 0x1de);
            red = endColor & 0x1f;
            green = (endColor & 0x3e0) >> 5;
            blue = (endColor & 0x7c00) >> 0xa;
        } else {
            midWindow = gMessageWindow;
            window = midWindow;
            colors = OFFSET_PTR(void, midWindow->mPalette->mRawData, 0x1c0);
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
        window->mColors[colorIndex + 9] = red | (green << 5) | (blue << 0xa);
    }
    uploadWindow = gMessageWindow;
    buffer = uploadWindow->mColors;
    if (uploadWindow->mIsMainScreen) {
        NNS_GfdRegisterNewVramTransferTask(0xf, 0x1c0, buffer, 0x40);
        return;
    }
    NNS_GfdRegisterNewVramTransferTask(0x1f, 0x1c0, buffer, 0x40);
}

static inline struct TextAnchor GetZeroTextAnchor(void) {
    struct TextAnchor pos = {0};

    return pos;
}

static inline void QueueOtherButtonRows(BOOL isMainScreen, struct ScreenMapData *screen, s32 offset) {
    if (!isMainScreen) {
        NNS_GfdRegisterNewVramTransferTask(0xb, 0x480, (u8 *) screen->mData + offset, 0x180);
    } else {
        NNS_GfdRegisterNewVramTransferTask(0x18, 0x480, (u8 *) screen->mData + offset, 0x180);
    }
}

static inline s32 GetTouchedSingleChoice(void) {
    s32 choice;
    u32 x;
    u32 y;

    choice = -1;
    if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) != 0) {
        x = gTouchState.mX;
        y = gTouchState.mY;
        if (x >= 0x38 && x <= 0xc7 && y >= 0x9a && y <= 0xb6) {
            choice = 0;
        }
    }
    return choice;
}

void UpdateMessageWindow(void) {
    BOOL isDismissed;
    u32 x;
    u32 y;
    s32 ease;
    void *colors;
    struct SizedTextCanvas *canvas;

    if (gIsSleeping) {
        return;
    }
    isDismissed = FALSE;
    gMessageWindow->mIsDismissed = isDismissed;
    switch (gMessageWindow->mState) {
        case MESSAGE_WINDOW_STATE_CLOSED:
            if (!PrintMessageWindow(gMessageWindow)) {
                return;
            }
            gMessageWindow->mState = MESSAGE_WINDOW_STATE_SLIDE_IN;
            gMessageWindow->mStateFrames = 0;
            gMessageWindow->mDisplayCallback = SetupMessageWindowSlideIn;
            gMessageWindow->mBrightness = 0;
            gMessageWindow->mScrollY = -0xc0;
            LowerMusicForMessage();
            break;
        case MESSAGE_WINDOW_STATE_SLIDE_IN:
            gMessageWindow->mStateFrames = gMessageWindow->mStateFrames + 1;
            if (gMessageWindow->mStateFrames >= 0xf) {
                gMessageWindow->mState = MESSAGE_WINDOW_STATE_WAIT;
                gMessageWindow->mStateFrames = 0;
                gMessageWindow->mDisplayCallback = FinishMessageWindowSlideIn;
                gMessageWindow->mBrightness = -8;
                gMessageWindow->mScrollY = 0;
                return;
            }
            gMessageWindow->mDisplayCallback = UpdateMessageWindowSlideIn;
            gMessageWindow->mBrightness = -(gMessageWindow->mStateFrames * 8) / 15;
            ease = gEaseFunctions.mSineInOut(FX_Div(TO_FIXED12(gMessageWindow->mStateFrames), 0xf000));
            gMessageWindow->mScrollY = FROM_FIXED12(MUL_FIXED12_ROUNDED(ease, 0xc0000)) - 0xc0;
            break;
        case MESSAGE_WINDOW_STATE_WAIT:
            switch (gMessageWindow->mPromptKind) {
                case MESSAGE_WINDOW_PROMPT_TIMED:
                    if (gMessageWindow->mEndWaitTimer > 0) {
                        gMessageWindow->mEndWaitTimer = gMessageWindow->mEndWaitTimer - 1;
                        if (gMessageWindow->mEndWaitTimer <= 0) {
                            isDismissed = TRUE;
                        }
                    }
                    break;
                case MESSAGE_WINDOW_PROMPT_TIMED_ANIMATED:
                    gMessageWindow->mAnimFrames = gMessageWindow->mAnimFrames + 1;
                    if (gMessageWindow->mAnimFrames >= 9) {
                        gMessageWindow->mAnimFrames = 0;
                        gMessageWindow->mAnimFrameIndex = (gMessageWindow->mAnimFrameIndex + 1) % 3;
                        QueuePromptRows(gMessageWindow->mIsMainScreen, gMessageWindow->mAnimScreenMap,
                                        gMessageWindow->mAnimFrameIndex * 0x180u);
                    }
                    if (gMessageWindow->mEndWaitTimer > 0) {
                        gMessageWindow->mEndWaitTimer = gMessageWindow->mEndWaitTimer - 1;
                        if (gMessageWindow->mEndWaitTimer <= 0) {
                            isDismissed = TRUE;
                        }
                    }
                    break;
                case MESSAGE_WINDOW_PROMPT_BUTTON:
                    if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) != 0) {
                        x = gTouchState.mX;
                        y = gTouchState.mY;
                        if (x >= 0xc0 && x <= 0xdf && y >= 0x98 && y <= 0xb7) {
                            isDismissed = TRUE;
                        }
                    }
                    if (isDismissed) {
                        QueuePromptRows(gMessageWindow->mIsMainScreen, gMessageWindow->mPressedButtonScreenMap, 0x480);
                        PlayCommonSound(COMMON_SOUND_MESSAGE_ADVANCE);
                    }
                    break;
                case MESSAGE_WINDOW_PROMPT_BUTTON_OTHER_SCREEN:
                    if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) != 0) {
                        x = gTouchState.mX;
                        y = gTouchState.mY;
                        if (x >= 0xc0 && x <= 0xdf && y >= 0x98 && y <= 0xb7) {
                            isDismissed = TRUE;
                        }
                    }
                    if (isDismissed) {
                        QueueOtherButtonRows(gMessageWindow->mIsMainScreen, gMessageWindow->mPressedButtonScreenMap,
                                             0x480);
                        PlayCommonSound(COMMON_SOUND_MESSAGE_ADVANCE);
                    }
                    break;
                case MESSAGE_WINDOW_PROMPT_TWO_CHOICES:
                    if (gMessageWindow->mForcedChoice >= 0) {
                        gMessageWindow->mChoice = gMessageWindow->mForcedChoice;
                        gMessageWindow->mForcedChoice = -1;
                    } else {
                        gMessageWindow->mChoice = GetTouchedChoice();
                    }
                    if (gMessageWindow->mChoice >= 0) {
                        isDismissed = TRUE;
                        if (gMessageWindow->mChoice != MESSAGE_CHOICE_FIRST) {
                            gMessageWindow->mBlendColorIndex = MESSAGE_HIGHLIGHT_SECOND;
                            PlayCommonSound(COMMON_SOUND_CANCEL);
                        } else {
                            gMessageWindow->mBlendColorIndex = MESSAGE_HIGHLIGHT_FIRST;
                            PlayCommonSound(COMMON_SOUND_CONFIRM);
                        }
                    }
                    break;
                case MESSAGE_WINDOW_PROMPT_ONE_CHOICE:
                    if (gMessageWindow->mForcedChoice < 0) {
                        gMessageWindow->mChoice = GetTouchedSingleChoice();
                    } else {
                        gMessageWindow->mChoice = gMessageWindow->mForcedChoice;
                        gMessageWindow->mForcedChoice = -1;
                    }
                    if (gMessageWindow->mChoice >= 0) {
                        isDismissed = TRUE;
                        gMessageWindow->mBlendColorIndex = MESSAGE_HIGHLIGHT_FIRST;
                        PlayCommonSound(COMMON_SOUND_MESSAGE_SINGLE_CHOICE);
                    }
                    break;
            }
            if (!isDismissed) {
                return;
            }
            if (gMessageWindow->mState == MESSAGE_WINDOW_STATE_WAIT) {
                gMessageWindow->mState = MESSAGE_WINDOW_STATE_DISMISS;
                gMessageWindow->mStateFrames = 0;
            }
            gMessageWindow->mIsDismissed = TRUE;
            break;
        case MESSAGE_WINDOW_STATE_DISMISS:
            gMessageWindow->mStateFrames = gMessageWindow->mStateFrames + 1;
            if (gMessageWindow->mBlendColorIndex >= 0) {
                BlendChoiceColor(gMessageWindow->mBlendColorIndex, gMessageWindow->mStateFrames, 0xa);
            }
            if (gMessageWindow->mStateFrames < 0xa) {
                return;
            }
            gMessageWindow->mState = MESSAGE_WINDOW_STATE_DISMISS_END;
            gMessageWindow->mStateFrames = 0;
            switch (gMessageWindow->mPromptKind) {
                case MESSAGE_WINDOW_PROMPT_BUTTON:
                    QueuePromptRows(gMessageWindow->mIsMainScreen, gMessageWindow->mButtonScreenMap, 0x480);
                    break;
                case MESSAGE_WINDOW_PROMPT_BUTTON_OTHER_SCREEN:
                    QueueOtherButtonRows(gMessageWindow->mIsMainScreen, gMessageWindow->mButtonScreenMap, 0x480);
                    break;
            }
            break;
        case MESSAGE_WINDOW_STATE_DISMISS_END:
            gMessageWindow->mStateFrames = gMessageWindow->mStateFrames + 1;
            if (gMessageWindow->mBlendColorIndex >= 0) {
                s16 fadeFrame = 0xa - gMessageWindow->mStateFrames;
                BlendChoiceColor(gMessageWindow->mBlendColorIndex, fadeFrame, 0xa);
            }
            if (gMessageWindow->mStateFrames < 0xa) {
                return;
            }
            if (gMessageWindow->mNextPageText == NULL) {
                gMessageWindow->mState = MESSAGE_WINDOW_STATE_SLIDE_OUT;
                gMessageWindow->mStateFrames = 0;
                gMessageWindow->mDisplayCallback = SetupMessageWindowSlideOut;
                RestoreMusicForMessage();
                return;
            }
            gMessageWindow->mState = MESSAGE_WINDOW_STATE_TEXT_FADE_OUT;
            gMessageWindow->mStateFrames = 0;
            break;
        case MESSAGE_WINDOW_STATE_TEXT_FADE_OUT:
            gMessageWindow->mStateFrames = gMessageWindow->mStateFrames + 1;
            BlendTextColors(gMessageWindow->mStateFrames, 0x14);
            if (gMessageWindow->mStateFrames < 0x14) {
                return;
            }
            gMessageWindow->mState = MESSAGE_WINDOW_STATE_NEXT_PAGE;
            gMessageWindow->mStateFrames = 0;
            break;
        case MESSAGE_WINDOW_STATE_NEXT_PAGE: {
            struct TextAnchor textPosY;
            volatile u16 fill;
            struct TextAnchor textPosX;
            struct MessageWindow *window;
            u16 *nextText;
            struct TagResult tagResult;

            canvas = gMessageWindow->mTextCanvas;
            fill = 0xffff;
            MIi_CpuClear16(fill, canvas->mCanvas.mCharBase, canvas->mCharSize);
            window = gMessageWindow;
            nextText = window->mNextPageText;
            textPosX.mValue = gNextPagePosX;
            textPosY = GetZeroTextAnchor();
            textPosY.mPosition = (0x50 - GetTaggedTextHeight(gFont, nextText, 5, window->mInsertCallback)) / 2;
            window->mNextPageText = DrawTaggedTextProportional(&tagResult, gFont, window->mTextCanvas, textPosX,
                                                               textPosY, 1, 5, nextText, 9, window->mInsertCallback);
        }
            canvas = gMessageWindow->mTextCanvas;
            if (gMessageWindow->mIsMainScreen) {
                NNS_GfdRegisterNewVramTransferTask(7, 0, canvas->mCanvas.mCharBase, canvas->mCharSize);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x14, 0, canvas->mCanvas.mCharBase, canvas->mCharSize);
            }
            gMessageWindow->mState = MESSAGE_WINDOW_STATE_TEXT_FADE_IN;
            gMessageWindow->mStateFrames = 0;
            break;
        case MESSAGE_WINDOW_STATE_TEXT_FADE_IN:
            gMessageWindow->mStateFrames = gMessageWindow->mStateFrames + 1;
            {
                s16 revealFrame = 0x14 - gMessageWindow->mStateFrames;
                BlendTextColors(revealFrame, 0x14);
            }
            if (gMessageWindow->mStateFrames < 0x14) {
                return;
            }
            gMessageWindow->mState = MESSAGE_WINDOW_STATE_WAIT;
            gMessageWindow->mStateFrames = 0;
            MIi_CpuCopy16(OFFSET_PTR(void, gMessageWindow->mPalette->mRawData, 0x1c0), gMessageWindow->mColors,
                          sizeof(gMessageWindow->mColors));
            colors = gMessageWindow->mColors;
            if (gMessageWindow->mIsMainScreen) {
                NNS_GfdRegisterNewVramTransferTask(0xf, 0x1c0, colors, 0x40);
            } else {
                NNS_GfdRegisterNewVramTransferTask(0x1f, 0x1c0, colors, 0x40);
            }
            break;
        case MESSAGE_WINDOW_STATE_SLIDE_OUT:
            gMessageWindow->mStateFrames = gMessageWindow->mStateFrames + 1;
            if (gMessageWindow->mStateFrames >= 0xf) {
                gMessageWindow->mState = MESSAGE_WINDOW_STATE_CLOSED;
                gMessageWindow->mStateFrames = 0;
                gMessageWindow->mDisplayCallback = FinishMessageWindowSlideOut;
                gMessageWindow->mBrightness = 0;
                gMessageWindow->mScrollY = 0xc0;
                if (gMessageWindow->mFileIndex == 0xffff) {
                    gMessageWindow->mIsClosed = TRUE;
                }
                return;
            }
            gMessageWindow->mDisplayCallback = UpdateMessageWindowSlideOut;
            gMessageWindow->mBrightness = -8 - -(gMessageWindow->mStateFrames * 8) / 15;
            ease = gEaseFunctions.mSineInOut(FX_Div(TO_FIXED12(gMessageWindow->mStateFrames), 0xf000));
            gMessageWindow->mScrollY = FROM_FIXED12(MUL_FIXED12_ROUNDED(ease, 0xc0000));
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
