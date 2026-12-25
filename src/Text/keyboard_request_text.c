#include "Text/keyboard_request_text.h"
#include "Menu/item_group_scene.h"
#include "layout_rect_hit_test.h"
#include "Text/text_box_drawing.h"
#include "Menu/keyboard_layout_setup.h"
#include "Menu/keyboard_char_tables.h"
#include "Menu/console_scene_switching.h"

struct SceneHandlers gItemGroupSceneHandlers = {0,
                                                'Grp@',
                                                'Item',
                                                InitItemGroupScene,
                                                NopUpdateItemGroupScene,
                                                SetupItemGroupSceneMain,
                                                UpdateItemGroupSceneMain,
                                                NopItemGroupSceneBeforeTransfer,
                                                (s32(*)()) NopItemGroupSceneAfterTransfer,
                                                SetupItemGroupSceneEnter,
                                                UpdateItemGroupSceneEnter,
                                                SetupItemGroupSceneLeave,
                                                UpdateItemGroupSceneLeave};

static inline struct KeyboardScene *GetKeyboardScene(struct Console *console) {
    return (struct KeyboardScene *) console->mSceneWork;
}

void ResetKeyboardInput(void) {
    struct Console *console;
    struct Console *current;
    struct KeyboardScene *keyboard;

    console = gConsole;
    if (console->mScene != SCENE_KEYBOARD) {
        return;
    }
    GetKeyboardScene(console)->mResult = KEYBOARD_RESULT_ACTIVE;
    current = gConsole;
    if (current->mScene != SCENE_KEYBOARD) {
        return;
    }
    keyboard = GetKeyboardScene(current);
    keyboard->mTextLength = 0;
    gKeyboardText[0] = 0;
    FillBgTextBox(0, keyboard->mTextBox, 0);
    PrintKeyboardText(keyboard);
}

s32 GetKeyboardResult(void) {
    s32 result;
    struct Console *console;

    result = 0;
    console = gConsole;
    if (console->mScene == SCENE_KEYBOARD) {
        result = GetKeyboardScene(console)->mResult;
    }
    return result;
}

void SetKeyboardSizeKind(s32 sizeKind) {
    gConsole->mKeyboardSettings.mSizeKind = sizeKind;
}

void SetKeyboardStartLayout(s32 layout) {
    gConsole->mKeyboardSettings.mLayout = layout;
}

static inline void PrintKeyChars(struct CellLayer *layer, s32 textBox, u16 *chars, s32 firstKey, s32 lastKey) {
    s32 key;
    RectTableEntry *rect;
    s32 left;
    s32 top;
    u32 width;

    for (key = firstKey; key <= lastKey; key++) {
        rect = RectTableGetEntry(layer->mRects, key);
        left = rect->mAxisX.mPosition;
        top = rect->mAxisY.mPosition;
        width = rect->mWidth;
        if (chars[key] != 0) {
            PrintBgTextBoxChar(0, textBox, left + (width >> 1) - 0x33, top - 0x47, chars[key], 7);
        }
    }
}

// Prints the key characters of one layout
void PrintKeyboardKeys(struct KeyboardScene *keyboard) {
    s32 layout;
    struct CellLayer *layer;
    struct CellLayer *layers;
    s32 *dirty;

    layout = keyboard->mSettings.mLayout;
    layers = gConsole->mLayers;
    layer = &layers[2];
    dirty = &layer->mBgImage.mTransferPending;
    switch (layout) {
        case KEYBOARD_LAYOUT_US:
            PrintKeyChars(layer, keyboard->mKeyTextBox, gUsKeyChars, 4, 0x30);
            break;
        case KEYBOARD_LAYOUT_US_SHIFT:
            PrintKeyChars(layer, keyboard->mKeyTextBox, gUsShiftKeyChars, 4, 0x30);
            break;
        case KEYBOARD_LAYOUT_US_CAPS:
            PrintKeyChars(layer, keyboard->mKeyTextBox, gUsCapsKeyChars, 4, 0x30);
            break;
        case KEYBOARD_LAYOUT_JP_3:
            PrintKeyChars(layer, keyboard->mKeyTextBox, gHiraganaKeyChars, 9, 0x40);
            break;
        case KEYBOARD_LAYOUT_JP_4:
            PrintKeyChars(layer, keyboard->mKeyTextBox, gKatakanaKeyChars, 9, 0x40);
            break;
        case KEYBOARD_LAYOUT_EURO:
            PrintKeyChars(layer, keyboard->mKeyTextBox, gEuroKeyChars, 2, 0x39);
            break;
        case KEYBOARD_LAYOUT_MARK_6:
            PrintKeyChars(layer, keyboard->mKeyTextBox, gMarkKeyChars6, 2, 0x39);
            break;
        case KEYBOARD_LAYOUT_MARK_7:
            PrintKeyChars(layer, keyboard->mKeyTextBox, gMarkKeyChars7, 2, 0x39);
            break;
    }
    *dirty = TRUE;
}
