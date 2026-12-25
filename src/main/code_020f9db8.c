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
        if (line == 0xe) {
            return;
        }
        if (line == 0xf) {
            return;
        }
        StartScriptLine(script, 0xe);
        return;
    }
    lineCase = params->mLineId - 9;
    switch (lineCase) {
        case 0:
            if ((u16) gFieldWork->mModeWork->mTimer != 0) {
                params->mLineId = 0xd;
                return;
            }
            if (script->mTimeUpLineStarted) {
                return;
            }
            script->mTimeUpLineStarted = TRUE;
            StartScriptLine(script, 0xc);
            return;
        case 4:
            if ((u16) gFieldWork->mModeWork->mTimer != 0) {
                return;
            }
            StartScriptLine(script, 0xe);
            return;
        case 3:
            StartScriptLine(script, 0xe);
            return;
        case 1:
            StartScriptLine(script, 0xb);
            return;
        case 2:
            params->mLineId = 0;
            script->mTimeUpBlocked = FALSE;
            return;
        default:
            params->mLineId = 0;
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
            params->mState = 0x17;
            script->mWatchTimeLimit = FALSE;
        } else if ((u32) (roundKind - 1) <= 1) {
            params->mState = 5;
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
        case 1:
            idleFrames = script->mWaitFrames;
            script->mWaitFrames = idleFrames + 1;
            if (idleFrames < 0x12c) {
                return;
            }
            if (idleFrames < 0x258) {
                StartScriptLine(script, 0x15);
                return;
            }
            if (idleFrames < 0x384) {
                StartScriptLine(script, 0x16);
                return;
            }
            if (idleFrames < 0x4b0) {
                StartScriptLine(script, 0x17);
                return;
            }
            if (idleFrames < 0x5dc) {
                StartScriptLine(script, 0x18);
                return;
            }
            if (idleFrames >= 0x708) {
                return;
            }
            StartScriptLine(script, 0x19);
            return;
        case 2:
            StartScriptLine(script, 0);
            params->mState = 3;
            return;
        case 3:
            StartScriptLine(script, 0x1a);
            params->mState = 4;
            return;
        case 4:
            if (!script->mScript.mFinished) {
                return;
            }
            script->mScriptData.mState = 1;
            script->mWaitFrames = 0;
            return;
        case 5:
            StartScriptLine(script, 0x1e);
            params->mState = 7;
            return;
        case 6:
            endRoundKind = params->mRoundKind;
            if (endRoundKind == 4) {
                params->mState = 7;
                return;
            }
            if (endRoundKind == 1) {
                StartScriptLine(script, 0x1c);
            } else if (endRoundKind == 2) {
                StartScriptLine(script, 0x24);
            }
            params->mState = 7;
            script->mUnk_24c = 0;
            return;
        case 7:
            params->mRoundKind = 4;
            return;
        case 8:
            StartScriptLine(script, 0x14);
            script->mWatchTimeLimit = TRUE;
            params->mState = 9;
            return;
        case 9:
            if (!script->mScript.mFinished) {
                return;
            }
            script->mScriptData.mState = 1;
            script->mWaitFrames = 0;
            return;
        case 0xa:
            StartScriptLine(script, 0x1b);
            params->mState = 0xb;
            if (script->mListNumber < script->mListCount) {
                SetDogShowPointBg(2);
            }
            script->mListNumber++;
            return;
        case 0xb:
            if (!script->mScript.mFinished) {
                return;
            }
            if (script->mListNumber <= script->mListCount) {
                params->mState = 0xc;
                return;
            }
            script->mScriptData.mState = 1;
            script->mWaitFrames = 0;
            return;
        case 0xc:
            if (script->mSecondsRemaining >= 4) {
                StartScriptLine(script, 0x1d);
            }
            script->mScriptData.mState = 1;
            script->mWaitFrames = 0;
            return;
        case 0xd:
            if (!script->mScript.mFinished) {
                return;
            }
            StartScriptLine(script, 0x1c);
            params->mState = 7;
            return;
        case 0xe:
            StartScriptLine(script, 0x14);
            script->mWatchTimeLimit = TRUE;
            if (script->mScript.mFinished) {
                script->mScriptData.mState = 1;
                script->mWaitFrames = 0;
            }
            return;
        case 0xf:
            StartScriptLine(script, 0x1f);
            script->mHoldFrames = 0;
            params->mState = 0x10;
            return;
        case 0x10:
            waitFrames = script->mHoldFrames;
            script->mHoldFrames = waitFrames + 1;
            if (waitFrames >= (u32) (gPanel->mDogShowPointText.mHoldSeconds * 0x3c)) {
                return;
            }
            if (waitFrames < 0x136) {
                return;
            }
            if (waitFrames < 0x262) {
                StartScriptLine(script, 0x20);
                return;
            }
            if (waitFrames < 0x38e) {
                StartScriptLine(script, 0x21);
                return;
            }
            if (waitFrames >= 0x4ba) {
                return;
            }
            StartScriptLine(script, 0x22);
            return;
        case 0x11:
            StartScriptLine(script, 0x23);
            return;
        case 0x12:
            StartScriptLine(script, 0x24);
            params->mState = 7;
            return;
        case 0x13:
            script->mWatchTimeLimit = TRUE;
            StartScriptLine(script, 0x14);
            if (!script->mScript.mFinished) {
                return;
            }
            script->mScriptData.mState = 1;
            script->mWaitFrames = 0;
            return;
        case 0x14:
            StartScriptLine(script, 0x25);
            params->mState = 0x15;
            return;
        case 0x15:
            if (!script->mScript.mFinished) {
                return;
            }
            if (script->mSecondsRemaining >= 4) {
                StartScriptLine(script, 0x1d);
            }
            params->mState = 0x16;
            return;
        case 0x17:
            script->mWatchTimeLimit = FALSE;
            StartScriptLine(script, 0x26);
            RequestPanel(PANEL_ID_TIME_UP);
            PlayDogShowFreeTimeUpMusic();
            params->mState = 0x18;
            return;
        case 0x18:
            if (!script->mScript.mFinished) {
                return;
            }
            params->mState = 0x19;
            script->mJudgeTimer = 0x5a;
            PlayDogShowFreeRoundEndMusic();
            ClosePanel();
            return;
        case 0x19:
            endTimer = script->mJudgeTimer;
            if (endTimer > 0) {
                script->mJudgeTimer = endTimer - 1;
                return;
            }
            params->mState = 0x1a;
            OpenDogShowJudge();
            return;
        case 0x1a:
            windows = gPanel;
            if (windows->mPanelId != PANEL_ID_DS_JUDGE) {
                return;
            }
            if (windows->mState != 3) {
                return;
            }
            StartScriptLine(script, 0x27);
            return;
        case 0:
        case 0x16:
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
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xb:
        case 0xc:
        case 0xe:
        case 0xf:
            SetConsoleMessageFile(2, 2, 4);
            break;
        case 0x10:
        case 0x11:
        case 0x12:
            SetConsoleMessageFile(2, 2, 6);
            break;
        case 0x13:
            SetConsoleMessageFile(2, 2, 5);
            break;
        case 0x14:
            OpenDogShowPoint();
            break;
    }
    InitScriptMessage(&state->mScript);
    StartScriptLine(state, params->mNextLineId);
    params->mNextLineId = 0;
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
    if (line != 0) {
        StartScriptLine(script, line);
        params->mNextLineId = 0;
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
