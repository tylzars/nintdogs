#include "microphone_last_sample_address.h"
#include "console_type_detection.h"

void *MIC_GetLastSamplingAddress(void) {
    return SYSTEM_WORK_PTR->mMicLastAddress;
}
