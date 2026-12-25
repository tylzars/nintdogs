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

void OpenDcCountNumber(void) {
    if (gConsole->mMode != CONSOLE_MODE_DISC_DOG_OR_COMPE_END) {
        return;
    }
    RequestPanel(PANEL_ID_COUNT_NUMBER);
}

void OpenDcCountTxt(void) {
    if (gConsole->mMode != CONSOLE_MODE_DISC_DOG_OR_COMPE_END) {
        return;
    }
    RequestPanel(PANEL_ID_TIME_UP);
    PlayTimeUpSound();
}

BOOL IsDcScriptCountCue(void) {
    BOOL cue;
    struct Console *console;

    cue = FALSE;
    console = gConsole;
    if (console->mMode != CONSOLE_MODE_DISC_DOG_OR_COMPE_END) {
        return cue;
    }
    if (console->mScene == SCENE_SCRIPT) {
        cue = GetScriptSceneWork(console)->mScript.mCountCue;
    }
    return cue;
}

BOOL IsDcScriptResultCue(void) {
    BOOL cue;
    struct Console *console;

    cue = FALSE;
    console = gConsole;
    if (console->mMode != CONSOLE_MODE_DISC_DOG_OR_COMPE_END) {
        return cue;
    }
    if (console->mScene == SCENE_SCRIPT) {
        cue = GetScriptSceneWork(console)->mScript.mResultCue;
    }
    return cue;
}

enum DcCountTxtAnswer { DC_COUNT_TXT_CLOSED, DC_COUNT_TXT_OPEN };

BOOL IsDcCountTxtOpen(void) {
    enum DcCountTxtAnswer result;
    result = DC_COUNT_TXT_CLOSED;
    if ((enum DcCountTxtAnswer) gConsole->mMode != CONSOLE_MODE_DISC_DOG_OR_COMPE_END) {
        return result;
    }
    return IsCurrentPanel(3);
}

void ShowDcPoints(s32 grade, s32 points) {
    struct Console *console;
    struct PointNotice *notice;

    if (gConsole->mMode != CONSOLE_MODE_DISC_DOG_OR_COMPE_END) {
        return;
    }
    RequestPanel(PANEL_ID_DC_POINT);
    console = gConsole;
    notice = &console->mPanel.mDcPointNotice;
    console->mPanel.mDcPointNotice.mKind = grade;
    notice->mPoints = points;
    notice->mTimer = 0x5a;
    GetScriptSceneWork(gConsole)->mDcPoints = points;
}

void OpenDcEndWindow(s32 place) {
    s32 ordinal;

    if (gConsole->mMode != CONSOLE_MODE_DISC_DOG_OR_COMPE_END) {
        return;
    }
    RequestPanel(PANEL_ID_DC_END);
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
    struct Console *console;

    cue = FALSE;
    console = gConsole;
    if (console->mMode != CONSOLE_MODE_AGILITY) {
        return cue;
    }
    if (console->mScene == SCENE_SCRIPT) {
        cue = GetScriptSceneWork(console)->mScript.mCountCue;
    }
    return cue;
}

void RequestAgiMapScene(void) {
    RequestConsoleScene(SCENE_AGI_MAP);
}

void OpenAgiMapAndCountNumber(void) {
    if (gConsole->mMode != CONSOLE_MODE_AGILITY) {
        return;
    }
    RequestConsoleScene(SCENE_AGI_MAP);
    RequestPanel(PANEL_ID_COUNT_NUMBER);
}

void OpenAgPoint(void) {
    s32 mode;

    mode = gConsole->mMode;
    if (mode != CONSOLE_MODE_AGILITY && mode != CONSOLE_MODE_AGI_MAP) {
        return;
    }
    RequestPanel(PANEL_ID_AG_POINT);
}

void SetAgPointBg(s32 pointBg) {
    if (gConsole->mScene == SCENE_AGI_MAP) {
        gPanel->mAgNextBg = pointBg;
    }
}

void ShowAgTimeOut(void) {
    if (gConsole->mMode != CONSOLE_MODE_AGILITY) {
        return;
    }
    RequestConsoleScene(SCENE_SCRIPT);
    gConsole->mScriptData.mNextLineId = SCRIPT_LINE_AG_TIME_OUT;
    RequestPanel(PANEL_ID_TIME_UP);
}

void ShowAgCourseDone(void) {
    if (gConsole->mMode != CONSOLE_MODE_AGILITY) {
        return;
    }
    RequestConsoleScene(SCENE_SCRIPT);
    gConsole->mScriptData.mNextLineId = SCRIPT_LINE_AG_COURSE_DONE;
    RequestPanel(PANEL_ID_COURSE_DONE);
}

void OpenDogShowPoint(void) {
    if (gConsole->mMode != CONSOLE_MODE_DOG_SHOW) {
        return;
    }
    if (gPanel->mPanelId == PANEL_ID_DS_POINT) {
        return;
    }
    RequestPanel(PANEL_ID_DS_POINT);
}

BOOL IsDogShowScriptCountCue(void) {
    BOOL cue;
    struct Console *console;

    cue = FALSE;
    console = gConsole;
    if (console->mMode != CONSOLE_MODE_DOG_SHOW) {
        return cue;
    }
    if (console->mScene == SCENE_SCRIPT) {
        cue = GetScriptSceneWork(console)->mScript.mCountCue;
    }
    return cue;
}

void OpenDogShowCountNumber(void) {
    if (gConsole->mMode != CONSOLE_MODE_DOG_SHOW) {
        return;
    }
    RequestPanel(PANEL_ID_COUNT_NUMBER);
}

void StartDogShowListRound(struct DogShowTrickList *tricks, s32 count) {
    struct PanelState *panel;
    struct DogShowPointText *pointText;

    if (gConsole->mMode == CONSOLE_MODE_DOG_SHOW && gPanel->mPanelId != PANEL_ID_DS_POINT) {
        RequestPanel(PANEL_ID_DS_POINT);
    }
    gConsole->mScriptData.mState = DS_SCRIPT_STATE_LIST_START;
    SetDogShowListCount(count);
    RequestPanel(PANEL_ID_DS_POINT);
    SetScriptRoundKind_inline(1);
    PlayDogShowRoundMusic();
    panel = gPanel;
    panel->mDogShowPointText.mUnk_00 = TRUE;
    pointText = &panel->mDogShowPointText;
    pointText->mTrick = tricks->mTricks[0];
    pointText->mFirstListTrick = tricks->mTricks[0];
    pointText->mSecondListTrick = tricks->mTricks[1];
    pointText->mThirdListTrick = tricks->mTricks[2];
    pointText->mTrickCount = count;
    if (count == 2) {
        pointText->mText = GetConsoleMessage(0, 0, 0x1af4, 0);
    } else {
        pointText->mText = GetConsoleMessage(0, 0, 0x1af5, 0);
    }
    pointText->mTextRequested = TRUE;
}
