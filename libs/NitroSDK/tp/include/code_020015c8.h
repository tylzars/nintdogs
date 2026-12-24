#pragma once

#include "types.h"
#include "touch_panel_calibration_and_sampling.h"

extern TouchPanelState gTouchPanelState;

s32 TP_WaitCalibratedResult(TPData *result);
s32 TP_GetCalibratedResult(TPData *result);
