#include "code_020015c8.h"
#include "touch_panel_calibration_and_sampling.h"

// non-matching: regs, sched: 8 words differ (first +0x24)
s32 func_020015e8(struct Unk020015e8 *a0) {
    s32 v1;
    s32 v2;

    if ((gTouchPanelState.mUnk_34 & 1) != 0) {
        return 1;
    }
    v1 = gTouchPanelState.mUnk_06;
    a0->mUnk_00 = gTouchPanelState.mUnk_04;
    a0->mUnk_02 = v1;
    v2 = gTouchPanelState.mUnk_0a;
    a0->mUnk_04 = gTouchPanelState.mUnk_08;
    a0->mUnk_06 = v2;
    TP_GetCalibratedPoint((TPData *) a0, (TPData *) a0);
    return 0;
}

s32 func_020015c8(void *a0) {
    TP_WaitBusy(1);
    return func_020015e8(a0);
}
