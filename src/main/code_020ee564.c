#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f3ca0.h"
#include "main/code_020f48ec.h"
#include "main/code_020f6cd8.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "vram_transfer_queue.h"
#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "main/code_02106324.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_020ef7b8.h"
#include "main/code_020f130c.h"
#include "main/code_020f11f4.h"
#include "main/code_020f0254.h"
#include "main/code_020f017c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02103da8.h"
#include "main/code_02104380.h"
#include "main/code_0211ae24.h"
#include "main/code_0211b514.h"
#include "main/code_0211b6c8.h"
#include "main/code_0211e344.h"
#include "main/code_0211fe38.h"
#include "main/code_02120804.h"
#include "main/code_0212101c.h"
#include "main/code_02121b24.h"
#include "main/code_02121608.h"
#include "main/code_021228f4.h"
#include "main/code_02124520.h"
#include "code_0209d0ac.h"
#include "code_0209f9c0.h"
#include "code_0209fc40.h"
#include "code_0209be34.h"
#include "code_0209ea14.h"
#include "code_0209f674.h"
#include "code_020a16b8.h"
#include "code_020a2184.h"
#include "main/code_020a2428.h"
#include "main/code_02121e38.h"
#include "code_020a3908.h"
#include "code_020a479c.h"
#include "code_020a5334.h"
#include "main/code_021099f4.h"
#include "main/code_0210a4f4.h"
#include "main/code_02109f60.h"
#include "main/code_020f66a4.h"
#include "main/code_0210b1c0.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020fda08.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "main/data_02145ac8.h"

enum func_020eefc0_inline_enum { func_020eefc0_inline_enum_0, func_020eefc0_inline_enum_1 };

BOOL IsKeepTrickButtonAllowed(void) {
    struct Console *console;
    s32 kind;
    enum func_020eefc0_inline_enum zero;

    console = gConsole;
    zero = (enum func_020eefc0_inline_enum)(0);
    if (console->mKeep.mTrickButtonBlocked != 0) {
        return zero;
    }
    kind = console->mMode;
    if (kind != 0 && kind != 4) {
        return 0;
    }
    return 1;
}

struct Console *CreateConsole(s32 kind, NNSFndHeapHandle heap) {
    struct Console *console;
    s32 kindSwitch;
    s32 kindForScene;
    struct Console *first;
    struct Console *second;
    struct Console *third;
    struct Console *fourth;
    u16 b0;

    console = HeapAlloc(heap, 0x1116c);
    b0 = 0;
    gConsole = console;
    MIi_CpuClear16(*(u16 *) &b0, console, 0x1116c);
    console->mMode = kind;
    InitConsoleArchives(console, heap);
    InitConsole(console);
    kindSwitch = console->mMode;
    switch (kindSwitch) {
        case 0xd:
        case 0xf:
            break;
        case 0:
        case 3:
        case 4:
        case 0xc:
        case 0xe:
            console->mClockLoaded = 1;
            LoadClockFiles(&console->mClock3d, heap, RefreshClockDesign());
            if (IsClockShown() != 0) {
                if (IsClockStyleA() != 0) {
                    RequestPanel(6);
                } else {
                    RequestPanel(7);
                }
            } else {
                ClosePanel();
            }
            break;
        case 1:
        case 2:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 0xa:
        case 0xb:
        default:
            RequestPanel(0);
            console->mClockLoaded = 0;
            break;
    }
    InitTextBoxPool(&console->mTextBoxPool);
    if (console->mMode == 1) {
        InitKeep(&gConsole->mKeep, 0);
    } else {
        InitKeep(&gConsole->mKeep, 1);
    }
    SetDebugMonitorCallback(0xe, CountObjTextBoxTilesWrapper);
    kindForScene = console->mMode;
    switch (kindForScene) {
        case 1:
            first = gConsole;
            if (!first->mUpdateBlocked) {
                first->mNextScene = 0x1;
            }
            break;
        case 0xd:
            second = gConsole;
            if (!second->mUpdateBlocked) {
                second->mNextScene = 0x29;
            }
            break;
        case 0xf:
            third = gConsole;
            if (!third->mUpdateBlocked) {
                third->mNextScene = 0x2a;
            }
            break;
        case 0xb:
            fourth = gConsole;
            if (!fourth->mUpdateBlocked) {
                fourth->mNextScene = 0x27;
            }
            break;
    }
    UpdateConsoleSceneChange();
    if (console->mMode == 0xf) {
        gConsole->mLayer3CharOffset = 0x2400;
        gConsole->mKeep.mBackButtonBlocked = 1;
    }
    return console;
}

void InitConsole(struct Console *console) {
    struct Console *state;
    struct ClockState *dateTime;
    struct DateTime *previous;
    struct Console *current;
    u16 b0;
    u16 b2;
    u16 b4;

    console->mState = 0;
    console->mUpdateBlocked = 0;
    console->mNextScene = 0xffffffff;
    console->mScene = 0;
    console->mHandlers = gConsoleSceneHandlers[0];
    console->mMainOamBuffer = NULL;
    console->mSubOamBuffer = NULL;
    b0 = 0;
    MIi_CpuClear16(*(u16 *) &b0, &console->mSceneWork, 0x1d20);
    b2 = 0;
    MIi_CpuClear16(*(u16 *) &b2, &console->mLayers, 0xa50);
    console->mLastTick = 0;
    console->mElapsedTime = 0;
    console->mMainTouchEnabled = 0;
    console->mSubTouchEnabled = 0;
    console->mSetupEnterPending = 0;
    console->mSetupLeavePending = 0;
    console->mSetupMainPending = 0;
    console->mTransferMask = -1;
    console->mTransferAddPending = 0;
    console->mTransferAddMask = -1;
    console->mTextBoxPool.mUnk_7350 = 0;
    console->mTextBoxPool.mUnk_7354 = 0;
    console->mFadeLevel = 0;
    console->mFadePerFrame = 2;
    console->mTouchBlocked = 0;
    gConsole->mLayer1CharOffset = 0x6400;
    gConsole->mLayer3CharOffset = 0x1e400;
    gConsole->mLayer0CharOffset = 0;
    gConsole->mLayer2CharOffset = 0;
    ClearCircleWipe(&console->mTextBoxPool.mUnk_7358);
    console->mClockLoaded = 0;
    state = gConsole;
    dateTime = &state->mClock;
    dateTime->mChanged = 0;
    state->mClock.mNow.mDateHour.mYear = 0;
    dateTime->mNow.mDateHour.mMonth = 0;
    dateTime->mNow.mDateHour.mDay = 0;
    dateTime->mNow.mDateHour.mHour = 0;
    dateTime->mNow.mMinute = 0;
    previous = &dateTime->mPrev;
    *previous = dateTime->mNow;
    console->mUnk_1114c = 0x3e7;
    console->mUnk_11150 = 0;
    console->mUnk_11154 = 0xa;
    console->mUnk_4888 = 0xdc;
    console->mUnk_488c = 0x8c;
    console->mCursorX = 0;
    console->mCursorY = 0;
    console->mCursorVisible = 1;
    console->mMoney = GetMoney();
    ClearAllCellStates();
    ClearSubCellStates();
    console->mItemKind = -1;
    console->mItemId = -1;
    console->mKeepPress = 0;
    console->mKeepPressDone = 0;
    console->mMainMenuChoice = 0;
    console->mMapChoice = 0;
    console->mEnterDone = 0;
    console->mLeaveDone = 0;
    console->mActionRequested = 0;
    b4 = 0;
    MIi_CpuClear16(*(u16 *) &b4, console->mTextBuffer, 0x400);
    InitScriptWindow();
    current = gConsole;
    current->mTransferMask |= -1;
    func_021024a8();
    InitPanel(&console->mPanel);
    gConsole->mFadeEnabled = 1;
}

void RequestConsoleScene(s32 sceneId) {
    struct Console *console;

    console = gConsole;
    if (console->mUpdateBlocked != 0) {
        return;
    }
    if (sceneId < 0) {
        return;
    }
    if (sceneId < 0x2b) {
        console->mNextScene = sceneId;
    }
}

void ChangeConsoleScene(s32 sceneId) {
    struct SceneHandlers *handlers;
    struct Console *console;
    struct Console *state;
    u16 b0;

    handlers = gConsoleSceneHandlers[sceneId];
    gConsole->mLayer0CharOffset = 0;
    gConsole->mLayer2CharOffset = 0;
    console = gConsole;
    ClearSubCellStates();
    console->mItemKind = -1;
    console->mItemId = -1;
    console->mKeepPress = 0;
    console->mKeepPressDone = 0;
    console->mMainMenuChoice = 0;
    console->mMapChoice = 0;
    console->mEnterDone = 0;
    console->mLeaveDone = 0;
    console->mActionRequested = 0;
    b0 = 0;
    MIi_CpuClear16(*(u16 *) &b0, &gConsole->mSceneWork, 0x1c18);
    RecordConsoleHeapState();
    ClearTextBoxChars();
    state = gConsole;
    state->mTransferMask |= -1;
    gConsole->mNextScene = -1;
    gConsole->mScene = sceneId;
    gConsole->mHandlers = handlers;
    gConsole->mTouchBlocked = 0;
    gConsole->mFadeEnabled = 1;
    LoadConsoleArchive(0x18);
    state = gConsole;
    if (state->mMode != 1) {
        SetupKeepLayers(0x18, state);
        SetupKeep(&gConsole->mKeep);
    }
    ClearLayer(2);
    func_021024a8();
    gConsole->mLayers[0].mBgImage.mBgCntLow2 = 1;
    handlers->mInit(&gConsole->mSceneWork);
    gConsole->mState = 1;
    gConsole->mSetupEnterPending = 1;
}

void UpdateConsoleSceneChange(void) {
    s32 left;
    struct Console *console;
    struct Console *leaving;
    struct Console *state;
    s32 requested;
    struct Console *current;

    left = 0;
    console = gConsole;
    if (console->mState == 3) {
        if (console->mLeaveDone != 0) {
            console->mLeaveDone = left;
            gConsole->mState = left;
            leaving = gConsole;
            left = 1;
            leaving->mPrevScene = leaving->mScene;
            gConsole->mScene = left;
            ReleaseConsoleArchives();
        }
    }
    state = gConsole;
    requested = state->mNextScene;
    if (requested == -1) {
        return;
    }
    if (state->mScene == 0 || left != 0) {
        if (requested < 0) {
            return;
        }
        if (requested >= 0x2b) {
            return;
        }
        ChangeConsoleScene(requested);
        return;
    }
    if (state->mState == 3) {
        return;
    }
    state->mState = 3;
    gConsole->mSetupLeavePending = 1;
    gConsole->mLeaveDone = 0;
    current = gConsole;
    if (current->mTextBoxPool.mUnk_7354 != 0) {
        current->mTextBoxPool.mUnk_7358.mRequest = CIRCLE_WIPE_CAPTURE;
    }
}

void UpdateConsoleScene(void) {
    struct Console *console;
    struct Console *state;
    s32 phase;
    struct Console *enterStart;
    struct Console *enter;
    struct Console *runStart;
    struct Console *run;
    struct Console *leaveStart;
    struct Console *leave;

    console = gConsole;
    console->mHandlers->mUpdate(&console->mSceneWork);
    state = gConsole;
    phase = state->mState;
    switch (phase) {
        default:
            return;
        case 1:
            if (state->mSetupEnterPending != 0) {
                state->mSetupEnterPending = 0;
                enterStart = gConsole;
                enterStart->mHandlers->mSetupEnter(&enterStart->mSceneWork);
            }
            enter = gConsole;
            enter->mHandlers->mUpdateEnter(&enter->mSceneWork);
            return;
        case 2:
            if (state->mSetupMainPending != 0) {
                state->mSetupMainPending = 0;
                runStart = gConsole;
                runStart->mHandlers->mSetupMain(&runStart->mSceneWork);
            }
            run = gConsole;
            run->mHandlers->mUpdateMain(&run->mSceneWork);
            return;
        case 3:
            if (state->mSetupLeavePending != 0) {
                state->mSetupLeavePending = 0;
                leaveStart = gConsole;
                leaveStart->mHandlers->mSetupLeave(&leaveStart->mSceneWork);
            }
            leave = gConsole;
            leave->mHandlers->mUpdateLeave(&leave->mSceneWork);
            return;
    }
}

static inline void DrawConsoleLayerCells(struct Console *console, s32 layer) {
    struct CellLayer *record;
    void *cells;
    void *oam;
    struct CellLayout *layout;

    record = &console->mLayers[layer];
    cells = record->mImages;
    oam = console->mMainOamBuffer;
    if (cells != 0 && (layout = record->mCellLayout) != 0) {
        DrawCellLayout(cells, layout, oam, console->mCellStates[layer], (&console->mLayer0CharOffset)[layer] >> 7);
    }
}

static inline void QueueConsoleIconUploads(struct CellLayer *layers, s32 layer) {
    u32 charTask;
    struct IconSlot *icon;
    s32 i;

    icon = layers[layer].mIcons;
    for (i = 0; i < 0x12; i++, icon++) {
        if (icon->mTransferPending != 0) {
            icon->mTransferPending = 0;
            NNS_GfdRegisterNewVramTransferTask(0x13,
                                               (charTask = 0xe, gConsole->mLayer1CharOffset) + (icon->mCharIndex << 7),
                                               icon->mChars, icon->mCharSize);
            NNS_GfdRegisterNewVramTransferTask(charTask, icon->mPaletteIndex << 5, icon->mPalette, 0x20);
        }
    }
}

void UpdateConsoleMainLayers(void) {
    UpdatePanel();
    QueueConsoleIconUploads(gConsole->mLayers, 1);
    QueueObjTextBoxUploads(1);
    QueueBgTextBoxUploads();
    DrawConsoleLayerCells(gConsole, 1);
    DrawConsoleLayerCells(gConsole, 0);
}
