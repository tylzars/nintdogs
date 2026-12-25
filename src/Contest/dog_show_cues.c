#include "Contest/dog_show_cues.h"
#include "Menu/console_scene_switching.h"
#include "Sound/interface_sound_effects.h"
#include "Field/field_loading.h"
#include "System/game_loop_field_setup.h"

void StartDogShowHoldRound(s32 trick, s32 seconds) {
    struct DogShowPointText *pointText;

    if (gConsole->mMode == CONSOLE_MODE_DOG_SHOW && gPanel->mPanelId != PANEL_ID_DS_POINT) {
        RequestPanel(PANEL_ID_DS_POINT);
    }
    gConsole->mScriptData.mState = DS_SCRIPT_STATE_HOLD_START;
    RequestPanel(PANEL_ID_DS_POINT);
    SetScriptRoundKind_inline(SCENE_SCRIPT);
    PlayDogShowRoundMusic();
    pointText = &gPanel->mDogShowPointText;
    pointText->mTrick = trick;
    pointText->mHoldSeconds = seconds;
    pointText->mText = GetConsoleMessage(0, 0, 0x1af6, 0);
    pointText->mTextRequested = TRUE;
}

void StartDogShowFreeRound(void) {
    struct DogShowPointText *pointText;

    if (gConsole->mMode == CONSOLE_MODE_DOG_SHOW && gPanel->mPanelId != PANEL_ID_DS_POINT) {
        RequestPanel(PANEL_ID_DS_POINT);
    }
    gConsole->mScriptData.mState = DS_SCRIPT_STATE_FREE_START;
    RequestPanel(PANEL_ID_DS_POINT);
    SetScriptRoundKind_inline(3);
    PlayDogShowRoundMusic();
    pointText = &gPanel->mDogShowPointText;
    pointText->mText = GetConsoleMessage(0, 0, 0x1af7, 0);
    pointText->mTextRequested = TRUE;
}

static inline s16 GetFirstJudgeTotal(struct CompeFieldArgs *result) {
    if (result) {
        return result->mFirstJudgeTotal;
    }
    return 0;
}

static inline s16 GetSecondJudgeTotal(struct CompeFieldArgs *result) {
    if (result) {
        return result->mSecondJudgeTotal;
    }
    return 0;
}

static inline s16 GetThirdJudgeTotal(struct CompeFieldArgs *result) {
    if (result) {
        return result->mThirdJudgeTotal;
    }
    return 0;
}

static inline s16 GetJudgeAverage(struct CompeFieldArgs *result) {
    if (result) {
        return result->mDogShowScore;
    }
    return 0;
}

void OpenDogShowJudge(void) {
    struct DsJudgeScores *scores;
    struct PanelState *panel;
    s32 average;
    u32 thirdScore;
    u32 secondScore;
    u32 firstScore;
    struct CompeFieldArgs *result;

    result = gFieldWork->mCompeArgs;
    firstScore = GetFirstJudgeTotal(result);
    secondScore = GetSecondJudgeTotal(result);
    thirdScore = GetThirdJudgeTotal(result);
    average = GetJudgeAverage(result);
    if (gConsole->mMode != CONSOLE_MODE_DOG_SHOW) {
        return;
    }
    panel = gPanel;
    panel->mDogShowJudgeScores.mFirstJudgeScore = firstScore / 0xa;
    scores = &panel->mDogShowJudgeScores;
    scores->mSecondJudgeScore = secondScore / 0xa;
    scores->mThirdJudgeScore = thirdScore / 0xa;
    scores->mAverageScore = average;
    RequestPanel(PANEL_ID_DS_JUDGE);
}

s32 GetDogShowTrickValue(void) {
    return gConsole->mDogShowTrickValue;
}

u16 *GetDogShowTrickText(void) {
    return gConsole->mDogShowTrickText;
}

void RequestDogShowTrickResult(s32 roundType, s32 value, u16 *text) {
    struct ScriptScene *script;
    struct DogShowTrickResultRequest *request;

    script = GetScriptSceneWork(gConsole);
    request = &script->mTrickResultRequest;
    if (script->mRoundDoneRequest.mEnabled) {
        return;
    }
    request->mEnabled = TRUE;
    request->mTimer = 0x1e;
    request->mRoundType = roundType;
    request->mTrickValue = value;
    request->mTrickText = text;
}

void RequestDogShowRoundDone(void) {
    struct ScriptScene *script;
    struct DogShowRoundDoneRequest *request;

    script = GetScriptSceneWork(gConsole);
    request = &script->mRoundDoneRequest;
    request->mEnabled = TRUE;
    request->mTimer = 0x1e;
}

void ShowDogShowMiss(u16 *text) {
    gConsole->mScriptData.mState = DS_SCRIPT_STATE_MISS;
    if (gConsole->mScene == SCENE_SCRIPT) {
        gPanel->mDogShowNextBg = 1;
    }
    gConsole->mDogShowTrickText = text;
}

void ClearDogShowRequests(void) {
    struct ScriptScene *script;

    script = GetScriptSceneWork(gConsole);
    script->mTrickResultRequest.mEnabled = FALSE;
    script->mRoundDoneRequest.mEnabled = FALSE;
}

void SetDogShowPointBg(s32 pointBg) {
    if (gConsole->mScene == SCENE_SCRIPT) {
        gPanel->mDogShowNextBg = pointBg;
    }
}

void ShowDogShowRoundEnd(void) {
    switch (GetDogShowRoundKind()) {
        default:
            return;
        case 2:
            gConsole->mScriptData.mState = DS_SCRIPT_STATE_HOLD_END;
            return;
        case 1:
            gConsole->mScriptData.mState = DS_SCRIPT_STATE_LIST_END;
            return;
    }
}
