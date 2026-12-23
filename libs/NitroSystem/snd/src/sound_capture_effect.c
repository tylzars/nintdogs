#include "sound_capture_effect.h"

extern s32 sCaptureClearedWord;
extern CaptureParam sCapParam;

void InitCaptureState(void) {
    sCaptureClearedWord = 0;
    sCapParam.mActiveFlag = 0;
}
