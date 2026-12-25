#include "ov007/code_0215a0a0_ov007.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "wireless_library_init_and_messaging.h"
#include "code_02064280.h"
#include "code_02064584.h"
#include "code_020645f0.h"
#include "code_020bd3bc.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "ov007/code_0215a9cc.h"

struct P2pWork *gP2pWork = NULL;
struct WirelessSsid gP2pConnectSsid = {0};

char *gP2pStateNames[6] = {"HW_OFF", "HW_ON", "PARENT", "CHILD", "BUSY", "ERROR"};

void ReceiveP2pEndScanReply(WirelessMessage *reply) {
    struct P2pWork *work;
    s32 target;
    u16 result;
    u8 buffer[2];
    u16 connectResult;

    if (FinishWirelessStopScan(reply) == 0) {
        return;
    }
    work = gP2pWork;
    target = work->mTargetState;
    switch (target) {
        default:
            return;
        case P2P_STATE_HW_ON:
            PowerOffWireless(ReceiveP2pPowerOffReply, buffer);
            return;
        case P2P_STATE_PARENT:
            work->mChannel = 0;
            gP2pWork->mMinBusyRatio = 0x65;
            result = MeasureNextP2pChannel(1);
            if (result == 0x16) {
                SetP2pError(result, 0x1e);
                return;
            }
            if (result == 2) {
                return;
            }
            SetP2pError(result, 0x1e);
            return;
        case P2P_STATE_CHILD:
            gP2pConnectSsid.mTagFirst = 3;
            gP2pConnectSsid.mTagSecond = 6;
            gP2pConnectSsid.mTagThird = 0;
            if (StartWirelessConnect(ReceiveP2pConnectReply, &gP2pConnectSsid, &connectResult) == 0) {
                return;
            }
            gP2pWork->mChannel = GetWirelessScanResult()->mChannel;
            return;
    }
}

void ReceiveP2pConnectReply(WirelessMessage *reply) {
    s32 (*callback)();
    u16 result;

    if (FinishWirelessConnect(reply) != 0) {
        switch (gP2pWork->mTargetState) {
            case P2P_STATE_HW_ON:
            case P2P_STATE_PARENT:
                if (gP2pWork->mResetPending == 0) {
                    gP2pWork->mResetPending = 1;
                }
                return;
            case P2P_STATE_CHILD:
                switch (reply->mReplyState) {
                    case 7:
                        callback = gP2pWork->mEventCallback;
                        if (callback != NULL) {
                            callback(reply);
                        }
                        if (gP2pWork->mState == P2P_STATE_CHILD) {
                            return;
                        }
                        result = SetPortCallback(5, (WirelessMessageCallback) ReceiveP2pData, 0);
                        if (result != 0) {
                            return;
                        }
                        StartWirelessMp(ReceiveP2pStartMpReply, gP2pWork->mRecvBuffer, (u16) gP2pWork->mRecvBufferSize,
                                        gP2pWork->mSendBuffer, gP2pWork->mSendBufferSize, 0, &result);
                        return;
                    case 9:
                        SetP2pError(0x14, 0xc);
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
            if (gP2pWork->mResetPending == 0) {
                gP2pWork->mResetPending = 1;
            }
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
    s32 event;
    struct P2pWork *work;
    s32 target;
    struct P2pWork *startedWork;
    s32 (*callback)();

    if (FinishWirelessStartMp(reply) == 0) {
        return;
    }
    event = reply->mState;
    switch (event) {
        case 0xa:
            work = gP2pWork;
            target = work->mTargetState;
            switch (target) {
                case P2P_STATE_PARENT:
                case P2P_STATE_CHILD:
                    break;
                default:
                    return;
                case P2P_STATE_HW_ON:
                    if (work->mResetPending == 0) {
                        work->mResetPending = 1;
                    }
                    return;
            }
            work->mSendReady = TRUE;
            startedWork = gP2pWork;
            startedWork->mState = startedWork->mTargetState;
            callback = gP2pWork->mEventCallback;
            if (callback == NULL) {
                return;
            }
            callback(reply);
            return;
        case 0xb:
            break;
        case 0xc:
            break;
    }
}

void ReceiveP2pSendReply(s32 result) {
    s32 (*callback)();

    gP2pWork->mSendReady = TRUE;
    callback = gP2pWork->mEventCallback;
    if (callback == NULL) {
        return;
    }
    callback(result);
}

void ReceiveP2pData(WirelessMessage *message) {
    s32 event;
    struct P2pWork *work;
    s32 state;
    s32 (*parentReceive)();
    s32 (*childReceive)();
    struct P2pWork *leaveWork;
    s32 leaveState;
    s32 (*parentLeave)();
    s32 (*childLeave)();

    if (message->mResultCode != 0) {
        return;
    }
    event = message->mState;
    if (event == 7) {
        return;
    }
    switch (event) {
        default:
            return;
        case 0x15:
            work = gP2pWork;
            state = work->mState;
            switch (state) {
                default:
                    return;
                case P2P_STATE_PARENT:
                    parentReceive = work->mReceiveCallback;
                    if (parentReceive == NULL) {
                        return;
                    }
                    parentReceive(message->mAid, message->mData, message->mLength);
                    return;
                case P2P_STATE_CHILD:
                    childReceive = work->mReceiveCallback;
                    if (childReceive == NULL) {
                        return;
                    }
                    childReceive(0, message->mData, message->mLength);
                    return;
            }
            break;
        case 9:
            leaveWork = gP2pWork;
            leaveState = leaveWork->mState;
            switch (leaveState) {
                default:
                    return;
                case P2P_STATE_PARENT:
                    parentLeave = leaveWork->mReceiveCallback;
                    if (parentLeave == NULL) {
                        return;
                    }
                    parentLeave(message->mAid, 0, 0);
                    return;
                case P2P_STATE_CHILD:
                    childLeave = leaveWork->mReceiveCallback;
                    if (childLeave == NULL) {
                        return;
                    }
                    childLeave(0, 0, 0);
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

    if (gP2pWork == 0) {
        return line;
    }
    if (WM_ReadStatus(&wmStatus) == 0) {
        PrintDebugText(0, line, "WM_STAT = %d, %s\n", wmStatus.mState, GetWirelessEventName(wmStatus.mState));
        PrintDebugText(1, line + 1, "API = %d, %s\n", wmStatus.mUnk_02, GetWirelessApiName(wmStatus.mUnk_02));
        line += 2;
    } else {
        PrintDebugText(0, line, "WM not Initialized\n");
        line += 1;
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
        line += 1;
    }
    return line;
}
