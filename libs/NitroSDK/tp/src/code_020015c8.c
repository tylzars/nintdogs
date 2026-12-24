#include "code_020015c8.h"
#include "touch_panel_calibration_and_sampling.h"

s32 func_020015e8(TPData *a0) {
    if ((gTouchPanelState.mErrorFlags & 1) != 0) {
        return 1;
    }
    *a0 = *(TPData *) &gTouchPanelState.mX;
    TP_GetCalibratedPoint(a0, a0);
    return 0;
}

s32 func_020015c8(TPData *a0) {
    TP_WaitBusy(1);
    return func_020015e8(a0);
}
