#include "mac_address_getter.h"
#include "console_type_detection.h"
#include "card_common_init.h"

void MI_CpuCopy8(const void *srcp, void *dstp, u32 c);

// Copies the 6-byte MAC address from the fixed system block into macAddress.
void OS_GetMacAddress(void *macAddress) {
    MI_CpuCopy8(SYSTEM_WORK_PTR->mNvramUserInfo.mMacAddress, macAddress, 6);
}
