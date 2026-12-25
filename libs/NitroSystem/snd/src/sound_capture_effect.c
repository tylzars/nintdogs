#include "sound_capture_effect.h"

extern CaptureParam sCapParam;

void InitCaptureState(void) {
    sIsThreadCreated = 0;
    sCapParam.mActiveFlag = 0;
}
