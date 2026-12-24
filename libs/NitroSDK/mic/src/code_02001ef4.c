#include "code_02001ef4.h"
#include "console_type_detection.h"

void *MIC_GetLastSamplingAddress(void) {
    return SYSTEM_WORK_PTR->mMicLastAddress;
}
