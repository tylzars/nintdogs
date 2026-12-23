#include "code_020016e8.h"

extern TouchPanelSamplingState gTouchPanelState;
u32 OS_RestoreInterrupts(u32 a);
u32 OS_DisableInterrupts(void);

void TP_SetCalibrateParam(const TPCalibrateParam *param) {
    OSIntrMode enabled;
    u32 xDotSize;
    u32 yDotSize;

    if (param == 0) {
        gTouchPanelState.mCalibrationSet = 0;
        return;
    }
    enabled = OS_DisableInterrupts();
    xDotSize = param->mXDotSize;
    if (xDotSize != 0) {
        reg_CP_DIVCNT = 0;
        reg_CP_DIV_NUMER_L = 0x10000000;
        reg_CP_DIV_DENOM = xDotSize;
        gTouchPanelState.mCalibration.mX0 = param->mX0;
        gTouchPanelState.mCalibration.mXDotSize = param->mXDotSize;
        while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
        }
        gTouchPanelState.mCalibration.mXDotSizeInverse = reg_CP_DIV_RESULT_L;
    } else {
        gTouchPanelState.mCalibration.mX0 = 0;
        gTouchPanelState.mCalibration.mXDotSize = 0;
        gTouchPanelState.mCalibration.mXDotSizeInverse = 0;
    }
    yDotSize = param->mYDotSize;
    if (yDotSize != 0) {
        reg_CP_DIVCNT = 0;
        reg_CP_DIV_NUMER_L = 0x10000000;
        reg_CP_DIV_DENOM = yDotSize;
        gTouchPanelState.mCalibration.mY0 = param->mY0;
        gTouchPanelState.mCalibration.mYDotSize = param->mYDotSize;
        while (reg_CP_DIVCNT & REG_CP_DIVCNT_BUSY_MASK) {
        }
        gTouchPanelState.mCalibration.mYDotSizeInverse = reg_CP_DIV_RESULT_L;
    } else {
        gTouchPanelState.mCalibration.mY0 = 0;
        gTouchPanelState.mCalibration.mYDotSize = 0;
        gTouchPanelState.mCalibration.mYDotSizeInverse = 0;
    }
    OS_RestoreInterrupts(enabled);
    gTouchPanelState.mCalibrationSet = 1;
}
