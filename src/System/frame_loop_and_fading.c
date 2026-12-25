#include "System/frame_loop_and_fading.h"
#include "System/game_heap_helpers.h"
#include "Graphics/brightness_fades.h"
#include "System/startup_and_heap_calls.h"
#include "System/clock_and_touch.h"
#include "Graphics/circle_wipe_windows.h"
#include "graphics_init_and_modes.h"
#include "registers.h"
#include "interrupt_wait_handlers.h"
#include "geometry_engine_reset.h"
#include "tick_counter_timer_reservation.h"

struct FrameCallbacks gFrameCallbacks = {(s32(*)()) NopFrameCallback, NopFrameCallback, (s32(*)()) NopFrameCallback,
                                         NopFrameCallback};

enum DisplayRegisterField { DISPLAY_REGISTER_FIELD_0, DISPLAY_REGISTER_FIELD_1 };

// Books the finished frame; ticks become microseconds (64000 / 0x82ea).
static inline s32 RecordFrameTimes_inline(void) {
    s64 tick;
    struct DisplaySettings *countSettings;
    struct DisplaySettings *waitSettings;
    s64 sinceWait;
    s64 sinceWaitScaled;
    struct DisplaySettings *totalSettings;
    s64 sinceStart;
    s64 sinceStartScaled;
    s32 frameTime;

    tick = OS_GetTick();
    countSettings = gDisplaySettings;
    countSettings->mFinishedFrames++;
    waitSettings = gDisplaySettings;
    sinceWait = tick - waitSettings->mWaitEndTick;
    sinceWaitScaled = sinceWait * 0xfa00;
    waitSettings->mTimeSinceWaitEnd = _ll_udiv(sinceWaitScaled, 0x82ea, 0);
    totalSettings = gDisplaySettings;
    sinceStart = tick - totalSettings->mFrameStartTick;
    sinceStartScaled = sinceStart * 0xfa00;
    frameTime = _ll_udiv(sinceStartScaled, 0x82ea, 0);
    totalSettings->mTimeSinceFrameStart = frameTime;
    return frameTime;
}

static inline void StartDisplayFrame_inline(void) {
    struct DisplaySettings *settings;

    settings = gDisplaySettings;
    settings->mFrameStartTick = OS_GetTick();
    if (settings->mDesc.mBg0As == 1) {
        G3X_Reset();
    }
}

s32 RunFrames(s32 frameCount) {
    s32 remaining;
    s32 frameTime;

    remaining = frameCount;
    do {
        StartDisplayFrame_inline();
        gFrameCallbacks.mPrepareCallback();
        FinishDisplayFrame();
        gFrameCallbacks.mFrameEndCallback();
        frameTime = RecordFrameTimes_inline();
        remaining--;
    } while (remaining > 0);
    return frameTime;
}

s32 PrepareDisplayFrame(void) {
    s32 (*callback)();

    StartDisplayFrame_inline();
    callback = gFrameCallbacks.mPrepareCallback;
    return callback(callback);
}

s32 FinishDisplayFrame(void) {
    s32 prevMainBrightness;
    s32 prevSubBrightness;
    void (*mainUpdate)(struct BrightnessFade *);
    void (*subUpdate)(struct BrightnessFade *);
    struct DisplaySettings *settings;
    struct G3xParams *g3xParams;
    struct DisplaySettings *waitSettings;
    s64 elapsed;
    s64 scaled;
    u16 waitIndex;
    void (*effectCallback)(struct CircleWipeState *);
    s32 mainBrightness;
    s32 subBrightness;

    prevMainBrightness = gMainBrightnessFade.mBrightness;
    prevSubBrightness = gSubBrightnessFade.mBrightness;
    gFrameCallbacks.mFinishCallback();
    mainUpdate = gMainBrightnessFade.mUpdateCallback;
    if (mainUpdate != NULL) {
        mainUpdate(&gMainBrightnessFade);
    }
    subUpdate = gSubBrightnessFade.mUpdateCallback;
    if (subUpdate != NULL) {
        subUpdate(&gSubBrightnessFade);
    }
    DC_StoreAll();
    settings = gDisplaySettings;
    if (settings->mDesc.mBg0As == 1) {
        g3xParams = settings->mG3xParams;
        reg_G3_SWAP_BUFFERS = (g3xParams->mBufferMode << 1) | g3xParams->mSortMode;
    }
    waitSettings = gDisplaySettings;
    elapsed = OS_GetTick() - waitSettings->mFrameStartTick;
    scaled = elapsed * 0xfa00;
    waitSettings->mTimeBeforeWait = _ll_udiv(scaled, 0x82ea, 0);
    for (waitIndex = 0; waitIndex < gDisplaySettings->mDesc.mWaitIrqCount; waitIndex++) {
        OS_WaitIrq(TRUE, 1);
    }
    effectCallback = gSubCircleWipe.mUpdateCallback;
    if (effectCallback != NULL) {
        effectCallback(&gSubCircleWipe);
    }
    gDisplaySettings->mWaitEndTick = OS_GetTick();
    mainBrightness = gMainBrightnessFade.mBrightness;
    if (prevMainBrightness != mainBrightness) {
        GXx_SetMasterBrightness_(&reg_GX_MASTER_BRIGHT, mainBrightness);
    }
    subBrightness = gSubBrightnessFade.mBrightness;
    if (prevSubBrightness != subBrightness) {
        GXx_SetMasterBrightness_(&reg_GXS_DB_MASTER_BRIGHT, subBrightness);
    }
    return gFrameCallbacks.mAfterWaitCallback();
}

s32 RecordFrameTimes(void) {
    gFrameCallbacks.mFrameEndCallback();
    return RecordFrameTimes_inline();
}

s32 RecordFrameTimesNoCallback(void) {
    return RecordFrameTimes_inline();
}

static inline void SetFadeToClear_inline(struct BrightnessFade *fade, s16 frameCount) {
    fade->mIsWipe = FALSE;
    fade->mState = BRIGHTNESS_FADE_TO_CLEAR;
    fade->mFadeFrames = 0;
    fade->mFadeFrameCount = frameCount;
    fade->mUpdateCallback = UpdateBrightnessFade;
    fade->mWipeDelayTimer = 0;
}

static inline void SetFadeToFaded_inline(struct BrightnessFade *fade, BOOL positive, s16 frameCount) {
    fade->mIsWipe = FALSE;
    fade->mState = BRIGHTNESS_FADE_TO_FADED;
    fade->mPositive = positive;
    fade->mFadeFrames = 0;
    fade->mFadeFrameCount = frameCount;
    fade->mUpdateCallback = UpdateBrightnessFade;
}

s32 StartFadeToClear(s16 frameCount) {
    SetFadeToClear_inline(&gMainBrightnessFade, frameCount);
    SetFadeToClear_inline(&gSubBrightnessFade, frameCount);
    return frameCount;
}

s32 StartMainFadeToClear(s16 frameCount) {
    SetFadeToClear_inline(&gMainBrightnessFade, frameCount);
    return frameCount;
}

s32 StartSubFadeToClear(s16 frameCount) {
    SetFadeToClear_inline(&gSubBrightnessFade, frameCount);
    return frameCount;
}

void StartWipeToClear(void) {
    StartBrightnessWipeToClear(&gMainBrightnessFade);
    StartBrightnessWipeToClear(&gSubBrightnessFade);
}

void StartFadeToFadedNegative(s16 frameCount) {
    SetFadeToFaded_inline(&gMainBrightnessFade, FALSE, frameCount);
    SetFadeToFaded_inline(&gSubBrightnessFade, FALSE, frameCount);
}

void StartFadeToFadedPositive(s16 frameCount) {
    SetFadeToFaded_inline(&gMainBrightnessFade, TRUE, frameCount);
    SetFadeToFaded_inline(&gSubBrightnessFade, TRUE, frameCount);
}

void StartMainFadeToFadedPositive(s16 frameCount) {
    SetFadeToFaded_inline(&gMainBrightnessFade, TRUE, frameCount);
}

void StartSubFadeToFadedPositive(s16 frameCount) {
    SetFadeToFaded_inline(&gSubBrightnessFade, TRUE, frameCount);
}

void StartWipeToFaded(void) {
    StartBrightnessWipeToFaded(&gMainBrightnessFade);
    StartBrightnessWipeToFaded(&gSubBrightnessFade);
}

// Runs frames until both screens are fully faded.
s32 RunFramesUntilFaded(void (*updateFunc)(), void (*afterFunc)()) {
    void (*update)();
    s32 subState;

    update = updateFunc;
    do {
        StartDisplayFrame_inline();
        gFrameCallbacks.mPrepareCallback();
        update();
        FinishDisplayFrame();
        if (afterFunc != NULL) {
            afterFunc();
        }
        gFrameCallbacks.mFrameEndCallback();
        RecordFrameTimes_inline();
    } while (gMainBrightnessFade.mState != BRIGHTNESS_FADE_FADED ||
             (subState = gSubBrightnessFade.mState) != BRIGHTNESS_FADE_FADED);
    return subState;
}

BOOL AreBrightnessFadesFaded(void) {
    if (gMainBrightnessFade.mState == BRIGHTNESS_FADE_FADED && gSubBrightnessFade.mState == BRIGHTNESS_FADE_FADED) {
        return TRUE;
    }
    return FALSE;
}

BOOL IsMainBrightnessFadeFaded(void) {
    return gMainBrightnessFade.mState == BRIGHTNESS_FADE_FADED;
}

BOOL IsSubBrightnessFadeFaded(void) {
    return gSubBrightnessFade.mState == BRIGHTNESS_FADE_FADED;
}

BOOL AreBrightnessFadesClear(void) {
    if (gMainBrightnessFade.mState == BRIGHTNESS_FADE_CLEAR && gSubBrightnessFade.mState == BRIGHTNESS_FADE_CLEAR) {
        return TRUE;
    }
    return FALSE;
}

BOOL IsMainBrightnessFadeClear(void) {
    return gMainBrightnessFade.mState == BRIGHTNESS_FADE_CLEAR;
}

BOOL IsSubBrightnessFadeClear(void) {
    return gSubBrightnessFade.mState == BRIGHTNESS_FADE_CLEAR;
}

void SetFrameCallback(s32 phase, void (*callback)()) {
    ((void (**)()) & gFrameCallbacks)[phase] = callback;
}
