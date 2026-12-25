#include "main/code_0212356c.h"
#include "main/code_021232d0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02071e20.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "color_blend_and_background_affine.h"
#include "frame_heap_create_allocate_and_free.h"
#include "main/code_020cd01c.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021228f4.h"
#include "main/code_02123cfc.h"
#include "main/code_021247cc.h"
#include "main/code_02124a64.h"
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
    s32 unused;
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
            if (slideDone != 0) {
                scene->mNextState = BEST_RECORDS_STATE_MAIN;
            }
            break;
        case BEST_RECORDS_STATE_MAIN:
            SetKeepTouchEnabled(TRUE);
            console = data_02159eb4;
            if (console->mKeepPress == 1) {
                scene->mNextState = BEST_RECORDS_STATE_BACK;
                return;
            }
            if (console->mSubTouchEnabled != 0) {
                touchX = gTouchState.mX;
                touchY = gTouchState.mY;
                if ((gTouchState.mFlags & 2) != 0) {
                    rect = func_021027bc(2, touchX, touchY);
                    for (i = 0; i < 3; i++) {
                        if (rect == gBestRecordsButtonRectIds[i]) {
                            idlePalette = (u16) i;
                            pressedPalette = (u16) (i + 6);
                            InitButton(&scene->mButton, 2, gBestRecordsButtonCellIds[i], 1, idlePalette, pressedPalette,
                                       0, 0, 0, 0xa, 0xa);
                            PressButton(&scene->mButton, touchX, touchY);
                            scene->mKind = i;
                            scene->mNextState = BEST_RECORDS_STATE_PRESS;
                            SetKeepTouchEnabled(FALSE);
                            func_0208ff8c(2);
                        }
                    }
                }
            }
            break;
        case BEST_RECORDS_STATE_PRESS:
            if (UpdateButton(&scene->mButton) != NULL) {
                func_020f9800();
                scene->mNextState = BEST_RECORDS_STATE_OPEN_BUTTONS;
            }
            break;
        case BEST_RECORDS_STATE_BACK:
            if (data_02159eb4->mKeepPressDone == 1) {
                scene->mNextState = BEST_RECORDS_STATE_LEAVE;
                func_020f9800();
                NNS_FndFreeByStateToFrmHeap(func_020ff0ac(), 0x4e464948);
                func_0208ff8c(0x3b);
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
            if (riseDone != 0) {
                scene->mNextState = BEST_RECORDS_STATE_OPEN_BG;
                PrintBestRecords(scene);
                func_0208ff8c(0x39);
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
            if (showDone != 0) {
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
            if (objDone != 0) {
                scene->mNextState = BEST_RECORDS_STATE_SHOWN;
                func_020f9874();
                scene->mKeepTouchEnabled = TRUE;
            }
            break;
        case BEST_RECORDS_STATE_SHOWN:
            if (data_02159eb4->mKeepPress == 1) {
                scene->mKeepTouchEnabled = FALSE;
            }
            if (scene->mKeepTouchEnabled != 0) {
                SetKeepTouchEnabled(TRUE);
            }
            if (data_02159eb4->mKeepPressDone == 1) {
                scene->mNextState = BEST_RECORDS_STATE_CLOSE_OBJ;
                func_020f9800();
                SetKeepTouchEnabled(FALSE);
                func_0208ff8c(0x3a);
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
            if (objGone != 0) {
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
            if (hideDone != 0) {
                scene->mNextState = BEST_RECORDS_STATE_CLOSE_BUTTONS;
                func_020f9874();
                func_0208ff8c(0x38);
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
            if (returnDone != 0) {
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
            if (leaveDone != 0) {
                func_020eea98(0xf);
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

    SetSubBg1Offset_inline(0, -scene->mBgScrollY >> 0xc);
    state = scene->mState;
    if (state == BEST_RECORDS_STATE_OPEN_BG || state == BEST_RECORDS_STATE_CLOSE_BG) {
        bgBlend = scene->mBgBlendLevel >> 0xc;
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 2, 6, bgBlend, 0x10 - bgBlend);
    }
    objState = scene->mState;
    if (objState == BEST_RECORDS_STATE_OPEN_OBJ || objState == BEST_RECORDS_STATE_CLOSE_OBJ) {
        objBlend = scene->mObjBlendLevel >> 0xc;
        G2x_SetBlendAlpha_(&reg_G2S_DB_BLDCNT, 0, 2, objBlend, 0x10 - objBlend);
    }
    windowState = scene->mState;
    if (windowState == BEST_RECORDS_STATE_OPEN_BG || windowState == BEST_RECORDS_STATE_CLOSE_BG) {
        reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f) | 0x1f) | 0x20;
        reg_G2S_DB_WININ = (u32) ((reg_G2S_DB_WININ & ~0x3f00) | 0x1f00) | 0x2000;
        reg_G2S_DB_WINOUT = (u32) ((reg_G2S_DB_WINOUT & ~0x3f) | 0x1d) | 0x20;
        SetSubWindow0Rect_inline(0x0, scene->mBgScrollY >> 0xc, 0x96, 0xc0);
        SetSubWindow1Rect_inline(0x64, scene->mBgScrollY >> 0xc, 0x0, 0xc0);
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x6000;
    }
    bgState = scene->mState;
    if (bgState >= BEST_RECORDS_STATE_OPEN_BG && bgState <= BEST_RECORDS_STATE_CLOSE_BG) {
        reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT | 0x200;
        return;
    }
    reg_GXS_DB_DISPCNT = reg_GXS_DB_DISPCNT & ~0x200;
}

void NopBestRecordsSceneAfterTransfer(void) {}

void NopSetupBestRecordsSceneEnter(void) {}

void UpdateBestRecordsSceneEnter(void) {
    func_020edc34();
}

void NopSetupBestRecordsSceneLeave(void) {}

void UpdateBestRecordsSceneLeave(void) {
    data_02159eb4->mLeaveDone = 1;
}
