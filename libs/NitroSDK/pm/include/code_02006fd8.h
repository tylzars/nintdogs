#pragma once

#include "code_02071e20.h"
#include "touch_panel_calibration_and_sampling.h"
#include "real_time_clock_requests.h"
#include "render_object_resources_2.h"
#include "code_0207cf7c.h"
#include "code_020861e0.h"

#define DOG_CAMERA_MODE3_HOLD 0
#define DOG_CAMERA_MODE3_ITEM 1
#define DOG_CAMERA_MODE3_DOGS 2

struct Unk020ea1a0 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct CircleWipeState {
    /* 000 */ u16 mUnk_00;
    /* 002 */ u16 mUnk_02;
    /* 004 */ u16 mState;
    /* 006 */ s16 mWipeFrames;
    /* 008 */ s16 mWipeFrameCount;
    /* 00a */ u16 mUseWindows;
    /* 00c */ void (*mUpdateCallback)(struct CircleWipeState *);
    /* 010 */ void (*mHBlankCallback)(struct CircleWipeState *, s32);
    /* 014 */ void (*mBeforeTransferCallback)(struct CircleWipeState *);
    /* 018 */ s32 mMaxRadius;
    /* 01c */ s16 mCenterX;
    /* 01e */ s16 mCenterY;
    /* 020 */ u16 mTopLine;
    /* 022 */ u16 mBottomLine;
    /* 024 */ s16 mLeftEdges[192];
    /* 1a4 */ s16 mRightEdges[192];
};

struct SizedTextCanvas {
    /* 00 */ struct TextCanvas mCanvas;
    /* 10 */ u32 mCharSize;
};

struct ClockAndTouch {
    /* 00 */ struct RTCDate mReadDate;
    /* 10 */ struct RTCTime mReadTime;
    /* 1c */ struct RTCDate mDate;
    /* 2c */ struct RTCTime mTime;
    /* 38 */ s32 mUnk_38;
    /* 3c */ TPData mTouch;
};

extern const s16 gDogEffectFrames7[8];
extern const s16 gDogEffectFrames11[12];

extern NNSGfdVramTransferTask *gVramTransferQueue;
extern const s64 gMinNormalizeLengthSquared;
extern struct CircleWipeState gSubCircleWipe;
extern void (*const gLoadBgCharFunctions[])(void *, s32, u32);
extern struct ClockAndTouch *gClockAndTouch;

void SetGrowingWipeBrightness(struct CircleWipeState *wipe);
void SetShrinkingWipeBrightness(struct CircleWipeState *wipe);
void SetCircleWipeWindowLine(struct CircleWipeState *wipe, s32 line);
void InitCircleWipe(struct CircleWipeState *wipe, BOOL useWindows);
void InitSubCircleWipe(void);
void UpdateGrowingCircleWipe(struct CircleWipeState *wipe);
void UpdateShrinkingCircleWipe(struct CircleWipeState *wipe);
void StartGrowingCircleWipe(struct CircleWipeState *wipe, s32 centerX, s32 centerY, s32 frameCount);
void StartShrinkingCircleWipe(struct CircleWipeState *wipe, s32 centerX, s32 centerY, s32 frameCount);
void StartGrowingSubCircleWipe(s32 frameCount, s32 centerX, s32 centerY);
void StartShrinkingSubCircleWipe(s32 frameCount, s32 centerX, s32 centerY);
NNSGfdVramTransferTask **CreateVramTransferQueue(NNSFndHeapHandle heap);
NNSGfdVramTransferTask **ClearVramTransferQueuePointer(void);
BOOL QueueResTexTransfer(NNSG3dResTex *tex);
BOOL QueueResPlttTransfer(NNSG3dResTex *tex);
struct SizedTextCanvas *CreateTextCanvas(NNSFndHeapHandle heap, s32 widthTiles, s32 heightTiles, s32 colorMode);
s32 UploadTextCanvas(struct SizedTextCanvas *canvas, s32 tileX, s32 tileY);
BOOL IsRtcDateValid(struct RTCDate *date);
BOOL IsRtcTimeValid(struct RTCTime *time);
void StoreRtcReading(RTCResult result, void *arg);
s32 ReadRtcDateAndTime(struct RTCDate *date, struct RTCTime *time);
struct ClockAndTouch *InitClockAndTouch(NNSFndHeapHandle heap);
s32 UpdateClockAndTouch(void);
void GetTouchData(TPData *samples, s32 count);
