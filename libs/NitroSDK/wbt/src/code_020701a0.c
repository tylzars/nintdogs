#include "code_020701a0.h"
#include "code_02071254.h"
#include "code_02070054.h"

void EndSleep(void) {
    NNSi_SndCaptureEndSleep();
}

u32 GetRequestId(void) {
    return gRequestId;
}
