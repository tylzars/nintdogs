#include "Contest/contest_panel_cues.h"
#include "Walk/walk_map_states.h"
#include "Menu/console_scene_switching.h"
#include "Sound/interface_sound_effects.h"
#include "Menu/empty_panel.h"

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
