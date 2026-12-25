#include "main/code_0212356c.h"
#include "main/code_021232d0.h"
#include "code_0200658c.h"
#include "code_0208e824.h"
#include "color_blend_and_background_affine.h"
#include "frame_heap_create_allocate_and_free.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_02123cfc.h"
#include "main/code_021247cc.h"
#include "registers.h"

const u8 gBestRecordsButtonCellIds[4] = {0x18, 0x19, 0x1a, 0};
const u8 gBestRecordsButtonRectIds[4] = {0, 1, 2, 0};

void NopUpdateBestRecordsScene(void) {}

void NopSetupBestRecordsSceneMain(void) {}

void UpdateBestRecordsSceneMain(struct BestRecordsScene *scene) {
    s32 state;
    s32 i;
    BOOL slideDone;
    struct Console *console;
    s32 touchX;
    s32 touchY;
    s32 rect;
    u16 idlePalette;
    u16 pressedPalette;
    BOOL riseDone;
    s32 button;
    s32 targetY;
    s32 hiddenX;
    BOOL showDone;
    BOOL objDone;
    BOOL objGone;
    BOOL hideDone;
    BOOL returnDone;
    s32 returnButton;
    BOOL leaveDone;
    s32 leaveButton;

    scene->mState = scene->mNextState;
    state = scene->mState;
    switch (state) {
        case BEST_RECORDS_STATE_ENTER:
            slideDone = TRUE;
            for (i = 0; i < 3; i++) {
                scene->mButtonShifts[i].mX += 0x10000;
                if (scene->mButtonShifts[i].mX >= 0) {
                    scene->mButtonShifts[i].mX = 0;
                } else {
                    slideDone = FALSE;
                }
            }
            if (slideDone) {
                scene->mNextState = BEST_RECORDS_STATE_MAIN;
            }
            break;
        case BEST_RECORDS_STATE_MAIN:
            SetKeepTouchEnabled(TRUE);
            console = gConsole;
            if (console->mKeepPress == KEEP_PRESS_BACK) {
                scene->mNextState = BEST_RECORDS_STATE_BACK;
                return;
            }
            if (console->mSubTouchEnabled) {
                touchX = gTouchState.mX;
                touchY = gTouchState.mY;
                if ((gTouchState.mFlags & TOUCH_STATE_PRESSED) != 0) {
                    rect = FindRectAtPoint(CELL_LAYER_SUB, touchX, touchY);
                    for (i = 0; i < 3; i++) {
                        if (rect == gBestRecordsButtonRectIds[i]) {
                            idlePalette = i;
                            pressedPalette = i + 6;
                            InitButton(&scene->mButton, CELL_LAYER_SUB, gBestRecordsButtonCellIds[i], TRUE, idlePalette,
                                       pressedPalette, FALSE, 0, 0, 0xa, 0xa);
                            PressButton(&scene->mButton, touchX, touchY);
                            scene->mKind = i;
                            scene->mNextState = BEST_RECORDS_STATE_PRESS;
                            SetKeepTouchEnabled(FALSE);
                            PlayCommonSound(COMMON_SOUND_SELECT);
                        }
                    }
                }
            }
            break;
        case BEST_RECORDS_STATE_PRESS:
            if (UpdateButton(&scene->mButton) != NULL) {
                StartKeepBackSlideOut();
                scene->mNextState = BEST_RECORDS_STATE_OPEN_BUTTONS;
            }
            break;
        case BEST_RECORDS_STATE_BACK:
            if (gConsole->mKeepPressDone == KEEP_PRESS_BACK) {
                scene->mNextState = BEST_RECORDS_STATE_LEAVE;
                StartKeepBackSlideOut();
                NNS_FndFreeByStateToFrmHeap(GetConsoleArchiveHeap(), 0x4e464948);
                PlayCommonSound(COMMON_SOUND_BEST_RECORDS_LEAVE);
            }
            break;
        case BEST_RECORDS_STATE_OPEN_BUTTONS:
            riseDone = TRUE;
            for (button = 0; button < 3; button++) {
                if (button == scene->mKind) {
                    scene->mButtonShifts[button].mY -= scene->mButtonYPerFrame[button];
                    targetY = scene->mTargetY - scene->mButtonY[button];
                    if (scene->mButtonShifts[button].mY <= targetY) {
                        scene->mButtonShifts[button].mY = targetY;
                    } else {
                        riseDone = FALSE;
                    }
                } else {
                    scene->mButtonShifts[button].mX -= 0x10000;
                    hiddenX = gBestRecordsButtonHiddenX[button];
                    if (scene->mButtonShifts[button].mX <= hiddenX) {
                        scene->mButtonShifts[button].mX = hiddenX;
                    } else {
                        riseDone = FALSE;
                    }
                }
            }
            if (riseDone) {
                scene->mNextState = BEST_RECORDS_STATE_OPEN_BG;
                PrintBestRecords(scene);
                PlayCommonSound(COMMON_SOUND_BEST_RECORDS_TABLE_OPEN);
            }
            break;
        case BEST_RECORDS_STATE_OPEN_BG:
            showDone = TRUE;
            scene->mBgScrollY -= 0x6aaa;
            if (scene->mBgScrollY <= 0) {
                scene->mBgScrollY = 0;
            } else {
                showDone = FALSE;
            }
            scene->mBgBlendLevel += 0x1111;
            if (scene->mBgBlendLevel >= 0x10000) {
                scene->mBgBlendLevel = 0x10000;
            } else {
                showDone = FALSE;
            }
            if (showDone) {
                scene->mNextState = BEST_RECORDS_STATE_OPEN_OBJ;
            }
            break;
        case BEST_RECORDS_STATE_OPEN_OBJ:
            objDone = TRUE;
            scene->mObjBlendLevel += 0x2492;
            if (scene->mObjBlendLevel >= 0x10000) {
                scene->mObjBlendLevel = 0x10000;
            } else {
                objDone = FALSE;
            }
            if (objDone) {
                scene->mNextState = BEST_RECORDS_STATE_SHOWN;
                StartKeepBackSlideIn();
                scene->mKeepTouchEnabled = TRUE;
            }
            break;
        case BEST_RECORDS_STATE_SHOWN:
            if (gConsole->mKeepPress == KEEP_PRESS_BACK) {
                scene->mKeepTouchEnabled = FALSE;
            }
            if (scene->mKeepTouchEnabled) {
                SetKeepTouchEnabled(TRUE);
            }
            if (gConsole->mKeepPressDone == KEEP_PRESS_BACK) {
                scene->mNextState = BEST_RECORDS_STATE_CLOSE_OBJ;
                StartKeepBackSlideOut();
                SetKeepTouchEnabled(FALSE);
                PlayCommonSound(COMMON_SOUND_BEST_RECORDS_TABLE_CLOSE);
            }
            break;
        case BEST_RECORDS_STATE_CLOSE_OBJ:
            objGone = TRUE;
            scene->mObjBlendLevel -= 0x2492;
            if (scene->mObjBlendLevel <= 0) {
                scene->mObjBlendLevel = 0;
            } else {
                objGone = FALSE;
            }
            if (objGone) {
                scene->mNextState = BEST_RECORDS_STATE_CLOSE_BG;
            }
            break;
        case BEST_RECORDS_STATE_CLOSE_BG:
            hideDone = TRUE;
            scene->mBgScrollY += 0x6aaa;
            if (scene->mBgScrollY >= 0x64000) {
                scene->mBgScrollY = 0x64000;
            } else {
                hideDone = FALSE;
            }
            scene->mBgBlendLevel -= 0x1111;
            if (scene->mBgBlendLevel <= 0) {
                scene->mBgBlendLevel = 0;
            } else {
                hideDone = FALSE;
            }
            if (hideDone) {
                scene->mNextState = BEST_RECORDS_STATE_CLOSE_BUTTONS;
                StartKeepBackSlideIn();
                PlayCommonSound(COMMON_SOUND_BEST_RECORDS_BUTTONS_IN);
            }
            break;
        case BEST_RECORDS_STATE_CLOSE_BUTTONS:
            returnDone = TRUE;
            for (returnButton = 0; returnButton < 3; returnButton++) {
                if (returnButton == scene->mKind) {
                    scene->mButtonShifts[returnButton].mY += scene->mButtonYPerFrame[returnButton];
                    if (scene->mButtonShifts[returnButton].mY >= 0) {
                        scene->mButtonShifts[returnButton].mY = 0;
                    } else {
                        returnDone = FALSE;
                    }
                } else {
                    scene->mButtonShifts[returnButton].mX += 0x10000;
                    if (scene->mButtonShifts[returnButton].mX >= 0) {
                        scene->mButtonShifts[returnButton].mX = 0;
                    } else {
                        returnDone = FALSE;
                    }
                }
            }
            if (returnDone) {
                scene->mNextState = BEST_RECORDS_STATE_MAIN;
            }
            break;
        case BEST_RECORDS_STATE_LEAVE:
            leaveDone = TRUE;
            for (leaveButton = 0; leaveButton < 3; leaveButton++) {
                scene->mButtonShifts[leaveButton].mX -= 0x10000;
                if (scene->mButtonShifts[leaveButton].mX <= -0x100000) {
                    scene->mButtonShifts[leaveButton].mX = -0x100000;
                } else {
                    leaveDone = FALSE;
                }
            }
            if (leaveDone) {
                RequestConsoleScene(SCENE_OPTION_TOP);
            }
            break;
    }
    UpdateBestRecordsCells(scene);
}

void BestRecordsSceneBeforeTransfer(struct BestRecordsScene *scene) {
    s32 state;
    s32 bgBlend;
    s32 objState;
    s32 objBlend;
    s32 windowState;
    s32 bgState;

    SetSubBg1Offset_inline(0, FROM_FIXED12(-scene->mBgScrollY));
    state = scene->mState;
    if (state == BEST_RECORDS_STATE_OPEN_BG || state == BEST_RECORDS_STATE_CLOSE_BG) {
        bgBlend = FROM_FIXED12(scene->mBgBlendLevel);
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 2, 6, bgBlend, 0x10 - bgBlend);
    }
    objState = scene->mState;
    if (objState == BEST_RECORDS_STATE_OPEN_OBJ || objState == BEST_RECORDS_STATE_CLOSE_OBJ) {
        objBlend = FROM_FIXED12(scene->mObjBlendLevel);
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 2, objBlend, 0x10 - objBlend);
    }
    windowState = scene->mState;
    if (windowState == BEST_RECORDS_STATE_OPEN_BG || windowState == BEST_RECORDS_STATE_CLOSE_BG) {
        reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f) | 0x1f) | 0x20;
        reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f00) | 0x1f00) | 0x2000;
        reg_G2S_DB_WINOUT = (u32) ((reg_G2S_DB_WINOUT & ~0x3f) | 0x1d) | 0x20;
        SetSubWindow0Rect_inline(0x0, FROM_FIXED12(scene->mBgScrollY), 0x96, 0xc0);
        SetSubWindow1Rect_inline(0x64, FROM_FIXED12(scene->mBgScrollY), 0x0, 0xc0);
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x6000;
    }
    bgState = scene->mState;
    if (bgState >= BEST_RECORDS_STATE_OPEN_BG && bgState <= BEST_RECORDS_STATE_CLOSE_BG) {
        reg_GXS_DB_DISPCNT |= 0x200;
        return;
    }
    reg_GXS_DB_DISPCNT &= ~0x200;
}

void NopBestRecordsSceneAfterTransfer(void) {}

void NopSetupBestRecordsSceneEnter(void) {}

void UpdateBestRecordsSceneEnter(void) {
    FinishConsoleSceneEnter();
}

void NopSetupBestRecordsSceneLeave(void) {}

void UpdateBestRecordsSceneLeave(void) {
    gConsole->mLeaveDone = TRUE;
}
