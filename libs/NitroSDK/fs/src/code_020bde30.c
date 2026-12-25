#include "code_020bde30_inline.h"
#include "wireless_library_init_and_messaging.h"
#include "code_020645f0.h"
#include "code_02064698.h"
#include "code_0206b374.h"
#include "code_02080f80.h"
#include "code_020bd3bc.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "hash_digest_and_scan_match.h"

void ReceiveWirelessPowerOffReply(WirelessMessage *result) {
    if (FinishWirelessPowerOff(result) != 0) {
        gWirelessLink->mState = WIRELESS_LINK_READY;
    }
}

void NopWirelessIndication(void) {}

void ReceiveWirelessResetReply(WirelessMessage *result) {
    u8 errorBuf[2];

    if (FinishWirelessReset(result) == 0) {
        return;
    }
    if (gWirelessLink->mEventCallback != NULL) {
        gWirelessLink->mEventCallback(result);
    }
    switch (gWirelessLink->mNextState) {
        case WIRELESS_LINK_READY:
            PowerOffWireless(ReceiveWirelessPowerOffReply, errorBuf);
            return;
        case WIRELESS_LINK_PARENT:
            StartWirelessChannelMeasure_inline();
            return;
        case WIRELESS_LINK_CHILD:
            StartWirelessNextChannelScan_inline();
            return;
    }
}

void ReceiveWirelessMeasureReply(WirelessMessage *result) {
    u16 error;
    u16 load;
    u16 channel;
    u16 errorBuf[3];

    if (result->mResultCode != 0) {
        SetWirelessError_inline(result->mResultCode, result->mCommand);
        return;
    }
    load = result->mBusyRatio;
    channel = result->mReplyState;
    if (gWirelessLink->mBestChannelLoad > load) {
        gWirelessLink->mBestChannelLoad = load;
        gWirelessLink->mChannel = channel;
    }
    error = StartNextWirelessMeasure_inline(channel + 1);
    if (error == 0x16) {
        InitWirelessParentParam(gWirelessLink->mChannel, gWirelessLink->mParentParam);
        if (gWirelessLink->mAutoConnect == TRUE) {
            GetWirelessParentParam()->mBeaconPeriod = PickWirelessBeaconPeriod();
        }
        SetWirelessParentParam(ReceiveWirelessParamReply, errorBuf);
        return;
    }
    if (error == 2) {
        return;
    }
    SetWirelessError_inline(error, WIRELESS_API_MEASURE_CHANNEL);
}

void ReceiveWirelessParamReply(WirelessMessage *result) {
    u8 errorBuf[4];

    if (FinishWirelessSetParentParam(result) == 0) {
        return;
    }
    gWirelessLink->mTurnTimer = WIRELESS_PARENT_TURN_TIME;
    StartWirelessParent(ReceiveWirelessParentEvent, errorBuf);
}

void ReceiveWirelessParentEvent(WirelessMessage *event) {
    s32 isAllowedSsid;
    s32 error;
    u16 portError;

    if (FinishWirelessStartParent(event) == 0) {
        return;
    }
    switch (event->mReplyState) {
        case WIRELESS_EVENT_PARENT_START:
            switch (gWirelessLink->mNextState) {
                case WIRELESS_LINK_READY:
                    RequestWirelessReset_inline();
                    return;
                case WIRELESS_LINK_PARENT:
                    portError = SetPortCallback(WIRELESS_LINK_PORT, ReceiveWirelessPortEvent, NULL);
                    if (portError != 0) {
                        return;
                    }
                    StartWirelessMp(ReceiveWirelessMpReply, gWirelessLink->mRecvBuffer, (u16) gWirelessLink->mRecvSize,
                                    gWirelessLink->mSendBuffer, gWirelessLink->mSendSize, 0, &portError);
                    return;
                case WIRELESS_LINK_CHILD:
                    RequestWirelessReset_inline();
                    return;
            }
            return;
        case WIRELESS_EVENT_BEACON_SENT:
            return;
        case WIRELESS_EVENT_CONNECTED:
            if (gWirelessLink->mPlainPeerBlockTimer > 0) {
                isAllowedSsid = event->mPeerBytes[0] == 3 && event->mPeerBytes[1] == 6 && event->mPeerBytes[2] == 0;
                if (isAllowedSsid == 0) {
                    error = WM_Disconnect(NULL, event->mChildAid);
                    if (error == WIRELESS_CALL_QUEUED) {
                        return;
                    }
                    SetWirelessError_inline(error, WIRELESS_API_DISCONNECT);
                    return;
                }
            }
            if (gWirelessLink->mEventCallback != NULL) {
                gWirelessLink->mEventCallback(event);
            }
            AddWirelessChild(event->mChildAid);
            return;
        case WIRELESS_EVENT_DISCONNECTED:
            if (gWirelessLink->mAutoConnect == FALSE) {
                return;
            }
            if (GetWirelessChildMask() != 0) {
                return;
            }
            SetWirelessError_inline(0x14, WIRELESS_API_START_PARENT);
            return;
    }
}

void ReceiveWirelessScanReply(WirelessMessage *event) {
    u8 errorBuf[2];
    u8 listedError[2];
    u8 plainError[2];
    u8 ssidData[14];

    if (FinishWirelessStartScan(event) == 0) {
        return;
    }
    switch (gWirelessLink->mNextState) {
        case WIRELESS_LINK_READY:
            RequestWirelessReset_inline();
            return;
        case WIRELESS_LINK_PARENT:
            StopWirelessScan(ReceiveWirelessEndScanReply, errorBuf);
            return;
        case WIRELESS_LINK_CHILD:
            switch (event->mReplyState) {
                case WIRELESS_EVENT_PARENT_FOUND:
                    if (IsScanGameInfoMatch(GetWirelessScanResult()) != 0 && gWirelessLink->mScanCallback != NULL) {
                        gWirelessLink->mScanCallback(GetWirelessScanResult());
                    }
                    if (FindScanGgid(WIRELESS_LINK_GGID, GetWirelessScanResult(), &gWirelessLink->mConnectSsid, 5,
                                     ssidData) == 0) {
                        gWirelessLink->mIsListedParent = TRUE;
                        StopWirelessScan(ReceiveWirelessEndScanReply, listedError);
                    } else if (gWirelessLink->mPlainPeerBlockTimer <= 0 &&
                               IsWirelessScanGgidMatch(WIRELESS_LINK_GGID) != 0 &&
                               (GetWirelessScanResult()->mAttribute & WIRELESS_ATTRIBUTE_ENTRY) != 0) {
                        gWirelessLink->mIsListedParent = FALSE;
                        StopWirelessScan(ReceiveWirelessEndScanReply, plainError);
                    } else {
                        if (TrySwitchToWirelessParent_inline() != 0) {
                            return;
                        }
                        StartWirelessNextChannelScan_inline();
                    }
                    DC_InvalidateRange(GetWirelessScanResult(), 0xc0);
                    return;
                case WIRELESS_EVENT_PARENT_NOT_FOUND:
                    if (TrySwitchToWirelessParent_inline() != 0) {
                        return;
                    }
                    StartWirelessNextChannelScan_inline();
                    return;
            }
            break;
    }
}
