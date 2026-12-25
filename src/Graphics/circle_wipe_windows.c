#include "Graphics/circle_wipe_windows.h"
#include "System/clock_and_touch.h"
#include "fixed_divide_and_square_root.h"
#include "color_blend_and_background_affine.h"
#include "registers.h"

struct CircleWipeState gSubCircleWipe;

static inline s32 GetSubWin0Planes_inline(void) {
    u8 planeByte[1];
    u8 windowByte[3];

    *windowByte = ((vu8 *) &reg_G2S_DB_WININ)[0];
    *planeByte = *(u8 *) windowByte;
    return (u32) (*(u8 *) planeByte << 0x1b) >> 0x1b;
}

void SetGrowingWipeBrightness(struct CircleWipeState *wipe) {
    G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, GetSubWin0Planes_inline(),
                            -8 - -(wipe->mWipeFrames << 3) / wipe->mWipeFrameCount);
}

void SetShrinkingWipeBrightness(struct CircleWipeState *wipe) {
    G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, GetSubWin0Planes_inline(),
                            -(wipe->mWipeFrames << 3) / wipe->mWipeFrameCount);
}

// HBlank callback: sets the window edges of the next line.
void SetCircleWipeWindowLine(struct CircleWipeState *wipe, s32 line) {
    s32 nextLine;

    nextLine = line + 1;
    if (nextLine >= CIRCLE_WIPE_LINE_COUNT) {
        nextLine = 0;
    }
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x2000;
    reg_G2S_DB_WIN0H = (wipe->mLeftEdges[nextLine] << 8) & 0xff00 | (wipe->mRightEdges[nextLine] & 0xff);
    reg_G2S_DB_WIN0V = CIRCLE_WIPE_LINE_COUNT;
    if (wipe->mRightEdges[nextLine] < 0xff) {
        return;
    }
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x6000;
    reg_G2S_DB_WIN1H = 0xff00;
    reg_G2S_DB_WIN1V = CIRCLE_WIPE_LINE_COUNT;
}

void InitCircleWipe(struct CircleWipeState *wipe, BOOL useWindows) {
    s32 index;

    wipe->mStarted = FALSE;
    wipe->mUnk_02 = 0;
    wipe->mState = CIRCLE_WIPE_STATE_IDLE;
    wipe->mWipeFrames = 0;
    wipe->mWipeFrameCount = 0;
    wipe->mUseWindows = useWindows;
    wipe->mUpdateCallback = NULL;
    wipe->mHBlankCallback = NULL;
    wipe->mBeforeTransferCallback = NULL;
    wipe->mMaxRadius = 0;
    wipe->mCenterX = 0;
    wipe->mCenterY = 0;
    wipe->mTopLine = 0;
    wipe->mBottomLine = 0;
    for (index = 0; index < CIRCLE_WIPE_LINE_COUNT; index++) {
        wipe->mLeftEdges[index] = 0;
        wipe->mRightEdges[index] = 0;
    }
}

void InitSubCircleWipe(void) {
    InitCircleWipe(&gSubCircleWipe, TRUE);
}

static inline void SetCircleWipeEdges_inline(struct CircleWipeState *wipe, s32 radius) {
    s32 i;
    s32 radiusSquared;
    s32 pixelRadius;
    s32 halfWidth;

    radiusSquared = MUL_FIXED12_ROUNDED_S64(radius, radius);
    pixelRadius = FROM_FIXED12(radius);
    wipe->mTopLine = wipe->mCenterY - pixelRadius < 0 ? 0 : wipe->mCenterY - pixelRadius;
    wipe->mBottomLine = wipe->mCenterY + pixelRadius >= CIRCLE_WIPE_LINE_COUNT ? CIRCLE_WIPE_LINE_COUNT - 1
                                                                               : wipe->mCenterY + pixelRadius;
    for (i = 0; i < CIRCLE_WIPE_LINE_COUNT; i++) {
        halfWidth = TO_FIXED12(i - wipe->mCenterY);
        halfWidth = radiusSquared - MUL_FIXED12_ROUNDED_S64(halfWidth, halfWidth);
        if (halfWidth > 0) {
            halfWidth = FX_Sqrt(halfWidth);
            wipe->mLeftEdges[i] = wipe->mCenterX - FROM_FIXED12(halfWidth);
            if (wipe->mLeftEdges[i] < 0) {
                wipe->mLeftEdges[i] = 0;
            }
            wipe->mRightEdges[i] = wipe->mCenterX + FROM_FIXED12(halfWidth);
            if (wipe->mRightEdges[i] >= 0x100) {
                wipe->mRightEdges[i] = 0xff;
            }
        } else {
            wipe->mRightEdges[i] = wipe->mCenterX;
            wipe->mLeftEdges[i] = wipe->mRightEdges[i];
        }
    }
}

static inline void FinishCircleWipe_inline(struct CircleWipeState *wipe) {
    wipe->mState = CIRCLE_WIPE_STATE_DONE;
    wipe->mHBlankCallback = NULL;
    wipe->mBeforeTransferCallback = NULL;
    reg_GXS_DB_DISPCNT &= ~0xe000;
    reg_G2S_DB_BLDCNT = 0;
    reg_GXS_DB_DISPCNT &= ~0x800;
}

void UpdateGrowingCircleWipe(struct CircleWipeState *wipe) {
    s32 radius;

    if (wipe->mState == CIRCLE_WIPE_STATE_IDLE) {
        return;
    }
    if (wipe->mState != CIRCLE_WIPE_STATE_RUNNING) {
        return;
    }
    wipe->mWipeFrames++;
    if (wipe->mWipeFrames <= wipe->mWipeFrameCount) {
        radius = wipe->mMaxRadius * wipe->mWipeFrames / wipe->mWipeFrameCount;
        SetCircleWipeEdges_inline(wipe, radius);
    } else {
        FinishCircleWipe_inline(wipe);
    }
}

void UpdateShrinkingCircleWipe(struct CircleWipeState *wipe) {
    s32 radius;

    if (wipe->mState == CIRCLE_WIPE_STATE_IDLE) {
        return;
    }
    if (wipe->mState != CIRCLE_WIPE_STATE_RUNNING) {
        return;
    }
    wipe->mWipeFrames++;
    if (wipe->mWipeFrames <= wipe->mWipeFrameCount) {
        radius = wipe->mMaxRadius - wipe->mMaxRadius * wipe->mWipeFrames / wipe->mWipeFrameCount;
        SetCircleWipeEdges_inline(wipe, radius);
    } else {
        FinishCircleWipe_inline(wipe);
    }
}

static inline void SetSubWin0Planes_inline(s32 planes, BOOL effect) {
    u32 value;

    value = (reg_G2S_DB_WININ & ~0x3f) | planes;
    if (effect) {
        value |= 0x20;
    }
    reg_G2S_DB_WININ = value;
}

static inline void SetSubWin1Planes_inline(s32 planes, BOOL effect) {
    u32 value;

    value = (reg_G2S_DB_WININ & ~0x3f00) | planes;
    if (effect) {
        value |= 0x2000;
    }
    reg_G2S_DB_WININ = value;
}

// With windows on, planes 0x17 show inside the growing circle and planes 8 outside it.
void StartGrowingCircleWipe(struct CircleWipeState *wipe, s32 centerX, s32 centerY, s32 frameCount) {
    s32 index;

    wipe->mStarted = TRUE;
    wipe->mState = CIRCLE_WIPE_STATE_RUNNING;
    wipe->mWipeFrames = 0;
    wipe->mWipeFrameCount = frameCount;
    wipe->mUpdateCallback = UpdateGrowingCircleWipe;
    if (!wipe->mUseWindows) {
        wipe->mHBlankCallback = NULL;
        wipe->mBeforeTransferCallback = NULL;
    } else {
        wipe->mHBlankCallback = SetCircleWipeWindowLine;
        wipe->mBeforeTransferCallback = SetGrowingWipeBrightness;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x2000;
        SetSubWin0Planes_inline(0x17, TRUE);
        SetSubWin1Planes_inline(0x1700, TRUE);
        reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 8;
        reg_G2S_DB_WIN0H = (centerX << 8) & 0xff00 | (centerX & 0xff);
        reg_G2S_DB_WIN0V = (centerY << 8) & 0xff00 | (centerY & 0xff);
        G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, GetSubWin0Planes_inline(), -8);
    }
    wipe->mMaxRadius = CIRCLE_WIPE_MAX_RADIUS;
    wipe->mCenterX = centerX;
    wipe->mCenterY = centerY;
    wipe->mTopLine = 0;
    wipe->mBottomLine = 0;
    for (index = 0; index < CIRCLE_WIPE_LINE_COUNT; index++) {
        wipe->mLeftEdges[index] = 0;
        wipe->mRightEdges[index] = 0;
    }
}

// With windows on, planes 8 show inside the shrinking circle and planes 0x17 outside it.
void StartShrinkingCircleWipe(struct CircleWipeState *wipe, s32 centerX, s32 centerY, s32 frameCount) {
    s32 index;

    wipe->mStarted = TRUE;
    wipe->mState = CIRCLE_WIPE_STATE_RUNNING;
    wipe->mWipeFrames = 0;
    wipe->mWipeFrameCount = frameCount;
    wipe->mUpdateCallback = UpdateShrinkingCircleWipe;
    if (!wipe->mUseWindows) {
        wipe->mHBlankCallback = NULL;
        wipe->mBeforeTransferCallback = NULL;
    } else {
        for (index = 0; index < CIRCLE_WIPE_LINE_COUNT; index++) {
            wipe->mLeftEdges[index] = 0;
            wipe->mRightEdges[index] = 0xff;
        }
        wipe->mTopLine = 0;
        wipe->mBottomLine = CIRCLE_WIPE_LINE_COUNT;
        reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0xe000) | 0x2000;
        SetSubWin0Planes_inline(8, TRUE);
        SetSubWin1Planes_inline(0x800, TRUE);
        reg_G2S_DB_WINOUT = (reg_G2S_DB_WINOUT & ~0x3f) | 0x17;
        reg_G2S_DB_WIN0H = 0xff;
        reg_G2S_DB_WIN0V = CIRCLE_WIPE_LINE_COUNT;
        G2x_SetBlendBrightness_(&reg_G2S_DB_BLDCNT, GetSubWin0Planes_inline(), 0);
        wipe->mHBlankCallback = SetCircleWipeWindowLine;
        wipe->mBeforeTransferCallback = SetShrinkingWipeBrightness;
    }
    wipe->mMaxRadius = CIRCLE_WIPE_MAX_RADIUS;
    wipe->mCenterX = centerX;
    wipe->mCenterY = centerY;
}

void StartGrowingSubCircleWipe(s32 frameCount, s32 centerX, s32 centerY) {
    StartGrowingCircleWipe(&gSubCircleWipe, centerX, centerY, frameCount);
}

void StartShrinkingSubCircleWipe(s32 frameCount, s32 centerX, s32 centerY) {
    StartShrinkingCircleWipe(&gSubCircleWipe, centerX, centerY, frameCount);
}
