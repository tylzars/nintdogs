#include "main/code_020ed8a0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020d5a70.h"
#include "main/code_020d5bfc.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f18dc.h"
#include "main/code_020f30a4.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_020ec1ec.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_02103da8.h"
#include "main/code_02104380.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"

static inline void UpdateConsoleTouchMarker(void) {
    if ((gTouchState.mFlags & 1) != 0) {
        SetTouchCursorPos(gTouchState.mX, gTouchState.mY);
        UpdateTouchCursor(1);
    } else {
        UpdateTouchCursor(0);
    }
}

static inline void DrawConsoleLayer3Cells(struct Console *console) {
    struct CellLayer *part;
    void *oam;
    void *cells;
    struct CellLayout *layout;
    struct Console *state;

    part = &((struct Unk020edfdc *) console->mLayers)->mUnk_7bc;
    oam = console->mSubOamBuffer;
    if (IsConsoleHeapRecorded() != 0 && (cells = part->mImages) != 0 && (layout = part->mCellLayout) != 0) {
        state = gConsole;
        DrawCellLayout(cells, layout, oam, &((u8(*)[0x800]) & state->mCellStates)[3], state->mUnk_4848 >> 7);
    }
}

static inline void DrawConsoleLayer2Cells(struct Console *console) {
    struct Unk02104164 *part;
    void *oam;
    void *cells;
    struct CellLayout *layout;
    struct Console *state;

    part = &((struct Unk020edfdc *) console->mLayers)->mUnk_528;
    oam = console->mSubOamBuffer;
    if (IsConsoleHeapRecorded() != 0 && (cells = part->mUnk_0c) != 0 && (layout = part->mUnk_08) != 0) {
        state = gConsole;
        DrawCellLayout(cells, layout, oam, &((u8(*)[0x800]) & state->mCellStates)[2], state->mUnk_4844 >> 7);
    }
}

static inline void QueueConsoleSubUploads(struct Unk020edfdc *layers) {
    struct Unk02104164 *layer2;
    struct CellLayer *layer3;
    struct BgImage *layer2Bg;
    s32 sceneId;

    layer2 = &layers->mUnk_528;
    layer3 = &layers->mUnk_7bc;
    layer2Bg = &layer2->mUnk_24;
    if (layers->mUnk_7bc.mTransferPending != 0) {
        QueueSubKeepObjTransfer(layer3);
    }
    sceneId = gConsole->mScene;
    switch (sceneId) {
        case 0xa:
        case 0x23:
        case 0x29:
        case 0x2a:
            return;
        default:
            if (layer2->mUnk_00 != 0) {
                QueueSubObjTransfer(layer2);
            }
            if (layer2Bg->mTransferPending != 0) {
                QueueSubBg2Transfer(layer2Bg);
            }
            return;
    }
}

void UpdateConsoleSceneAndSubLayers(void) {
    s32 sceneId;
    struct IconSlot *icon;
    s32 i;
    struct Unk02104164 *layer2;

    sceneId = gConsole->mScene;
    if (sceneId == 1 || sceneId == 0x23) {
        UpdateConsoleScene();
        return;
    }
    if (sceneId == 0x2a) {
        UpdateConsoleScene();
        DrawConsoleLayer3Cells(gConsole);
        QueueConsoleSubUploads((struct Unk020edfdc *) gConsole->mLayers);
    } else if (sceneId == 0xa || sceneId == 0x29) {
        UpdateConsoleTouchMarker();
        UpdateConsoleScene();
        DrawConsoleLayer3Cells(gConsole);
        QueueConsoleSubUploads((struct Unk020edfdc *) gConsole->mLayers);
    } else {
        UpdateConsoleTouchMarker();
        UpdateConsoleScene();
        DrawConsoleLayer3Cells(gConsole);
        DrawConsoleLayer2Cells(gConsole);
        QueueConsoleSubUploads((struct Unk020edfdc *) gConsole->mLayers);
        layer2 = &((struct Unk020edfdc *) gConsole->mLayers)->mUnk_528;
        icon = (struct IconSlot *) ((u8 *) layer2 + 0x48);
        for (i = 0; i < 0x12; i++) {
            if (icon->mTransferPending != 0) {
                icon->mTransferPending = 0;
                NNS_GfdRegisterNewVramTransferTask(0x23, (icon->mCharIndex << 7) + gConsole->mUnk_4844, icon->mChars,
                                                   icon->mCharSize);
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
    s32 mainOnTop;
    s32 powCnt;
    s32 mainOnBottom;
    s32 mainBlocked;
    s32 gate1;
    s32 gate2;
    s32 gate3;
    s32 notBlocked;
    s32 allowed;
    struct Unk0203b934_108 *record;
    s32 sceneId;
    s32 covered;
    struct MessageWindow *box;
    s32 coveredSub;
    struct MessageWindow *boxSub;
    s32 canTouch;
    s32 subTouch;
    s32 mainTouch;

    console = gConsole;
    if (console->mTouchBlocked != 0) {
        console->mSubTouchEnabled = 0;
        gConsole->mMainTouchEnabled = 0;
        return;
    }
    topSelect = (reg_GX_POWCNT & 0x8000) >> 0xf;
    if (topSelect == 1) {
        mainOnTop = 1;
    } else {
        mainOnTop = 0;
    }
    powCnt = reg_GX_POWCNT;
    mainOnBottom = (powCnt & 0x8000) >> 0xf == 0;
    gate1 = func_02003a00();
    notBlocked = 1;
    mainBlocked = 0;
    gate2 = 0;
    gate3 = 0;
    allowed = 1;
    if (data_02159e74 != 0) {
        record = data_02159e94;
        if (record->mUnk_2e != 1 && record->mUnk_26 != 0x2d) {
            allowed = 0;
        }
    }
    if (gDogManager != 0) {
        gate2 = 0;
        sceneId = gConsole->mScene;
        if (sceneId == 3 || sceneId == 4 || sceneId == 0xa) {
            gate2 = GetTrickLessonResult() != 0;
        }
        mainBlocked = GetTrickDogIndex() >= 0;
        gate3 = IsBringingDogAway();
    }
    if (mainOnTop != 0) {
        covered = 0;
        box = gMessageWindow;
        if (box->mState != 0 && box->mUnk_74 == 0) {
            covered = 1;
        }
        if (covered != 0) {
            notBlocked = 0;
        }
    } else {
        coveredSub = 0;
        boxSub = gMessageWindow;
        if (boxSub->mState != 0 && boxSub->mUnk_74 != 0) {
            coveredSub = 1;
        }
        if (coveredSub != 0) {
            notBlocked = 0;
        }
    }
    canTouch = allowed != 0 && gate1 != 0 && notBlocked != 0 && gate2 == 0 && gate3 == 0;
    subTouch = canTouch != 0 && mainOnTop != 0;
    gConsole->mSubTouchEnabled = subTouch;
    mainTouch = canTouch != 0 && mainOnBottom != 0 && mainBlocked == 0;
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
    console->mElapsedTime = ((u32) (elapsed * 64000 / 0x82ea * 60000 / 1000000) << 12) / 1000;
    if (gConsole->mUnk_b0 != 0) {
        return;
    }
    UpdateConsoleSceneChange();
    UpdateConsoleDateTime();
    gConsole->mMainMenuChoice = 0;
    gConsole->mMapChoice = 0;
    gConsole->mTransferAddPending = 0;
    gConsole->mKeepPress = 0;
    gConsole->mKeepPressDone = 0;
    UpdateConsoleTouchEnabled();
    UpdateKeep(&gConsole->mKeep);
    UpdateConsoleMainLayers();
    UpdateConsoleSceneAndSubLayers();
}

void FinishConsoleSceneEnter(void) {
    gConsole->mState = 0x2;
    gConsole->mSetupMainPending = 1;
    gConsole->mUnk_4864 = 1;
}

void UpdateConsoleBeforeTransfer(void) {
    struct Console *console;
    struct BgImage *mainBg;
    struct CellLayer *layers;
    struct Unk020edfdc *subLayers;
    struct BgImage *layer2Bg;
    struct CellLayer *layer3;
    struct Unk02104164 *layer2;
    struct CellLayer *onlyLayer3;
    s32 sceneId;
    struct CellLayer *mainLayer1;
    struct Console *current;

    console = gConsole;
    if (console == 0) {
        return;
    }
    if (console->mUnk_b0 != 0) {
        return;
    }
    layers = console->mLayers;
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x300010) | 0x200010;
    mainLayer1 = &layers[1];
    mainBg = &console->mLayers[0].mBgImage;
    if (mainLayer1->mTransferPending != 0) {
        QueueMainKeepObjTransfer(mainLayer1);
    }
    if (layers->mTransferPending != 0) {
        QueueMainObjTransfer(layers);
    }
    if (mainBg->mTransferPending != 0) {
        QueueMainBg2Transfer(mainBg);
    }
    if (gConsole->mFadeEnabled != 0) {
        switch (gConsole->mState) {
            case 1:
            case 2:
                if (gConsole->mFadeLevel < 0x10) {
                    gConsole->mFadeLevel += gConsole->mFadePerFrame;
                    SetSubObjBlendLevel(gConsole->mFadeLevel);
                }
                break;
            case 0:
            case 3:
                if (gConsole->mFadeLevel != 0) {
                    gConsole->mFadeLevel -= gConsole->mFadePerFrame;
                    SetSubObjBlendLevel(gConsole->mFadeLevel);
                }
                break;
        }
    }
    current = gConsole;
    sceneId = current->mScene;
    if (sceneId == 1) {
        reg_GX_DISPCNT &= ~0x400;
        reg_GXS_DB_DISPCNT &= ~0x200;
        reg_GXS_DB_DISPCNT &= ~0x400;
        return;
    }
    if (sceneId == 0xa) {
        return;
    }
    if (sceneId == 0x29) {
        return;
    }
    if (current->mMode == 0xb) {
        return;
    }
    if (sceneId == 0x2a) {
        onlyLayer3 = &((struct Unk020edfdc *) current->mLayers)->mUnk_7bc;
        if (onlyLayer3->mTransferPending == 0) {
            return;
        }
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x300010) | 0x200010;
        QueueSubKeepObjTransfer(onlyLayer3);
        return;
    }
    subLayers = (struct Unk020edfdc *) current->mLayers;
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x300010) | 0x200010;
    layer2 = &subLayers->mUnk_528;
    layer3 = &subLayers->mUnk_7bc;
    layer2Bg = &layer2->mUnk_24;
    switch (gConsole->mTextBoxPool.mUnk_6b18.mUnk_838) {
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
    gConsole->mTextBoxPool.mUnk_6b18.mUnk_838 = 0;
    if (layer3->mTransferPending != 0) {
        QueueSubKeepObjTransfer(layer3);
    }
    switch (gConsole->mScene) {
        case 0xa:
        case 0x23:
        case 0x29:
        case 0x2a:
            return;
        default:
            if (layer2->mUnk_00 != 0) {
                QueueSubObjTransfer(layer2);
            }
            if (layer2Bg->mTransferPending != 0) {
                QueueSubBg2Transfer(layer2Bg);
            }
            gConsole->mHandlers->mBeforeTransfer(&gConsole->mSceneWork);
            break;
    }
}
