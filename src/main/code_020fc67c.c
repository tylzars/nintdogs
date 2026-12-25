#include "code_0200658c.h"
#include "main/code_020f48ec.h"
#include "main/code_020fda08.h"
#include "main/data_02146408.h"
#include "main/code_020ee564.h"

void PressEuroOrMarkKeyboardKey(struct KeyboardScene *keyboard, s32 touchX, s32 touchY) {
    s32 key;
    s32 layout;
    s32 currentLayout;
    struct KeyboardSettings *settings;

    settings = &keyboard->mSettings;
    key = FindRectAtPoint(CELL_LAYER_SUB, touchX, touchY);
    if (key < 0) {
        return;
    }
    if (key > 0x41) {
        return;
    }
    layout = settings->mLayout;
    switch (layout) {
        case KEYBOARD_LAYOUT_EURO:
            keyboard->mKeyChar = gEuroKeyChars[key];
            break;
        case KEYBOARD_LAYOUT_MARK_6:
            keyboard->mKeyChar = gMarkKeyChars6[key];
            break;
        case KEYBOARD_LAYOUT_MARK_7:
            keyboard->mKeyChar = gMarkKeyChars7[key];
            break;
        default:
            keyboard->mKeyChar = gEuroKeyChars[key];
            break;
    }
    keyboard->mKeyIndex = key;
    if (key != 0xd && ((currentLayout = settings->mLayout) != KEYBOARD_LAYOUT_EURO || key < 0x37 || key > 0x39)) {
        if (key >= 1 && key <= 0x39) {
            AddKeyboardChar(keyboard);
        } else {
            switch (key) {
                case 0:
                    if (keyboard->mTextLength != 0) {
                        SetKeyboardKeyPalette(keyboard, keyboard->mKeyIndex, 1);
                        StartKeyboardKeyFlash(keyboard);
                        PlayKeyboardKeySound();
                        keyboard->mTextLength--;
                        gKeyboardText[keyboard->mTextLength] = 0;
                        PrintKeyboardText(keyboard);
                    } else {
                        PlayKeyboardRefusedSound();
                    }
                    break;
                case 0x3d:
                    SetupKeyboardLayout(keyboard, KEYBOARD_LAYOUT_JP_3, TRUE);
                    break;
                case 0x3c:
                    SetupKeyboardLayout(keyboard, KEYBOARD_LAYOUT_US, TRUE);
                    break;
                case 0x3e:
                    if (currentLayout == KEYBOARD_LAYOUT_EURO) {
                        PlayKeyboardLayoutSound();
                    } else {
                        SetupKeyboardLayout(keyboard, KEYBOARD_LAYOUT_EURO, TRUE);
                    }
                    break;
                case 0x3f:
                    if (currentLayout == KEYBOARD_LAYOUT_MARK_6) {
                        PlayKeyboardLayoutSound();
                    } else {
                        SetupKeyboardLayout(keyboard, KEYBOARD_LAYOUT_MARK_6, TRUE);
                    }
                    break;
                case 0x40:
                    if (currentLayout == KEYBOARD_LAYOUT_MARK_7) {
                        PlayKeyboardLayoutSound();
                    } else {
                        SetupKeyboardLayout(keyboard, KEYBOARD_LAYOUT_MARK_7, TRUE);
                    }
                    break;
            }
        }
    }
    if (settings->mCanCancel) {
        switch (key) {
            default:
                return;
            case 0x3a:
                PlayKeyboardCancelSound();
                keyboard->mResult = KEYBOARD_RESULT_CANCELLED;
                SetCellOffset(CELL_LAYER_SUB, 5, 2, 2);
                SetCellOffset(CELL_LAYER_SUB, 7, 2, 2);
                keyboard->mButtonTimer = 5;
                return;
            case 0x3b:
                PlayKeyboardConfirmSound();
                keyboard->mResult = KEYBOARD_RESULT_CONFIRMED;
                SetCellOffset(CELL_LAYER_SUB, 6, 2, 2);
                SetCellOffset(CELL_LAYER_SUB, 8, 2, 2);
                keyboard->mButtonTimer = 5;
                return;
        }
        return;
    }
    if (FindRectAtPointFrom(CELL_LAYER_SUB, 0x41, touchX, touchY) != 0x41) {
        return;
    }
    PlayKeyboardConfirmSound();
    keyboard->mResult = KEYBOARD_RESULT_CONFIRMED;
    SetCellOffset(CELL_LAYER_SUB, 9, 2, 2);
    SetCellOffset(CELL_LAYER_SUB, 0xa, 2, 2);
    keyboard->mButtonTimer = 5;
}

void PressUsKeyboardKey(struct KeyboardScene *keyboard, s32 touchX, s32 touchY) {
    s32 key;
    s32 layout;
    struct KeyboardSettings *settings;

    settings = &keyboard->mSettings;
    key = FindRectAtPoint(CELL_LAYER_SUB, touchX, touchY);
    if (key < 0) {
        return;
    }
    if (key > 0x38) {
        return;
    }
    layout = settings->mLayout;
    switch (layout) {
        case KEYBOARD_LAYOUT_US:
            keyboard->mKeyChar = gUsKeyChars[key];
            break;
        case KEYBOARD_LAYOUT_US_SHIFT:
            keyboard->mKeyChar = gUsShiftKeyChars[key];
            break;
        case KEYBOARD_LAYOUT_US_CAPS:
            keyboard->mKeyChar = gUsCapsKeyChars[key];
            break;
        default:
            keyboard->mKeyChar = gUsKeyChars[key];
            break;
    }
    keyboard->mKeyIndex = key;
    switch (key) {
        case 0x31:
        case 0x32:
        case 0x38:
            break;
        case 3:
            if (keyboard->mTextLength != 0) {
                SetKeyboardKeyPalette(keyboard, keyboard->mKeyIndex, 1);
                StartKeyboardKeyFlash(keyboard);
                PlayKeyboardKeySound();
                keyboard->mTextLength--;
                gKeyboardText[keyboard->mTextLength] = 0;
                PrintKeyboardText(keyboard);
            } else {
                PlayKeyboardRefusedSound();
            }
            break;
        case 0x34:
            SetupKeyboardLayout(keyboard, KEYBOARD_LAYOUT_JP_3, TRUE);
            break;
        case 0x33:
            PlayKeyboardLayoutSound();
            break;
        case 0x35:
            SetupKeyboardLayout(keyboard, KEYBOARD_LAYOUT_EURO, TRUE);
            break;
        case 0x36:
            SetupKeyboardLayout(keyboard, KEYBOARD_LAYOUT_MARK_6, TRUE);
            break;
        case 0x37:
            SetupKeyboardLayout(keyboard, KEYBOARD_LAYOUT_MARK_7, TRUE);
            break;
        case 1:
            if (keyboard->mIsShiftOn == FALSE) {
                keyboard->mIsShiftOn = TRUE;
                SetKeyboardKeyPalette(keyboard, KEYBOARD_KEY_US_SHIFT, 1);
                if (keyboard->mIsCapsOn != FALSE) {
                    keyboard->mIsCapsOn = FALSE;
                    SetKeyboardKeyPalette(keyboard, KEYBOARD_KEY_US_CAPS, 0);
                }
                SetupKeyboardLayout(keyboard, KEYBOARD_LAYOUT_US_SHIFT, TRUE);
            } else {
                keyboard->mIsShiftOn = FALSE;
                SetKeyboardKeyPalette(keyboard, KEYBOARD_KEY_US_SHIFT, 0);
                SetupKeyboardLayout(keyboard, KEYBOARD_LAYOUT_US, TRUE);
            }
            break;
        case 0:
            if (keyboard->mIsCapsOn != FALSE) {
                keyboard->mIsCapsOn = FALSE;
                SetKeyboardKeyPalette(keyboard, KEYBOARD_KEY_US_CAPS, 0);
                SetupKeyboardLayout(keyboard, KEYBOARD_LAYOUT_US, TRUE);
            } else {
                keyboard->mIsCapsOn = TRUE;
                SetKeyboardKeyPalette(keyboard, KEYBOARD_KEY_US_CAPS, 1);
                SetupKeyboardLayout(keyboard, KEYBOARD_LAYOUT_US_CAPS, TRUE);
                if (keyboard->mIsShiftOn != FALSE) {
                    keyboard->mIsShiftOn = FALSE;
                    SetKeyboardKeyPalette(keyboard, KEYBOARD_KEY_US_SHIFT, 0);
                }
            }
            break;
        default:
            AddKeyboardChar(keyboard);
            if (keyboard->mIsShiftOn != FALSE) {
                keyboard->mIsShiftOn = FALSE;
                SetupKeyboardLayout(keyboard, KEYBOARD_LAYOUT_US, TRUE);
                SetKeyboardKeyPalette(keyboard, KEYBOARD_KEY_US_SHIFT, 0);
            }
            break;
    }
    if (settings->mCanCancel) {
        switch (key) {
            default:
                return;
            case 0x31:
                PlayKeyboardCancelSound();
                keyboard->mResult = KEYBOARD_RESULT_CANCELLED;
                SetCellOffset(CELL_LAYER_SUB, 5, 2, 2);
                SetCellOffset(CELL_LAYER_SUB, 7, 2, 2);
                keyboard->mButtonTimer = 5;
                return;
            case 0x32:
                PlayKeyboardConfirmSound();
                keyboard->mResult = KEYBOARD_RESULT_CONFIRMED;
                SetCellOffset(CELL_LAYER_SUB, 6, 2, 2);
                SetCellOffset(CELL_LAYER_SUB, 8, 2, 2);
                keyboard->mButtonTimer = 5;
                return;
        }
        return;
    }
    if (FindRectAtPointFrom(CELL_LAYER_SUB, 0x38, touchX, touchY) != 0x38) {
        return;
    }
    PlayKeyboardConfirmSound();
    keyboard->mResult = KEYBOARD_RESULT_CONFIRMED;
    SetCellOffset(CELL_LAYER_SUB, 9, 2, 2);
    SetCellOffset(CELL_LAYER_SUB, 0xa, 2, 2);
    keyboard->mButtonTimer = 5;
}

void UpdateKeyboardSceneMain(struct KeyboardScene *keyboard, s32 unused1, s32 unused2) {
    struct KeyFlash *flash;
    s32 index;
    s32 timer;
    BOOL cursorShown;
    s32 inputTimer;
    struct KeyboardSettings *settings;
    s32 touchX;
    s32 touchY;
    s32 layout;

    flash = keyboard->mKeyFlashes;
    for (index = 0; index < 0xa; index++) {
        timer = flash->mTimer;
        if (timer > 0) {
            flash->mTimer = timer - 1;
            if (flash->mTimer == 0) {
                SetKeyboardKeyPalette(keyboard, flash->mKeyIndex, 0);
            }
        }
        flash++;
    }
    cursorShown = (keyboard->mBlinkFrames < 0x1e);
    SetCellVisible(CELL_LAYER_SUB, 0xe, cursorShown);
    keyboard->mBlinkFrames++;
    if (keyboard->mBlinkFrames >= 0x3c) {
        keyboard->mBlinkFrames = 0;
    }
    inputTimer = keyboard->mInputTimer;
    if (inputTimer != 0) {
        keyboard->mInputTimer = inputTimer - 1;
        return;
    }
    if (!gConsole->mSubTouchEnabled) {
        return;
    }
    if (keyboard->mResult != KEYBOARD_RESULT_ACTIVE) {
        return;
    }
    settings = &keyboard->mSettings;
    touchX = gTouchState.mX;
    touchY = gTouchState.mY;
    if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) == 0) {
        return;
    }
    layout = settings->mLayout;
    switch (layout) {
        case KEYBOARD_LAYOUT_US:
        case KEYBOARD_LAYOUT_US_SHIFT:
        case KEYBOARD_LAYOUT_US_CAPS:
            PressUsKeyboardKey(keyboard, touchX, touchY);
            break;
        case KEYBOARD_LAYOUT_JP_3:
        case KEYBOARD_LAYOUT_JP_4:
            PressJpKeyboardKey(keyboard, touchX, touchY);
            break;
        case KEYBOARD_LAYOUT_EURO:
        case KEYBOARD_LAYOUT_MARK_6:
        case KEYBOARD_LAYOUT_MARK_7:
            PressEuroOrMarkKeyboardKey(keyboard, touchX, touchY);
            break;
    }
}
