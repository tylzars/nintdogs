#include "code_020643cc.h"
#include "console_type_detection.h"

s32 func_020643cc(void) {
    return *(vu16 *) SYSTEM_WORK_PTR->mNvramUserInfo.mMacAddress != 0;
}
