#include "main/code_02107b64.h"
#include "main/code_0210759c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "itcm/code_01ffab98.h"
#include "code_0209d0ac.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_02106324.h"
#include "main/code_02106ae0.h"
#include "main/code_021074c4.h"
#include "screen_data_unpack.h"
#include "sin_cos_table.h"

void PlaceSlideOut(struct CellSlide *slide) {
    slide->mState = SLIDE_STATE_OUT;
    slide->mFrameIndex = 0;
    AdvanceSlideUneased(slide);
}

void PlaceSlideIn(struct CellSlide *slide) {
    struct CellSlide *group;

    group = slide;
    group->mState = SLIDE_STATE_IN;
    group->mFrameIndex = group->mFrameCount;
    AdvanceSlideUneased(group);
}

void AdvanceSlide(struct CellSlide *slide, s32 x, s32 y) {
    s32 delay;
    s32 state;

    func_02102a1c(slide->mLayer, slide->mCells, x, y);
    delay = slide->mDelayTimer;
    if (delay != 0) {
        slide->mDelayTimer = delay - 1;
        return;
    }
    state = (s32) slide->mState;
    switch (state) {
        default:
            return;
        case SLIDE_STATE_ENTERING:
            slide->mFrameIndex = slide->mFrameIndex + 1;
            if (slide->mFrameIndex > slide->mFrameCount) {
                slide->mState = SLIDE_STATE_IN;
                slide->mFrameIndex = slide->mFrameCount;
            }
            return;
        case SLIDE_STATE_LEAVING:
            slide->mFrameIndex = slide->mFrameIndex - 1;
            if (slide->mFrameIndex == 0) {
                slide->mState = SLIDE_STATE_OUT;
                slide->mFrameIndex = 0;
            }
            return;
    }
}

void UpdateSlide(struct CellSlide *slide, s32 eased) {
    struct CellSlide *group;
    s32 frame;
    u32 frameCount;

    group = slide;
    if (!group->mState) {
        return;
    }
    if (eased != 0) {
        frameCount = group->mFrameCount;
        frame = (u16) ((frameCount >> 1) *
                           (FX_SinCosTable_[((u16) (((u32) group->mFrameIndex << 15) / frameCount + 0xc000) >> 4) * 2] +
                            0x1000) >>
                       12);
    } else {
        frame = group->mFrameIndex;
    }
    AdvanceSlideAtFrame(group, frame);
}

void InitButton(struct TouchButton *button, s32 layer, s32 cell, s32 changesPalette, u16 palette, u16 pressedPalette,
                s32 moves, s16 moveX, s16 moveY, s16 pressFrames, s16 releaseFrames) {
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
    button->mPressCallback = 0;
    button->mReleaseCallback = 0;
    button->mDoneCallback = 0;
    button->mHideCallback = 0;
    button->mShowCallback = 0;
}

BOOL PressButton(struct TouchButton *button, s16 x, s16 y) {
    s32 pressed;
    s32 cell;
    void (*callback)();

    pressed = 0;
    if (button->mState == BUTTON_STATE_IDLE) {
        button->mState = BUTTON_STATE_PRESSED;
        button->mTimer = button->mPressFrameCount;
        button->mTouchX = x;
        button->mTouchY = y;
        cell = button->mCell;
        if (cell != 0xffff) {
            if (button->mChangesPalette != 0) {
                func_02102d24(button->mLayer, cell, button->mPressedPalette);
            }
            if (button->mMoves != 0) {
                func_02102df4(button->mLayer, button->mCell, button->mMoveX, button->mMoveY);
            }
        }
        callback = button->mPressCallback;
        pressed = 1;
        if (callback != 0) {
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
                button->mTimer = button->mTimer - 1;
                if (button->mTimer < 0) {
                    button->mState = BUTTON_STATE_RELEASED;
                    button->mTimer = button->mReleaseFrameCount;
                    cell = button->mCell;
                    if (cell != 0xffff) {
                        if (button->mChangesPalette != 0) {
                            func_02102d24(button->mLayer, cell, button->mPalette);
                        }
                        if (button->mMoves != 0) {
                            func_02102df4(button->mLayer, button->mCell, 0, 0);
                        }
                    }
                    onRelease = button->mReleaseCallback;
                    if (onRelease != 0) {
                        onRelease(button);
                    }
                }
                break;
            case BUTTON_STATE_RELEASED:
                button->mTimer = button->mTimer - 1;
                if (button->mTimer < 0) {
                    button->mState = BUTTON_STATE_DONE;
                    onDone = button->mDoneCallback;
                    done = 1;
                    if (onDone != 0) {
                        onDone(button);
                    }
                }
                break;
            case BUTTON_STATE_DONE:
                button->mState = done;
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
        if (cell != 0xffff) {
            if (button->mChangesPalette != 0) {
                func_02102d24(button->mLayer, cell, button->mPalette);
            }
            if (button->mMoves != 0) {
                func_02102df4(button->mLayer, button->mCell, 0, 0);
            }
        }
        onRelease = button->mReleaseCallback;
        if (onRelease != 0) {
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
        if (onHide != 0) {
            onHide(button);
        }
    }
    cell = button->mCell;
    if (cell == 0xffff) {
        return;
    }
    func_02102c14(button->mLayer, cell, 0);
}

void SetButtonVisible(struct TouchButton *button, s32 visible) {
    void (*onHide)();
    s32 hiddenCell;
    void (*onShow)();
    s32 shownCell;

    if (visible != 0) {
        if (button->mState == BUTTON_STATE_HIDDEN) {
            button->mState = BUTTON_STATE_IDLE;
            onShow = button->mShowCallback;
            if (onShow != 0) {
                onShow(button);
            }
        }
        shownCell = button->mCell;
        if (shownCell == 0xffff) {
            return;
        }
        func_02102c14(button->mLayer, shownCell, 1);
    } else {
        if (button->mState != BUTTON_STATE_HIDDEN) {
            button->mState = BUTTON_STATE_HIDDEN;
            onHide = button->mHideCallback;
            if (onHide != 0) {
                onHide(button);
            }
        }
        hiddenCell = button->mCell;
        if (hiddenCell == 0xffff) {
            return;
        }
        func_02102c14(button->mLayer, hiddenCell, 0);
    }
}
