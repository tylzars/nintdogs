#include "code_02080d64.h"
#include "console_type_detection.h"

u64 GetClockOffset(void) {
    NvramUserInfo *info;

    info = &SYSTEM_WORK_PTR->mNvramUserInfo;
    return info->mClockOffset;
}
