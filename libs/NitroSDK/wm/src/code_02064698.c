#include "code_02064698.h"
#include "wireless_library_init_and_messaging.h"

s32 WM_Disconnect(WirelessMessageCallback callback, u32 aid) {
    WMArm9Buf *v3;
    WMStatus *v1;
    s32 v2;

    v3 = WMi_GetSystemWork();
    v2 = WMi_CheckStateEx(5, 7, 9, 8, 10, 11);
    if (v2 != 0) {
        return v2;
    }
    v1 = v3->mStatusArea;
    if (v1->mState == 7 || v1->mState == 9) {
        if (aid < 1 || aid > 15) {
            return 6;
        }
        DC_InvalidateRange(&v1->mConnectedChildren, 2);
        if ((v3->mStatusArea->mConnectedChildren & (1 << aid)) == 0) {
            return 7;
        }
    } else {
        if (aid != 0) {
            return 6;
        }
    }
    WMi_SetCallbackTable(13, callback);
    v2 = SendWirelessCommand(13, 1, 1 << aid);
    if (v2 == 0) {
        v2 = 2;
    }
    return v2;
}
