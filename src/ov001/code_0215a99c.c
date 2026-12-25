#include "ov001/code_0215a99c.h"
#include "code_020033f8.h"
#include "code_0200658c.h"
#include "code_02085d7c.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "main/code_020f8f04.h"
#include "ov001/code_0215ae1c.h"
#include "main/code_020ee564.h"

void UpdateTrainingState(void) {
    s32 value;
    s32 x;
    s32 y;
    BOOL done;

    gTrainingBook->mState = gTrainingBook->mNextState;
    switch (gTrainingBook->mState) {
        case 0:
            if (IsSubBrightnessFadeClear()) {
                gTrainingBook->mNextState = 1;
            }
            break;
        case 1:
            SetKeepTouchEnabled(TRUE);
            if (gConsole->mKeepPress == KEEP_PRESS_BACK) {
                gTrainingBook->mNextState = 5;
                return;
            }
            value = -1;
            x = gTouchState.mX;
            y = gTouchState.mY;
            if (gTouchState.mFlags & TOUCH_STATE_PRESSED) {
                value = RectTableFindContaining(gTrainingBook->mButtonRects, x, y);
            }
            if (value == 1 && gTrainingBook->mPage > 0) {
                gTrainingBook->mSlideDirection = 0;
                gTrainingBook->mPrevButtonDown = TRUE;
                gTrainingBook->mNextPage = gTrainingBook->mPage - 1;
                gTrainingBook->mNextState = 2;
                PlaySound(SOUND_ARC_TRAINING_BOOK, 2);
                SetKeepTouchEnabled(FALSE);
                SetKeepTouchEnabled(FALSE);
            }
            if (value == 0 && gTrainingBook->mPage < gTrainingPageCounts[gTrainingBook->mCategory] - 1) {
                gTrainingBook->mSlideDirection = 1;
                gTrainingBook->mNextButtonDown = TRUE;
                gTrainingBook->mNextPage = gTrainingBook->mPage + 1;
                gTrainingBook->mNextState = 2;
                PlaySound(SOUND_ARC_TRAINING_BOOK, 3);
                SetKeepTouchEnabled(FALSE);
                SetKeepTouchEnabled(FALSE);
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
            done = TRUE;
            if (gTrainingBook->mSlideDirection == 0) {
                gTrainingBook->mSlideX += 0xcccc;
                if (gTrainingBook->mSlideX >= 0x100000) {
                    gTrainingBook->mSlideX = 0x100000;
                    gTrainingBook->mPrevButtonDown = FALSE;
                } else {
                    done = FALSE;
                }
            } else {
                gTrainingBook->mSlideX -= 0xcccc;
                if (gTrainingBook->mSlideX <= -0x100000) {
                    gTrainingBook->mSlideX = -0x100000;
                    gTrainingBook->mNextButtonDown = FALSE;
                } else {
                    done = FALSE;
                }
            }
            gTrainingBook->mPrevButtonShiftX -= 0xcccc;
            if (gTrainingBook->mPrevButtonShiftX <= -0x28000) {
                gTrainingBook->mPrevButtonShiftX = -0x28000;
            } else {
                done = FALSE;
            }
            gTrainingBook->mNextButtonShiftX += 0xcccc;
            if (gTrainingBook->mNextButtonShiftX >= 0x28000) {
                gTrainingBook->mNextButtonShiftX = 0x28000;
            } else {
                done = FALSE;
            }
            if (done) {
                gTrainingBook->mPage = gTrainingBook->mNextPage;
                PrintTrainingPageText();
                gTrainingBook->mSlideX = 0;
                gTrainingBook->mNextState = 4;
            }
            break;
        case 4:
            done = TRUE;
            gTrainingBook->mTextAlpha += 0x2aaa;
            if (gTrainingBook->mTextAlpha >= 0x10000) {
                gTrainingBook->mTextAlpha = 0x10000;
            } else {
                done = FALSE;
            }
            if (gTrainingBook->mPage > 0) {
                gTrainingBook->mPrevButtonShiftX += 0xcccc;
                if (gTrainingBook->mPrevButtonShiftX >= 0) {
                    gTrainingBook->mPrevButtonShiftX = 0;
                } else {
                    done = FALSE;
                }
            }
            if (gTrainingBook->mPage < gTrainingPageCounts[gTrainingBook->mCategory] - 1) {
                gTrainingBook->mNextButtonShiftX -= 0xcccc;
                if (gTrainingBook->mNextButtonShiftX <= 0) {
                    gTrainingBook->mNextButtonShiftX = 0;
                } else {
                    done = FALSE;
                }
            }
            if (done) {
                gTrainingBook->mSlideDirection = -1;
                gTrainingBook->mNextState = 1;
            }
            break;
        case 5:
            if (gConsole->mKeepPressDone == KEEP_PRESS_BACK) {
                StartFadeToFadedPositive(30);
                StopMusic(30);
            }
            if (AreBrightnessFadesFaded()) {
                gTrainingBook->mDone = TRUE;
            }
            break;
    }
    UpdateTrainingPageButtons();
    UpdateTrainingCategoryCells();
}
