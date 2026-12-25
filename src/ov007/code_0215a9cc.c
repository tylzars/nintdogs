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

void ReceiveP2pPowerOffReply(struct Unk020c0410 *reply) {
    if (func_020c0410(reply) != 0) {
        gP2pWork->mState = P2P_STATE_HW_ON;
    }
}

void NopP2pIndication(void) {}

void ReceiveP2pResetReply(struct Unk020bfe18 *reply) {
    s32 (*callback)();
    struct P2pWork *work;
    s32 target;
    u16 measureResult;
    struct Unk02155680 *scanParam;
    s32 scanResult;
    u8 buffer[2];
    u16 result;

    if (func_020bfe18(reply) == 0) {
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
            func_020c0448(ReceiveP2pPowerOffReply, buffer);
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
            gP2pWork->mChannel = func_020bfba4(work->mChannel);
            func_020bf9a8(gP2pWork->mChannel);
            if (gP2pWork->mAutoRole == 1) {
                scanParam = func_020c0828();
                scanParam->mUnk_06 = func_020bfb34();
            }
            if (func_020c0088(ReceiveP2pScanReply, &result) != 0) {
                return;
            }
            scanResult = result;
            SetP2pError(scanResult, 0xa);
            return;
    }
}

void ReceiveP2pMeasureReply(struct Unk020bd9bc *reply) {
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

    error = reply->mUnk_02;
    if (error != NULL) {
        errorApi = reply->mUnk_00;
        SetP2pError(error, errorApi);
        return;
    }
    busyRatio = reply->mUnk_0a;
    work = gP2pWork;
    channel = reply->mUnk_08;
    if (work->mMinBusyRatio > busyRatio) {
        work->mMinBusyRatio = busyRatio;
        gP2pWork->mChannel = channel;
    }
    result = MeasureNextP2pChannel(channel + 1);
    if (result == 0x16) {
        startWork = gP2pWork;
        func_020bfa14(startWork->mChannel, startWork->mParentParam);
        if (gP2pWork->mAutoRole == 1) {
            parentParam = func_020c0834();
            parentParam->mBeaconPeriod = func_020bfb6c();
        }
        func_020bfc20(ReceiveP2pParentParamReply, buffer);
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

void ReceiveP2pParentParamReply(struct Unk020bfbe8 *reply) {
    u8 buffer[4];

    if (func_020bfbe8(reply) == 0) {
        return;
    }
    gP2pWork->mParentTimer = 0x384;
    func_020c01fc(ReceiveP2pStartParentReply, buffer);
}

void ReceiveP2pStartParentReply(struct Unk020be218 *event) {
    u16 result;
    s32 disconnectResult;

    if (func_020c0178(event) == 0) {
        return;
    }
    switch (event->mUnk_08) {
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
                    func_020bfd2c(ReceiveP2pStartMpReply, gP2pWork->mRecvBuffer, (u16) gP2pWork->mRecvBufferSize,
                                  gP2pWork->mSendBuffer, (u16) gP2pWork->mSendBufferSize, 0, &result);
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
                disconnectResult = WM_Disconnect(0, event->mUnk_10);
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
            func_020c07c8(event->mUnk_10);
            break;
        case 9:
            if (gP2pWork->mAutoRole == 0) {
                return;
            }
            if (func_020c07ec() != 0) {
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
            func_020c002c(ReceiveP2pEndScanReply, buffer);
            return TRUE;
        }
    }
    return FALSE;
}

static inline void ScanNextP2pChannel(u16 *result) {
    struct Unk02155680 *scanParam;

    gP2pWork->mChannel = func_020bfba4(gP2pWork->mChannel);
    func_020bf9a8(gP2pWork->mChannel);
    if (gP2pWork->mAutoRole == 1) {
        scanParam = func_020c0828();
        scanParam->mUnk_06 = func_020bfb34();
    }
    if (func_020c0088(ReceiveP2pScanReply, result) == 0) {
        SetP2pError(*result, 0xa);
    }
}

void ReceiveP2pScanReply(struct Unk020bde30 *reply) {
    s32 (*filter)();
    u8 buffer[2];
    u16 result;
    u8 endBuffer[2];
    u16 retryResult;
    u16 doneResult;

    if (func_020c0050(reply) == 0) {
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
            func_020c002c(ReceiveP2pEndScanReply, buffer);
            return;
        case P2P_STATE_CHILD:
            switch (reply->mUnk_08) {
                default:
                    return;
                case 5:
                    if (IsScanGameInfoMatch(func_020c081c()) != 0 && gP2pWork->mGameFoundCallback != NULL) {
                        gP2pWork->mGameFoundCallback(func_020c081c());
                    }
                    if (func_020bf97c(RELAY_GGID) != 0 && (func_020c081c()->mUnk_4b & 1) != 0) {
                        filter = gP2pWork->mParentFilterCallback;
                        if (filter != NULL && filter(reply) == 0) {
                            if (TrySwitchP2pToParent() != 0) {
                                return;
                            }
                            ScanNextP2pChannel(&result);
                            return;
                        }
                        func_020c002c(ReceiveP2pEndScanReply, endBuffer);
                    } else {
                        if (TrySwitchP2pToParent() != 0) {
                            return;
                        }
                        ScanNextP2pChannel(&retryResult);
                    }
                    DC_InvalidateRange(func_020c081c(), 0xc0);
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
