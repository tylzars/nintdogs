#include "code_020015c8.h"
#include "touch_panel_calibration_and_sampling.h"

s32 func_020015e8(struct Unk020015e8 *a0) {
    if ((gTouchPanelState.mUnk_34 & 1) != 0) {
        return 1;
    }
    *a0 = *(struct Unk020015e8 *) &gTouchPanelState.mUnk_04;
    TP_GetCalibratedPoint((TPData *) a0, (TPData *) a0);
    return 0;
}

s32 func_020015c8(void *a0) {
    TP_WaitBusy(1);
    return func_020015e8(a0);
}
