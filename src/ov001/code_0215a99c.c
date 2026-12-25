#include "ov001/code_0215a99c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02085d7c.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f8f04.h"
#include "ov001/code_0215a0a0_ov001.h"
#include "ov001/code_0215ae1c.h"

void UpdateTrainingState(void) {
    s32 value;
    s32 x;
    s32 y;
    s32 done;

    gTrainingBook->mState = gTrainingBook->mNextState;
    switch (gTrainingBook->mState) {
        case 0:
            if (IsSubBrightnessFadeClear() != 0) {
                gTrainingBook->mNextState = 1;
            }
            break;
        case 1:
            SetKeepTouchEnabled(1);
            if (gConsole->mKeepPress == 1) {
                gTrainingBook->mNextState = 5;
                return;
            }
            value = -1;
            x = gTouchState.mX;
            y = gTouchState.mY;
            if (gTouchState.mFlags & 2) {
                value = RectTableFindContaining(gTrainingBook->mButtonRects, x, y);
            }
            if (value == 1 && gTrainingBook->mPage > 0) {
                gTrainingBook->mSlideDirection = 0;
                gTrainingBook->mPrevButtonDown = TRUE;
                gTrainingBook->mNextPage = gTrainingBook->mPage - 1;
                gTrainingBook->mNextState = 2;
                PlaySound(0x47, 2);
                SetKeepTouchEnabled(0);
                SetKeepTouchEnabled(0);
            }
            if (value == 0 && gTrainingBook->mPage < gTrainingPageCounts[gTrainingBook->mCategory] - 1) {
                gTrainingBook->mSlideDirection = 1;
                gTrainingBook->mNextButtonDown = TRUE;
                gTrainingBook->mNextPage = gTrainingBook->mPage + 1;
                gTrainingBook->mNextState = 2;
                PlaySound(0x47, 3);
                SetKeepTouchEnabled(0);
                SetKeepTouchEnabled(0);
            }
            break;
        case 2:
            gTrainingBook->mTextAlpha -= 0x2aaa;
            if (gTrainingBook->mTextAlpha <= 0) {
                gTrainingBook->mTextAlpha = 0;
                value = gTrainingPictureIds[gTrainingBook->mCategory][gTrainingBook->mNextPage];
                if (gTrainingBook->mPictureId != value) {
                    gTrainingBook->mPendingPictureId = value;
                    gTrainingBook->mPendingFrameIndex = 0;
                }
                gTrainingBook->mNextState = 3;
            }
            break;
        case 3:
            done = 1;
            if (gTrainingBook->mSlideDirection == 0) {
                gTrainingBook->mSlideX += 0xcccc;
                if (gTrainingBook->mSlideX >= 0x100000) {
                    gTrainingBook->mSlideX = 0x100000;
                    gTrainingBook->mPrevButtonDown = FALSE;
                } else {
                    done = 0;
                }
            } else {
                gTrainingBook->mSlideX -= 0xcccc;
                if (gTrainingBook->mSlideX <= -0x100000) {
                    gTrainingBook->mSlideX = -0x100000;
                    gTrainingBook->mNextButtonDown = FALSE;
                } else {
                    done = 0;
                }
            }
            gTrainingBook->mPrevButtonShiftX -= 0xcccc;
            if (gTrainingBook->mPrevButtonShiftX <= -0x28000) {
                gTrainingBook->mPrevButtonShiftX = -0x28000;
            } else {
                done = 0;
            }
            gTrainingBook->mNextButtonShiftX += 0xcccc;
            if (gTrainingBook->mNextButtonShiftX >= 0x28000) {
                gTrainingBook->mNextButtonShiftX = 0x28000;
            } else {
                done = 0;
            }
            if (done != 0) {
                gTrainingBook->mPage = gTrainingBook->mNextPage;
                PrintTrainingPageText();
                gTrainingBook->mSlideX = 0;
                gTrainingBook->mNextState = 4;
            }
            break;
        case 4:
            done = 1;
            gTrainingBook->mTextAlpha += 0x2aaa;
            if (gTrainingBook->mTextAlpha >= 0x10000) {
                gTrainingBook->mTextAlpha = 0x10000;
            } else {
                done = 0;
            }
            if (gTrainingBook->mPage > 0) {
                gTrainingBook->mPrevButtonShiftX += 0xcccc;
                if (gTrainingBook->mPrevButtonShiftX >= 0) {
                    gTrainingBook->mPrevButtonShiftX = 0;
                } else {
                    done = 0;
                }
            }
            if (gTrainingBook->mPage < gTrainingPageCounts[gTrainingBook->mCategory] - 1) {
                gTrainingBook->mNextButtonShiftX -= 0xcccc;
                if (gTrainingBook->mNextButtonShiftX <= 0) {
                    gTrainingBook->mNextButtonShiftX = 0;
                } else {
                    done = 0;
                }
            }
            if (done != 0) {
                gTrainingBook->mSlideDirection = -1;
                gTrainingBook->mNextState = 1;
            }
            break;
        case 5:
            if (gConsole->mKeepPressDone == 1) {
                StartFadeToFadedPositive(30);
                StopMusic(30);
            }
            if (AreBrightnessFadesFaded() != 0) {
                gTrainingBook->mDone = TRUE;
            }
            break;
    }
    UpdateTrainingPageButtons();
    UpdateTrainingCategoryCells();
}
