#include "code_02080d64.h"
#include "console_type_detection.h"

u64 func_02080d64(void) {
    NvramUserInfo *v1;

    v1 = &SYSTEM_WORK_PTR->mNvramUserInfo;
    return v1->mUnk_68;
}
