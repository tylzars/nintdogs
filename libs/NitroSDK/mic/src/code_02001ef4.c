#include "code_02001ef4.h"
#include "console_type_detection.h"

void *func_02001ef4(void) {
    return *(void *volatile *) &SYSTEM_WORK_PTR->mMicLastAddress;
}
