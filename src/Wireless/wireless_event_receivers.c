#include "wireless_status_read.h"
#include "indication_and_port_callbacks.h"
#include "Wireless/wireless_measure_start.h"

void ReceiveWirelessEndScanReply(WirelessMessage *result) {
    u8 errorBuf[2];
    u16 connectError[1];

    if (!FinishWirelessStopScan(result)) {
        return;
    }
    switch (gWirelessLink->mNextState) {
        case WIRELESS_LINK_READY:
            PowerOffWireless(ReceiveWirelessPowerOffReply, errorBuf);
            return;
        case WIRELESS_LINK_PARENT:
            StartWirelessChannelMeasure_inline();
            return;
        case WIRELESS_LINK_CHILD:
            if (!StartWirelessConnect(ReceiveWirelessConnectEvent,
                                      gWirelessLink->mIsListedParent == TRUE ? &gWirelessLink->mConnectSsid : NULL,
                                      connectError)) {
                return;
            }
            gWirelessLink->mChannel = GetWirelessScanResult()->mChannel;
            return;
    }
}

void ReceiveWirelessConnectEvent(WirelessMessage *result) {
    u16 error;

    if (FinishWirelessConnect(result)) {
        switch (gWirelessLink->mNextState) {
            case WIRELESS_LINK_READY:
            case WIRELESS_LINK_PARENT:
                RequestWirelessReset_inline();
                break;
            case WIRELESS_LINK_CHILD:
                switch (result->mReplyState) {
                    case WIRELESS_EVENT_CONNECTED:
                        if (gWirelessLink->mEventCallback != NULL) {
                            gWirelessLink->mEventCallback(result);
                        }
                        if (gWirelessLink->mState == WIRELESS_LINK_CHILD) {
                            return;
                        }
                        error = SetPortCallback(WIRELESS_LINK_PORT, ReceiveWirelessPortEvent, NULL);
                        if (error != 0) {
                            return;
                        }
                        StartWirelessMp(ReceiveWirelessMpReply, gWirelessLink->mRecvBuffer,
                                        (u16) gWirelessLink->mRecvSize, gWirelessLink->mSendBuffer,
                                        gWirelessLink->mSendSize, 0, &error);
                        return;
                    case WIRELESS_EVENT_DISCONNECTED:
                        SetWirelessError_inline(0x14, WIRELESS_API_START_CONNECT);
                        return;
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    case 5:
                    case 6:
                    case 8:
                        break;
                }
                break;
        }
    } else {
        if (gWirelessLink->mAutoConnect == TRUE) {
            RequestWirelessReset_inline();
            return;
        }
        if (result->mResultCode == 0xb) {
            SetWirelessError_inline(result->mResultCode, result->mCommand);
        } else if (result->mResultCode == 0xc) {
            SetWirelessError_inline(result->mResultCode, result->mCommand);
        } else if (result->mResultCode == 1) {
            SetWirelessError_inline(result->mResultCode, result->mCommand);
        }
    }
}

void ReceiveWirelessMpReply(WirelessMessage *result) {
    if (!FinishWirelessStartMp(result)) {
        return;
    }
    switch (result->mState) {
        case WIRELESS_EVENT_MP_START:
            switch (gWirelessLink->mNextState) {
                case WIRELESS_LINK_READY:
                    RequestWirelessReset_inline();
                    return;
                case WIRELESS_LINK_PARENT:
                case WIRELESS_LINK_CHILD:
                    gWirelessLink->mCanSend = TRUE;
                    gWirelessLink->mState = gWirelessLink->mNextState;
                    if (gWirelessLink->mEventCallback != NULL) {
                        gWirelessLink->mEventCallback(result);
                    }
                    return;
            }
            break;
        case WIRELESS_EVENT_MPEND_IND:
            break;
        case WIRELESS_EVENT_MP_IND:
            break;
    }
}

void ReceiveWirelessSendReply(s32 record) {
    void (*callback)();

    gWirelessLink->mCanSend = TRUE;
    callback = gWirelessLink->mEventCallback;
    if (callback == NULL) {
        return;
    }
    callback(record);
}

void ReceiveWirelessPortEvent(WirelessMessage *event) {
    if (event->mResultCode != 0) {
        return;
    }
    if (event->mState == WIRELESS_EVENT_CONNECTED) {
        return;
    }
    switch (event->mState) {
        default:
            return;
        case WIRELESS_EVENT_PORT_RECV:
            switch (gWirelessLink->mState) {
                default:
                    return;
                case WIRELESS_LINK_PARENT:
                    if (gWirelessLink->mReceiveCallback == NULL) {
                        return;
                    }
                    gWirelessLink->mReceiveCallback(event->mAid, event->mData, event->mLength);
                    return;
                case WIRELESS_LINK_CHILD:
                    if (gWirelessLink->mReceiveCallback == NULL) {
                        return;
                    }
                    gWirelessLink->mReceiveCallback(0, event->mData, event->mLength);
                    return;
            }
            break;
        case WIRELESS_EVENT_DISCONNECTED:
            switch (gWirelessLink->mState) {
                default:
                    return;
                case WIRELESS_LINK_PARENT:
                    if (gWirelessLink->mReceiveCallback == NULL) {
                        return;
                    }
                    gWirelessLink->mReceiveCallback(event->mAid, 0, 0);
                    return;
                case WIRELESS_LINK_CHILD:
                    if (gWirelessLink->mReceiveCallback == NULL) {
                        return;
                    }
                    gWirelessLink->mReceiveCallback(0, 0, 0);
                    return;
            }
            break;
    }
}

u8 PrintWirelessLinkStatus(u8 line) {
    WMStatus status;

    if (gWirelessLink == NULL) {
        return line;
    }
    if (WM_ReadStatus(&status) == 0) {
        line += 2;
    } else {
        line++;
    }
    line += 6;
    if (gWirelessLink->mAutoConnect == TRUE && gWirelessLink->mState == WIRELESS_LINK_PARENT) {
        line++;
    }
    return line + 1;
}
