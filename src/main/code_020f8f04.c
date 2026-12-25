#include "main/code_020f8f04.h"
#include "main/code_020208f4.h"
#include "main/code_020e5be4.h"
#include "main/code_020ee564.h"
#include "main/code_020f3ca0.h"
#include "main/code_020f48ec.h"
#include "main/code_020fad68.h"
#include "main/code_020fe530.h"
#include "main/code_020fda08.h"

BOOL IsScriptNextPressed(void) {
    BOOL pressed;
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
    gConsole->mKeepPress = KEEP_PRESS_NONE;
}

void ConsoleResetKeepButtons(void) {
    EnableKeepTouch(&gConsole->mKeep);
    gConsole->mKeepPress = KEEP_PRESS_NONE;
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
    SetCellVisible(3, 0, FALSE);
}

void OpenClockWindow(void) {
    s32 mode;

    mode = gConsole->mMode;
    if (mode != 0 && mode != 4 && mode != 0xe) {
        return;
    }
    if (IsClockStyleA()) {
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
    struct Console *manager;
    struct KeepState *buttons;

    manager = gConsole;
    buttons = &manager->mKeep;
    if (!manager->mKeep.mEnabled) {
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
    if (!manager->mKeep.mEnabled) {
        return;
    }
    StartSlidePairOut_inline(&buttons->mSubBackSlide, &buttons->mMainBackSlide);
}

void PlaceKeepBackSlideOut(void) {
    struct Console *manager;
    struct KeepState *buttons;

    manager = gConsole;
    buttons = &manager->mKeep;
    if (!manager->mKeep.mEnabled) {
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
    if (!manager->mKeep.mEnabled) {
        return;
    }
    StartSlidePairIn_inline(&buttons->mSubItemSlide, &buttons->mMainItemSlide);
}

void StartKeepItemSlideOut(void) {
    struct Console *manager;
    struct KeepState *buttons;

    manager = gConsole;
    buttons = &manager->mKeep;
    if (!manager->mKeep.mEnabled) {
        return;
    }
    StartSlidePairOut_inline(&buttons->mSubItemSlide, &buttons->mMainItemSlide);
}

void PlaceKeepItemSlideOut(void) {
    struct Console *manager;
    struct KeepState *buttons;

    manager = gConsole;
    buttons = &manager->mKeep;
    if (!manager->mKeep.mEnabled) {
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
    if (manager->mKeep.mEnabled) {
        buttons->mSubItemSlide.mDelayFrameCount = (s64) frames;
        buttons->mMainItemSlide.mDelayFrameCount = frames;
    }
}

BOOL SetKeepTouchEnabled(BOOL enabled) {
    struct Console *manager;
    struct KeepState *buttons;

    manager = gConsole;
    buttons = &manager->mKeep;
    if (manager->mKeep.mEnabled) {
        buttons->mTouchEnabled = enabled;
    }
    return enabled;
}

void RequestOpeningScene(void) {
    if (gConsole->mMode != 1) {
        return;
    }
    RequestConsoleScene(SCENE_OPENING);
}

void RequestTestScene(void) {
    if (gConsole->mMode != 2) {
        return;
    }
    RequestConsoleScene(SCENE_MESSAGE_TEST);
}

void RequestLiveTestScene(void) {
    RequestConsoleScene(SCENE_LIVE_TEST);
}

void RequestKeyboardScene(s32 entryKind, s32 canCancel, void *text) {
    struct KeyboardSettings *request;
    s32 keyboardType;
    s32 mode;

    request = &gConsole->mKeyboardSettings;
    request->mInitialText = text;
    request->mCanCancel = canCancel;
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
    RequestConsoleScene(SCENE_KEYBOARD);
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

BOOL IsDcScriptCountCue(void) {
    BOOL cue;
    struct Console *manager;

    cue = FALSE;
    manager = gConsole;
    if (manager->mMode != 5) {
        return cue;
    }
    if (manager->mScene == SCENE_SCRIPT) {
        cue = GetScriptSceneWork(manager)->mScript.mCountCue;
    }
    return cue;
}

BOOL IsDcScriptResultCue(void) {
    BOOL cue;
    struct Console *manager;

    cue = FALSE;
    manager = gConsole;
    if (manager->mMode != 5) {
        return cue;
    }
    if (manager->mScene == SCENE_SCRIPT) {
        cue = GetScriptSceneWork(manager)->mScript.mResultCue;
    }
    return cue;
}

enum DcCountTxtAnswer { DC_COUNT_TXT_CLOSED, DC_COUNT_TXT_OPEN };

BOOL IsDcCountTxtOpen(void) {
    enum DcCountTxtAnswer result;
    result = 0;
    if ((enum DcCountTxtAnswer) gConsole->mMode != 5) {
        return result;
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
    GetScriptSceneWork(gConsole)->mDcPoints = points;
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

BOOL IsAgScriptCountCue(void) {
    BOOL cue;
    struct Console *manager;

    cue = FALSE;
    manager = gConsole;
    if (manager->mMode != 7) {
        return cue;
    }
    if (manager->mScene == SCENE_SCRIPT) {
        cue = GetScriptSceneWork(manager)->mScript.mCountCue;
    }
    return cue;
}

void RequestAgiMapScene(void) {
    RequestConsoleScene(SCENE_AGI_MAP);
}

void OpenAgiMapAndCountNumber(void) {
    if (gConsole->mMode != 7) {
        return;
    }
    RequestConsoleScene(SCENE_AGI_MAP);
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
    if (gConsole->mScene == SCENE_AGI_MAP) {
        gPanel->mAgNextBg = pointBg;
    }
}

void ShowAgTimeOut(void) {
    if (gConsole->mMode != 7) {
        return;
    }
    RequestConsoleScene(SCENE_SCRIPT);
    gConsole->mScriptData.mNextLineId = 0x11;
    RequestPanel(3);
}

void ShowAgCourseDone(void) {
    if (gConsole->mMode != 7) {
        return;
    }
    RequestConsoleScene(SCENE_SCRIPT);
    gConsole->mScriptData.mNextLineId = 0x12;
    RequestPanel(4);
}

void OpenDogShowPoint(void) {
    if (gConsole->mMode != 6) {
        return;
    }
    if (gPanel->mPanelId == 9) {
        return;
    }
    RequestPanel(9);
}

BOOL IsDogShowScriptCountCue(void) {
    BOOL cue;
    struct Console *manager;

    cue = FALSE;
    manager = gConsole;
    if (manager->mMode != 6) {
        return cue;
    }
    if (manager->mScene == SCENE_SCRIPT) {
        cue = GetScriptSceneWork(manager)->mScript.mCountCue;
    }
    return cue;
}

void OpenDogShowCountNumber(void) {
    if (gConsole->mMode != 6) {
        return;
    }
    RequestPanel(1);
}

void StartDogShowListRound(struct DogShowTrickList *tricks, s32 count) {
    struct Console *manager;
    s32 kind;
    struct ScriptData *kindState;
    struct PanelState *windows;
    struct DogShowPointText *roundParams;

    if (gConsole->mMode == 6 && gPanel->mPanelId != 9) {
        RequestPanel(9);
    }
    gConsole->mScriptData.mState = 8;
    SetDogShowListCount(count);
    RequestPanel(9);
    manager = gConsole;
    if (manager->mScene == SCENE_SCRIPT) {
        manager->mScriptData.mRoundKind = 1;
        kind = manager->mScriptData.mRoundKind;
        kindState = &manager->mScriptData;
        if (kind != 4) {
            kindState->mLastRoundKind = kind;
        }
    }
    PlayDogShowRoundMusic();
    windows = gPanel;
    windows->mDogShowPointText.mUnk_00 = TRUE;
    roundParams = &windows->mDogShowPointText;
    roundParams->mTrick = tricks->mTricks[0];
    roundParams->mFirstListTrick = tricks->mTricks[0];
    roundParams->mSecondListTrick = tricks->mTricks[1];
    roundParams->mThirdListTrick = tricks->mTricks[2];
    roundParams->mTrickCount = count;
    if (count == 2) {
        roundParams->mText = GetConsoleMessage(0, 0, 0x1af4, 0);
    } else {
        roundParams->mText = GetConsoleMessage(0, 0, 0x1af5, 0);
    }
    roundParams->mTextRequested = TRUE;
}
