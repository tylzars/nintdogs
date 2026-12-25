#include "code_02006fd8.h"
#include "code_020033f8.h"
#include "fixed_divide_and_square_root.h"
#include "code_0206cbc4.h"
#include "color_blend_and_background_affine.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "code_020015c8.h"
#include "code_020016e8.h"
#include "code_02001830.h"
#include "code_0206da94.h"
#include "code_0206b374.h"
#include "touch_panel_init_and_replies.h"
#include "touch_panel_sampling.h"

#define CIRCLE_WIPE_LINE_COUNT 0xc0
#define CIRCLE_WIPE_MAX_RADIUS 0xff000
#define VRAM_TRANSFER_TASK_COUNT 0x30
struct CircleWipeState gSubCircleWipe;

NNSGfdVramTransferTask *gVramTransferQueue;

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

void UpdateGrowingCircleWipe(struct CircleWipeState *wipe) {
    s32 i;
    s32 radius;
    s32 radiusSquared;
    s32 pixelRadius;
    s32 halfWidth;

    if (wipe->mState == CIRCLE_WIPE_STATE_IDLE) {
        return;
    }
    if (wipe->mState != CIRCLE_WIPE_STATE_RUNNING) {
        return;
    }
    wipe->mWipeFrames++;
    if (wipe->mWipeFrames <= wipe->mWipeFrameCount) {
        radius = wipe->mMaxRadius * wipe->mWipeFrames / wipe->mWipeFrameCount;
        radiusSquared = MUL_FIXED12_ROUNDED_S64(radius, radius);
        pixelRadius = FROM_FIXED12(radius);
        wipe->mTopLine = wipe->mCenterY - pixelRadius < 0 ? 0 : wipe->mCenterY - pixelRadius;
        wipe->mBottomLine =
            wipe->mCenterY + pixelRadius >= CIRCLE_WIPE_LINE_COUNT ? 0xbf : wipe->mCenterY + pixelRadius;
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
    } else {
        wipe->mState = CIRCLE_WIPE_STATE_DONE;
        wipe->mHBlankCallback = NULL;
        wipe->mBeforeTransferCallback = NULL;
        reg_GXS_DB_DISPCNT &= ~0xe000;
        reg_G2S_DB_BLDCNT = 0;
        reg_GXS_DB_DISPCNT &= ~0x800;
    }
}

void UpdateShrinkingCircleWipe(struct CircleWipeState *wipe) {
    s32 i;
    s32 radius;
    s32 radiusSquared;
    s32 pixelRadius;
    s32 halfWidth;

    if (wipe->mState == CIRCLE_WIPE_STATE_IDLE) {
        return;
    }
    if (wipe->mState != CIRCLE_WIPE_STATE_RUNNING) {
        return;
    }
    wipe->mWipeFrames++;
    if (wipe->mWipeFrames <= wipe->mWipeFrameCount) {
        radius = wipe->mMaxRadius - wipe->mMaxRadius * wipe->mWipeFrames / wipe->mWipeFrameCount;
        radiusSquared = MUL_FIXED12_ROUNDED_S64(radius, radius);
        pixelRadius = FROM_FIXED12(radius);
        wipe->mTopLine = wipe->mCenterY - pixelRadius < 0 ? 0 : wipe->mCenterY - pixelRadius;
        wipe->mBottomLine =
            wipe->mCenterY + pixelRadius >= CIRCLE_WIPE_LINE_COUNT ? 0xbf : wipe->mCenterY + pixelRadius;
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
    } else {
        wipe->mState = CIRCLE_WIPE_STATE_DONE;
        wipe->mHBlankCallback = NULL;
        wipe->mBeforeTransferCallback = NULL;
        reg_GXS_DB_DISPCNT &= ~0xe000;
        reg_G2S_DB_BLDCNT = 0;
        reg_GXS_DB_DISPCNT &= ~0x800;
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
    index = 0;
    wipe->mWipeFrames = index;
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

NNSGfdVramTransferTask **CreateVramTransferQueue(NNSFndHeapHandle heap) {
    NNSGfdVramTransferTask *tasks;

    tasks = HeapAlloc(heap, 0x300);
    NNS_GfdInitVramTransferManager(tasks, VRAM_TRANSFER_TASK_COUNT);
    gVramTransferQueue = tasks;
    return &gVramTransferQueue;
}

NNSGfdVramTransferTask **ClearVramTransferQueuePointer(void) {
    gVramTransferQueue = NULL;
    return &gVramTransferQueue;
}

BOOL QueueResTexTransfer(NNSG3dResTex *tex) {
    s32 size;
    u32 tex4x4Size;
    s32 key;
    s32 address;
    void *plttIdx;

    size = tex->mTexInfo.mSizeTex << 3;
    if (size != 0) {
        NNS_GfdRegisterNewVramTransferTask(0, (tex->mTexInfo.mVramKey & 0xffff) << 3,
                                           (u8 *) tex + tex->mTexInfo.mOfsTex, size);
        tex->mTexInfo.mFlag |= 1;
    }
    tex4x4Size = tex->mTex4x4Info.mSizeTex << 3;
    if (tex4x4Size != 0) {
        key = tex->mTex4x4Info.mVramKey & 0xffff;
        address = key << 3;
        plttIdx = (u8 *) tex + tex->mTex4x4Info.mOfsTexPlttIdx;
        NNS_GfdRegisterNewVramTransferTask(0, address, (u8 *) tex + tex->mTex4x4Info.mOfsTex, tex4x4Size);
        NNS_GfdRegisterNewVramTransferTask(
            0, ((u32) (0x1ffff & (key << 3)) >> 1) + 0x20000 + ((u32) (address & 0x40000) >> 2), plttIdx,
            tex4x4Size >> 1);
        tex->mTex4x4Info.mFlag |= 1;
    }
    return TRUE;
}

BOOL QueueResPlttTransfer(NNSG3dResTex *tex) {
    NNS_GfdRegisterNewVramTransferTask(1, (tex->mPlttInfo.mVramKey & 0xffff) << 3,
                                       (u8 *) tex + tex->mPlttInfo.mOfsPlttData, tex->mPlttInfo.mSizePltt << 3);
    tex->mPlttInfo.mFlag |= 1;
    return TRUE;
}

struct SizedTextCanvas *CreateTextCanvas(NNSFndHeapHandle heap, s32 widthTiles, s32 heightTiles, s32 colorMode) {
    u16 width;
    u16 height;
    u32 size;
    u8 *chars;
    struct SizedTextCanvas *canvas;
    vu16 fill;

    width = widthTiles << 3;
    height = heightTiles << 3;
    size = 0;
    if (colorMode != 0) {
        if (colorMode == 1) {
            size = (u32) (width * height >> 1) << 1;
        }
    } else {
        size = (width * height >> 2 << 1);
    }
    chars = HeapAlloc(heap, size);
    fill = 0;
    MIi_CpuClear16(fill, chars, size);
    canvas = HeapAlloc(heap, sizeof(struct SizedTextCanvas));
    InitTextCanvas(&canvas->mCanvas, chars, width, height, colorMode, NULL);
    canvas->mCharSize = size;
    return canvas;
}

const s64 gMinNormalizeLengthSquared = 0x10;

void (*const gLoadBgCharFunctions[4])(void *, s32, u32) = {GX_LoadBG0Char, GX_LoadBG1Char, GX_LoadBG2Char,
                                                           GX_LoadBG3Char};

const s16 gDogEffectFrames11[12] = {6, 0x12, 0x1e, 0x35, 0x40, 0x4d, 0x5a, 0x68, 0x75, 0x83, 0x91, -1};

const s16 gDogEffectFrames7[8] = {0xf, 0x21, 0x33, 0x43, 0x53, 0x7b, 0x8d, -1};

struct ClockAndTouch *gClockAndTouch;

s32 UploadTextCanvas(struct SizedTextCanvas *canvas, s32 tileX, s32 tileY) {
    s32 row;
    s32 tile;
    s32 offset;
    u8 *src;
    s32 tileBytes;
    s32 height;
    s32 rowBytes;
    s32 rowCount;
    void (*load)(void *, s32, u32);

    tile = tileX + (tileY << 5);
    src = canvas->mCanvas.mCharBase;
    tileBytes = canvas->mCanvas.mColorMode == 0 ? 0x20 : 0x40;
    offset = tileBytes * tile;
    rowCount = canvas->mCanvas.mHeight >> 3;
    rowBytes = canvas->mCharSize / rowCount;
    row = 0;
    if (rowCount <= 0) {
        return rowBytes;
    }
    load = gLoadBgCharFunctions[2];
    do {
        load(src, offset, rowBytes);
        height = canvas->mCanvas.mHeight;
        row++;
        src += (canvas->mCanvas.mWidth >> 3) * tileBytes;
        offset += tileBytes << 5;
    } while (row < height >> 3);
    return height;
}

BOOL IsRtcDateValid(struct RTCDate *date) {
    u32 month;
    u32 day;

    if (date->mYear >= 0x64) {
        return FALSE;
    }
    month = date->mMonth;
    if (month < 1 || month > 0xc) {
        return FALSE;
    }
    day = date->mDay;
    if (day < 1 || day > 0x1f) {
        return FALSE;
    }
    return TRUE;
}

BOOL IsRtcTimeValid(struct RTCTime *time) {
    if (time->mHour >= 0x18) {
        return FALSE;
    }
    if (time->mMinute >= 0x3c) {
        return FALSE;
    }
    return time->mSecond < 0x3c;
}

static inline BOOL IsRtcDateValid_inline(struct RTCDate *date) {
    u32 month;
    u32 day;

    if (date->mYear >= 0x64) {
        return FALSE;
    }
    month = date->mMonth;
    if (month < 1 || month > 0xc) {
        return FALSE;
    }
    day = date->mDay;
    if (day < 1 || day > 0x1f) {
        return FALSE;
    }
    return TRUE;
}

static inline BOOL IsRtcTimeValid_inline(struct RTCTime *time) {
    if (time->mHour >= 0x18) {
        return FALSE;
    }
    if (time->mMinute >= 0x3c) {
        return FALSE;
    }
    if (time->mSecond >= 0x3c) {
        return FALSE;
    }
    return TRUE;
}

void StoreRtcReading(RTCResult result, void *arg) {
    struct ClockAndTouch *clock = arg;

    if (result != RTC_RESULT_SUCCESS) {
        return;
    }
    if (!IsRtcDateValid_inline(&clock->mReadDate)) {
        return;
    }
    if (!IsRtcTimeValid_inline(&clock->mReadTime)) {
        return;
    }
    clock->mDate = clock->mReadDate;
    clock->mTime = clock->mReadTime;
}

s32 ReadRtcDateAndTime(struct RTCDate *date, struct RTCTime *time) {
    s32 result;

    date->mYear = 0;
    date->mMonth = 1;
    date->mDay = 1;
    date->mWeek = 0;
    time->mHour = 0;
    time->mMinute = 0;
    time->mSecond = 0;
    while ((result = GetDateAndTime(date, time)) != RTC_RESULT_SUCCESS) {
    }
    return result;
}

struct ClockAndTouch *InitClockAndTouch(NNSFndHeapHandle heap) {
    struct ClockAndTouch *clock;
    struct RTCTime *time;
    TPCalibrateParam calibration;

    clock = HeapAlloc(heap, sizeof(struct ClockAndTouch));
    TP_Init();
    if (TP_GetUserInfo(&calibration)) {
        TP_SetCalibrateParam(&calibration);
    }
    SendTouchCommand3(3, 0x1e);
    TP_WaitBusy(8);
    TP_CheckError(8);
    clock->mReadDate.mYear = 0;
    clock->mReadDate.mMonth = 1;
    clock->mReadDate.mDay = 1;
    clock->mReadDate.mWeek = 0;
    clock->mReadTime.mHour = 0;
    clock->mReadTime.mMinute = 0;
    clock->mReadTime.mSecond = 0;
    time = &clock->mReadTime;
    while (GetDateAndTime(clock, time) != RTC_RESULT_SUCCESS) {
    }
    clock->mDate = clock->mReadDate;
    clock->mTime = clock->mReadTime;
    clock->mUnk_38 = 0;
    clock->mTouch.mX = 0;
    clock->mTouch.mY = 0;
    clock->mTouch.mTouch = 0;
    clock->mTouch.mValidity = 3;
    gClockAndTouch = clock;
    return clock;
}

// Takes a touch sample and asks for the date and time, once per main loop pass.
s32 UpdateClockAndTouch(void) {
    struct ClockAndTouch *touchRecord;
    struct ClockAndTouch *clock;
    TPData sample;

    TP_RequestSamplingAsync();
    if (!TP_WaitCalibratedResult(&sample)) {
        touchRecord = gClockAndTouch;
        touchRecord->mTouch = sample;
    }
    clock = gClockAndTouch;
    return GetDateAndTimeAsync(clock, &clock->mReadTime, StoreRtcReading, clock);
}

void GetTouchData(TPData *samples, s32 count) {
    s32 index;
    struct ClockAndTouch *clock;

    index = 0;
    if (count <= 0) {
        return;
    }
    clock = gClockAndTouch;
    do {
        samples[index] = clock->mTouch;
        index++;
    } while (index < count);
}
