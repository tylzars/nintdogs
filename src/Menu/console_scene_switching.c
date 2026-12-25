#include "Menu/console_scene_switching.h"
#include "System/game_heap_helpers.h"
#include "System/debug_monitor.h"
#include "Save/owner_profile_settings.h"
#include "Text/text_box_drawing.h"
#include "Menu/keep_item_display.h"
#include "Script/script_tag_text.h"
#include "Graphics/cell_priority_reset.h"
#include "vram_transfer_queue.h"
#include "Menu/console_scene_tables.h"
#include "System/game_main.h"
#include "Graphics/cell_layout_drawing.h"
#include "Menu/dog_select_scene.h"

enum TrickButtonAnswer { TRICK_BUTTON_REFUSED, TRICK_BUTTON_ALLOWED };

BOOL IsKeepTrickButtonAllowed(void) {
    struct Console *console;
    s32 mode;
    enum TrickButtonAnswer refused;

    console = gConsole;
    refused = (enum TrickButtonAnswer)(0);
    if (console->mKeep.mTrickButtonBlocked) {
        return refused;
    }
    mode = console->mMode;
    if (mode != CONSOLE_MODE_DEFAULT && mode != CONSOLE_MODE_PARK_OR_NET_PLAY) {
        return FALSE;
    }
    return TRUE;
}

struct Console *CreateConsole(s32 mode, NNSFndHeapHandle heap) {
    struct Console *console;
    struct Console *first;
    struct Console *second;
    struct Console *third;
    struct Console *fourth;
    u16 fill;

    console = HeapAlloc(heap, 0x1116c);
    fill = 0;
    gConsole = console;
    MIi_CpuClear16(*(u16 *) &fill, console, 0x1116c);
    console->mMode = mode;
    InitConsoleArchives(console, heap);
    InitConsole(console);
    switch (console->mMode) {
        case CONSOLE_MODE_TRAINING:
        case CONSOLE_MODE_WALK:
            break;
        case CONSOLE_MODE_DEFAULT:
        case CONSOLE_MODE_BATH:
        case CONSOLE_MODE_PARK_OR_NET_PLAY:
        case CONSOLE_MODE_BRUSHING:
        case CONSOLE_MODE_KENNEL_HOME:
            console->mClockLoaded = TRUE;
            LoadClockFiles(&console->mClock3d, heap, RefreshClockDesign());
            if (IsClockShown()) {
                if (IsClockAnalog()) {
                    RequestPanel(PANEL_ID_ANALOG_CLOCK);
                } else {
                    RequestPanel(PANEL_ID_DIGITAL_CLOCK);
                }
            } else {
                ClosePanel();
            }
            break;
        case CONSOLE_MODE_OPENING:
        case CONSOLE_MODE_MESSAGE_TEST:
        case CONSOLE_MODE_DISC_DOG_OR_COMPE_END:
        case CONSOLE_MODE_DOG_SHOW:
        case CONSOLE_MODE_AGILITY:
        case CONSOLE_MODE_AGI_MAP:
        case CONSOLE_MODE_SHOP_OR_HOTEL:
        case CONSOLE_MODE_KENNEL:
        case CONSOLE_MODE_WALK_MEET:
        default:
            RequestPanel(PANEL_ID_NONE);
            console->mClockLoaded = FALSE;
            break;
    }
    InitTextBoxPool(&console->mTextBoxPool);
    if (console->mMode == CONSOLE_MODE_OPENING) {
        InitKeep(&gConsole->mKeep, FALSE);
    } else {
        InitKeep(&gConsole->mKeep, TRUE);
    }
    SetDebugMonitorCallback(0xe, CountObjTextBoxTilesWrapper);
    switch (console->mMode) {
        case CONSOLE_MODE_OPENING:
            first = gConsole;
            if (!first->mUpdateBlocked) {
                first->mNextScene = SCENE_IDLE;
            }
            break;
        case CONSOLE_MODE_TRAINING:
            second = gConsole;
            if (!second->mUpdateBlocked) {
                second->mNextScene = SCENE_TRAINING_IDLE;
            }
            break;
        case CONSOLE_MODE_WALK:
            third = gConsole;
            if (!third->mUpdateBlocked) {
                third->mNextScene = SCENE_WALK_IDLE;
            }
            break;
        case CONSOLE_MODE_WALK_MEET:
            fourth = gConsole;
            if (!fourth->mUpdateBlocked) {
                fourth->mNextScene = SCENE_FIGHT;
            }
            break;
    }
    UpdateConsoleSceneChange();
    if (console->mMode == CONSOLE_MODE_WALK) {
        gConsole->mObjCharOffsets[3] = 0x2400;
        gConsole->mKeep.mBackButtonBlocked = TRUE;
    }
    return console;
}

void InitConsole(struct Console *console) {
    struct Console *state;
    struct ClockState *dateTime;
    struct DateTime *previous;
    struct Console *current;
    u16 sceneFill;
    u16 layerFill;
    u16 textFill;

    console->mState = CONSOLE_STATE_NONE;
    console->mUpdateBlocked = 0;
    console->mNextScene = SCENE_NO_REQUEST;
    console->mScene = SCENE_NONE;
    console->mHandlers = gConsoleSceneHandlers[0];
    console->mMainOamBuffer = NULL;
    console->mSubOamBuffer = NULL;
    sceneFill = 0;
    MIi_CpuClear16(*(u16 *) &sceneFill, &console->mSceneWork, 0x1d20);
    layerFill = 0;
    MIi_CpuClear16(*(u16 *) &layerFill, &console->mLayers, 0xa50);
    console->mLastTick = 0;
    console->mElapsedTime = 0;
    console->mMainTouchEnabled = FALSE;
    console->mSubTouchEnabled = FALSE;
    console->mSetupEnterPending = FALSE;
    console->mSetupLeavePending = FALSE;
    console->mSetupMainPending = FALSE;
    console->mTransferMask = CONSOLE_TRANSFER_ALL;
    console->mTransferAddPending = 0;
    console->mTransferAddMask = -1;
    console->mTextBoxPool.mSubBgSetupKind = 0;
    console->mTextBoxPool.mWipeOnLeave = FALSE;
    console->mFadeLevel = 0;
    console->mFadePerFrame = 2;
    console->mTouchBlocked = FALSE;
    gConsole->mObjCharOffsets[1] = 0x6400;
    gConsole->mObjCharOffsets[3] = 0x1e400;
    gConsole->mObjCharOffsets[0] = 0;
    gConsole->mObjCharOffsets[2] = 0;
    ClearCircleWipe(&console->mTextBoxPool.mCircleWipe);
    console->mClockLoaded = FALSE;
    state = gConsole;
    dateTime = &state->mClock;
    dateTime->mChanged = FALSE;
    dateTime->mNow.mDateHour.mYear = 0;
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
    console->mCursorVisible = TRUE;
    console->mMoney = GetMoney();
    ClearAllCellStates();
    ClearSubCellStates();
    console->mItemKind = -1;
    console->mItemId = -1;
    console->mKeepPress = KEEP_PRESS_NONE;
    console->mKeepPressDone = KEEP_PRESS_NONE;
    console->mMainMenuChoice = MAIN_MENU_CHOICE_NONE;
    console->mMapChoice = MAP_CHOICE_NONE;
    console->mEnterDone = FALSE;
    console->mLeaveDone = FALSE;
    console->mActionRequested = CONSOLE_ACTION_NONE;
    textFill = 0;
    MIi_CpuClear16(*(u16 *) &textFill, console->mTextBuffer, 0x400);
    InitScriptWindow();
    current = gConsole;
    current->mTransferMask |= CONSOLE_TRANSFER_ALL;
    ResetCellPriorities();
    InitPanel(&console->mPanel);
    gConsole->mFadeEnabled = TRUE;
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
    if (sceneId < SCENE_COUNT) {
        console->mNextScene = sceneId;
    }
}

void ChangeConsoleScene(s32 sceneId) {
    struct SceneHandlers *handlers;
    struct Console *console;
    struct Console *state;
    u16 sceneFill;

    handlers = gConsoleSceneHandlers[sceneId];
    gConsole->mObjCharOffsets[0] = 0;
    gConsole->mObjCharOffsets[2] = 0;
    console = gConsole;
    ClearSubCellStates();
    console->mItemKind = -1;
    console->mItemId = -1;
    console->mKeepPress = KEEP_PRESS_NONE;
    console->mKeepPressDone = KEEP_PRESS_NONE;
    console->mMainMenuChoice = MAIN_MENU_CHOICE_NONE;
    console->mMapChoice = MAP_CHOICE_NONE;
    console->mEnterDone = FALSE;
    console->mLeaveDone = FALSE;
    console->mActionRequested = CONSOLE_ACTION_NONE;
    sceneFill = 0;
    MIi_CpuClear16(*(u16 *) &sceneFill, &gConsole->mSceneWork, 0x1c18);
    RecordConsoleHeapState();
    ClearTextBoxChars();
    state = gConsole;
    state->mTransferMask |= CONSOLE_TRANSFER_ALL;
    gConsole->mNextScene = SCENE_NO_REQUEST;
    gConsole->mScene = sceneId;
    gConsole->mHandlers = handlers;
    gConsole->mTouchBlocked = FALSE;
    gConsole->mFadeEnabled = TRUE;
    LoadConsoleArchive(CONSOLE_ARCHIVE_KEEP);
    state = gConsole;
    if (state->mMode != CONSOLE_MODE_OPENING) {
        SetupKeepLayers(0x18, state);
        SetupKeep(&gConsole->mKeep);
    }
    ClearLayer(2);
    ResetCellPriorities();
    gConsole->mLayers[0].mBgImage.mPriority = 1;
    handlers->mInit(&gConsole->mSceneWork);
    gConsole->mState = CONSOLE_STATE_ENTER;
    gConsole->mSetupEnterPending = TRUE;
}

void UpdateConsoleSceneChange(void) {
    s32 released;
    struct Console *console;
    struct Console *leaving;
    struct Console *state;
    s32 requested;
    struct Console *current;

    released = 0;
    console = gConsole;
    if (console->mState == CONSOLE_STATE_LEAVE) {
        if (console->mLeaveDone) {
            console->mLeaveDone = released;
            gConsole->mState = released;
            leaving = gConsole;
            released = 1;
            leaving->mPrevScene = leaving->mScene;
            gConsole->mScene = released;
            ReleaseConsoleArchives();
        }
    }
    state = gConsole;
    requested = state->mNextScene;
    if (requested == SCENE_NO_REQUEST) {
        return;
    }
    if (state->mScene == SCENE_NONE || released != 0) {
        if (requested < 0) {
            return;
        }
        if (requested >= SCENE_COUNT) {
            return;
        }
        ChangeConsoleScene(requested);
        return;
    }
    if (state->mState == CONSOLE_STATE_LEAVE) {
        return;
    }
    state->mState = CONSOLE_STATE_LEAVE;
    gConsole->mSetupLeavePending = TRUE;
    gConsole->mLeaveDone = FALSE;
    current = gConsole;
    if (current->mTextBoxPool.mWipeOnLeave) {
        current->mTextBoxPool.mCircleWipe.mRequest = CIRCLE_WIPE_CAPTURE;
    }
}

void UpdateConsoleScene(void) {
    struct Console *console;
    struct Console *state;
    struct Console *enterStart;
    struct Console *enter;
    struct Console *mainStart;
    struct Console *main;
    struct Console *leaveStart;
    struct Console *leave;

    console = gConsole;
    console->mHandlers->mUpdate(&console->mSceneWork);
    state = gConsole;
    switch (state->mState) {
        default:
            return;
        case CONSOLE_STATE_ENTER:
            if (state->mSetupEnterPending) {
                state->mSetupEnterPending = FALSE;
                enterStart = gConsole;
                enterStart->mHandlers->mSetupEnter(&enterStart->mSceneWork);
            }
            enter = gConsole;
            enter->mHandlers->mUpdateEnter(&enter->mSceneWork);
            return;
        case CONSOLE_STATE_MAIN:
            if (state->mSetupMainPending) {
                state->mSetupMainPending = FALSE;
                mainStart = gConsole;
                mainStart->mHandlers->mSetupMain(&mainStart->mSceneWork);
            }
            main = gConsole;
            main->mHandlers->mUpdateMain(&main->mSceneWork);
            return;
        case CONSOLE_STATE_LEAVE:
            if (state->mSetupLeavePending) {
                state->mSetupLeavePending = FALSE;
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
    if (cells != NULL && (layout = record->mCellLayout) != NULL) {
        DrawCellLayout(cells, layout, oam, console->mCellStates[layer], console->mObjCharOffsets[layer] >> 7);
    }
}

static inline void QueueConsoleIconUploads(struct CellLayer *layers, s32 layer) {
    u32 charTask;
    struct IconSlot *icon;
    s32 i;

    icon = layers[layer].mIcons;
    for (i = 0; i < 0x12; i++, icon++) {
        if (icon->mTransferPending) {
            icon->mTransferPending = FALSE;
            NNS_GfdRegisterNewVramTransferTask(0x13,
                                               (charTask = 0xe, gConsole->mObjCharOffsets[1]) + (icon->mCharIndex << 7),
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
