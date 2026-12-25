#include "main/code_020fcfac.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02085d7c.h"
#include "code_0209ea14.h"
#include "main/code_020f18dc.h"
#include "main/code_020f48ec.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fc67c.h"
#include "main/code_020fda08.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/data_02146408.h"

s32 gIsKeyPairSearching = TRUE;
u16 gKeyPairSecondChar;
u16 gKeyPairResultChar;
u16 gKeyPairTargetChar;
u16 gKeyPairFirstChar;
s32 gKeyPairTextIndex;
struct KeyboardScene *gKeyPairKeyboard;
struct KeyCharPair *gKeyPairCursor;

void UpdateKeyboardScene(struct KeyboardScene *keyboard) {
    s32 timer;

    timer = keyboard->mButtonTimer;
    if (timer <= 0) {
        return;
    }
    keyboard->mButtonTimer = timer - 1;
    if (keyboard->mButtonTimer != 0) {
        return;
    }
    SetCellOffset(2, 5, 0, 0);
    SetCellOffset(2, 6, 0, 0);
    SetCellOffset(2, 9, 0, 0);
    SetCellOffset(2, 7, 0, 0);
    SetCellOffset(2, 8, 0, 0);
    SetCellOffset(2, 0xa, 0, 0);
}

void SetupKeyboardSceneMain(struct KeyboardScene *result) {
    result->mResult = KEYBOARD_RESULT_ACTIVE;
}

void PrintKeyboardText(struct KeyboardScene *keyboard) {
    s32 row;
    s32 unused1;
    s32 column;
    s32 unused2;
    s32 charPos;
    s32 textX;
    s32 textY;
    s32 cursorIndex;
    s32 maxIndex;
    s32 charsPerRow;

    keyboard->mInputTimer = 1;
    FillBgTextBox(0, keyboard->mTextBox, 0);
    unused1 = 0;
    unused2 = 2;
    for (row = 0; row < 2; row++) {
        charPos = row * 0xd;
        column = 0;
        textX = 2;
        textY = (row << 4) + 5;
        while (column < 0xd) {
            if (gKeyboardText[charPos] == 0) {
                row = 2;
                break;
            }
            PrintBgTextBoxChar(0, keyboard->mTextBox, textX, textY, gKeyboardText[charPos], 1);
            column++;
            charPos++;
            textX += 0x10;
        }
    }
    cursorIndex = keyboard->mTextLength;
    maxIndex = keyboard->mTextCapacity - 2;
    if (cursorIndex >= maxIndex) {
        cursorIndex = maxIndex;
    }
    charsPerRow = keyboard->mCharsPerRow;
    keyboard->mCursorX = (keyboard->mTextX << 3) + ((u16) (cursorIndex % charsPerRow) << 4);
    keyboard->mCursorY = (keyboard->mTextY << 3) + ((u16) (cursorIndex / charsPerRow) << 4) + 3;
    SetCellLayoutPos(2, 0xe, 0, 0);
    SetCellOffset(2, 0xe, keyboard->mCursorX, keyboard->mCursorY);
}

static inline void SetScreenMapPalette(u16 *entries, s32 width, s32 height, u16 paletteBits) {
    s32 row;
    s32 col;
    u16 *entry;

    for (row = 0; row < height; row++) {
        entry = &entries[row * 0x20];
        for (col = 0; col < width; col++) {
            *entry = paletteBits | (u16) (*entry & 0xfff);
            entry++;
        }
    }
}

void SetKeyboardKeyPalette(struct KeyboardScene *keyboard, s32 key, s32 palette) {
    struct Console *console;
    struct BgImage *screenWork;
    RectTableEntry *rect;
    s32 x;
    s32 y;
    s32 width;
    s32 height;
    u16 *map;
    u16 paletteBits;
    s32 unused1;
    s32 unused2;
    u16 *unused3;

    console = gConsole;
    screenWork = &GetConsoleLayer_inline(2)->mBgImage;
    rect = RectTableGetEntry(console->mLayers[2].mRects, key);
    x = rect->mAxisX.mPosition;
    y = rect->mAxisY.mPosition;
    width = ((u32) rect->mWidth >> 3) + 1;
    height = ((u32) rect->mHeight >> 3) + 1;
    map = screenWork->mScreenMaps[2] + x / 8 + y / 8 * 0x20;
    paletteBits = (palette & 0xf) << 0xc;
    SetScreenMapPalette(map, width, height, paletteBits);
    screenWork->mTransferPending = 1;
}

void AddKeyboardChar(struct KeyboardScene *keyboard) {
    s32 maxLength;
    s32 replaceChar;
    s32 keyChar;

    PlayKeyboardKeySound();
    SetKeyboardKeyPalette(keyboard, keyboard->mKeyIndex, 1);
    StartKeyboardKeyFlash(keyboard);
    maxLength = keyboard->mTextCapacity - 1;
    if (keyboard->mTextLength < maxLength) {
        keyChar = keyboard->mKeyChar;
        if (keyChar == 0) {
            return;
        }
        gKeyboardText[keyboard->mTextLength] = keyChar;
        gKeyboardText[keyboard->mTextLength + 1] = 0;
        keyboard->mTextLength++;
        PrintKeyboardText(keyboard);
        return;
    }
    if (keyboard->mTextLength != maxLength) {
        return;
    }
    replaceChar = keyboard->mKeyChar;
    if (replaceChar == 0) {
        return;
    }
    gKeyboardText[keyboard->mTextLength - 1] = replaceChar;
    PrintKeyboardText(keyboard);
}

// Exchanges the last typed character for its partner in the pair table
void RemapKeyboardLastChar(struct KeyboardScene *keyboard, struct KeyCharPair *pairs) {
    s32 textIndex;
    s32 target;
    struct KeyCharPair *pair;
    s32 first;
    s32 second;
    s32 searching;
    s32 result;

    PlayKeyboardKeySound();
    gKeyPairCursor = pairs;
    gKeyPairKeyboard = keyboard;
    textIndex = keyboard->mTextLength - 1;
    gKeyPairTextIndex = textIndex;
    if (textIndex < 0) {
        return;
    }
    gKeyPairTargetChar = gKeyboardText[textIndex];
    target = gKeyPairTargetChar;
    gKeyPairResultChar = 0;
    gIsKeyPairSearching = TRUE;
    do {
        pair = gKeyPairCursor;
        gKeyPairFirstChar = *pair->mFirstChar;
        first = gKeyPairFirstChar;
        gKeyPairSecondChar = *pair->mSecondChar;
        if (first == 0) {
            gIsKeyPairSearching = FALSE;
        } else if (first == target) {
            second = gKeyPairSecondChar;
            gIsKeyPairSearching = FALSE;
            gKeyPairResultChar = second;
        } else if (gKeyPairSecondChar == target) {
            gKeyPairResultChar = first;
            gIsKeyPairSearching = FALSE;
        }
        searching = gIsKeyPairSearching;
        gKeyPairCursor++;
    } while (searching != 0);
    result = gKeyPairResultChar;
    if (result == 0) {
        return;
    }
    gKeyboardText[textIndex] = result;
    PrintKeyboardText(keyboard);
}

void PressJpKeyboardKey(struct KeyboardScene *keyboard, s32 touchX, s32 touchY) {
    s32 key;
    s32 layout;
    struct KeyboardSettings *settings;
    struct KeyboardSettings *toJp3Settings;
    struct KeyboardSettings *toJp4Settings;

    settings = &keyboard->mSettings;
    key = FindRectAtPoint(2, touchX, touchY);
    if (key < 0) {
        return;
    }
    if (key > 0x41) {
        return;
    }
    layout = settings->mLayout;
    switch (layout) {
        case KEYBOARD_LAYOUT_JP_3:
            keyboard->mKeyChar = gJpKeyChars3[key];
            break;
        case KEYBOARD_LAYOUT_JP_4:
            keyboard->mKeyChar = gJpKeyChars4[key];
            break;
        default:
            keyboard->mKeyChar = gJpKeyChars3[key];
            break;
    }
    keyboard->mKeyIndex = key;
    switch (key) {
        case 5:
        case 6:
        case 0x41:
            break;
        case 9:
            toJp3Settings = &keyboard->mSettings;
            PlayKeyboardKeySound();
            if (keyboard->mSettings.mLayout == KEYBOARD_LAYOUT_JP_4) {
                toJp3Settings->mLayout = 3;
                SetKeyboardKeyPalette(keyboard, 9, 1);
                SetKeyboardKeyPalette(keyboard, 0x15, 0);
                SetupKeyboardLayout(keyboard, KEYBOARD_LAYOUT_JP_3, 1);
            }
            break;
        case 0x15:
            toJp4Settings = &keyboard->mSettings;
            PlayKeyboardKeySound();
            if (keyboard->mSettings.mLayout == KEYBOARD_LAYOUT_JP_3) {
                toJp4Settings->mLayout = 4;
                SetKeyboardKeyPalette(keyboard, 0x15, 1);
                SetKeyboardKeyPalette(keyboard, 9, 0);
                SetupKeyboardLayout(keyboard, KEYBOARD_LAYOUT_JP_4, 1);
            }
            break;
        case 0x20:
            PlayKeyboardKeySound();
            SetKeyboardKeyPalette(keyboard, keyboard->mKeyIndex, 1);
            StartKeyboardKeyFlash(keyboard);
            RemapKeyboardLastChar(keyboard, gKey20CharPairs);
            break;
        case 0x2b:
            PlayKeyboardKeySound();
            SetKeyboardKeyPalette(keyboard, keyboard->mKeyIndex, 1);
            StartKeyboardKeyFlash(keyboard);
            RemapKeyboardLastChar(keyboard, gKey2BCharPairs);
            break;
        case 0x36:
            PlayKeyboardKeySound();
            SetKeyboardKeyPalette(keyboard, keyboard->mKeyIndex, 1);
            StartKeyboardKeyFlash(keyboard);
            RemapKeyboardLastChar(keyboard, gKey36CharPairs);
            break;
        case 7:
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
        case 1:
            PlayKeyboardLayoutSound();
            break;
        case 0:
            SetupKeyboardLayout(keyboard, KEYBOARD_LAYOUT_US, 1);
            break;
        case 2:
            SetupKeyboardLayout(keyboard, KEYBOARD_LAYOUT_EURO, 1);
            break;
        case 3:
            SetupKeyboardLayout(keyboard, KEYBOARD_LAYOUT_MARK_6, 1);
            break;
        case 4:
            SetupKeyboardLayout(keyboard, KEYBOARD_LAYOUT_MARK_7, 1);
            break;
        default:
            AddKeyboardChar(keyboard);
            break;
    }
    if (settings->mCanCancel != 0) {
        switch (key) {
            default:
                return;
            case 5:
                PlayKeyboardCancelSound();
                keyboard->mResult = KEYBOARD_RESULT_CANCELLED;
                SetCellOffset(2, 5, 2, 2);
                SetCellOffset(2, 7, 2, 2);
                keyboard->mButtonTimer = 5;
                return;
            case 6:
                PlayKeyboardConfirmSound();
                keyboard->mResult = KEYBOARD_RESULT_CONFIRMED;
                SetCellOffset(2, 6, 2, 2);
                SetCellOffset(2, 8, 2, 2);
                keyboard->mButtonTimer = 5;
                return;
        }
        return;
    }
    if (FindRectAtPointFrom(2, 0x41, touchX, touchY) != 0x41) {
        return;
    }
    PlayKeyboardConfirmSound();
    keyboard->mResult = KEYBOARD_RESULT_CONFIRMED;
    SetCellOffset(2, 9, 2, 2);
    SetCellOffset(2, 0xa, 2, 2);
    keyboard->mButtonTimer = 5;
}
