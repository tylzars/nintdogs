#include "Wireless/peer_link_control.h"
#include "System/game_heap_helpers.h"
#include "tick_counter_timer_reservation.h"
#include "indication_and_port_callbacks.h"
#include "Wireless/relay_p2p_parent_replies.h"

const struct P2pParentPattern gP2pParentPatterns[4] = {{{0, 1, 1, 1}}, {{1, 0, 1, 1}}, {{1, 1, 0, 1}}, {{1, 1, 1, 0}}};

void InitP2p(s32 *heap, ParentParameter *parentParam) {
    struct P2pWork *work;
    s32 sendSize;
    s32 childSize;
    u32 recvSize;
    u32 otherSize;

    work = HeapAlloc(heap, sizeof(struct P2pWork));
    gP2pWork = work;
    work->mState = P2P_STATE_HW_OFF;
    gP2pWork->mParentParam = parentParam;
    gP2pWork->mSendReady = FALSE;
    gP2pWork->mReceiveCallback = NULL;
    gP2pWork->mEventCallback = NULL;
    gP2pWork->mChildFilterCallback = NULL;
    gP2pWork->mParentFilterCallback = NULL;
    gP2pWork->mGameFoundCallback = NULL;
    sendSize = (parentParam->mParentMaxSize + 0x23) & ~0x1f;
    childSize = (parentParam->mChildMaxSize + 0x21) & ~0x1f;
    if (sendSize <= childSize) {
        sendSize = childSize;
    }
    gP2pWork->mSendBufferSize = sendSize;
    gP2pWork->mSendBuffer = HeapAllocAligned(heap, gP2pWork->mSendBufferSize, 0x20);
    recvSize = ((parentParam->mChildMaxSize + 0xe) * parentParam->mMaxEntry + 0x29 & ~0x1f) << 1;
    otherSize = ((parentParam->mParentMaxSize + 0x55) & ~0x1f) << 1;
    if (recvSize <= otherSize) {
        recvSize = otherSize;
    }
    gP2pWork->mRecvBufferSize = recvSize;
    gP2pWork->mRecvBuffer = HeapAllocAligned(heap, gP2pWork->mRecvBufferSize, 0x20);
    gP2pWork->mChannel = 0;
    gP2pWork->mAutoRole = 0;
    gP2pWork->mResetPending = FALSE;
    ResetWirelessState();
}

void UpdateP2p(void) {
    u8 buffer[4];
    BOOL request;

    request = gP2pWork->mResetPending;
    if (request != 0 && request == TRUE && ResetWireless(ReceiveP2pResetReply, buffer)) {
        gP2pWork->mState = P2P_STATE_BUSY;
    }
    gP2pWork->mResetPending = FALSE;
    if (gP2pWork->mAutoRole != 1) {
        return;
    }
    if (gP2pWork->mState != P2P_STATE_PARENT) {
        return;
    }
    if (GetWirelessChildMask() != 0) {
        return;
    }
// a parent no child has joined may turn into a child, by the current pattern
    gP2pWork->mParentTimer -= 0x10;
    if (gP2pWork->mParentTimer >= 0) {
        return;
    }
    gP2pWork->mSequenceIndex++;
    if (gP2pWork->mSequenceIndex >= 4) {
        gP2pWork->mSequenceIndex = 0;
        gP2pWork->mPatternIndex = OS_GetTick() & 3;
    }
    if (gP2pParentPatterns[gP2pWork->mPatternIndex].mKeepParent[gP2pWork->mSequenceIndex] != 0) {
        gP2pWork->mParentTimer = 0x384;
        return;
    }
    gP2pWork->mTargetState = P2P_STATE_CHILD;
    RequestP2pReset_inline();
}

BOOL StartP2pHardware(void) {
    struct P2pWork *work;
    u16 buffer[2];

    work = gP2pWork;
    if (work->mState == P2P_STATE_HW_OFF) {
        work->mHasError = FALSE;
        gP2pWork->mErrorCode = 0;
        gP2pWork->mErrorApi = 0;
        if (!InitWireless(2, buffer)) {
            return FALSE;
        }
        return EnableWireless(ReceiveP2pEnableReply, buffer);
    }
    return FALSE;
}

BOOL StopP2pHardware(void) {
    struct P2pWork *work;
    u8 buffer[4];

    work = gP2pWork;
    if (work->mState == P2P_STATE_HW_ON) {
        work->mState = P2P_STATE_BUSY;
        if (!PowerOnWireless(ReceiveP2pShutdownPowerOnReply, buffer)) {
            return FALSE;
        }
        gP2pWork->mTargetState = P2P_STATE_HW_OFF;
        return TRUE;
    }
    return FALSE;
}

BOOL StartP2pAsChild(void) {
    struct P2pWork *work;
    u8 buffer[4];

    work = gP2pWork;
    if (work->mState != P2P_STATE_HW_ON) {
        return FALSE;
    }
    work->mAutoRole = 0;
    gP2pWork->mTargetState = P2P_STATE_CHILD;
    gP2pWork->mState = P2P_STATE_BUSY;
    PowerOnWireless(ReceiveP2pPowerOnReply, buffer);
    return TRUE;
}

// Resets the link when the library is doing anything that a reset ends.
static inline void ResetP2pToHardwareOn_inline(void) {
    ReadWirelessStatusWrapper();
    switch (GetWirelessState()) {
        case WIRELESS_STATE_IDLE:
        case WIRELESS_STATE_PARENT:
        case WIRELESS_STATE_MP_PARENT:
        case WIRELESS_STATE_MP_PARENT_KS:
        case WIRELESS_STATE_SCAN:
        case WIRELESS_STATE_CHILD:
        case WIRELESS_STATE_MP_CHILD:
        case WIRELESS_STATE_MP_CHILD_KS:
        case WIRELESS_STATE_DCF_CHILD:
            gP2pWork->mState = P2P_STATE_BUSY;
            gP2pWork->mTargetState = P2P_STATE_HW_ON;
            RequestP2pReset_inline();
            break;
    }
}

void DisconnectP2p(void) {
    if (gP2pWork->mHasError) {
        gP2pWork->mHasError = FALSE;
        gP2pWork->mErrorCode = 0;
        gP2pWork->mErrorApi = 0;
    }
    switch (gP2pWork->mState) {
        case P2P_STATE_HW_OFF:
        case P2P_STATE_HW_ON:
            break;
        case P2P_STATE_BUSY:
            ResetP2pToHardwareOn_inline();
            break;
        case P2P_STATE_PARENT:
        case P2P_STATE_CHILD:
            ResetP2pToHardwareOn_inline();
            break;
    }
}

s32 GetP2pState(void) {
    return gP2pWork->mState;
}

s32 GetP2pAid(void) {
    return GetWirelessAid();
}

BOOL IsP2pConnected(void) {
    s32 state;

    state = gP2pWork->mState;
    if (state == P2P_STATE_PARENT) {
        if (GetWirelessChildMask() != 0) {
            return TRUE;
        }
    } else if (state == P2P_STATE_CHILD) {
        return TRUE;
    }
    return FALSE;
}

BOOL HasP2pError(void) {
    return gP2pWork->mHasError;
}

s32 GetP2pErrorCode(void) {
    return gP2pWork->mErrorCode;
}

void SendP2pParentData(void *data, u16 size) {
    struct P2pWork *work;

    if (size > GetWirelessParentParam()->mParentMaxSize) {
        return;
    }
    work = gP2pWork;
    if (!work->mSendReady) {
        return;
    }
    work->mSendReady = FALSE;
    if (SetMPDataToPortEx((WirelessMessageCallback) ReceiveP2pSendReply, NULL, data, size, 0xffff, 5, 2) != 2) {
        gP2pWork->mSendReady = TRUE;
    }
}

void SendP2pChildData(void *data, u16 size) {
    struct P2pWork *work;

    if (size > GetWirelessScanResult()->mChildMaxSize) {
        return;
    }
    work = gP2pWork;
    if (!work->mSendReady) {
        return;
    }
    work->mSendReady = FALSE;
    if (SetMPDataToPortEx((WirelessMessageCallback) ReceiveP2pSendReply, NULL, data, size, 0xffff, 5, 2) != 2) {
        gP2pWork->mSendReady = TRUE;
    }
}

void SetP2pReceiveCallback(s32 (*callback)()) {
    gP2pWork->mReceiveCallback = callback;
}

void SetP2pEventCallback(s32 (*callback)()) {
    gP2pWork->mEventCallback = callback;
}

void SetP2pParentFilterCallback(s32 (*callback)()) {
    gP2pWork->mParentFilterCallback = callback;
}

void SetP2pGameFoundCallback(s32 (*callback)()) {
    gP2pWork->mGameFoundCallback = callback;
}

void ReceiveP2pEnableReply(WirelessMessage *reply) {
    if (FinishWirelessEnable(reply)) {
        gP2pWork->mState = P2P_STATE_HW_ON;
    }
}

void ReceiveP2pShutdownPowerOnReply(WirelessMessage *reply) {
    u8 buffer[4];

    if (!FinishWirelessPowerOn(reply)) {
        return;
    }
    ReleaseWireless(ReceiveP2pEndReply, buffer);
}

void ReceiveP2pEndReply(WirelessMessage *reply) {
    if (FinishWirelessRelease(reply)) {
        gP2pWork->mState = P2P_STATE_HW_OFF;
    }
}

void ReceiveP2pPowerOnReply(WirelessMessage *reply) {
    s32 target;
    s32 indResult;
    struct P2pWork *work;
    u16 errorCode;
    BOOL indDone;
    u16 measureResult;
    s32 childInd;
    struct P2pWork *childWork;
    u16 childError;
    BOOL childDone;
    ScanParam *scanParam;
    u8 buffer[2];
    u16 result;

    if (!FinishWirelessPowerOn(reply)) {
        return;
    }
    target = gP2pWork->mTargetState;
    switch (target) {
        default:
            return;
        case P2P_STATE_HW_ON:
            PowerOffWireless(ReceiveP2pPowerOffReply, buffer);
            return;
        case P2P_STATE_PARENT:
            indResult = SetIndCallback((WirelessMessageCallback) NopP2pIndication);
            if (indResult != 0) {
                work = gP2pWork;
                errorCode = indResult;
                if (work->mHasError != TRUE) {
                    work->mHasError = TRUE;
                    gP2pWork->mErrorCode = errorCode;
                    gP2pWork->mErrorApi = WIRELESS_API_INDICATION;
                }
                indDone = FALSE;
            } else {
                indDone = TRUE;
            }
            if (!indDone) {
                return;
            }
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
            childInd = SetIndCallback((WirelessMessageCallback) NopP2pIndication);
            if (childInd != 0) {
                childWork = gP2pWork;
                childError = childInd;
                if (childWork->mHasError != TRUE) {
                    childWork->mHasError = TRUE;
                    gP2pWork->mErrorCode = childError;
                    gP2pWork->mErrorApi = WIRELESS_API_INDICATION;
                }
                childDone = FALSE;
            } else {
                childDone = TRUE;
            }
            if (!childDone) {
                return;
            }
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
