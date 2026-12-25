#pragma once

#include "types.h"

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

typedef struct TPCalibrateParam {
    /* 00 */ s16 mX0;
    /* 02 */ s16 mY0;
    /* 04 */ s16 mXDotSize;
    /* 06 */ s16 mYDotSize;
} TPCalibrateParam;

void SendTouchCommand3(u32 command, u32 data);
u32 TP_CalcCalibrateParam(TPCalibrateParam *calibrate, u16 rawX1, u16 rawY1, u16 dx1, u16 dy1, u16 rawX2, u16 rawY2,
                          u16 dx2, u16 dy2);
void TP_GetCalibratedPoint(TPData *disp, const TPData *raw);
void TP_WaitBusy(u32 commandFlgs);
u32 TP_CheckError(u32 commandFlgs);
