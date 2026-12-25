#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f4f70.h"
#include "code_02070c3c.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f9bd4.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_0209be34.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f66a4.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"

s32 GetDsRoundKind(void) {
    s32 kind;
    struct Console *manager;

    kind = 0;
    manager = gConsole;
    if (manager->mScene == 2) {
        kind = manager->mScriptData.mRoundKind;
    }
    return kind;
}

s32 GetDsLastRoundKind(void) {
    s32 kind;
    struct Console *manager;

    kind = 0;
    manager = gConsole;
    if (manager->mScene == 2) {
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
    if (script->mScript.mFinished == 0) {
        return;
    }
    if (script->mTimeUpBlocked == 0 && gFieldWork->mModeWork->mTimer <= 0) {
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
            if (script->mTimeUpLineStarted != 0) {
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

s32 GetDsListIndex(void) {
    return (s16) (GetScriptSceneWork(gConsole)->mListNumber - 1);
}

void SetDsListCount(s32 count) {
    struct Console *manager;
    struct ScriptScene *script;

    manager = gConsole;
    script = GetScriptSceneWork(manager);
    if (manager->mScene == 2) {
        script->mListNumber = 1;
        script->mListCount = count;
    }
}

void UpdateDsScript(struct ScriptScene *script) {
    struct PanelState *windows;
    s32 endTimer;
    s32 waitFrames;
    s32 endRoundKind;
    s32 idleFrames;
    s32 step;
    struct DsTrickResultRequest *trickRequest;
    struct DsRoundDoneRequest *doneRequest;
    s32 roundKind;
    s32 roundedFrames;
    struct ScriptData *params;

    params = &script->mScriptData;
    roundedFrames = gFieldWork->mModeWork->mTimer + 0x3b;
    script->mSecondsRemaining = roundedFrames / 0x3c;
    if (script->mWatchTimeLimit != 0 && script->mSecondsRemaining <= 0) {
        roundKind = params->mRoundKind;
        if (roundKind == 3) {
            params->mState = 0x17;
            script->mWatchTimeLimit = FALSE;
        } else if ((u32) (roundKind - 1) <= 1) {
            params->mState = 5;
            RequestPanel(3);
            PlayTimeUpSound();
            script->mWatchTimeLimit = FALSE;
        }
    }
    doneRequest = &script->mRoundDoneRequest;
    if (script->mRoundDoneRequest.mEnabled != 0 && (doneRequest->mTimer = doneRequest->mTimer - 1) <= 0) {
        SetDsPointBg(3);
        doneRequest->mEnabled = FALSE;
    }
    trickRequest = &script->mTrickResultRequest;
    if (script->mTrickResultRequest.mEnabled != 0 && (trickRequest->mTimer = trickRequest->mTimer - 1) <= 0) {
        ProcessDsTrickResult();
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
            if (script->mScript.mFinished == 0) {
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
            if (script->mScript.mFinished == 0) {
                return;
            }
            script->mScriptData.mState = 1;
            script->mWaitFrames = 0;
            return;
        case 0xa:
            StartScriptLine(script, 0x1b);
            params->mState = 0xb;
            if (script->mListNumber < script->mListCount) {
                SetDsPointBg(2);
            }
            script->mListNumber++;
            return;
        case 0xb:
            if (script->mScript.mFinished == 0) {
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
            if (script->mScript.mFinished == 0) {
                return;
            }
            StartScriptLine(script, 0x1c);
            params->mState = 7;
            return;
        case 0xe:
            StartScriptLine(script, 0x14);
            script->mWatchTimeLimit = TRUE;
            if (script->mScript.mFinished != 0) {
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
            if (waitFrames >= (u32) (gPanel->mDsPointText.mUnk_18 * 0x3c)) {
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
            if (script->mScript.mFinished == 0) {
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
            if (script->mScript.mFinished == 0) {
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
            RequestPanel(3);
            PlayDsFreeTimeUpMusic();
            params->mState = 0x18;
            return;
        case 0x18:
            if (script->mScript.mFinished == 0) {
                return;
            }
            params->mState = 0x19;
            script->mJudgeTimer = 0x5a;
            PlayDsFreeRoundEndMusic();
            ClosePanel();
            return;
        case 0x19:
            endTimer = script->mJudgeTimer;
            if (endTimer > 0) {
                script->mJudgeTimer = endTimer - 1;
                return;
            }
            params->mState = 0x1a;
            OpenDsJudge();
            return;
        case 0x1a:
            windows = gPanel;
            if (windows->mPanelId != 0xa) {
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
        SetCellVisible(2, (u16) (i + 5), 0);
    }
    switch (soundKind) {
        default:
            return;
        case 1:
            SetCellVisible(2, 5, 1);
            return;
        case 2:
            SetCellVisible(2, 6, 1);
            return;
    }
}

void InitScriptScene(struct ScriptScene *state) {
    struct Console *manager;
    s32 lineChanged;
    NNSG2dBinaryFileHeader *rectFile;
    NNSG2dBinaryFileHeader *layoutFile;
    void *cellFile;
    NNSG2dBinaryFileHeader *paletteFile;
    Unk02085d14 *cellData;
    s32 canvas;
    s32 reloadBg;
    s32 objectShown;
    s32 i;
    struct ScriptData *params;
    s32 line;
    volatile u16 b4;
    volatile u16 b6;

    manager = gConsole;
    params = &state->mScriptData;
    if (manager->mMode == 6) {
        manager->mLayer0CharOffset = 0x2000;
    }
    LoadConsoleArchive(9);
    state->mSlideLevel = 0;
    state->mTalkKind = 0;
    state->mTimeUpBlocked = FALSE;
    state->mUnk_234 = 0;
    state->mDcPoints = 0;
    state->mWatchTimeLimit = FALSE;
    state->mWaitFrames = 0;
    state->mHoldFrames = 0;
    state->mUnk_24c = 0;
    state->mJudgeTimer = 0;
    state->mTimeUpLineStarted = FALSE;
    b4 = 0;
    MIi_CpuClear16(b4, &state->mTrickResultRequest, 0x14);
    b6 = 0;
    MIi_CpuClear16(b6, &state->mRoundDoneRequest, 8);
    lineChanged = 0;
    if (params->mLineId != params->mNextLineId) {
        lineChanged = 1;
    }
    if (lineChanged != 0) {
        rectFile = FindConsoleFile(9, "/script.bnbl");
        layoutFile = FindConsoleFile(9, "/script.bncl");
        cellFile = FindConsoleFile(9, "/script.nce.bncd");
        paletteFile = FindConsoleFile(9, "/script.NCLR");
        SetLayerRects(2, rectFile);
        SetLayerCellLayout(2, layoutFile);
        SetLayerNceData(2, cellFile);
        SetLayerPalette(2, paletteFile);
    }
    SetCellVisible(2, 3, 0);
    SetCellVisible(2, 4, 0);
    ResetTextBoxes();
    cellData = GetLayerNceData(2);
    FindOrCreateObjTextBox(0, cellData, GetLayerCellLayout(2), 4, 0);
    canvas = FindObjTextBox(0, 4);
    FillObjTextBox(canvas, 0);
    SetObjTextBoxPalette(0, canvas, 0xe);
    reloadBg = 0;
    if (params->mLineId != params->mNextLineId) {
        reloadBg = 1;
    }
    if (reloadBg != 0) {
        gConsole->mTextBoxPool.mUnk_7350 = 1;
        gConsole->mTextBoxPool.mUnk_7354 = 1;
        LoadConsoleSubBg(9, "/script.NCLR", "/bg_script.NCGR", "", "/bg_script.NSCR");
    }
    objectShown = state->mTalkKind;
    for (i = 0; i < 2; i++) {
        SetCellVisible(2, (u16) (i + 5), 0);
    }
    switch (objectShown) {
        case 1:
            SetCellVisible(2, 5, 1);
            break;
        case 2:
            SetCellVisible(2, 6, 1);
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
            OpenDsPoint();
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
        case 5:
            UpdateDcScript(script);
            return;
        case 6:
            UpdateDsScript(script);
            return;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 7:
        case 8:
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
