#include "Menu/kept_button_slides.h"
#include "Dog/dog_manager_and_behavior.h"
#include "Dog/State/dog_state_other_dog.h"
#include "Dog/dog_focus_and_breed_data.h"
#include "Dog/dog_loading.h"
#include "Menu/console_scene_switching.h"
#include "Menu/keep_item_display.h"
#include "Text/keyboard_request_text.h"
#include "Menu/keyboard_layout_setup.h"

BOOL IsScriptNextPressed(void) {
    BOOL pressed;
    struct PanelState *panel;

    pressed = FALSE;
    panel = gPanel;
    if (panel->mPanelId != PANEL_ID_SCRIPT_NEXT) {
        return pressed;
    }
    if (panel->mScriptNextRequested != 0) {
        pressed = TRUE;
    }
    return pressed;
}

void *GetDogName(s32 slot) {
    void *name;
    void *dog;

    name = NULL;
    dog = GetDogObject(slot);
    if (dog != NULL) {
        name = GetDogNameText(dog);
    }
    return name;
}

s32 GetDogSexBySlot(s32 slot) {
    s32 sex;
    struct DogObject *dog;

    sex = 0;
    dog = GetDogObject(slot);
    if (dog != NULL) {
        sex = GetDogSex(dog);
    }
    return sex;
}

s32 GetDogBreedBySlot(s32 slot) {
    s32 breed;
    void *dog;

    breed = 0;
    dog = GetDogObject(slot);
    if (dog != NULL) {
        breed = GetDogBreed(dog);
    }
    return breed;
}

void ResetKeepButtons(void) {
    EnableKeepTouch(&gConsole->mKeep);
    gConsole->mKeepPress = KEEP_PRESS_NONE;
}

void ConsoleResetKeepButtons(void) {
    EnableKeepTouch(&gConsole->mKeep);
    gConsole->mKeepPress = KEEP_PRESS_NONE;
}

void HideKeepBackAndNumber(void) {
    struct Console *console;
    s32 mode;

    HideKeepBackButton(&gConsole->mKeep);
    console = gConsole;
    mode = console->mMode;
    if (mode == CONSOLE_MODE_SHOP_OR_HOTEL) {
        return;
    }
    if (mode == CONSOLE_MODE_KENNEL) {
        return;
    }
    if (!console) {
        return;
    }
    HideKeepNumber();
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0, FALSE);
}

void OpenClockWindow(void) {
    s32 mode;

    mode = gConsole->mMode;
    if (mode != CONSOLE_MODE_DEFAULT && mode != CONSOLE_MODE_PARK_OR_NET_PLAY && mode != CONSOLE_MODE_KENNEL_HOME) {
        return;
    }
    if (IsClockAnalog()) {
        if (gPanel->mPanelId == PANEL_ID_ANALOG_CLOCK) {
            return;
        }
        RequestPanel(PANEL_ID_ANALOG_CLOCK);
        return;
    }
    if (gPanel->mPanelId == PANEL_ID_DIGITAL_CLOCK) {
        return;
    }
    RequestPanel(PANEL_ID_DIGITAL_CLOCK);
}

void CloseClockWindow(void) {
    s32 mode;
    s32 window;

    mode = gConsole->mMode;
    if (mode != CONSOLE_MODE_DEFAULT && mode != CONSOLE_MODE_PARK_OR_NET_PLAY && mode != CONSOLE_MODE_KENNEL_HOME) {
        return;
    }
    window = gPanel->mPanelId;
    if (window != PANEL_ID_ANALOG_CLOCK && window != PANEL_ID_DIGITAL_CLOCK) {
        return;
    }
    ClosePanel();
}

void SetKeepBackButtonVisible(BOOL visible) {
    gConsole->mKeep.mBackButtonVisible = visible;
}

static inline void StartSlidePairIn_inline(struct CellSlide *subSlide, struct CellSlide *mainSlide) {
    s32 subState;
    s32 mainState;

    subState = subSlide->mState;
    if (subState == SLIDE_STATE_NONE || subState == SLIDE_STATE_OUT || subState == SLIDE_STATE_LEAVING) {
        StartSlideIn(subSlide);
    }
    mainState = mainSlide->mState;
    if (mainState != SLIDE_STATE_NONE && mainState != SLIDE_STATE_OUT && mainState != SLIDE_STATE_LEAVING) {
        return;
    }
    StartSlideIn(mainSlide);
}

void StartKeepBackSlideIn(void) {
    struct Console *console;
    struct KeepState *keep;

    console = gConsole;
    keep = &console->mKeep;
    if (!console->mKeep.mEnabled) {
        return;
    }
    StartSlidePairIn_inline(&keep->mSubBackSlide, &keep->mMainBackSlide);
}

static inline void StartSlidePairOut_inline(struct CellSlide *subSlide, struct CellSlide *mainSlide) {
    switch (subSlide->mState) {
        case SLIDE_STATE_ENTERING:
        case SLIDE_STATE_IN:
            StartSlideOut(subSlide);
            break;
    }
    switch (mainSlide->mState) {
        case SLIDE_STATE_ENTERING:
        case SLIDE_STATE_IN:
            StartSlideOut(mainSlide);
            break;
    }
}

void StartKeepBackSlideOut(void) {
    struct Console *console;
    struct KeepState *keep;

    console = gConsole;
    keep = &console->mKeep;
    if (!console->mKeep.mEnabled) {
        return;
    }
    StartSlidePairOut_inline(&keep->mSubBackSlide, &keep->mMainBackSlide);
}

void PlaceKeepBackSlideOut(void) {
    struct Console *console;
    struct KeepState *keep;

    console = gConsole;
    keep = &console->mKeep;
    if (!console->mKeep.mEnabled) {
        return;
    }
    PlaceSlideOut(&keep->mSubBackSlide);
    PlaceSlideOut(&keep->mMainBackSlide);
}

void StartKeepItemSlideIn(void) {
    struct Console *console;
    struct KeepState *keep;

    console = gConsole;
    keep = &console->mKeep;
    if (!console->mKeep.mEnabled) {
        return;
    }
    StartSlidePairIn_inline(&keep->mSubItemSlide, &keep->mMainItemSlide);
}

void StartKeepItemSlideOut(void) {
    struct Console *console;
    struct KeepState *keep;

    console = gConsole;
    keep = &console->mKeep;
    if (!console->mKeep.mEnabled) {
        return;
    }
    StartSlidePairOut_inline(&keep->mSubItemSlide, &keep->mMainItemSlide);
}

void PlaceKeepItemSlideOut(void) {
    struct Console *console;
    struct KeepState *keep;

    console = gConsole;
    keep = &console->mKeep;
    if (!console->mKeep.mEnabled) {
        return;
    }
    PlaceSlideOut(&keep->mSubItemSlide);
    PlaceSlideOut(&keep->mMainItemSlide);
}

void SetKeepItemSlideDelay(s32 frames) {
    struct Console *console;
    struct KeepState *keep;

    console = gConsole;
    keep = &console->mKeep;
    if (console->mKeep.mEnabled) {
        keep->mSubItemSlide.mDelayFrameCount = (s64) frames;
        keep->mMainItemSlide.mDelayFrameCount = frames;
    }
}

BOOL SetKeepTouchEnabled(BOOL enabled) {
    struct Console *console;
    struct KeepState *keep;

    console = gConsole;
    keep = &console->mKeep;
    if (console->mKeep.mEnabled) {
        keep->mTouchEnabled = enabled;
    }
    return enabled;
}

void RequestOpeningScene(void) {
    if (gConsole->mMode != CONSOLE_MODE_OPENING) {
        return;
    }
    RequestConsoleScene(SCENE_OPENING);
}

void RequestTestScene(void) {
    if (gConsole->mMode != CONSOLE_MODE_MESSAGE_TEST) {
        return;
    }
    RequestConsoleScene(SCENE_MESSAGE_TEST);
}

void RequestLiveTestScene(void) {
    RequestConsoleScene(SCENE_LIVE_TEST);
}

void RequestKeyboardScene(s32 entryKind, s32 canCancel, void *text) {
    struct KeyboardSettings *request;
    s32 sizeKind;
    s32 mode;

    request = &gConsole->mKeyboardSettings;
    request->mInitialText = text;
    request->mCanCancel = canCancel;
    sizeKind = KEYBOARD_SIZE_LONG;
    if (entryKind <= 8) {
        sizeKind = KEYBOARD_SIZE_SHORT;
    } else if (entryKind <= 0xb) {
        sizeKind = KEYBOARD_SIZE_MIDDLE;
    }
    SetKeyboardSizeKind(sizeKind);
    mode = gConsole->mMode;
    if (mode <= CONSOLE_MODE_KENNEL) {
        if (mode >= CONSOLE_MODE_SHOP_OR_HOTEL) {
            if (mode != CONSOLE_MODE_SHOP_OR_HOTEL && mode != CONSOLE_MODE_KENNEL) {
                return;
            }
        } else {
            if (mode > CONSOLE_MODE_PARK_OR_NET_PLAY) {
                return;
            }
            if (mode < 0) {
                return;
            }
            if (mode != CONSOLE_MODE_DEFAULT && mode != CONSOLE_MODE_PARK_OR_NET_PLAY) {
                return;
            }
        }
    } else if (mode != CONSOLE_MODE_KENNEL_HOME) {
        return;
    }
    SetKeyboardStartLayout(KEYBOARD_LAYOUT_US);
    RequestConsoleScene(SCENE_KEYBOARD);
}

enum DcCountTxtAnswer { DC_COUNT_TXT_CLOSED, DC_COUNT_TXT_OPEN };
