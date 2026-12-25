#include "ov007/code_0215a9cc.h"
#include "wireless_library_init_and_messaging.h"
#include "code_020645f0.h"
#include "code_02064698.h"
#include "code_0206b374.h"
#include "code_020bd3bc.h"
#include "code_020bde30.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "hash_digest_and_scan_match.h"
#include "ov007/code_0215a0a0_ov007.h"
#include "ov007/code_0215b578.h"

void ReceiveP2pPowerOffReply(WirelessMessage *reply) {
    if (FinishWirelessPowerOff(reply) != 0) {
        gP2pWork->mState = P2P_STATE_HW_ON;
    }
}

void NopP2pIndication(void) {}

void ReceiveP2pResetReply(WirelessMessage *reply) {
    s32 (*callback)();
    struct P2pWork *work;
    s32 target;
    u16 measureResult;
    ScanParam *scanParam;
    u8 buffer[2];
    u16 result;

    if (FinishWirelessReset(reply) == 0) {
        return;
    }
    callback = gP2pWork->mEventCallback;
    if (callback != NULL) {
        callback(reply);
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
            measureResult = MeasureNextP2pChannel(1);
            if (measureResult == 0x16) {
                SetP2pError(measureResult, 0x1e);
                return;
            }
            if (measureResult == 2) {
                return;
            }
            SetP2pError(measureResult, 0x1e);
            return;
        case P2P_STATE_CHILD:
            gP2pWork->mChannel = GetWirelessNextChannel(work->mChannel);
            SetWirelessScanParam(gP2pWork->mChannel);
            if (gP2pWork->mAutoRole == 1) {
                scanParam = GetWirelessScanParam();
                scanParam->mMaxChannelTime = PickWirelessShortScanPeriod();
            }
            if (StartWirelessScan(ReceiveP2pScanReply, &result) != 0) {
                return;
            }
            SetP2pError(result, 0xa);
            return;
    }
}

void ReceiveP2pMeasureReply(WirelessMessage *reply) {
    s32 error;
    u32 busyRatio;
    struct P2pWork *work;
    s32 channel;
    u16 result;
    struct P2pWork *failWork;
    struct P2pWork *startWork;
    ParentParameter *parentParam;
    s32 errorApi;
    u16 buffer[3];

    error = reply->mResultCode;
    if (error != NULL) {
        errorApi = reply->mCommand;
        SetP2pError(error, errorApi);
        return;
    }
    busyRatio = reply->mBusyRatio;
    work = gP2pWork;
    channel = reply->mReplyState;
    if (work->mMinBusyRatio > busyRatio) {
        work->mMinBusyRatio = busyRatio;
        gP2pWork->mChannel = channel;
    }
    result = MeasureNextP2pChannel(channel + 1);
    if (result == 0x16) {
        startWork = gP2pWork;
        InitWirelessParentParam(startWork->mChannel, startWork->mParentParam);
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
    failWork = gP2pWork;
    if (failWork->mHasError == TRUE) {
        return;
    }
    failWork->mHasError = TRUE;
    gP2pWork->mErrorCode = result;
    gP2pWork->mErrorApi = 0x1e;
}

void ReceiveP2pParentParamReply(WirelessMessage *reply) {
    u8 buffer[4];

    if (FinishWirelessSetParentParam(reply) == 0) {
        return;
    }
    gP2pWork->mParentTimer = 0x384;
    StartWirelessParent(ReceiveP2pStartParentReply, buffer);
}

void ReceiveP2pStartParentReply(WirelessMessage *event) {
    u16 result;
    s32 disconnectResult;

    if (FinishWirelessStartParent(event) == 0) {
        return;
    }
    switch (event->mReplyState) {
        case 0:
            switch (gP2pWork->mTargetState) {
                case P2P_STATE_HW_ON:
                    if (gP2pWork->mResetPending == 0) {
                        gP2pWork->mResetPending = 1;
                    }
                    break;
                case P2P_STATE_PARENT:
                    result = SetPortCallback(5, (WirelessMessageCallback) ReceiveP2pData, 0);
                    if (result != 0) {
                        return;
                    }
                    StartWirelessMp(ReceiveP2pStartMpReply, gP2pWork->mRecvBuffer, (u16) gP2pWork->mRecvBufferSize,
                                    gP2pWork->mSendBuffer, gP2pWork->mSendBufferSize, 0, &result);
                    break;
                case P2P_STATE_CHILD:
                    if (gP2pWork->mResetPending == 0) {
                        gP2pWork->mResetPending = 1;
                    }
                    break;
            }
            break;
        case 2:
            break;
        case 7:
            if (gP2pWork->mChildFilterCallback != NULL && gP2pWork->mChildFilterCallback(event) == 0) {
                disconnectResult = WM_Disconnect(0, event->mChildAid);
                if (disconnectResult == 2) {
                    return;
                }
                if (gP2pWork->mHasError == TRUE) {
                    return;
                }
                gP2pWork->mHasError = TRUE;
                gP2pWork->mErrorCode = disconnectResult;
                gP2pWork->mErrorApi = 0xd;
                return;
            }
            if (gP2pWork->mEventCallback != NULL) {
                gP2pWork->mEventCallback(event);
            }
            AddWirelessChild(event->mChildAid);
            break;
        case 9:
            if (gP2pWork->mAutoRole == 0) {
                return;
            }
            if (GetWirelessChildMask() != 0) {
                return;
            }
            if (gP2pWork->mHasError == TRUE) {
                return;
            }
            gP2pWork->mHasError = TRUE;
            gP2pWork->mErrorCode = 0x14;
            gP2pWork->mErrorApi = 8;
            break;
    }
}

static inline s32 TrySwitchP2pToParent(void) {
    u8 buffer[2];

    if (gP2pWork->mAutoRole != 0) {
        gP2pWork->mScanCount = gP2pWork->mScanCount + 1;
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
    if (StartWirelessScan(ReceiveP2pScanReply, result) == 0) {
        SetP2pError(*result, 0xa);
    }
}

void ReceiveP2pScanReply(WirelessMessage *reply) {
    s32 (*filter)();
    u8 buffer[2];
    u16 result;
    u8 endBuffer[2];
    u16 retryResult;
    u16 doneResult;

    if (FinishWirelessStartScan(reply) == 0) {
        return;
    }
    switch (gP2pWork->mTargetState) {
        default:
            return;
        case P2P_STATE_HW_ON:
            if (gP2pWork->mResetPending == 0) {
                gP2pWork->mResetPending = 1;
            }
            return;
        case P2P_STATE_PARENT:
            StopWirelessScan(ReceiveP2pEndScanReply, buffer);
            return;
        case P2P_STATE_CHILD:
            switch (reply->mReplyState) {
                default:
                    return;
                case 5:
                    if (IsScanGameInfoMatch(GetWirelessScanResult()) != 0 && gP2pWork->mGameFoundCallback != NULL) {
                        gP2pWork->mGameFoundCallback(GetWirelessScanResult());
                    }
                    if (IsWirelessScanGgidMatch(RELAY_GGID) != 0 && (GetWirelessScanResult()->mAttribute & 1) != 0) {
                        filter = gP2pWork->mParentFilterCallback;
                        if (filter != NULL && filter(reply) == 0) {
                            if (TrySwitchP2pToParent() != 0) {
                                return;
                            }
                            ScanNextP2pChannel(&result);
                            return;
                        }
                        StopWirelessScan(ReceiveP2pEndScanReply, endBuffer);
                    } else {
                        if (TrySwitchP2pToParent() != 0) {
                            return;
                        }
                        ScanNextP2pChannel(&retryResult);
                    }
                    DC_InvalidateRange(GetWirelessScanResult(), 0xc0);
                    return;
                case 4:
                    if (TrySwitchP2pToParent() != 0) {
                        return;
                    }
                    ScanNextP2pChannel(&doneResult);
                    return;
            }
            break;
    }
}
