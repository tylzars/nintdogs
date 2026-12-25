#include "wireless_disconnect_request.h"

s32 WM_Disconnect(WirelessMessageCallback callback, u32 aid) {
    WMArm9Buf *work;
    WMStatus *status;
    s32 result;

    work = WMi_GetSystemWork();
    result = WMi_CheckStateEx(5, 7, 9, 8, 10, 11);
    if (result != 0) {
        return result;
    }
    status = work->mStatusArea;
    if (status->mState == 7 || status->mState == 9) {
        if (aid < 1 || aid > 15) {
            return 6;
        }
        DC_InvalidateRange(&status->mConnectedChildren, 2);
        if ((work->mStatusArea->mConnectedChildren & (1 << aid)) == 0) {
            return 7;
        }
    } else {
        if (aid != 0) {
            return 6;
        }
    }
    WMi_SetCallbackTable(13, callback);
    result = SendWirelessCommand(13, 1, 1 << aid);
    if (result == 0) {
        result = 2;
    }
    return result;
}
