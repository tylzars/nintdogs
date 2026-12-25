#include "code_020033f8.h"
#include "main/code_020ece5c.h"
#include "main/code_020f4f70.h"
#include "main/code_020f48ec.h"
#include "main/code_020f9bd4.h"
#include "code_0206cbc4.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020f18dc.h"
#include "main/code_020f8f04.h"
#include "main/code_020ff0dc.h"
#include "main/code_020d6808.h"
#include "main/code_020d8594.h"
#include "main/code_020dbb00.h"
#include "main/code_020dc7dc.h"

s32 GetDogShowRoundKind(void) {
    s32 kind;
    struct Console *manager;

    kind = 0;
    manager = gConsole;
    if (manager->mScene == SCENE_SCRIPT) {
        kind = manager->mScriptData.mRoundKind;
    }
    return kind;
}

s32 GetDogShowLastRoundKind(void) {
    s32 kind;
    struct Console *manager;

    kind = 0;
    manager = gConsole;
    if (manager->mScene == SCENE_SCRIPT) {
        kind = manager->mScriptData.mLastRoundKind;
    }
    return kind;
}

u16 gScriptSlideObjectIds[6] = {3, 4, 5, 6, 0xffff};

void InitScriptSlide(struct ScriptScene *script) {
    u16 *nextId;
    struct SlidingCell *slide;
    s32 clearCount;
    s32 count;
    struct SlidingCell *entry;
    s32 objectId;

    entry = &script->mSlidingCells;
    for (clearCount = 0; clearCount < 0x14; clearCount++) {
        entry->mCell = 0xffff;
        entry++;
    }
    nextId = gScriptSlideObjectIds;
    slide = &script->mSlidingCells;
    for (count = 0; count < 0x14; count++) {
        objectId = *nextId;
        if (objectId == 0xffff) {
            break;
        }
        InitSlidingCell(2, slide, objectId, 0x100, 0);
        slide++;
        nextId++;
    }
    script->mSlideLevel = 0;
    PlaceSlidingCells(2, &script->mSlidingCells, script->mSlideLevel, 0x10);
}

void UpdateDcScript(struct ScriptScene *script) {
    struct ScriptData *params;
    s32 line;
    s32 lineCase;

    params = &script->mScriptData;
    if (!script->mScript.mFinished) {
        return;
    }
    if (!script->mTimeUpBlocked && gFieldWork->mModeWork->mTimer <= 0) {
        line = params->mLineId;
        if (line == SCRIPT_LINE_DC_END) {
            return;
        }
        if (line == SCRIPT_LINE_COMPE_END) {
            return;
        }
        StartScriptLine(script, SCRIPT_LINE_DC_END);
        return;
    }
    lineCase = params->mLineId - 9;
    switch (lineCase) {
        case 0:
            if ((u16) gFieldWork->mModeWork->mTimer != 0) {
                params->mLineId = SCRIPT_LINE_DC_WAIT_TIME_UP;
                return;
            }
            if (script->mTimeUpLineStarted) {
                return;
            }
            script->mTimeUpLineStarted = TRUE;
            StartScriptLine(script, SCRIPT_LINE_DC_TIME_UP);
            return;
        case 4:
            if ((u16) gFieldWork->mModeWork->mTimer != 0) {
                return;
            }
            StartScriptLine(script, SCRIPT_LINE_DC_END);
            return;
        case 3:
            StartScriptLine(script, SCRIPT_LINE_DC_END);
            return;
        case 1:
            StartScriptLine(script, SCRIPT_LINE_DC_TIME_LEFT_NEXT);
            return;
        case 2:
            params->mLineId = SCRIPT_LINE_NONE;
            script->mTimeUpBlocked = FALSE;
            return;
        default:
            params->mLineId = SCRIPT_LINE_NONE;
            return;
        case 5:
            return;
    }
}

s32 GetDogShowListIndex(void) {
    return (s16) (GetScriptSceneWork(gConsole)->mListNumber - 1);
}

void SetDogShowListCount(s32 count) {
    struct Console *manager;
    struct ScriptScene *script;

    manager = gConsole;
    script = GetScriptSceneWork(manager);
    if (manager->mScene == SCENE_SCRIPT) {
        script->mListNumber = 1;
        script->mListCount = count;
    }
}

void UpdateDogShowScript(struct ScriptScene *script) {
    struct PanelState *windows;
    s32 endTimer;
    s32 waitFrames;
    s32 endRoundKind;
    s32 idleFrames;
    s32 step;
    struct DogShowTrickResultRequest *trickRequest;
    struct DogShowRoundDoneRequest *doneRequest;
    s32 roundKind;
    s32 roundedFrames;
    struct ScriptData *params;

    params = &script->mScriptData;
    roundedFrames = gFieldWork->mModeWork->mTimer + 0x3b;
    script->mSecondsRemaining = roundedFrames / 0x3c;
    if (script->mWatchTimeLimit && script->mSecondsRemaining <= 0) {
        roundKind = params->mRoundKind;
        if (roundKind == 3) {
            params->mState = DS_SCRIPT_STATE_FREE_TIME_UP;
            script->mWatchTimeLimit = FALSE;
        } else if ((u32) (roundKind - 1) <= 1) {
            params->mState = DS_SCRIPT_STATE_TIME_UP;
            RequestPanel(PANEL_ID_TIME_UP);
            PlayTimeUpSound();
            script->mWatchTimeLimit = FALSE;
        }
    }
    doneRequest = &script->mRoundDoneRequest;
    if (script->mRoundDoneRequest.mEnabled && (doneRequest->mTimer = doneRequest->mTimer - 1) <= 0) {
        SetDogShowPointBg(3);
        doneRequest->mEnabled = FALSE;
    }
    trickRequest = &script->mTrickResultRequest;
    if (script->mTrickResultRequest.mEnabled && (trickRequest->mTimer = trickRequest->mTimer - 1) <= 0) {
        ProcessDogShowTrickResult();
        trickRequest->mEnabled = FALSE;
    }
    step = params->mState;
    switch (step) {
        case DS_SCRIPT_STATE_IDLE:
            idleFrames = script->mWaitFrames;
            script->mWaitFrames = idleFrames + 1;
            if (idleFrames < 0x12c) {
                return;
            }
            if (idleFrames < 0x258) {
                StartScriptLine(script, SCRIPT_LINE_DS_IDLE_FIRST);
                return;
            }
            if (idleFrames < 0x384) {
                StartScriptLine(script, SCRIPT_LINE_DS_IDLE_SECOND);
                return;
            }
            if (idleFrames < 0x4b0) {
                StartScriptLine(script, SCRIPT_LINE_DS_IDLE_THIRD);
                return;
            }
            if (idleFrames < 0x5dc) {
                StartScriptLine(script, SCRIPT_LINE_DS_IDLE_FOURTH);
                return;
            }
            if (idleFrames >= 0x708) {
                return;
            }
            StartScriptLine(script, SCRIPT_LINE_DS_IDLE_FIFTH);
            return;
        case DS_SCRIPT_STATE_MISS:
            StartScriptLine(script, SCRIPT_LINE_NONE);
            params->mState = DS_SCRIPT_STATE_MISS_LINE;
            return;
        case DS_SCRIPT_STATE_MISS_LINE:
            StartScriptLine(script, SCRIPT_LINE_DS_MISS);
            params->mState = DS_SCRIPT_STATE_MISS_WAIT;
            return;
        case DS_SCRIPT_STATE_MISS_WAIT:
            if (!script->mScript.mFinished) {
                return;
            }
            script->mScriptData.mState = DS_SCRIPT_STATE_IDLE;
            script->mWaitFrames = 0;
            return;
        case DS_SCRIPT_STATE_TIME_UP:
            StartScriptLine(script, SCRIPT_LINE_DS_TIME_UP);
            params->mState = DS_SCRIPT_STATE_ROUND_OVER;
            return;
        case 6:
            endRoundKind = params->mRoundKind;
            if (endRoundKind == 4) {
                params->mState = DS_SCRIPT_STATE_ROUND_OVER;
                return;
            }
            if (endRoundKind == 1) {
                StartScriptLine(script, SCRIPT_LINE_DS_LIST_END);
            } else if (endRoundKind == 2) {
                StartScriptLine(script, SCRIPT_LINE_DS_HOLD_END);
            }
            params->mState = DS_SCRIPT_STATE_ROUND_OVER;
            script->mUnk_24c = 0;
            return;
        case DS_SCRIPT_STATE_ROUND_OVER:
            params->mRoundKind = 4;
            return;
        case DS_SCRIPT_STATE_LIST_START:
            StartScriptLine(script, SCRIPT_LINE_DS_ROUND_START);
            script->mWatchTimeLimit = TRUE;
            params->mState = DS_SCRIPT_STATE_LIST_START_WAIT;
            return;
        case DS_SCRIPT_STATE_LIST_START_WAIT:
            if (!script->mScript.mFinished) {
                return;
            }
            script->mScriptData.mState = DS_SCRIPT_STATE_IDLE;
            script->mWaitFrames = 0;
            return;
        case DS_SCRIPT_STATE_LIST_TRICK_OK:
            StartScriptLine(script, SCRIPT_LINE_DS_LIST_TRICK_OK);
            params->mState = DS_SCRIPT_STATE_LIST_TRICK_WAIT;
            if (script->mListNumber < script->mListCount) {
                SetDogShowPointBg(2);
            }
            script->mListNumber++;
            return;
        case DS_SCRIPT_STATE_LIST_TRICK_WAIT:
            if (!script->mScript.mFinished) {
                return;
            }
            if (script->mListNumber <= script->mListCount) {
                params->mState = DS_SCRIPT_STATE_LIST_NEXT_TRICK;
                return;
            }
            script->mScriptData.mState = DS_SCRIPT_STATE_IDLE;
            script->mWaitFrames = 0;
            return;
        case DS_SCRIPT_STATE_LIST_NEXT_TRICK:
            if (script->mSecondsRemaining >= 4) {
                StartScriptLine(script, SCRIPT_LINE_DS_NEXT_TRICK);
            }
            script->mScriptData.mState = DS_SCRIPT_STATE_IDLE;
            script->mWaitFrames = 0;
            return;
        case DS_SCRIPT_STATE_LIST_END:
            if (!script->mScript.mFinished) {
                return;
            }
            StartScriptLine(script, SCRIPT_LINE_DS_LIST_END);
            params->mState = DS_SCRIPT_STATE_ROUND_OVER;
            return;
        case DS_SCRIPT_STATE_HOLD_START:
            StartScriptLine(script, SCRIPT_LINE_DS_ROUND_START);
            script->mWatchTimeLimit = TRUE;
            if (script->mScript.mFinished) {
                script->mScriptData.mState = DS_SCRIPT_STATE_IDLE;
                script->mWaitFrames = 0;
            }
            return;
        case DS_SCRIPT_STATE_HOLD_TRICK_OK:
            StartScriptLine(script, SCRIPT_LINE_DS_HOLD_BEGIN);
            script->mHoldFrames = 0;
            params->mState = DS_SCRIPT_STATE_HOLDING;
            return;
        case DS_SCRIPT_STATE_HOLDING:
            waitFrames = script->mHoldFrames;
            script->mHoldFrames = waitFrames + 1;
            if (waitFrames >= (u32) (gPanel->mDogShowPointText.mHoldSeconds * 0x3c)) {
                return;
            }
            if (waitFrames < 0x136) {
                return;
            }
            if (waitFrames < 0x262) {
                StartScriptLine(script, SCRIPT_LINE_DS_HOLDING_FIRST);
                return;
            }
            if (waitFrames < 0x38e) {
                StartScriptLine(script, SCRIPT_LINE_DS_HOLDING_SECOND);
                return;
            }
            if (waitFrames >= 0x4ba) {
                return;
            }
            StartScriptLine(script, SCRIPT_LINE_DS_HOLDING_THIRD);
            return;
        case DS_SCRIPT_STATE_HOLD_STOPPED:
            StartScriptLine(script, SCRIPT_LINE_DS_HOLD_DONE);
            return;
        case DS_SCRIPT_STATE_HOLD_END:
            StartScriptLine(script, SCRIPT_LINE_DS_HOLD_END);
            params->mState = DS_SCRIPT_STATE_ROUND_OVER;
            return;
        case DS_SCRIPT_STATE_FREE_START:
            script->mWatchTimeLimit = TRUE;
            StartScriptLine(script, SCRIPT_LINE_DS_ROUND_START);
            if (!script->mScript.mFinished) {
                return;
            }
            script->mScriptData.mState = DS_SCRIPT_STATE_IDLE;
            script->mWaitFrames = 0;
            return;
        case DS_SCRIPT_STATE_FREE_TRICK:
            StartScriptLine(script, SCRIPT_LINE_DS_FREE_TRICK);
            params->mState = DS_SCRIPT_STATE_FREE_TRICK_WAIT;
            return;
        case DS_SCRIPT_STATE_FREE_TRICK_WAIT:
            if (!script->mScript.mFinished) {
                return;
            }
            if (script->mSecondsRemaining >= 4) {
                StartScriptLine(script, SCRIPT_LINE_DS_NEXT_TRICK);
            }
            params->mState = DS_SCRIPT_STATE_FREE_WAIT;
            return;
        case DS_SCRIPT_STATE_FREE_TIME_UP:
            script->mWatchTimeLimit = FALSE;
            StartScriptLine(script, SCRIPT_LINE_DS_FREE_TIME_UP);
            RequestPanel(PANEL_ID_TIME_UP);
            PlayDogShowFreeTimeUpMusic();
            params->mState = DS_SCRIPT_STATE_FREE_TIME_UP_WAIT;
            return;
        case DS_SCRIPT_STATE_FREE_TIME_UP_WAIT:
            if (!script->mScript.mFinished) {
                return;
            }
            params->mState = DS_SCRIPT_STATE_FREE_JUDGE_WAIT;
            script->mJudgeTimer = 0x5a;
            PlayDogShowFreeRoundEndMusic();
            ClosePanel();
            return;
        case DS_SCRIPT_STATE_FREE_JUDGE_WAIT:
            endTimer = script->mJudgeTimer;
            if (endTimer > 0) {
                script->mJudgeTimer = endTimer - 1;
                return;
            }
            params->mState = DS_SCRIPT_STATE_FREE_JUDGE;
            OpenDogShowJudge();
            return;
        case DS_SCRIPT_STATE_FREE_JUDGE:
            windows = gPanel;
            if (windows->mPanelId != PANEL_ID_DS_JUDGE) {
                return;
            }
            if (windows->mState != 3) {
                return;
            }
            StartScriptLine(script, SCRIPT_LINE_DS_FREE_JUDGE);
            return;
        case 0:
        case DS_SCRIPT_STATE_FREE_WAIT:
        default:
            return;
    }
}

struct SceneHandlers gScriptScene = {0,
                                     'pt@@',
                                     'Scri',
                                     InitScriptScene,
                                     UpdateScriptScene,
                                     NopSetupScriptSceneMain,
                                     UpdateScriptSceneMain,
                                     NopScriptSceneBeforeTransfer,
                                     (s32(*)()) NopScriptSceneAfterTransfer,
                                     SetupScriptSceneEnter,
                                     UpdateScriptSceneEnter,
                                     SetupScriptSceneLeave,
                                     UpdateScriptSceneLeave};

void ClearScriptText(void) {
    s32 canvas;

    canvas = FindObjTextBox(0, 4);
    FillObjTextBox(canvas, 0);
    SetObjTextBoxPalette(0, canvas, 0xe);
}

// Shows the script cell that fits the kind of talk sound.
void ShowScriptTalkKindCell(s32 soundKind) {
    s32 i;

    for (i = 0; i < 2; i++) {
        SetCellVisible(CELL_LAYER_SUB, (u16) (i + 5), FALSE);
    }
    switch (soundKind) {
        default:
            return;
        case 1:
            SetCellVisible(CELL_LAYER_SUB, 5, TRUE);
            return;
        case 2:
            SetCellVisible(CELL_LAYER_SUB, 6, TRUE);
            return;
    }
}

void InitScriptScene(struct ScriptScene *state) {
    struct Console *manager;
    BOOL lineChanged;
    NNSG2dBinaryFileHeader *rectFile;
    NNSG2dBinaryFileHeader *layoutFile;
    void *cellFile;
    NNSG2dBinaryFileHeader *paletteFile;
    NceData *cellData;
    s32 canvas;
    BOOL reloadBg;
    s32 objectShown;
    s32 i;
    struct ScriptData *params;
    s32 line;
    volatile u16 zero;
    volatile u16 zero2;

    manager = gConsole;
    params = &state->mScriptData;
    if (manager->mMode == CONSOLE_MODE_DOG_SHOW) {
        manager->mObjCharOffsets[0] = 0x2000;
    }
    LoadConsoleArchive(CONSOLE_ARCHIVE_SCRIPT);
    state->mSlideLevel = 0;
    state->mTalkKind = 0;
    state->mTimeUpBlocked = FALSE;
    state->mThrowCount = 0;
    state->mDcPoints = 0;
    state->mWatchTimeLimit = FALSE;
    state->mWaitFrames = 0;
    state->mHoldFrames = 0;
    state->mUnk_24c = 0;
    state->mJudgeTimer = 0;
    state->mTimeUpLineStarted = FALSE;
    zero = 0;
    MIi_CpuClear16(zero, &state->mTrickResultRequest, 0x14);
    zero2 = 0;
    MIi_CpuClear16(zero2, &state->mRoundDoneRequest, 8);
    lineChanged = FALSE;
    if (params->mLineId != params->mNextLineId) {
        lineChanged = TRUE;
    }
    if (lineChanged) {
        rectFile = FindConsoleFile(CONSOLE_ARCHIVE_SCRIPT, "/script.bnbl");
        layoutFile = FindConsoleFile(CONSOLE_ARCHIVE_SCRIPT, "/script.bncl");
        cellFile = FindConsoleFile(CONSOLE_ARCHIVE_SCRIPT, "/script.nce.bncd");
        paletteFile = FindConsoleFile(CONSOLE_ARCHIVE_SCRIPT, "/script.NCLR");
        SetLayerRects(2, rectFile);
        SetLayerCellLayout(CELL_LAYER_SUB, layoutFile);
        SetLayerNceData(CELL_LAYER_SUB, cellFile);
        SetLayerPalette(2, paletteFile);
    }
    SetCellVisible(CELL_LAYER_SUB, 3, FALSE);
    SetCellVisible(CELL_LAYER_SUB, 4, FALSE);
    ResetTextBoxes();
    cellData = GetLayerNceData(2);
    FindOrCreateObjTextBox(0, cellData, GetLayerCellLayout(2), 4, 0);
    canvas = FindObjTextBox(0, 4);
    FillObjTextBox(canvas, 0);
    SetObjTextBoxPalette(0, canvas, 0xe);
    reloadBg = FALSE;
    if (params->mLineId != params->mNextLineId) {
        reloadBg = TRUE;
    }
    if (reloadBg) {
        gConsole->mTextBoxPool.mSubBgSetupKind = 1;
        gConsole->mTextBoxPool.mWipeOnLeave = TRUE;
        LoadConsoleSubBg(CONSOLE_ARCHIVE_SCRIPT, "/script.NCLR", "/bg_script.NCGR", "", "/bg_script.NSCR");
    }
    objectShown = state->mTalkKind;
    for (i = 0; i < 2; i++) {
        SetCellVisible(CELL_LAYER_SUB, (u16) (i + 5), FALSE);
    }
    switch (objectShown) {
        case 1:
            SetCellVisible(CELL_LAYER_SUB, 5, TRUE);
            break;
        case 2:
            SetCellVisible(CELL_LAYER_SUB, 6, TRUE);
            break;
    }
    InitScriptSlide(state);
    line = params->mNextLineId;
    switch (line) {
        case 4:
        case 5:
        case SCRIPT_LINE_DC_START:
        case SCRIPT_LINE_DC_CATCH:
        case SCRIPT_LINE_DC_POINTS:
        case SCRIPT_LINE_DC_TIME_LEFT:
        case SCRIPT_LINE_DC_TIME_LEFT_NEXT:
        case SCRIPT_LINE_DC_TIME_UP:
        case SCRIPT_LINE_DC_END:
        case SCRIPT_LINE_COMPE_END:
            SetConsoleMessageFile(2, 2, MESSAGE_FILE_EVENT);
            break;
        case SCRIPT_LINE_AG_START:
        case SCRIPT_LINE_AG_TIME_OUT:
        case SCRIPT_LINE_AG_COURSE_DONE:
            SetConsoleMessageFile(2, 2, MESSAGE_FILE_AGILITY);
            break;
        case SCRIPT_LINE_DS_START:
            SetConsoleMessageFile(2, 2, MESSAGE_FILE_DOGSHOW);
            break;
        case SCRIPT_LINE_DS_ROUND_START:
            OpenDogShowPoint();
            break;
    }
    InitScriptMessage(&state->mScript);
    StartScriptLine(state, params->mNextLineId);
    params->mNextLineId = SCRIPT_LINE_NONE;
    SetKeepBackButtonVisible(FALSE);
}

void UpdateScriptScene(struct ScriptScene *script) {
    s32 kind;
    struct ScriptData *params;

    kind = script->mScriptData.mRoundKind;
    params = &script->mScriptData;
    if (kind != 4) {
        params->mLastRoundKind = kind;
    }
}

void NopSetupScriptSceneMain(void) {}

void UpdateScriptSceneMain(struct ScriptScene *script) {
    struct ScriptData *params;
    s32 line;
    s32 mode;

    params = &script->mScriptData;
    line = params->mNextLineId;
    if (line != SCRIPT_LINE_NONE) {
        StartScriptLine(script, line);
        params->mNextLineId = SCRIPT_LINE_NONE;
    }
    UpdateScriptMessage(&script->mScript);
    mode = gConsole->mMode;
    switch (mode) {
        case CONSOLE_MODE_DISC_DOG_OR_COMPE_END:
            UpdateDcScript(script);
            return;
        case CONSOLE_MODE_DOG_SHOW:
            UpdateDogShowScript(script);
            return;
        case CONSOLE_MODE_DEFAULT:
        case CONSOLE_MODE_OPENING:
        case CONSOLE_MODE_MESSAGE_TEST:
        case CONSOLE_MODE_BATH:
        case CONSOLE_MODE_PARK_OR_NET_PLAY:
        case CONSOLE_MODE_AGILITY:
        case CONSOLE_MODE_AGI_MAP:
        default:
            return;
    }
}

void NopScriptSceneBeforeTransfer(void) {}

void NopScriptSceneAfterTransfer(void) {}

void SetupScriptSceneEnter(struct ScriptScene *script) {
    script->mSlideLevel = 0;
    StartSubFadeToClear(0x10);
}

void UpdateScriptSceneEnter(struct ScriptScene *script) {
    s32 level;

    script->mSlideLevel++;
    level = script->mSlideLevel;
    if (level > 0x10) {
        FinishConsoleSceneEnter();
        return;
    }
    PlaceSlidingCells(2, &script->mSlidingCells, level, 0x10);
}

void SetupScriptSceneLeave(struct ScriptScene *script) {
    script->mSlideLevel = 0x10;
}

void UpdateScriptSceneLeave(struct ScriptScene *script) {
    s32 level;

    script->mSlideLevel--;
    level = script->mSlideLevel;
    if (level < 0) {
        gConsole->mLeaveDone = TRUE;
        return;
    }
    PlaceSlidingCells(2, &script->mSlidingCells, level, 0x10);
}
