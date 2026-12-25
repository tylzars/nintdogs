#include "nvram_mac_address_check.h"
#include "console_type_detection.h"

BOOL IsNvramMacAddressSet(void) {
    return *(vu16 *) SYSTEM_WORK_PTR->mNvramUserInfo.mMacAddress != 0;
}
