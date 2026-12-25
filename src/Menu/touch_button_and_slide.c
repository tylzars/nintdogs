#include "Menu/home_clock_scene.h"
#include "Graphics/cell_state_and_picking.h"
#include "sin_cos_table.h"

void PlaceSlideOut(struct CellSlide *slide) {
    slide->mState = SLIDE_STATE_OUT;
    slide->mFrameIndex = 0;
    AdvanceSlideUneased(slide);
}

void PlaceSlideIn(struct CellSlide *slide) {
    slide->mState = SLIDE_STATE_IN;
    slide->mFrameIndex = slide->mFrameCount;
    AdvanceSlideUneased(slide);
}

void AdvanceSlide(struct CellSlide *slide, s32 x, s32 y) {
    s32 delay;
    s32 state;

    SetCellListShift(slide->mLayer, slide->mCells, x, y);
    delay = slide->mDelayTimer;
    if (delay != 0) {
        slide->mDelayTimer = delay - 1;
        return;
    }
    state = slide->mState;
    switch (state) {
        default:
            return;
        case SLIDE_STATE_ENTERING:
            slide->mFrameIndex++;
            if (slide->mFrameIndex > slide->mFrameCount) {
                slide->mState = SLIDE_STATE_IN;
                slide->mFrameIndex = slide->mFrameCount;
            }
            return;
        case SLIDE_STATE_LEAVING:
            slide->mFrameIndex--;
            if (slide->mFrameIndex == 0) {
                slide->mState = SLIDE_STATE_OUT;
                slide->mFrameIndex = 0;
            }
            return;
    }
}

void UpdateSlide(struct CellSlide *slide, BOOL eased) {
    s32 frame;
    u32 frameCount;

    if (slide->mState == SLIDE_STATE_NONE) {
        return;
    }
    if (eased) {
        frameCount = slide->mFrameCount;
        frame = (u16) FROM_FIXED12((frameCount >> 1) *
                                   (SIN_OF_ANGLE((u16) ((slide->mFrameIndex << 15) / frameCount + 0xc000)) + 0x1000));
    } else {
        frame = slide->mFrameIndex;
    }
    AdvanceSlideAtFrame(slide, frame);
}

void InitButton(struct TouchButton *button, s32 layer, s32 cell, BOOL changesPalette, u16 palette, u16 pressedPalette,
                BOOL moves, s16 moveX, s16 moveY, s16 pressFrames, s16 releaseFrames) {
    button->mLayer = layer;
    button->mCell = cell;
    button->mChangesPalette = changesPalette;
    button->mPalette = palette;
    button->mPressedPalette = pressedPalette;
    button->mMoves = moves;
    button->mMoveX = moveX;
    button->mMoveY = moveY;
    button->mPressFrameCount = pressFrames;
    button->mReleaseFrameCount = releaseFrames;
    button->mState = BUTTON_STATE_IDLE;
    button->mTimer = 0;
    button->mTouchX = 0;
    button->mTouchY = 0;
    button->mPressCallback = NULL;
    button->mReleaseCallback = NULL;
    button->mDoneCallback = NULL;
    button->mHideCallback = NULL;
    button->mShowCallback = NULL;
}

BOOL PressButton(struct TouchButton *button, s16 x, s16 y) {
    BOOL pressed;
    s32 cell;
    void (*callback)();

    pressed = FALSE;
    if (button->mState == BUTTON_STATE_IDLE) {
        button->mState = BUTTON_STATE_PRESSED;
        button->mTimer = button->mPressFrameCount;
        button->mTouchX = x;
        button->mTouchY = y;
        cell = button->mCell;
        if (cell != BUTTON_CELL_NONE) {
            if (button->mChangesPalette) {
                SetCellPalette(button->mLayer, cell, button->mPressedPalette);
            }
            if (button->mMoves) {
                SetCellOffset(button->mLayer, button->mCell, button->mMoveX, button->mMoveY);
            }
        }
        callback = button->mPressCallback;
        pressed = TRUE;
        if (callback != NULL) {
            callback(button);
        }
    }
    return pressed;
}

BOOL UpdateButton(struct TouchButton *button) {
    s32 state;
    s32 done;
    s32 cell;
    void (*onRelease)();
    void (*onDone)();

    state = button->mState;
    done = 0;
    if (state != BUTTON_STATE_HIDDEN) {
        switch (state) {
            case BUTTON_STATE_PRESSED:
                button->mTimer--;
                if (button->mTimer < 0) {
                    button->mState = BUTTON_STATE_RELEASED;
                    button->mTimer = button->mReleaseFrameCount;
                    cell = button->mCell;
                    if (cell != BUTTON_CELL_NONE) {
                        if (button->mChangesPalette) {
                            SetCellPalette(button->mLayer, cell, button->mPalette);
                        }
                        if (button->mMoves) {
                            SetCellOffset(button->mLayer, button->mCell, 0, 0);
                        }
                    }
                    onRelease = button->mReleaseCallback;
                    if (onRelease != NULL) {
                        onRelease(button);
                    }
                }
                break;
            case BUTTON_STATE_RELEASED:
                button->mTimer--;
                if (button->mTimer < 0) {
                    button->mState = BUTTON_STATE_DONE;
                    onDone = button->mDoneCallback;
                    done = 1;
                    if (onDone != NULL) {
                        onDone(button);
                    }
                }
                break;
            case BUTTON_STATE_DONE:
                button->mState = BUTTON_STATE_IDLE;
                break;
        }
    }
    return done;
}

void ResetButton(struct TouchButton *button) {
    s32 state;
    s32 cell;
    void (*onRelease)();

    state = button->mState;
    if (state != BUTTON_STATE_PRESSED) {
        if (state == BUTTON_STATE_DISABLED) {
            button->mState = BUTTON_STATE_IDLE;
        }
    } else {
        cell = button->mCell;
        if (cell != BUTTON_CELL_NONE) {
            if (button->mChangesPalette) {
                SetCellPalette(button->mLayer, cell, button->mPalette);
            }
            if (button->mMoves) {
                SetCellOffset(button->mLayer, button->mCell, 0, 0);
            }
        }
        onRelease = button->mReleaseCallback;
        if (onRelease != NULL) {
            onRelease(button);
        }
        button->mState = BUTTON_STATE_IDLE;
    }
}

void DisableButton(struct TouchButton *button) {
    button->mState = BUTTON_STATE_DISABLED;
}

void HideButton(struct TouchButton *button) {
    void (*onHide)();
    s32 cell;

    if (button->mState != BUTTON_STATE_HIDDEN) {
        button->mState = BUTTON_STATE_HIDDEN;
        onHide = button->mHideCallback;
        if (onHide != NULL) {
            onHide(button);
        }
    }
    cell = button->mCell;
    if (cell == BUTTON_CELL_NONE) {
        return;
    }
    SetCellVisible(button->mLayer, cell, FALSE);
}

void SetButtonVisible(struct TouchButton *button, BOOL visible) {
    void (*onHide)();
    s32 hiddenCell;
    void (*onShow)();
    s32 shownCell;

    if (visible) {
        if (button->mState == BUTTON_STATE_HIDDEN) {
            button->mState = BUTTON_STATE_IDLE;
            onShow = button->mShowCallback;
            if (onShow != NULL) {
                onShow(button);
            }
        }
        shownCell = button->mCell;
        if (shownCell == BUTTON_CELL_NONE) {
            return;
        }
        SetCellVisible(button->mLayer, shownCell, TRUE);
    } else {
        if (button->mState != BUTTON_STATE_HIDDEN) {
            button->mState = BUTTON_STATE_HIDDEN;
            onHide = button->mHideCallback;
            if (onHide != NULL) {
                onHide(button);
            }
        }
        hiddenCell = button->mCell;
        if (hiddenCell == BUTTON_CELL_NONE) {
            return;
        }
        SetCellVisible(button->mLayer, hiddenCell, FALSE);
    }
}
