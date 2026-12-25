#include "link_level_beacon_period.h"
#include "console_type_detection.h"
#include "wireless_library_init_and_messaging.h"
#include "mac_address_getter.h"

void DC_InvalidateRange(void *startAddr, u32 nBytes);
WMArm9Buf *WMi_GetSystemWork(void);
s32 WMi_CheckInitialized(void);
void OS_GetMacAddress(void *macAddress);

u16 GetLinkLevel(void) {
    WMArm9Buf *work = WMi_GetSystemWork();
    u16 state;

    if (WMi_CheckInitialized() != 0) {
        return 0;
    }
    DC_InvalidateRange(work->mStatusArea, 2);
    state = work->mStatusArea->mState;
    switch (state) {
        case 9:
            DC_InvalidateRange(&work->mStatusArea->mConnectedChildren, 2);
            if (work->mStatusArea->mConnectedChildren == 0) {
                return 0;
            }
        case 10:
        case 11:
            DC_InvalidateRange(&work->mStatusArea->mLinkLevel, 2);
            return work->mStatusArea->mLinkLevel;
        default:
            return 0;
    }
}

u16 WM_GetDispersionBeaconPeriod(void) {
    u8 address[6];
    s32 index;
    u16 sum;

    OS_GetMacAddress(address);
    for (index = 0, sum = 0; index < 6; index++) {
        sum += address[index];
    }
    sum += SYSTEM_WORK_PTR->mVblankCount;
    sum *= 7;
    return sum % 20 + 200;
}
