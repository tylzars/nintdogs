#include "wireless_state_connection_and_data_requests.h"
#include "wireless_scan_and_connect.h"
#include "multiplay_buffer_size_query.h"

void WMi_SetCallbackTable(u32 id, WirelessMessageCallback callback);
s32 SendWirelessCommand(u32 id, u16 paramNum, ...);
s32 WMi_CheckStateEx(s32 paramNum, ...);
WMArm9Buf *WMi_GetSystemWork(void);
s32 GetMPReceiveBufferSize(void);
void DC_InvalidateRange(void *startAddr, u32 nBytes);
s32 GetMPSendBufferSize(void);
void DC_StoreRange(const void *startAddr, u32 nBytes);
s32 WM_Init(void *wmSysBuf, u16 dmaNo);
s32 WMi_CheckIdle(void);

s32 MeasureChannel(WirelessMessageCallback callback, u16 ccaMode, u16 edThreshold, u16 channel, u16 measureTime) {
    WMArm9Buf *work;
    u16 *request;
    s32 result;

    work = WMi_GetSystemWork();
    result = WMi_CheckStateEx(1, 2);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(30, callback);
    request = work->mRequestArea;
    request[0] = 30;
    request[1] = ccaMode;
    request[2] = edThreshold;
    request[3] = channel;
    request[4] = measureTime;
    result = SendWirelessCommand(30, 0);
    if (result == 0) {
        return 2;
    }
    return result;
}

s32 StartMPEx(WirelessMessageCallback callback, void *recvBuffer, s32 recvSize, void *sendBuffer, u16 sendSize,
              u16 mpFreq, u16 defaultRetryCount, u32 minPollBmpMode, u32 singlePacketMode, u32 fixFreqMode,
              u32 ignoreFatalError) {
    WMArm9Buf *work;
    s32 result;

    work = WMi_GetSystemWork();
    result = WMi_CheckStateEx(2, 7, 8);
    if (result != 0) {
        return result;
    }
    DC_InvalidateRange(&work->mStatusArea->mOwnMemberIndex, 2);
    DC_InvalidateRange(&work->mStatusArea->mPwrMgtMode, 2);
    if (work->mStatusArea->mOwnMemberIndex != 0) {
        if (work->mStatusArea->mPwrMgtMode != 1) {
            return 3;
        }
    }
    DC_InvalidateRange(&work->mStatusArea->mMpFlag, 4);
    if (work->mStatusArea->mMpFlag == 1) {
        return 3;
    }
    if (recvSize < GetMPReceiveBufferSize()) {
        return 6;
    }
    if (recvSize & 0x3f) {
        return 6;
    }
    if (sendSize < GetMPSendBufferSize()) {
        return 6;
    }
    if ((sendSize & 0x1f) != 0) {
        return 6;
    }
    WMi_SetCallbackTable(14, callback);
    result = SendWirelessCommand(14, 10, recvBuffer, (u32) recvSize >> 1, sendBuffer, (u16) sendSize, mpFreq,
                                 defaultRetryCount, minPollBmpMode, singlePacketMode, fixFreqMode, ignoreFatalError);
    if (result == 0) {
        return 2;
    }
    return result;
}

s32 SetMPDataToPortEx(WirelessMessageCallback callback, void *arg, void *data, u16 size, u16 aidBits, u16 port,
                      u16 prio) {
    WMArm9Buf *work;
    s32 result;
    s32 isParent;
    u16 sendSizeLimit;
    u16 childBitmap;
    WMStatus *status;

    childBitmap = 1;
    work = WMi_GetSystemWork();
    status = work->mStatusArea;
    result = WMi_CheckStateEx(2, 9, 10);
    if (result != 0) {
        return result;
    }
    DC_InvalidateRange(&status->mMpSendSize, 2);
    sendSizeLimit = status->mMpSendSize;
    DC_InvalidateRange(&status->mOwnMemberIndex, 2);
    isParent = status->mOwnMemberIndex == 0;
    if (isParent == 1) {
        DC_InvalidateRange(&status->mConnectedChildren, 2);
        childBitmap = status->mConnectedChildren;
        DC_InvalidateRange(&status->mMpReadyBitmap, 2);
    }
    if (data == NULL) {
        return 6;
    }
    if (childBitmap == 0) {
        return 7;
    }
    DC_InvalidateRange(&status->mMpSendBuf, 2);
    if (data == status->mMpSendBuf) {
        return 6;
    }
    if (size + (isParent != 0 ? 4 : 2) > sendSizeLimit) {
        return 6;
    }
    if (size == 0) {
        return 6;
    }
    DC_StoreRange(data, size);
    result = SendWirelessCommand(15, 7, data, size, aidBits, port, prio, callback, arg);
    if (result == 0) {
        return 2;
    }
    return result;
}

// Enables the wireless hardware (command 3). Needs state 0.
s32 WM_Enable(WirelessMessageCallback callback) {
    WMArm9Buf *work;
    s32 result;

    result = WMi_CheckStateEx(1, WIRELESS_UNIT_PHASE_DISABLED);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_ID_ACTIVATE, callback);
    work = WMi_GetSystemWork();
    result = SendWirelessCommand(WIRELESS_REQUEST_ID_ACTIVATE, 3, work->mWM7, work->mStatusArea, work->mMessageArea);
    if (result == 0) {
        return 2;
    }
    return result;
}

// Disables the wireless hardware (command 4). Needs state 1.
s32 WM_Disable(WirelessMessageCallback callback) {
    s32 result;

    result = WMi_CheckStateEx(1, WIRELESS_UNIT_PHASE_ENABLED);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_ID_DEACTIVATE, callback);
    result = SendWirelessCommand(WIRELESS_REQUEST_ID_DEACTIVATE, 0);
    if (result == 0) {
        return 2;
    }
    return result;
}

s32 WM_PowerOn(WirelessMessageCallback callback) {
    s32 result = WMi_CheckStateEx(1, WIRELESS_UNIT_PHASE_ENABLED);

    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_ID_RADIO_ON, callback);
    result = SendWirelessCommand(WIRELESS_REQUEST_ID_RADIO_ON, 0);
    if (result == 0) {
        return 2;
    }
    return result;
}

s32 WM_PowerOff(WirelessMessageCallback callback) {
    s32 result = WMi_CheckStateEx(1, WIRELESS_UNIT_PHASE_POWERED_ON);

    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_ID_RADIO_OFF, callback);
    result = SendWirelessCommand(WIRELESS_REQUEST_ID_RADIO_OFF, 0);
    if (result == 0) {
        return 2;
    }
    return result;
}

// Sets up the system buffer with WM_Init, then starts the wireless hardware (command 0).
s32 WM_Initialize(void *wmSysBuf, WirelessMessageCallback callback, u16 dmaNo) {
    WMArm9Buf *work;
    s32 result;

    result = WM_Init(wmSysBuf, dmaNo);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_ID_POWER_UP_STACK, callback);
    work = WMi_GetSystemWork();
    result =
        SendWirelessCommand(WIRELESS_REQUEST_ID_POWER_UP_STACK, 3, work->mWM7, work->mStatusArea, work->mMessageArea);
    if (result == 0) {
        return 2;
    }
    return result;
}

// Resets the wireless state back to idle (command 1). Needs state 2 or later.
s32 WM_Reset(WirelessMessageCallback callback) {
    s32 result;

    result = WMi_CheckIdle();
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_ID_RESTART, callback);
    result = SendWirelessCommand(WIRELESS_REQUEST_ID_RESTART, 0);
    if (result == 0) {
        return 2;
    }
    return result;
}

// Shuts the wireless hardware down (command 2). Needs state 2.
s32 WM_End(WirelessMessageCallback callback) {
    s32 result;

    result = WMi_CheckStateEx(1, WIRELESS_UNIT_PHASE_POWERED_ON);
    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_ID_CLOSE_STACK, callback);
    result = SendWirelessCommand(WIRELESS_REQUEST_ID_CLOSE_STACK, 0);
    if (result == 0) {
        return 2;
    }
    return result;
}

// Sets the parent parameters (command 7). Needs state 2; game info and beacon data sizes are limited to 0x200 bytes.
s32 WM_SetParentParameter(WirelessMessageCallback callback, ParentParameter *pparaBuf) {
    s32 result;

    result = WMi_CheckStateEx(1, WIRELESS_UNIT_PHASE_POWERED_ON);
    if (result != 0) {
        return result;
    }
    if (pparaBuf == NULL) {
        return 6;
    }
    if (pparaBuf->mUserGameInfoLength != 0) {
        if (pparaBuf->mUserGameInfo == NULL) {
            return 6;
        }
    }
    if (pparaBuf->mParentMaxSize + (pparaBuf->mKsFlag != 0 ? 0x2a : 0) > 0x200 ||
        pparaBuf->mChildMaxSize + (pparaBuf->mKsFlag != 0 ? 6 : 0) > 0x200) {
        return 6;
    }
    WmCheckParentParameter(pparaBuf);
    WMi_SetCallbackTable(WIRELESS_REQUEST_ID_CONFIGURE_HOST, callback);
    DC_StoreRange(pparaBuf, 0x40);
    if (pparaBuf->mUserGameInfoLength != 0) {
        DC_StoreRange(pparaBuf->mUserGameInfo, pparaBuf->mUserGameInfoLength);
    }
    result = SendWirelessCommand(WIRELESS_REQUEST_ID_CONFIGURE_HOST, 1, pparaBuf);
    if (result == 0) {
        return 2;
    }
    return result;
}

u32 WmCheckParentParameter(const ParentParameter *param) {
    if (param->mUserGameInfoLength > GAME_INFO_LENGTH_LIMIT) {
        return FALSE;
    }
    if (param->mBeaconPeriod < BEACON_PERIOD_MIN || param->mBeaconPeriod > BEACON_PERIOD_MAX) {
        return FALSE;
    }
    if (param->mChannel < 1 || param->mChannel > CHANNEL_NUMBER_LIMIT) {
        return FALSE;
    }
    return TRUE;
}

s32 StartParentEx(WirelessMessageCallback callback, s32 powerSave) {
    s32 result = WMi_CheckStateEx(1, WIRELESS_UNIT_PHASE_POWERED_ON);

    if (result != 0) {
        return result;
    }
    WMi_SetCallbackTable(WIRELESS_REQUEST_ID_OPEN_HOST, callback);
    result = SendWirelessCommand(WIRELESS_REQUEST_ID_OPEN_HOST, 1, powerSave);
    if (result == 0) {
        return 2;
    }
    return result;
}
