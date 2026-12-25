#include "Text/debug_text_screen.h"
#include "link_level_beacon_period.h"
#include "wireless_status_read.h"
#include "indication_and_port_callbacks.h"
#include "Wireless/relay_p2p_parent_replies.h"

struct P2pWork *gP2pWork = NULL;
struct WirelessSsid gP2pConnectSsid = {0};

char *gP2pStateNames[6] = {"HW_OFF", "HW_ON", "PARENT", "CHILD", "BUSY", "ERROR"};

void ReceiveP2pEndScanReply(WirelessMessage *reply) {
    u16 result;
    u8 buffer[2];
    u16 connectResult;

    if (!FinishWirelessStopScan(reply)) {
        return;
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
            result = MeasureNextP2pChannel(1);
            if (result == P2P_NO_MORE_CHANNELS) {
                SetP2pError(result, WIRELESS_API_MEASURE_CHANNEL);
                return;
            }
            if (result == 2) {
                return;
            }
            SetP2pError(result, WIRELESS_API_MEASURE_CHANNEL);
            return;
        case P2P_STATE_CHILD:
            gP2pConnectSsid.mTagFirst = 3;
            gP2pConnectSsid.mTagSecond = 6;
            gP2pConnectSsid.mTagThird = 0;
            if (!StartWirelessConnect(ReceiveP2pConnectReply, &gP2pConnectSsid, &connectResult)) {
                return;
            }
            gP2pWork->mChannel = GetWirelessScanResult()->mChannel;
            return;
    }
}

void ReceiveP2pConnectReply(WirelessMessage *reply) {
    u16 result;

    if (FinishWirelessConnect(reply)) {
        switch (gP2pWork->mTargetState) {
            case P2P_STATE_HW_ON:
            case P2P_STATE_PARENT:
                RequestP2pReset_inline();
                return;
            case P2P_STATE_CHILD:
                switch (reply->mReplyState) {
                    case 7:
                        if (gP2pWork->mEventCallback != NULL) {
                            gP2pWork->mEventCallback(reply);
                        }
                        if (gP2pWork->mState == P2P_STATE_CHILD) {
                            return;
                        }
                        result = SetPortCallback(5, ReceiveP2pData, NULL);
                        if (result != 0) {
                            return;
                        }
                        StartWirelessMp(ReceiveP2pStartMpReply, gP2pWork->mRecvBuffer, (u16) gP2pWork->mRecvBufferSize,
                                        gP2pWork->mSendBuffer, gP2pWork->mSendBufferSize, 0, &result);
                        return;
                    case 9:
                        SetP2pError(0x14, WIRELESS_API_START_CONNECT);
                        return;
                    case 0:
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    case 5:
                    case 6:
                    case 8:
                    default:
                        break;
                }
                break;
        }
    } else {
        if (gP2pWork->mAutoRole == 1) {
            RequestP2pReset_inline();
            return;
        }
        if (reply->mResultCode == 0xb) {
            SetP2pError(reply->mResultCode, reply->mCommand);
        } else if (reply->mResultCode == 0xc) {
            SetP2pError(reply->mResultCode, reply->mCommand);
        } else if (reply->mResultCode == 1) {
            SetP2pError(reply->mResultCode, reply->mCommand);
        }
    }
}

void ReceiveP2pStartMpReply(WirelessMessage *reply) {
    if (!FinishWirelessStartMp(reply)) {
        return;
    }
    switch (reply->mState) {
        case 0xa:
            switch (gP2pWork->mTargetState) {
                case P2P_STATE_PARENT:
                case P2P_STATE_CHILD:
                    break;
                default:
                    return;
                case P2P_STATE_HW_ON:
                    RequestP2pReset_inline();
                    return;
            }
            gP2pWork->mSendReady = TRUE;
            gP2pWork->mState = gP2pWork->mTargetState;
            if (gP2pWork->mEventCallback != NULL) {
                gP2pWork->mEventCallback(reply);
            }
            return;
        case 0xb:
            break;
        case 0xc:
            break;
    }
}

void ReceiveP2pSendReply(s32 result) {
    gP2pWork->mSendReady = TRUE;
    if (gP2pWork->mEventCallback != NULL) {
        gP2pWork->mEventCallback(result);
    }
}

void ReceiveP2pData(WirelessMessage *message) {
    if (message->mResultCode != 0) {
        return;
    }
    if (message->mState == 7) {
        return;
    }
    switch (message->mState) {
        default:
            return;
        case 0x15:
            switch (gP2pWork->mState) {
                default:
                    return;
                case P2P_STATE_PARENT:
                    if (gP2pWork->mReceiveCallback != NULL) {
                        gP2pWork->mReceiveCallback(message->mAid, message->mData, message->mLength);
                    }
                    return;
                case P2P_STATE_CHILD:
                    if (gP2pWork->mReceiveCallback != NULL) {
                        gP2pWork->mReceiveCallback(0, message->mData, message->mLength);
                    }
                    return;
            }
            break;
        case 9:
// a station left: the receive callback gets no data
            switch (gP2pWork->mState) {
                default:
                    return;
                case P2P_STATE_PARENT:
                    if (gP2pWork->mReceiveCallback != NULL) {
                        gP2pWork->mReceiveCallback(message->mAid, NULL, 0);
                    }
                    return;
                case P2P_STATE_CHILD:
                    if (gP2pWork->mReceiveCallback != NULL) {
                        gP2pWork->mReceiveCallback(0, NULL, 0);
                    }
                    return;
            }
            break;
    }
}

static inline BOOL IsP2pStatusConnected(void) {
    if (gP2pWork->mState == P2P_STATE_PARENT) {
        if (GetWirelessChildMask() != 0) {
            return TRUE;
        }
    } else if (gP2pWork->mState == P2P_STATE_CHILD) {
        return TRUE;
    }
    return FALSE;
}

u8 PrintP2pStatus(u8 line) {
    WMStatus wmStatus;

    if (gP2pWork == NULL) {
        return line;
    }
    if (WM_ReadStatus(&wmStatus) == 0) {
        PrintDebugText(0, line, "WM_STAT = %d, %s\n", wmStatus.mState, GetWirelessEventName(wmStatus.mState));
        PrintDebugText(1, line + 1, "API = %d, %s\n", wmStatus.mBusyApiid, GetWirelessApiName(wmStatus.mBusyApiid));
        line += 2;
    } else {
        PrintDebugText(0, line, "WM not Initialized\n");
        line++;
    }
    PrintDebugText(0, line, "%s", GetWirelessStateName());
    PrintDebugText(0, line + 2, "CUR:%s TAR:%s", gP2pStateNames[gP2pWork->mState],
                   gP2pStateNames[gP2pWork->mTargetState]);
    PrintDebugText(1, line + 3, "CNCT:%1d ", IsP2pStatusConnected());
    PrintDebugText(1, line + 4, "AID:%02d CHAN:%02d LNK:%1d", GetWirelessAid(), gP2pWork->mChannel, GetLinkLevel());
    PrintDebugText(1, line + 5, "ERR:%1d CODE:%2d API:%2d", gP2pWork->mHasError, gP2pWork->mErrorCode,
                   gP2pWork->mErrorApi);
    line += 6;
    if (gP2pWork->mAutoRole == 1 && gP2pWork->mState == P2P_STATE_PARENT) {
        PrintDebugText(1, line, "BEACON:%2d PTN:%1d SEQ:%1d", gP2pWork->mBeaconCount, gP2pWork->mPatternIndex,
                       gP2pWork->mSequenceIndex);
        line++;
    }
    return line;
}
