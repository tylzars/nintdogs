#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "main/code_020208f4.h"
#include "ov003/code_0218c400.h"
#include "ov003/code_0218c7d0.h"
#include "ov003/code_0218c834.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02080f80.h"
#include "itcm/code_01ff8058.h"
#include "code_02058408.h"
#include "itcm/code_01ffab98.h"
#include "ov003/code_0218a244.h"
#include "code_020681f8.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "main/code_020554bc.h"
#include "code_0200615c.h"
#include "code_0200658c.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "fixed_arctangent.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "code_02074848.h"
#include "code_020142a4.h"
#include "fixed_divide_and_square_root.h"
#include "code_02067c84.h"
#include "code_02081aec.h"
#include "code_0206cbc4.h"
#include "code_0207cf7c.h"
#include "code_020861e0.h"
#include "color_blend_and_background_affine.h"
#include "vram_transfer_queue.h"
#include "registers.h"
#include "code_02094890.h"
#include "code_02097004.h"
#include "code_020972d4.h"
#include "code_02094d9c.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "data_02134fa8.h"
#include "code_02090d30.h"
#include "code_020a6d78.h"
#include "code_020a6ff8.h"
#include "main/code_020dbb00.h"
#include "main/data_0213aa1c.h"
#include "data_02139014.h"
#include "code_02067ef8.h"
#include "main/code_020ce6d0.h"
#include "ov004/code_0216c0c4.h"
#include "ov004/code_021643d4.h"
#include "main/code_020cfe78.h"
#include "code_0205ece8.h"
#include "code_02066fe4.h"
#include "code_0206810c.h"
#include "code_020a60fc.h"
#include "itcm/code_01ffde40.h"
#include "main/code_020c665c.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "cell_data_unpack.h"
#include "code_020015c8.h"
#include "code_020016e8.h"
#include "code_02001830.h"
#include "code_02068b0c.h"
#include "code_02068b6c.h"
#include "code_02068bb4.h"
#include "code_02068bfc.h"
#include "code_02068c14.h"
#include "code_02068c90.h"
#include "code_02068cc0.h"
#include "code_02068cf0.h"
#include "code_02068d00.h"
#include "code_02068d10.h"
#include "code_0206da94.h"
#include "code_02071e20.h"
#include "code_02073968.h"
#include "code_02073acc.h"
#include "code_0207c208.h"
#include "code_0206b374.h"
#include "graphic_resource_unpack.h"
#include "hblank_interrupt_and_texture_palette_size.h"
#include "heap_expanded_allocator.h"
#include "real_time_clock_requests.h"
#include "screen_data_unpack.h"
#include "texture_vram_key_and_range_save.h"
#include "touch_panel_calibration_and_sampling.h"
#include "touch_panel_init_and_replies.h"
#include "touch_panel_sampling.h"
#include "vram_bank_assign_reset_and_disable.h"
#include "vram_bank_display_setup.h"
#include "vram_bank_display_setup_4.h"
#include "main/code_020b89fc.h"
#include "code_02068744.h"
#include "code_0206b9f4.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "sound_archive_open_and_lookup.h"
#include "code_0206b7ec.h"
#include "console_type_detection.h"
#include "formatted_print_to_buffer_and_stream.h"

#define CIRCLE_WIPE_LINE_COUNT 0xc0
#define CIRCLE_WIPE_MAX_RADIUS 0xff000
#define VRAM_TRANSFER_TASK_COUNT 0x30
struct CircleWipeState gSubCircleWipe;

NNSGfdVramTransferTask *gVramTransferQueue;

static inline s32 GetSubWin0Planes_inline(void) {
    u8 b0[1];
    u8 b1[3];

    *b1 = ((vu8 *) &reg_G2S_DB_WININ)[0];
    *b0 = *(u8 *) b1;
    return (u32) (*(u8 *) b0 << 0x1b) >> 0x1b;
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

void InitCircleWipe(struct CircleWipeState *wipe, s32 useWindows) {
    s32 index;

    wipe->mUnk_00 = 0;
    wipe->mUnk_02 = 0;
    wipe->mState = 0;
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

    if (wipe->mState == 0) {
        return;
    }
    if (wipe->mState != 1) {
        return;
    }
    wipe->mWipeFrames++;
    if (wipe->mWipeFrames <= wipe->mWipeFrameCount) {
        radius = wipe->mMaxRadius * wipe->mWipeFrames / wipe->mWipeFrameCount;
        radiusSquared = MUL_FIXED12_ROUNDED_S64(radius, radius);
        pixelRadius = radius >> 12;
        wipe->mTopLine = wipe->mCenterY - pixelRadius < 0 ? 0 : wipe->mCenterY - pixelRadius;
        wipe->mBottomLine =
            wipe->mCenterY + pixelRadius >= CIRCLE_WIPE_LINE_COUNT ? 0xbf : wipe->mCenterY + pixelRadius;
        for (i = 0; i < CIRCLE_WIPE_LINE_COUNT; i++) {
            halfWidth = (i - wipe->mCenterY) << 12;
            halfWidth = radiusSquared - MUL_FIXED12_ROUNDED_S64(halfWidth, halfWidth);
            if (halfWidth > 0) {
                halfWidth = FX_Sqrt(halfWidth);
                wipe->mLeftEdges[i] = wipe->mCenterX - (halfWidth >> 12);
                if (wipe->mLeftEdges[i] < 0) {
                    wipe->mLeftEdges[i] = 0;
                }
                wipe->mRightEdges[i] = wipe->mCenterX + (halfWidth >> 12);
                if (wipe->mRightEdges[i] >= 0x100) {
                    wipe->mRightEdges[i] = 0xff;
                }
            } else {
                wipe->mRightEdges[i] = wipe->mCenterX;
                wipe->mLeftEdges[i] = wipe->mRightEdges[i];
            }
        }
    } else {
        wipe->mState = 2;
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

    if (wipe->mState == 0) {
        return;
    }
    if (wipe->mState != 1) {
        return;
    }
    wipe->mWipeFrames++;
    if (wipe->mWipeFrames <= wipe->mWipeFrameCount) {
        radius = wipe->mMaxRadius - wipe->mMaxRadius * wipe->mWipeFrames / wipe->mWipeFrameCount;
        radiusSquared = MUL_FIXED12_ROUNDED_S64(radius, radius);
        pixelRadius = radius >> 12;
        wipe->mTopLine = wipe->mCenterY - pixelRadius < 0 ? 0 : wipe->mCenterY - pixelRadius;
        wipe->mBottomLine =
            wipe->mCenterY + pixelRadius >= CIRCLE_WIPE_LINE_COUNT ? 0xbf : wipe->mCenterY + pixelRadius;
        for (i = 0; i < CIRCLE_WIPE_LINE_COUNT; i++) {
            halfWidth = (i - wipe->mCenterY) << 12;
            halfWidth = radiusSquared - MUL_FIXED12_ROUNDED_S64(halfWidth, halfWidth);
            if (halfWidth > 0) {
                halfWidth = FX_Sqrt(halfWidth);
                wipe->mLeftEdges[i] = wipe->mCenterX - (halfWidth >> 12);
                if (wipe->mLeftEdges[i] < 0) {
                    wipe->mLeftEdges[i] = 0;
                }
                wipe->mRightEdges[i] = wipe->mCenterX + (halfWidth >> 12);
                if (wipe->mRightEdges[i] >= 0x100) {
                    wipe->mRightEdges[i] = 0xff;
                }
            } else {
                wipe->mRightEdges[i] = wipe->mCenterX;
                wipe->mLeftEdges[i] = wipe->mRightEdges[i];
            }
        }
    } else {
        wipe->mState = 2;
        wipe->mHBlankCallback = NULL;
        wipe->mBeforeTransferCallback = NULL;
        reg_GXS_DB_DISPCNT &= ~0xe000;
        reg_G2S_DB_BLDCNT = 0;
        reg_GXS_DB_DISPCNT &= ~0x800;
    }
}

static inline void SetSubWin0Planes_inline(s32 planes, s32 effect) {
    u32 value;

    value = (reg_G2S_DB_WININ & ~0x3f) | planes;
    if (effect != 0) {
        value |= 0x20;
    }
    reg_G2S_DB_WININ = value;
}

static inline void SetSubWin1Planes_inline(s32 planes, s32 effect) {
    u32 value;

    value = (reg_G2S_DB_WININ & ~0x3f00) | planes;
    if (effect != 0) {
        value |= 0x2000;
    }
    reg_G2S_DB_WININ = value;
}

// With windows on, planes 0x17 show inside the growing circle and planes 8 outside it.
void StartGrowingCircleWipe(struct CircleWipeState *wipe, s32 centerX, s32 centerY, s32 frameCount) {
    s32 index;

    wipe->mUnk_00 = 1;
    wipe->mState = 1;
    wipe->mWipeFrames = 0;
    wipe->mWipeFrameCount = frameCount;
    wipe->mUpdateCallback = UpdateGrowingCircleWipe;
    if (wipe->mUseWindows == 0) {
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

    wipe->mUnk_00 = 1;
    wipe->mState = 1;
    index = 0;
    wipe->mWipeFrames = index;
    wipe->mWipeFrameCount = frameCount;
    wipe->mUpdateCallback = UpdateShrinkingCircleWipe;
    if (wipe->mUseWindows == 0) {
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
    InitTextCanvas(&canvas->mCanvas, chars, width, height, colorMode, 0);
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
        return 0;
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
    if (IsRtcDateValid_inline(&clock->mReadDate) == 0) {
        return;
    }
    if (IsRtcTimeValid_inline(&clock->mReadTime) == 0) {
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
    if (TP_GetUserInfo(&calibration) != 0) {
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
    if (TP_WaitCalibratedResult(&sample) == 0) {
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
