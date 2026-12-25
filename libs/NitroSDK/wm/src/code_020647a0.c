#include "code_020647a0.h"
#include "code_020652a4.h"
#include "code_02065508.h"

WMArm9Buf *WMi_GetSystemWork(void);
s32 WMi_CheckStateEx(s32 paramNum, ...);
void WMi_SetCallbackTable(u32 id, WirelessMessageCallback callback);
s32 SendWirelessCommand(u32 id, u16 paramNum, ...);
void MI_CpuCopy8(const void *srcp, void *dstp, u32 c);
void MI_CpuFill8(void *dstp, u32 data, u32 size);
void DC_StoreRange(const void *startAddr, u32 nBytes);

s32 StartScan(WirelessMessageCallback callback, void *param) {
    ScanParam *scanParam = param;
    WirelessScanRequest *request;
    s32 result = WMi_CheckStateEx(3, WIRELESS_UNIT_PHASE_POWERED_ON, WIRELESS_UNIT_PHASE_SCAN_START_EXTRA,
                                  WIRELESS_UNIT_PHASE_SCANNING);

    if (result != 0) {
        return result;
    }
    if (scanParam == NULL) {
        return 6;
    }
    if (scanParam->mScanBuf == NULL) {
        return 6;
    }
    if (scanParam->mChannel < 1 || scanParam->mChannel > 14) {
        return 6;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_ID_BEGIN_SEARCH, callback);
    request = WMi_GetSystemWork()->mRequestArea;
    request->mRequestId = WIRELESS_REQUEST_ID_BEGIN_SEARCH;
    request->mChannel = scanParam->mChannel;
    request->mScanBuf = scanParam->mScanBuf;
    request->mMaxChannelTime = scanParam->mMaxChannelTime;
    request->mBssid[0] = scanParam->mBssid[0];
    request->mBssid[1] = scanParam->mBssid[1];
    request->mBssid[2] = scanParam->mBssid[2];
    request->mBssid[3] = scanParam->mBssid[3];
    request->mBssid[4] = scanParam->mBssid[4];
    request->mBssid[5] = scanParam->mBssid[5];
    result = SendWirelessCommand(WIRELESS_REQUEST_ID_BEGIN_SEARCH, 0);
    if (result == 0) {
        return 2;
    }
    return result;
}

s32 WM_EndScan(WirelessMessageCallback callback) {
    s32 result;

    result = WMi_CheckStateEx(1, WIRELESS_UNIT_PHASE_SCANNING);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_ID_STOP_SEARCH, callback);
    result = SendWirelessCommand(WIRELESS_REQUEST_ID_STOP_SEARCH, 0);
    if (result == 0) {
        return 2;
    }
    return result;
}

s32 StartConnectEx(WirelessMessageCallback callback, void *info, void *ssid, s32 powerSave, u16 authMode) {
    u16 *infoWords = info;
    WirelessConnectRequest *request;
    s32 result = WMi_CheckStateEx(1, WIRELESS_UNIT_PHASE_POWERED_ON);

    if (result != 0) {
        return result;
    }
    if (infoWords == NULL) {
        return 6;
    }
    DC_StoreRange(infoWords, *infoWords << 1);
    WMi_SetCallbackTable(WIRELESS_REQUEST_ID_ENTER_HOST, callback);
    request = WMi_GetSystemWork()->mRequestArea;
    request->mRequestId = WIRELESS_REQUEST_ID_ENTER_HOST;
    request->mInfo = infoWords;
    if (ssid != NULL) {
        MI_CpuCopy8(ssid, request->mSsid, 0x18);
    } else {
        MI_CpuFill8(request->mSsid, 0, 0x18);
    }
    request->mPowerSave = powerSave;
    request->mAuthMode = authMode;
    result = SendWirelessCommand(WIRELESS_REQUEST_ID_ENTER_HOST, 0);
    if (result == 0) {
        return 2;
    }
    return result;
}
