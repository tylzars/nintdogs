#include "touch_calibrated_result_read.h"
#include "touch_panel_library_init.h"

s32 TP_GetCalibratedResult(TPData *result) {
    if ((gTouchPanelState.mErrorFlags & 1) != 0) {
        return 1;
    }
    *result = gTouchPanelState.mRawSample;
    TP_GetCalibratedPoint(result, result);
    return 0;
}

s32 TP_WaitCalibratedResult(TPData *result) {
    TP_WaitBusy(1);
    return TP_GetCalibratedResult(result);
}
