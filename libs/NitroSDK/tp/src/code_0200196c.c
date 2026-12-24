#include "code_0200196c.h"
#include "console_type_detection.h"
#include "touch_panel_calibration_and_sampling.h"

extern TouchPanelState gTouchPanelState;
void func_02080ca4(void);

void TPi_TpCallback(u32 tag, u32 data, BOOL err) {
    u32 command;
    u32 result;
    u16 halfData;
    SPITpData touchData;
    SPITpData bufferedData;
    TPData *i;

    halfData = data;
    command = (u32) ((halfData & 0x7f00) << 8) >> 16;
    if (err != 0) {
        gTouchPanelState.mErrorFlags |= 1 << command;
        if (gTouchPanelState.mCallback != 0) {
            gTouchPanelState.mCallback(command, 4, 0);
        }
        return;
    }
    if (command == 0x10) {
        gTouchPanelState.mAutoSampleIndex++;
        if (gTouchPanelState.mAutoSampleIndex >= gTouchPanelState.mAutoSampleBufferCount) {
            gTouchPanelState.mAutoSampleIndex = 0;
        }
        touchData.halfs[0] = SYSTEM_WORK_PTR->mTouchPanel[0];
        i = &gTouchPanelState.mAutoSampleBuffer[gTouchPanelState.mAutoSampleIndex];
        touchData.halfs[1] = SYSTEM_WORK_PTR->mTouchPanel[1];
        i->mX = touchData.e.mX;
        i->mY = touchData.e.mY;
        i->mTouch = (u8) touchData.e.mTouch;
        i->mValidity = (u8) touchData.e.mValidity;
        if (gTouchPanelState.mCallback != 0) {
            gTouchPanelState.mCallback(command, 0, (u8) gTouchPanelState.mAutoSampleIndex);
        }
        return;
    }
    if ((data & 0x1000000) == 0) {
        return;
    }
    switch (halfData & 0xff) {
        case 0:
            switch (command) {
                case 0:
                    bufferedData.halfs[0] = SYSTEM_WORK_PTR->mTouchPanel[0];
                    bufferedData.halfs[1] = SYSTEM_WORK_PTR->mTouchPanel[1];
                    gTouchPanelState.mState = 0;
                    gTouchPanelState.mRawSample.mX = bufferedData.e.mX;
                    gTouchPanelState.mRawSample.mY = bufferedData.e.mY;
                    gTouchPanelState.mRawSample.mTouch = (u8) bufferedData.e.mTouch;
                    gTouchPanelState.mRawSample.mValidity = (u8) bufferedData.e.mValidity;
                    break;
                case 1:
                    gTouchPanelState.mState = 2;
                    break;
                case 2:
                    gTouchPanelState.mState = 0;
                    break;
            }
            gTouchPanelState.mBusyFlags &= ~(1 << command);
            if (gTouchPanelState.mCallback != 0) {
                gTouchPanelState.mCallback(command, 0, 0);
            }
            break;
        case 4:
            result = 3;
            goto L1;
        case 2:
            result = 1;
            goto L1;
        case 3:
            result = 2;
        L1:
            gTouchPanelState.mErrorFlags |= 1 << command;
            gTouchPanelState.mBusyFlags &= ~(1 << command);
            if (gTouchPanelState.mCallback != 0) {
                gTouchPanelState.mCallback(command, (u8) result, 0);
            }
            break;
        default:
            func_02080ca4();
            break;
    }
}
