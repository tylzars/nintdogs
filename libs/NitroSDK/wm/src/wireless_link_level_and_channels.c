#include "wireless_link_level_and_channels.h"
#include "console_type_detection.h"
#include "wireless_library_init_and_messaging.h"

s32 WMi_CheckInitialized(void);

u16 WM_GetAllowedChannel(void) {
    if (WMi_CheckInitialized() != 0) {
        return ALLOWED_CHANNELS_NOT_READY;
    }
    return SYSTEM_WORK_PTR->mNvramUserInfo.mAllowedChannel;
}
