#include "main/code_020ed8a0.h"
#include "code_020033f8.h"
#include "main/code_020208f4.h"
#include "main/code_020ee564.h"
#include "main/code_020f18dc.h"
#include "main/code_020fe530.h"
#include "main/code_02103da8.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "tick_counter_and_alarm_init.h"
#include "main/code_020d44f4.h"
#include "main/code_020dc7dc.h"

static inline void UpdateConsoleTouchMarker(void) {
    if ((gTouchState.mFlags & TOUCH_STATE_DOWN) != 0) {
        SetTouchCursorPos(gTouchState.mX, gTouchState.mY);
        UpdateTouchCursor(TRUE);
    } else {
        UpdateTouchCursor(FALSE);
    }
}

static inline void DrawConsoleLayer3Cells(struct Console *console) {
    struct CellLayer *part;
    struct CellLayer *layers;
    void *oam;
    void *cells;
    struct CellLayout *layout;
    struct Console *state;

    layers = console->mLayers;
    part = &layers[3];
    oam = console->mSubOamBuffer;
    if (IsConsoleHeapRecorded() && (cells = part->mImages) != NULL && (layout = part->mCellLayout) != NULL) {
        state = gConsole;
        DrawCellLayout(cells, layout, oam, &((u8(*)[0x800]) & state->mCellStates)[3], state->mObjCharOffsets[3] >> 7);
    }
}

static inline void DrawConsoleLayer2Cells(struct Console *console) {
    struct CellLayer *part;
    struct CellLayer *layers;
    void *oam;
    void *cells;
    struct CellLayout *layout;
    struct Console *state;

    layers = console->mLayers;
    part = &layers[2];
    oam = console->mSubOamBuffer;
    if (IsConsoleHeapRecorded() && (cells = part->mImages) != NULL && (layout = part->mCellLayout) != NULL) {
        state = gConsole;
        DrawCellLayout(cells, layout, oam, &((u8(*)[0x800]) & state->mCellStates)[2], state->mObjCharOffsets[2] >> 7);
    }
}

static inline void QueueConsoleSubUploads(struct CellLayer *layers) {
    struct CellLayer *layer2;
    struct CellLayer *layer3;
    struct BgImage *layer2Bg;
    s32 sceneId;

    layer2 = &layers[2];
    layer3 = &layers[3];
    layer2Bg = &layer2->mBgImage;
    if (layers[3].mTransferPending) {
        QueueSubKeepObjTransfer(layer3);
    }
    sceneId = gConsole->mScene;
    switch (sceneId) {
        case SCENE_ITEM_2D:
        case SCENE_OPENING:
        case SCENE_TRAINING_IDLE:
        case SCENE_WALK_IDLE:
            return;
        default:
            if (layer2->mTransferPending) {
                QueueSubObjTransfer(layer2);
            }
            if (layer2Bg->mTransferPending) {
                QueueSubBg2Transfer(layer2Bg);
            }
            return;
    }
}

void UpdateConsoleSceneAndSubLayers(void) {
    s32 sceneId;
    struct IconSlot *icon;
    s32 i;
    struct CellLayer *layer2;
    struct CellLayer *layers;

    sceneId = gConsole->mScene;
    if (sceneId == SCENE_IDLE || sceneId == SCENE_OPENING) {
        UpdateConsoleScene();
        return;
    }
    if (sceneId == SCENE_WALK_IDLE) {
        UpdateConsoleScene();
        DrawConsoleLayer3Cells(gConsole);
        QueueConsoleSubUploads(gConsole->mLayers);
    } else if (sceneId == SCENE_ITEM_2D || sceneId == SCENE_TRAINING_IDLE) {
        UpdateConsoleTouchMarker();
        UpdateConsoleScene();
        DrawConsoleLayer3Cells(gConsole);
        QueueConsoleSubUploads(gConsole->mLayers);
    } else {
        UpdateConsoleTouchMarker();
        UpdateConsoleScene();
        DrawConsoleLayer3Cells(gConsole);
        DrawConsoleLayer2Cells(gConsole);
        QueueConsoleSubUploads(gConsole->mLayers);
        layers = gConsole->mLayers;
        layer2 = &layers[2];
        icon = layer2->mIcons;
        for (i = 0; i < 0x12; i++) {
            if (icon->mTransferPending) {
                icon->mTransferPending = FALSE;
                NNS_GfdRegisterNewVramTransferTask(0x23, (icon->mCharIndex << 7) + gConsole->mObjCharOffsets[2],
                                                   icon->mChars, icon->mCharSize);
                NNS_GfdRegisterNewVramTransferTask(0x1e, icon->mPaletteIndex << 5, icon->mPalette, 0x20);
            }
            icon++;
        }
        QueueObjTextBoxUploads(0);
        QueueBgTextBoxUploads();
    }
}

void UpdateConsoleTouchEnabled(void) {
    struct Console *console;
    s32 topSelect;
    BOOL mainOnTop;
    s32 powCnt;
    BOOL mainOnBottom;
    BOOL mainBlocked;
    BOOL gate1;
    BOOL gate2;
    BOOL gate3;
    BOOL notBlocked;
    BOOL allowed;
    struct FieldControl *record;
    s32 sceneId;
    BOOL covered;
    struct MessageWindow *box;
    BOOL coveredSub;
    struct MessageWindow *boxSub;
    BOOL canTouch;
    BOOL subTouch;
    BOOL mainTouch;

    console = gConsole;
    if (console->mTouchBlocked) {
        console->mSubTouchEnabled = FALSE;
        gConsole->mMainTouchEnabled = FALSE;
        return;
    }
    topSelect = (reg_GX_POWCNT & 0x8000) >> 0xf;
    if (topSelect == 1) {
        mainOnTop = TRUE;
    } else {
        mainOnTop = FALSE;
    }
    powCnt = reg_GX_POWCNT;
    mainOnBottom = (powCnt & 0x8000) >> 0xf == 0;
    gate1 = AreBrightnessFadesClear();
    notBlocked = TRUE;
    mainBlocked = FALSE;
    gate2 = FALSE;
    gate3 = FALSE;
    allowed = TRUE;
    if (gFieldWork != NULL) {
        record = gFieldControl;
        if (record->mStep != FIELD_STEP_MAIN && record->mState != FIELD_STATE_IDLE) {
            allowed = FALSE;
        }
    }
    if (gDogManager != NULL) {
        gate2 = FALSE;
        sceneId = gConsole->mScene;
        if (sceneId == SCENE_HOME || sceneId == SCENE_HOME_CLOCK || sceneId == SCENE_ITEM_2D) {
            gate2 = GetTrickLessonResult() != TRICK_LESSON_RESULT_NONE;
        }
        mainBlocked = GetTrickDogIndex() >= 0;
        gate3 = IsBringingDogAway();
    }
    if (mainOnTop) {
        covered = FALSE;
        box = gMessageWindow;
        if (box->mState != MESSAGE_WINDOW_STATE_CLOSED && !box->mIsMainScreen) {
            covered = TRUE;
        }
        if (covered) {
            notBlocked = FALSE;
        }
    } else {
        coveredSub = FALSE;
        boxSub = gMessageWindow;
        if (boxSub->mState != MESSAGE_WINDOW_STATE_CLOSED && boxSub->mIsMainScreen) {
            coveredSub = TRUE;
        }
        if (coveredSub) {
            notBlocked = FALSE;
        }
    }
    canTouch = allowed != FALSE && gate1 && notBlocked && !gate2 && gate3 == FALSE;
    subTouch = canTouch != FALSE && mainOnTop != FALSE;
    gConsole->mSubTouchEnabled = subTouch;
    mainTouch = canTouch != FALSE && mainOnBottom && mainBlocked == FALSE;
    gConsole->mMainTouchEnabled = mainTouch;
}

void UpdateConsole(void) {
    u64 now;
    u64 elapsed;
    u64 last;
    struct Console *console;

    now = OS_GetTick();
    elapsed = 0;
    last = gConsole->mLastTick;
    if (now > last) {
        elapsed = now - last;
    }
    console = gConsole;
    console->mLastTick = now;
    console->mElapsedTime = TO_FIXED12((u32) (elapsed * 64000 / 0x82ea * 60000 / 1000000)) / 1000;
    if (gConsole->mUpdateBlocked != 0) {
        return;
    }
    UpdateConsoleSceneChange();
    UpdateConsoleDateTime();
    gConsole->mMainMenuChoice = MAIN_MENU_CHOICE_NONE;
    gConsole->mMapChoice = MAP_CHOICE_NONE;
    gConsole->mTransferAddPending = 0;
    gConsole->mKeepPress = KEEP_PRESS_NONE;
    gConsole->mKeepPressDone = KEEP_PRESS_NONE;
    UpdateConsoleTouchEnabled();
    UpdateKeep(&gConsole->mKeep);
    UpdateConsoleMainLayers();
    UpdateConsoleSceneAndSubLayers();
}

void FinishConsoleSceneEnter(void) {
    gConsole->mState = CONSOLE_STATE_MAIN;
    gConsole->mSetupMainPending = TRUE;
    gConsole->mEnterDone = TRUE;
}

void UpdateConsoleBeforeTransfer(void) {
    struct Console *console;
    struct BgImage *mainBg;
    struct CellLayer *layers;
    struct CellLayer *subLayers;
    struct BgImage *layer2Bg;
    struct CellLayer *layer3;
    struct CellLayer *layer2;
    struct CellLayer *onlyLayer3;
    s32 sceneId;
    struct CellLayer *mainLayer1;
    struct Console *current;

    console = gConsole;
    if (console == NULL) {
        return;
    }
    if (console->mUpdateBlocked != 0) {
        return;
    }
    layers = console->mLayers;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x300010) | 0x200010;
    mainLayer1 = &layers[1];
    mainBg = &console->mLayers[0].mBgImage;
    if (mainLayer1->mTransferPending) {
        QueueMainKeepObjTransfer(mainLayer1);
    }
    if (layers->mTransferPending) {
        QueueMainObjTransfer(layers);
    }
    if (mainBg->mTransferPending) {
        QueueMainBg2Transfer(mainBg);
    }
    if (gConsole->mFadeEnabled) {
        switch (gConsole->mState) {
            case CONSOLE_STATE_ENTER:
            case CONSOLE_STATE_MAIN:
                if (gConsole->mFadeLevel < 0x10) {
                    gConsole->mFadeLevel += gConsole->mFadePerFrame;
                    SetSubObjBlendLevel(gConsole->mFadeLevel);
                }
                break;
            case CONSOLE_STATE_NONE:
            case CONSOLE_STATE_LEAVE:
                if (gConsole->mFadeLevel != 0) {
                    gConsole->mFadeLevel -= gConsole->mFadePerFrame;
                    SetSubObjBlendLevel(gConsole->mFadeLevel);
                }
                break;
        }
    }
    current = gConsole;
    sceneId = current->mScene;
    if (sceneId == SCENE_IDLE) {
        reg_GX_DISPCNT &= ~0x400;
        reg_GXS_DB_DISPCNT &= ~0x200;
        reg_GXS_DB_DISPCNT &= ~0x400;
        return;
    }
    if (sceneId == SCENE_ITEM_2D) {
        return;
    }
    if (sceneId == SCENE_TRAINING_IDLE) {
        return;
    }
    if (current->mMode == CONSOLE_MODE_WALK_MEET) {
        return;
    }
    if (sceneId == SCENE_WALK_IDLE) {
        layers = current->mLayers;
        onlyLayer3 = &layers[3];
        if (!onlyLayer3->mTransferPending) {
            return;
        }
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x300010) | 0x200010;
        QueueSubKeepObjTransfer(onlyLayer3);
        return;
    }
    subLayers = current->mLayers;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x300010) | 0x200010;
    layer2 = &subLayers[2];
    layer3 = &subLayers[3];
    layer2Bg = &layer2->mBgImage;
    switch (gConsole->mTextBoxPool.mSubBgSetupKind) {
        case 1:
            InitSubScreenBg2(layer2Bg);
            break;
        case 2:
            SetupSubBg12Chars16Kb(layer2Bg);
            break;
        case 5:
            InitSubScreenBg2And3(layer2Bg);
            break;
        case 6:
            SetupSubBg123Chars16Kb(layer2Bg);
            break;
        case 3:
            SetupSubBg2Chars32Kb(layer2Bg);
            break;
        case 4:
            SetupSubBg12Chars32Kb(layer2Bg);
            break;
        case 7:
            SetupSubBg12Chars7Kb(layer2Bg);
            break;
    }
    gConsole->mTextBoxPool.mSubBgSetupKind = 0;
    if (layer3->mTransferPending) {
        QueueSubKeepObjTransfer(layer3);
    }
    switch (gConsole->mScene) {
        case SCENE_ITEM_2D:
        case SCENE_OPENING:
        case SCENE_TRAINING_IDLE:
        case SCENE_WALK_IDLE:
            return;
        default:
            if (layer2->mTransferPending) {
                QueueSubObjTransfer(layer2);
            }
            if (layer2Bg->mTransferPending) {
                QueueSubBg2Transfer(layer2Bg);
            }
            gConsole->mHandlers->mBeforeTransfer(&gConsole->mSceneWork);
            break;
    }
}
