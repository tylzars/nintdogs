#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "screen_data_unpack.h"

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
    slide->mHomeX = func_0210306c(layer, anchor);
    slide->mHomeY = func_0210303c(layer, anchor);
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
    slide->mHomeX = func_0210306c(layer, anchor);
    slide->mHomeY = func_0210303c(layer, anchor);
    slide->mStartX = slide->mHomeX + offsetX;
    slide->mStartY = slide->mHomeY + offsetY;
    slide->mDelayTimer = slide->mDelayFrameCount;
}

void StartSlideIn(struct CellSlide *slide) {
    struct CellSlide *group;

    group = slide;
    if (group->mState != SLIDE_STATE_NONE && group->mState != SLIDE_STATE_OUT && group->mState != SLIDE_STATE_LEAVING) {
        return;
    }
    group->mState = SLIDE_STATE_ENTERING;
    group->mFrameIndex = 0;
    group->mDelayTimer = group->mDelayFrameCount;
    AdvanceSlideUneased(group);
}

void StartSlideOut(struct CellSlide *slide) {
    struct CellSlide *group;

    group = slide;
    if (group->mState != SLIDE_STATE_ENTERING && group->mState != SLIDE_STATE_IN) {
        return;
    }
    group->mState = SLIDE_STATE_LEAVING;
    group->mFrameIndex = group->mFrameCount;
    group->mDelayTimer = group->mDelayFrameCount;
    AdvanceSlideUneased(group);
}
