#include "main/code_020f8f04.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020e5be4.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f30a4.h"
#include "main/code_020f3ca0.h"
#include "main/code_020f48ec.h"
#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "main/code_020fda08.h"

BOOL IsScriptNextPressed(void) {
    s32 pressed;
    struct PanelState *windows;

    pressed = FALSE;
    windows = gPanel;
    if (windows->mPanelId != 0xd) {
        return pressed;
    }
    if (windows->mScriptNextRequested != 0) {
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
    s32 value;
    struct DogObject *dog;

    value = 0;
    dog = GetDogObject(slot);
    if (dog != NULL) {
        value = GetDogSex(dog);
    }
    return value;
}

s32 GetDogBreedBySlot(s32 slot) {
    s32 value;
    void *dog;

    value = 0;
    dog = GetDogObject(slot);
    if (dog != NULL) {
        value = GetDogBreed(dog);
    }
    return value;
}

void ResetKeepButtons(void) {
    EnableKeepTouch(&gConsole->mKeep);
    gConsole->mKeepPress = 0;
}

void ConsoleResetKeepButtons(void) {
    EnableKeepTouch(&gConsole->mKeep);
    gConsole->mKeepPress = 0;
}

void HideKeepBackAndNumber(void) {
    struct Console *manager;
    s32 mode;

    HideKeepBackButton(&gConsole->mKeep);
    manager = gConsole;
    mode = manager->mMode;
    if (mode == 9) {
        return;
    }
    if (mode == 0xa) {
        return;
    }
    if (!manager) {
        return;
    }
    HideKeepNumber();
    SetCellVisible(3, 0, 0);
}

void OpenClockWindow(void) {
    s32 mode;

    mode = gConsole->mMode;
    if (mode != 0 && mode != 4 && mode != 0xe) {
        return;
    }
    if (IsClockStyleA() != 0) {
        if (gPanel->mPanelId == 6) {
            return;
        }
        RequestPanel(6);
        return;
    }
    if (gPanel->mPanelId == 7) {
        return;
    }
    RequestPanel(7);
}

void CloseClockWindow(void) {
    s32 mode;
    s32 window;

    mode = gConsole->mMode;
    if (mode != 0 && mode != 4 && mode != 0xe) {
        return;
    }
    window = gPanel->mPanelId;
    if (window != 6 && window != 7) {
        return;
    }
    ClosePanel();
}

void SetKeepBackButtonVisible(s32 visible) {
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
    struct Console *manager;
    struct KeepState *buttons;

    manager = gConsole;
    buttons = &manager->mKeep;
    if (manager->mKeep.mEnabled == 0) {
        return;
    }
    StartSlidePairIn_inline(&buttons->mSubBackSlide, &buttons->mMainBackSlide);
}

static inline void StartSlidePairOut_inline(struct CellSlide *subSlide, struct CellSlide *mainSlide) {
    s32 subState;
    s32 mainState;

    subState = subSlide->mState;
    switch (subState) {
        case SLIDE_STATE_ENTERING:
        case SLIDE_STATE_IN:
            StartSlideOut(subSlide);
            break;
    }
    mainState = mainSlide->mState;
    switch (mainState) {
        case SLIDE_STATE_ENTERING:
        case SLIDE_STATE_IN:
            StartSlideOut(mainSlide);
            break;
    }
}

void StartKeepBackSlideOut(void) {
    struct Console *manager;
    struct KeepState *buttons;

    manager = gConsole;
    buttons = &manager->mKeep;
    if (manager->mKeep.mEnabled == 0) {
        return;
    }
    StartSlidePairOut_inline(&buttons->mSubBackSlide, &buttons->mMainBackSlide);
}

void PlaceKeepBackSlideOut(void) {
    struct Console *manager;
    struct KeepState *buttons;

    manager = gConsole;
    buttons = &manager->mKeep;
    if (manager->mKeep.mEnabled == 0) {
        return;
    }
    PlaceSlideOut(&buttons->mSubBackSlide);
    PlaceSlideOut(&buttons->mMainBackSlide);
}

void StartKeepItemSlideIn(void) {
    struct Console *manager;
    struct KeepState *buttons;

    manager = gConsole;
    buttons = &manager->mKeep;
    if (manager->mKeep.mEnabled == 0) {
        return;
    }
    StartSlidePairIn_inline(&buttons->mSubItemSlide, &buttons->mMainItemSlide);
}

void StartKeepItemSlideOut(void) {
    struct Console *manager;
    struct KeepState *buttons;

    manager = gConsole;
    buttons = &manager->mKeep;
    if (manager->mKeep.mEnabled == 0) {
        return;
    }
    StartSlidePairOut_inline(&buttons->mSubItemSlide, &buttons->mMainItemSlide);
}

void PlaceKeepItemSlideOut(void) {
    struct Console *manager;
    struct KeepState *buttons;

    manager = gConsole;
    buttons = &manager->mKeep;
    if (manager->mKeep.mEnabled == 0) {
        return;
    }
    PlaceSlideOut(&buttons->mSubItemSlide);
    PlaceSlideOut(&buttons->mMainItemSlide);
}

void SetKeepItemSlideDelay(s32 frames) {
    struct Console *manager;
    struct KeepState *buttons;

    manager = gConsole;
    buttons = &manager->mKeep;
    if (manager->mKeep.mEnabled != 0) {
        buttons->mSubItemSlide.mDelayFrameCount = (s64) frames;
        buttons->mMainItemSlide.mDelayFrameCount = frames;
    }
}

s32 SetKeepTouchEnabled(s32 enabled) {
    struct Console *manager;
    struct KeepState *buttons;

    manager = gConsole;
    buttons = &manager->mKeep;
    if (manager->mKeep.mEnabled != 0) {
        buttons->mTouchEnabled = enabled;
    }
    return enabled;
}

void RequestOpeningScene(void) {
    if (gConsole->mMode != 1) {
        return;
    }
    RequestConsoleScene(0x23);
}

void RequestTestScene(void) {
    if (gConsole->mMode != 2) {
        return;
    }
    RequestConsoleScene(0x24);
}

void RequestLiveTestScene(void) {
    RequestConsoleScene(0x25);
}

void RequestKeyboardScene(s32 entryKind, s32 a1, void *text) {
    struct KeyboardSettings *request;
    s32 keyboardType;
    s32 mode;

    request = &gConsole->mKeyboardSettings;
    request->mInitialText = text;
    request->mCanCancel = a1;
    keyboardType = KEYBOARD_SIZE_LONG;
    if (entryKind <= 8) {
        keyboardType = KEYBOARD_SIZE_SHORT;
    } else if (entryKind <= 0xb) {
        keyboardType = KEYBOARD_SIZE_MIDDLE;
    }
    SetKeyboardSizeKind(keyboardType);
    mode = gConsole->mMode;
    if (mode <= 0xa) {
        if (mode >= 9) {
            if (mode != 9 && mode != 0xa) {
                return;
            }
        } else {
            if (mode > 4) {
                return;
            }
            if (mode < 0) {
                return;
            }
            if (mode != 0 && mode != 4) {
                return;
            }
        }
    } else if (mode != 0xe) {
        return;
    }
    SetKeyboardStartLayout(KEYBOARD_LAYOUT_US);
    RequestConsoleScene(0x26);
}

void OpenDcCountNumber(void) {
    if (gConsole->mMode != 5) {
        return;
    }
    RequestPanel(1);
}

void OpenDcCountTxt(void) {
    if (gConsole->mMode != 5) {
        return;
    }
    RequestPanel(3);
    PlayTimeUpSound();
}

s32 IsDcScriptCountCue(void) {
    s32 cue;
    struct Console *manager;

    cue = 0;
    manager = gConsole;
    if (manager->mMode != 5) {
        return cue;
    }
    if (manager->mScene == 2) {
        cue = GetScriptSceneWork(manager)->mScript.mUnk_10;
    }
    return cue;
}

s32 IsDcScriptResultCue(void) {
    s32 cue;
    struct Console *manager;

    cue = 0;
    manager = gConsole;
    if (manager->mMode != 5) {
        return cue;
    }
    if (manager->mScene == 2) {
        cue = GetScriptSceneWork(manager)->mScript.mUnk_14;
    }
    return cue;
}

enum func_020f9390_inline_enum { func_020f9390_inline_enum_0, func_020f9390_inline_enum_1 };

s32 IsDcCountTxtOpen(void) {
    enum func_020f9390_inline_enum v1;
    v1 = 0;
    if ((enum func_020f9390_inline_enum) gConsole->mMode != 5) {
        return v1;
    }
    return IsCurrentPanel(3);
}

void ShowDcPoints(s32 grade, s32 points) {
    struct Console *manager;
    struct PointNotice *windowArgs;

    if (gConsole->mMode != 5) {
        return;
    }
    RequestPanel(2);
    manager = gConsole;
    windowArgs = &manager->mPanel.mDcPointNotice;
    manager->mPanel.mDcPointNotice.mKind = grade;
    windowArgs->mPoints = points;
    windowArgs->mTimer = 0x5a;
    GetScriptSceneWork(gConsole)->mUnk_238 = points;
}

void OpenDcEndWindow(s32 place) {
    s32 ordinal;

    if (gConsole->mMode != 5) {
        return;
    }
    RequestPanel(5);
    ordinal = 0;
    switch (place) {
        case 0:
            ordinal = 1;
            break;
        case 1:
            ordinal = 2;
            break;
        case 2:
            ordinal = 3;
            break;
        case 3:
            ordinal = 4;
            break;
    }
    LoadDcEndPlaceBg(ordinal, &gConsole->mPanel.mWork);
}

s32 IsAgScriptCountCue(void) {
    s32 cue;
    struct Console *manager;

    cue = 0;
    manager = gConsole;
    if (manager->mMode != 7) {
        return cue;
    }
    if (manager->mScene == 2) {
        cue = GetScriptSceneWork(manager)->mScript.mUnk_10;
    }
    return cue;
}

void RequestAgiMapScene(void) {
    RequestConsoleScene(0x28);
}

void OpenAgiMapAndCountNumber(void) {
    if (gConsole->mMode != 7) {
        return;
    }
    RequestConsoleScene(0x28);
    RequestPanel(1);
}

void OpenAgPoint(void) {
    s32 mode;

    mode = gConsole->mMode;
    if (mode != 7 && mode != 8) {
        return;
    }
    RequestPanel(0xc);
}

void SetAgPointBg(s32 pointBg) {
    if (gConsole->mScene == 0x28) {
        gPanel->mAgNextBg = pointBg;
    }
}

void ShowAgTimeOut(void) {
    if (gConsole->mMode != 7) {
        return;
    }
    RequestConsoleScene(2);
    gConsole->mScriptData.mNextLineId = 0x11;
    RequestPanel(3);
}

void ShowAgCourseDone(void) {
    if (gConsole->mMode != 7) {
        return;
    }
    RequestConsoleScene(2);
    gConsole->mScriptData.mNextLineId = 0x12;
    RequestPanel(4);
}

void OpenDsPoint(void) {
    if (gConsole->mMode != 6) {
        return;
    }
    if (gPanel->mPanelId == 9) {
        return;
    }
    RequestPanel(9);
}

s32 IsDsScriptCountCue(void) {
    s32 cue;
    struct Console *manager;

    cue = 0;
    manager = gConsole;
    if (manager->mMode != 6) {
        return cue;
    }
    if (manager->mScene == 2) {
        cue = GetScriptSceneWork(manager)->mScript.mUnk_10;
    }
    return cue;
}

void OpenDsCountNumber(void) {
    if (gConsole->mMode != 6) {
        return;
    }
    RequestPanel(1);
}

void StartDsListRound(struct DsTrickList *tricks, s32 count) {
    struct Console *manager;
    s32 kind;
    struct Unk020f9f54 *kindState;
    struct PanelState *windows;
    struct DsPointText *roundParams;

    if (gConsole->mMode == 6 && gPanel->mPanelId != 9) {
        RequestPanel(9);
    }
    gConsole->mScriptData.mState = 8;
    SetDsListCount(count);
    RequestPanel(9);
    manager = gConsole;
    if (manager->mScene == 2) {
        manager->mScriptData.mUnk_00 = 1;
        kind = manager->mScriptData.mUnk_00;
        kindState = &manager->mScriptData;
        if (kind != 4) {
            kindState->mUnk_04 = kind;
        }
    }
    PlayDsRoundMusic();
    windows = gPanel;
    windows->mDsPointText.mUnk_00 = 1;
    roundParams = &windows->mDsPointText;
    roundParams->mUnk_04 = tricks->mTricks[0];
    roundParams->mUnk_08 = tricks->mTricks[0];
    roundParams->mUnk_0c = tricks->mTricks[1];
    roundParams->mUnk_10 = tricks->mTricks[2];
    roundParams->mUnk_14 = count;
    if (count == 2) {
        roundParams->mText = GetConsoleMessage(0, 0, 0x1af4, 0);
    } else {
        roundParams->mText = GetConsoleMessage(0, 0, 0x1af5, 0);
    }
    roundParams->mTextRequested = TRUE;
}
