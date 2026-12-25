#include "main/code_021081f0.h"
#include "main/code_02102e30.h"
#include "main/code_0210759c.h"

void InitSlide(struct CellSlide *slide, s32 layer, u16 *cells, s32 anchor, s16 startX, s16 startY, u16 frameCount) {
    slide->mLayer = layer;
    slide->mCells = cells;
    slide->mAnchorCell = anchor;
    slide->mStartX = startX;
    slide->mStartY = startY;
    slide->mFrameCount = frameCount;
    slide->mDelayFrameCount = 0;
    slide->mState = SLIDE_STATE_NONE;
    slide->mFrameIndex = 0;
    slide->mHomeX = GetCellLayoutX(layer, anchor);
    slide->mHomeY = GetCellLayoutY(layer, anchor);
    slide->mDelayTimer = slide->mDelayFrameCount;
}

void InitSlideByOffset(struct CellSlide *slide, s32 layer, u16 *cells, s32 anchor, s16 offsetX, s16 offsetY,
                       u16 frameCount) {
    slide->mLayer = layer;
    slide->mCells = cells;
    slide->mAnchorCell = anchor;
    slide->mFrameCount = frameCount;
    slide->mDelayFrameCount = 0;
    slide->mState = SLIDE_STATE_NONE;
    slide->mFrameIndex = 0;
    slide->mHomeX = GetCellLayoutX(layer, anchor);
    slide->mHomeY = GetCellLayoutY(layer, anchor);
    slide->mStartX = slide->mHomeX + offsetX;
    slide->mStartY = slide->mHomeY + offsetY;
    slide->mDelayTimer = slide->mDelayFrameCount;
}

void StartSlideIn(struct CellSlide *slide) {

    if (slide->mState != SLIDE_STATE_NONE && slide->mState != SLIDE_STATE_OUT && slide->mState != SLIDE_STATE_LEAVING) {
        return;
    }
    slide->mState = SLIDE_STATE_ENTERING;
    slide->mFrameIndex = 0;
    slide->mDelayTimer = slide->mDelayFrameCount;
    AdvanceSlideUneased(slide);
}

void StartSlideOut(struct CellSlide *slide) {

    if (slide->mState != SLIDE_STATE_ENTERING && slide->mState != SLIDE_STATE_IN) {
        return;
    }
    slide->mState = SLIDE_STATE_LEAVING;
    slide->mFrameIndex = slide->mFrameCount;
    slide->mDelayTimer = slide->mDelayFrameCount;
    AdvanceSlideUneased(slide);
}
