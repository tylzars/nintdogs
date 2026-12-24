#pragma once

#include "registers.h"

#define TP_PXI_TAG 6
#define TP_SHARED ((vu16 *) 0x027fffaa)
#define TP_USER_DATA 0x027ffc80
#define TP_FIFO_FLAG_REPLY 0x1000000

typedef u32 OSIntrMode;

typedef struct TPData {
    /* 00 */ s16 mX;
    /* 02 */ s16 mY;
    /* 04 */ u16 mTouch;
    /* 06 */ u16 mValidity;
} TPData;

typedef struct TPiCalibrateParam {
    /* 00 */ s32 mX0;
    /* 04 */ s32 mXDotSize;
    /* 08 */ s32 mXDotSizeInv;
    /* 0c */ s32 mY0;
    /* 10 */ s32 mYDotSize;
    /* 14 */ s32 mYDotSizeInv;
} TPiCalibrateParam;

typedef enum TPRequestCommand {
    TP_REQUEST_COMMAND_SAMPLING = 0,
    TP_REQUEST_COMMAND_AUTO_ON = 1,
    TP_REQUEST_COMMAND_AUTO_OFF = 2,
    TP_REQUEST_COMMAND_SET_STABILITY = 3,
    TP_REQUEST_COMMAND_AUTO_SAMPLING = 0x10
} TPRequestCommand;

typedef enum TPRequestResult {
    TP_RESULT_SUCCESS = 0,
    TP_RESULT_INVALID_PARAMETER,
    TP_RESULT_ILLEGAL_STATUS,
    TP_RESULT_EXCLUSIVE,
    TP_RESULT_PXI_BUSY
} TPRequestResult;

// result is a TPRequestResult and index the ring position, both passed as bytes.
typedef void (*TPRecvCallback)(TPRequestCommand command, u8 result, u8 index);

// The touch panel channel: mCallback, mRawSample, the automatic sample ring (mAutoSampleBuffer with its count and
// index) and mFrequence, mCalibration with mCalibrated, mState, and the error and busy flags.
typedef struct TouchPanelState {
    // Called when a request finishes or a sample arrives; 0 for none.
    /* 00 */ TPRecvCallback mCallback;
    // The unconverted sample of the last single-sample request.
    /* 04 */ TPData mRawSample;
    // Ring position of the newest automatic sample; wraps at mAutoSampleBufferCount.
    /* 0c */ u16 mAutoSampleIndex;
    // The frequency argument of the last automatic sampling start.
    /* 0e */ u16 mFrequence;
    // The ring the automatic sampling writes into (the caller's array of TPData); 0 until a start request.
    /* 10 */ TPData *mAutoSampleBuffer;
    // Number of entries in mAutoSampleBuffer.
    /* 14 */ u16 mAutoSampleBufferCount;
    /* 16 */ u8 mUnk_16[2];
    // The stored calibration; used only while mCalibrated is set.
    /* 18 */ TPiCalibrateParam mCalibration;
    // 1 once a calibration is stored; 0 after init or when TP_SetCalibrateParam gets a null pointer.
    /* 30 */ u16 mCalibrated;
    // Panel state (TPState): ready, or automatic sampling running.
    /* 32 */ vu16 mState;
    // One bit per request (1 single sample, 2 start, 4 stop): set when the command word is refused or the reply is an
    // error, cleared when the request is sent.
    /* 34 */ vu16 mErrorFlags;
    // One bit per request, set when the request is sent and cleared by its reply.
    /* 36 */ vu16 mBusyFlags;
} TouchPanelState;

typedef struct TPCalibrateParam {
    /* 00 */ s16 mX0;
    /* 02 */ s16 mY0;
    /* 04 */ s16 mXDotSize;
    /* 06 */ s16 mYDotSize;
} TPCalibrateParam;

u32 TP_CheckError(u32 commandFlgs);
void TP_WaitBusy(u32 commandFlgs);
void TP_GetCalibratedPoint(TPData *disp, const TPData *raw);
u32 TP_CalcCalibrateParam(TPCalibrateParam *calibrate, u16 rawX1, u16 rawY1, u16 dx1, u16 dy1, u16 rawX2, u16 rawY2,
                          u16 dx2, u16 dy2);
void SendTouchCommand3(u32 a, u32 data);
