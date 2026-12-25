#include "Wireless/relay_p2p_parent_replies.h"
#include "indication_and_port_callbacks.h"
#include "wireless_disconnect_request.h"
#include "Wireless/scan_game_info_match.h"
#include "Wireless/peer_link_control.h"

void ReceiveP2pPowerOffReply(WirelessMessage *reply) {
    if (FinishWirelessPowerOff(reply)) {
        gP2pWork->mState = P2P_STATE_HW_ON;
    }
}

void NopP2pIndication(void) {}

void ReceiveP2pResetReply(WirelessMessage *reply) {
    u16 measureResult;
    ScanParam *scanParam;
    u8 buffer[2];
    u16 result;

    if (!FinishWirelessReset(reply)) {
        return;
    }
    if (gP2pWork->mEventCallback != NULL) {
        gP2pWork->mEventCallback(reply);
    }
    switch (gP2pWork->mTargetState) {
        default:
            return;
        case P2P_STATE_HW_ON:
            PowerOffWireless(ReceiveP2pPowerOffReply, buffer);
            return;
        case P2P_STATE_PARENT:
            gP2pWork->mChannel = 0;
            gP2pWork->mMinBusyRatio = 0x65;
            measureResult = MeasureNextP2pChannel(1);
            if (measureResult == P2P_NO_MORE_CHANNELS) {
                SetP2pError(measureResult, WIRELESS_API_MEASURE_CHANNEL);
                return;
            }
            if (measureResult == 2) {
                return;
            }
            SetP2pError(measureResult, WIRELESS_API_MEASURE_CHANNEL);
            return;
        case P2P_STATE_CHILD:
            gP2pWork->mChannel = GetWirelessNextChannel(gP2pWork->mChannel);
            SetWirelessScanParam(gP2pWork->mChannel);
            if (gP2pWork->mAutoRole == 1) {
                scanParam = GetWirelessScanParam();
                scanParam->mMaxChannelTime = PickWirelessShortScanPeriod();
            }
            if (StartWirelessScan(ReceiveP2pScanReply, &result)) {
                return;
            }
            SetP2pError(result, WIRELESS_API_START_SCAN);
            return;
    }
}

void ReceiveP2pMeasureReply(WirelessMessage *reply) {
    s32 error;
    u32 busyRatio;
    s32 channel;
    u16 result;
    ParentParameter *parentParam;
    s32 errorApi;
    u16 buffer[3];

    error = reply->mResultCode;
    if (error != 0) {
        errorApi = reply->mCommand;
        SetP2pError(error, errorApi);
        return;
    }
    busyRatio = reply->mBusyRatio;
    channel = reply->mReplyState;
    if (gP2pWork->mMinBusyRatio > busyRatio) {
        gP2pWork->mMinBusyRatio = busyRatio;
        gP2pWork->mChannel = channel;
    }
    result = MeasureNextP2pChannel(channel + 1);
    if (result == P2P_NO_MORE_CHANNELS) {
        InitWirelessParentParam(gP2pWork->mChannel, gP2pWork->mParentParam);
        if (gP2pWork->mAutoRole == 1) {
            parentParam = GetWirelessParentParam();
            parentParam->mBeaconPeriod = PickWirelessBeaconPeriod();
        }
        SetWirelessParentParam(ReceiveP2pParentParamReply, buffer);
        return;
    }
    if (result == 2) {
        return;
    }
    SetP2pError(result, WIRELESS_API_MEASURE_CHANNEL);
}

void ReceiveP2pParentParamReply(WirelessMessage *reply) {
    u8 buffer[4];

    if (!FinishWirelessSetParentParam(reply)) {
        return;
    }
    gP2pWork->mParentTimer = 0x384;
    StartWirelessParent(ReceiveP2pStartParentReply, buffer);
}

void ReceiveP2pStartParentReply(WirelessMessage *reply) {
    u16 result;
    s32 disconnectResult;

    if (!FinishWirelessStartParent(reply)) {
        return;
    }
    switch (reply->mReplyState) {
        case 0:
            switch (gP2pWork->mTargetState) {
                case P2P_STATE_HW_ON:
                    RequestP2pReset_inline();
                    break;
                case P2P_STATE_PARENT:
                    result = SetPortCallback(5, ReceiveP2pData, NULL);
                    if (result != 0) {
                        return;
                    }
                    StartWirelessMp(ReceiveP2pStartMpReply, gP2pWork->mRecvBuffer, (u16) gP2pWork->mRecvBufferSize,
                                    gP2pWork->mSendBuffer, gP2pWork->mSendBufferSize, 0, &result);
                    break;
                case P2P_STATE_CHILD:
                    RequestP2pReset_inline();
                    break;
            }
            break;
        case 2:
            break;
        case 7:
            if (gP2pWork->mChildFilterCallback != NULL && gP2pWork->mChildFilterCallback(reply) == FALSE) {
                disconnectResult = WM_Disconnect(NULL, reply->mChildAid);
                if (disconnectResult == 2) {
                    return;
                }
                SetP2pError(disconnectResult, WIRELESS_API_DISCONNECT);
                return;
            }
            if (gP2pWork->mEventCallback != NULL) {
                gP2pWork->mEventCallback(reply);
            }
            AddWirelessChild(reply->mChildAid);
            break;
        case 9:
            if (gP2pWork->mAutoRole == 0) {
                return;
            }
            if (GetWirelessChildMask() != 0) {
                return;
            }
            SetP2pError(0x14, WIRELESS_API_START_PARENT);
            break;
    }
}

static inline BOOL TrySwitchP2pToParent(void) {
    u8 buffer[2];

    if (gP2pWork->mAutoRole != 0) {
        gP2pWork->mScanCount++;
        if (gP2pWork->mScanCount > gP2pWork->mScanLimit) {
            gP2pWork->mScanCount = 0;
            gP2pWork->mTargetState = P2P_STATE_PARENT;
            StopWirelessScan(ReceiveP2pEndScanReply, buffer);
            return TRUE;
        }
    }
    return FALSE;
}

static inline void ScanNextP2pChannel(u16 *result) {
    ScanParam *scanParam;

    gP2pWork->mChannel = GetWirelessNextChannel(gP2pWork->mChannel);
    SetWirelessScanParam(gP2pWork->mChannel);
    if (gP2pWork->mAutoRole == 1) {
        scanParam = GetWirelessScanParam();
        scanParam->mMaxChannelTime = PickWirelessShortScanPeriod();
    }
    if (!StartWirelessScan(ReceiveP2pScanReply, result)) {
        SetP2pError(*result, WIRELESS_API_START_SCAN);
    }
}

void ReceiveP2pScanReply(WirelessMessage *reply) {
    u8 buffer[2];
    u16 result;
    u8 endBuffer[2];
    u16 retryResult;
    u16 doneResult;

    if (!FinishWirelessStartScan(reply)) {
        return;
    }
    switch (gP2pWork->mTargetState) {
        default:
            return;
        case P2P_STATE_HW_ON:
            RequestP2pReset_inline();
            return;
        case P2P_STATE_PARENT:
            StopWirelessScan(ReceiveP2pEndScanReply, buffer);
            return;
        case P2P_STATE_CHILD:
            switch (reply->mReplyState) {
                default:
                    return;
                case 5:
                    if (IsScanGameInfoMatch(GetWirelessScanResult()) && gP2pWork->mGameFoundCallback != NULL) {
                        gP2pWork->mGameFoundCallback(GetWirelessScanResult());
                    }
                    if (IsWirelessScanGgidMatch(RELAY_GGID) && (GetWirelessScanResult()->mAttribute & 1) != 0) {
                        if (gP2pWork->mParentFilterCallback != NULL &&
                            gP2pWork->mParentFilterCallback(reply) == FALSE) {
                            if (TrySwitchP2pToParent()) {
                                return;
                            }
                            ScanNextP2pChannel(&result);
                            return;
                        }
                        StopWirelessScan(ReceiveP2pEndScanReply, endBuffer);
                    } else {
                        if (TrySwitchP2pToParent()) {
                            return;
                        }
                        ScanNextP2pChannel(&retryResult);
                    }
                    DC_InvalidateRange(GetWirelessScanResult(), 0xc0);
                    return;
                case 4:
                    if (TrySwitchP2pToParent()) {
                        return;
                    }
                    ScanNextP2pChannel(&doneResult);
                    return;
            }
            break;
    }
}
