#include "registers.h"
#include "card_enable_and_result.h"
#include "arm_fifo_messaging.h"
#include "touch_panel_library_init.h"

u32 OS_DisableInterrupts(void);
s32 PXI_SendWordByFifo(s32 fifotag, u32 data, BOOL err);
u32 OS_RestoreInterrupts(u32 a);

void SendTouchCommand3(u32 command, u32 data) {
    u32 enabled;
    BOOL isSent;

    enabled = OS_DisableInterrupts();
    isSent = PXI_SendWordByFifo(6, data | 0x03000300, FALSE) >= 0;
    if (!isSent) {
        OS_RestoreInterrupts(enabled);
        gTouchPanelState.mErrorFlags |= 8;
        if (gTouchPanelState.mCallback != NULL) {
            gTouchPanelState.mCallback(3, 4, 0);
        }
    } else {
        gTouchPanelState.mBusyFlags |= 8;
        gTouchPanelState.mErrorFlags &= ~8;
        OS_RestoreInterrupts(enabled);
    }
}

u32 TP_CalcCalibrateParam(TPCalibrateParam *calibrate, u16 rawX1, u16 rawY1, u16 dx1, u16 dy1, u16 rawX2, u16 rawY2,
                          u16 dx2, u16 dy2) {
    s32 rawYWidth;
    u32 dispYWidth;
    s32 value;
    OSIntrMode enabled;

    if (rawX1 >= 0x1000 || rawY1 >= 0x1000 || rawX2 >= 0x1000 || rawY2 >= 0x1000) {
        return 1;
    }
    if (dx1 >= 0x100 || dx2 >= 0x100 || dy1 >= 0xc0 || dy2 >= 0xc0) {
        return 1;
    }
    if (dx1 == dx2 || dy1 == dy2 || rawX1 == rawX2 || rawY1 == rawY2) {
        return 1;
    }
    enabled = OS_DisableInterrupts();
    reg_CP_DIVCNT = 0;
    reg_CP_DIV_NUMER_L = (rawX1 - rawX2) << 8;
    reg_CP_DIV_DENOM = (u32) (dx1 - dx2);
    rawYWidth = rawY1 - rawY2;
    dispYWidth = dy1 - dy2;
    while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
    }
    value = reg_CP_DIV_RESULT_L;
    reg_CP_DIVCNT = 0;
    reg_CP_DIV_NUMER_L = rawYWidth << 8;
    reg_CP_DIV_DENOM = dispYWidth;
    if (value >= 0x8000 || value < -0x8000) {
        OS_RestoreInterrupts(enabled);
        return 1;
    }
    calibrate->mXDotSize = value;
    value = (s16) ((((rawX1 + rawX2) << 8) - calibrate->mXDotSize * (dx1 + dx2)) >> 7);
    if (value >= 0x8000 || value < -0x8000) {
        OS_RestoreInterrupts(enabled);
        return 1;
    }
    calibrate->mX0 = value;
    while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
    }
    value = reg_CP_DIV_RESULT_L;
    OS_RestoreInterrupts(enabled);
    if (value >= 0x8000 || value < -0x8000) {
        return 1;
    }
    calibrate->mYDotSize = value;
    value = (s16) ((((rawY1 + rawY2) << 8) - calibrate->mYDotSize * (dy1 + dy2)) >> 7);
    if (value >= 0x8000 || value < -0x8000) {
        return 1;
    }
    calibrate->mY0 = value;
    return 0;
}

void TP_GetCalibratedPoint(TPData *disp, const TPData *raw) {
    TPiCalibrateParam *calibration;

    if (!gTouchPanelState.mCalibrated) {
        *disp = *raw;
        return;
    }
    calibration = &gTouchPanelState.mCalibration;
    disp->mTouch = raw->mTouch;
    disp->mValidity = raw->mValidity;
    if (raw->mTouch == 0) {
        disp->mX = 0;
        disp->mY = 0;
        return;
    }
    disp->mX = ((s64) ((u16) raw->mX << 2) - calibration->mX0) * calibration->mXDotSizeInv >> 22;
    if (disp->mX < 0) {
        disp->mX = 0;
    } else if (disp->mX > 255) {
        disp->mX = 255;
    }
    disp->mY = ((s64) ((u16) raw->mY << 2) - calibration->mY0) * calibration->mYDotSizeInv >> 22;
    if (disp->mY < 0) {
        disp->mY = 0;
    } else if (disp->mY > 191) {
        disp->mY = 191;
    }
}

void TP_WaitBusy(u32 commandFlgs) {
    while (gTouchPanelState.mBusyFlags & commandFlgs) {
    }
}

u32 TP_CheckError(u32 commandFlgs) {
    return gTouchPanelState.mErrorFlags & commandFlgs;
}
