#include "Trick/training_book_input.h"
#include "System/frame_loop_and_fading.h"
#include "System/debug_monitor.h"
#include "layout_rect_hit_test.h"
#include "Sound/music_and_jingles.h"
#include "Sound/sound_effect_players.h"
#include "Menu/kept_button_slides.h"
#include "Trick/training_book_pages.h"
#include "Menu/console_scene_switching.h"

void UpdateTrainingState(void) {
    s32 button;
    s32 pictureId;
    s32 x;
    s32 y;
    BOOL done;

    gTrainingBook->mState = gTrainingBook->mNextState;
    switch (gTrainingBook->mState) {
        case TRAINING_STATE_WAIT_FADE:
            if (IsSubBrightnessFadeClear()) {
                gTrainingBook->mNextState = TRAINING_STATE_INPUT;
            }
            break;
        case TRAINING_STATE_INPUT:
            SetKeepTouchEnabled(TRUE);
            if (gConsole->mKeepPress == KEEP_PRESS_BACK) {
                gTrainingBook->mNextState = TRAINING_STATE_EXIT;
                return;
            }
            button = -1;
            x = gTouchState.mX;
            y = gTouchState.mY;
            if (gTouchState.mFlags & TOUCH_STATE_PRESSED) {
                button = RectTableFindContaining(gTrainingBook->mButtonRects, x, y);
            }
            if (button == 1 && gTrainingBook->mPage > 0) {
                gTrainingBook->mSlideDirection = TRAINING_TURN_PREV;
                gTrainingBook->mPrevButtonDown = TRUE;
                gTrainingBook->mNextPage = gTrainingBook->mPage - 1;
                gTrainingBook->mNextState = TRAINING_STATE_PICTURE_OUT;
                PlaySound(SOUND_ARC_TRAINING_BOOK, 2);
                SetKeepTouchEnabled(FALSE);
                SetKeepTouchEnabled(FALSE);
            }
            if (button == 0 && gTrainingBook->mPage < gTrainingPageCounts[gTrainingBook->mCategory] - 1) {
                gTrainingBook->mSlideDirection = TRAINING_TURN_NEXT;
                gTrainingBook->mNextButtonDown = TRUE;
                gTrainingBook->mNextPage = gTrainingBook->mPage + 1;
                gTrainingBook->mNextState = TRAINING_STATE_PICTURE_OUT;
                PlaySound(SOUND_ARC_TRAINING_BOOK, 3);
                SetKeepTouchEnabled(FALSE);
                SetKeepTouchEnabled(FALSE);
            }
            break;
        case TRAINING_STATE_PICTURE_OUT:
            gTrainingBook->mTextAlpha -= 0x2aaa;
            if (gTrainingBook->mTextAlpha <= 0) {
                gTrainingBook->mTextAlpha = 0;
                pictureId = gTrainingPictureIds[gTrainingBook->mCategory][gTrainingBook->mNextPage];
                if (gTrainingBook->mPictureId != pictureId) {
                    gTrainingBook->mPendingPictureId = pictureId;
                    gTrainingBook->mPendingFrameIndex = 0;
                }
                gTrainingBook->mNextState = TRAINING_STATE_TURN_PAGE;
            }
            break;
        case TRAINING_STATE_TURN_PAGE:
            done = TRUE;
            if (gTrainingBook->mSlideDirection == TRAINING_TURN_PREV) {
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
                gTrainingBook->mNextState = TRAINING_STATE_PICTURE_IN;
            }
            break;
        case TRAINING_STATE_PICTURE_IN:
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
                gTrainingBook->mSlideDirection = TRAINING_TURN_NONE;
                gTrainingBook->mNextState = TRAINING_STATE_INPUT;
            }
            break;
        case TRAINING_STATE_EXIT:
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
