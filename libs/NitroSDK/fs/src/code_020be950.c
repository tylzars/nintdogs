#include "code_020be950.h"
#include "wireless_library_init_and_messaging.h"
#include "code_020645f0.h"
#include "code_020649cc.h"
#include "code_0206b374.h"
#include "code_020bd3bc.h"
#include "code_020bde30_inline.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"

const struct WirelessTurnPattern gWirelessTurnPatterns[4] = {
    {{0, 1, 1, 1}}, {{1, 0, 1, 1}}, {{1, 1, 0, 1}}, {{1, 1, 1, 0}}};

static inline void ResetWirelessLink_inline(void) {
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
            gWirelessLink->mState = WIRELESS_LINK_BUSY;
            gWirelessLink->mNextState = WIRELESS_LINK_READY;
            RequestWirelessReset_inline();
            break;
    }
}

static inline void DisconnectWirelessLink_inline(void) {
    if (gWirelessLink->mHasError != 0) {
        gWirelessLink->mHasError = FALSE;
        gWirelessLink->mErrorCode = 0;
        gWirelessLink->mErrorApi = 0;
    }
    switch (gWirelessLink->mState) {
        case WIRELESS_LINK_OFF:
        case WIRELESS_LINK_READY:
            break;
        case WIRELESS_LINK_BUSY:
            ResetWirelessLink_inline();
            break;
        case WIRELESS_LINK_PARENT:
        case WIRELESS_LINK_CHILD:
            ResetWirelessLink_inline();
            break;
    }
}

void DisconnectOrStopWirelessLink(s32 unused) {
    u8 errorBuf[4];

    DisconnectWirelessLink_inline();
    if (gWirelessLink->mState != WIRELESS_LINK_READY) {
        return;
    }
    gWirelessLink->mState = WIRELESS_LINK_BUSY;
    if (PowerOnWireless(ReceiveStopPowerOnReply, errorBuf) != 0) {
        gWirelessLink->mNextState = WIRELESS_LINK_OFF;
    }
}

void UpdateWirelessLink(void) {
    u8 errorBuf[4];

    if (gWirelessLink->mResetRequested != 0 && gWirelessLink->mResetRequested == 1 &&
        ResetWireless(ReceiveWirelessResetReply, errorBuf) != 0) {
        gWirelessLink->mState = WIRELESS_LINK_BUSY;
    }
    gWirelessLink->mResetRequested = 0;
    if (gWirelessLink->mPlainPeerBlockTimer > 0) {
        gWirelessLink->mPlainPeerBlockTimer--;
    }
    if (gWirelessLink->mAutoConnect != TRUE) {
        return;
    }
    if (gWirelessLink->mState != WIRELESS_LINK_PARENT) {
        return;
    }
    if (GetWirelessChildMask() != 0) {
        return;
    }
    if (gWirelessLink->mPlainPeerBlockTimer > 0) {
        return;
    }
    gWirelessLink->mTurnTimer -= 0x10;
    if (gWirelessLink->mTurnTimer >= 0) {
        return;
    }
    gWirelessLink->mTurnIndex++;
    if (gWirelessLink->mTurnIndex >= 4) {
        gWirelessLink->mTurnIndex = 0;
        gWirelessLink->mPatternIndex = OS_GetTick() & 3;
    }
    if (gWirelessTurnPatterns[gWirelessLink->mPatternIndex].mIsParentTurn[gWirelessLink->mTurnIndex] != 0) {
        gWirelessLink->mTurnTimer = WIRELESS_PARENT_TURN_TIME;
        return;
    }
    gWirelessLink->mNextState = WIRELESS_LINK_CHILD;
    RequestWirelessReset_inline();
}

BOOL StartWirelessLink(void) {
    u16 errorBuf[2];

    if (gWirelessLink->mState == WIRELESS_LINK_OFF) {
        gWirelessLink->mHasError = FALSE;
        gWirelessLink->mErrorCode = 0;
        gWirelessLink->mErrorApi = 0;
        gWirelessLink->mPlainPeerBlockTimer = 0xb4;
        if (InitWireless(2, errorBuf) == 0) {
            return FALSE;
        }
        return EnableWireless(ReceiveWirelessEnableReply, errorBuf);
    }
    return FALSE;
}

BOOL StopWirelessLink(void) {
    u8 errorBuf[4];

    if (gWirelessLink->mState == WIRELESS_LINK_READY) {
        gWirelessLink->mState = WIRELESS_LINK_BUSY;
        if (PowerOnWireless(ReceiveStopPowerOnReply, errorBuf) == 0) {
            return FALSE;
        }
        gWirelessLink->mNextState = WIRELESS_LINK_OFF;
        return TRUE;
    }
    return FALSE;
}

BOOL StartWirelessAutoConnect(void) {
    u8 errorBuf[4];

    if (gWirelessLink->mState != WIRELESS_LINK_READY) {
        return FALSE;
    }
    gWirelessLink->mAutoConnect = TRUE;
    gWirelessLink->mUnk_44 = 0;
    gWirelessLink->mScanMissCount = 0;
    gWirelessLink->mPatternIndex = 0;
    gWirelessLink->mTurnIndex = 0;
    gWirelessLink->mUnk_46 = 0xa;
    gWirelessLink->mScanMissLimit = 6;
    gWirelessLink->mNextState = WIRELESS_LINK_PARENT;
    gWirelessLink->mState = WIRELESS_LINK_BUSY;
    PowerOnWireless(ReceiveWirelessPowerOnReply, errorBuf);
    gWirelessLink->mIsListedParent = FALSE;
    return TRUE;
}

void DisconnectWirelessLink(void) {
    DisconnectWirelessLink_inline();
}

s32 GetWirelessLinkState(void) {
    return gWirelessLink->mState;
}

s32 GetWirelessLinkAid(void) {
    return GetWirelessAid();
}

BOOL IsWirelessLinkConnected(void) {
    if (gWirelessLink->mState == WIRELESS_LINK_PARENT) {
        if (GetWirelessChildMask() != 0) {
            return TRUE;
        }
    } else if (gWirelessLink->mState == WIRELESS_LINK_CHILD) {
        return TRUE;
    }
    return FALSE;
}

BOOL HasWirelessLinkError(void) {
    return gWirelessLink->mHasError;
}

s32 GetWirelessLinkError(void) {
    return gWirelessLink->mErrorCode;
}

BOOL IsWirelessListedParent(void) {
    return gWirelessLink->mIsListedParent;
}

static inline void SendWirelessData_inline(void *data, u16 size) {
    if (gWirelessLink->mCanSend == FALSE) {
        return;
    }
    gWirelessLink->mCanSend = FALSE;
    if (SetMPDataToPortEx((WirelessMessageCallback) ReceiveWirelessSendReply, NULL, data, size, 0xffff,
                          WIRELESS_LINK_PORT, 2) != WIRELESS_CALL_QUEUED) {
        gWirelessLink->mCanSend = TRUE;
    }
}

void SendWirelessParentData(void *data, u16 size) {
    if (size > GetWirelessParentParam()->mParentMaxSize) {
        return;
    }
    SendWirelessData_inline(data, size);
}

void SendWirelessChildData(void *data, u16 size) {
    if (size > GetWirelessScanResult()->mChildMaxSize) {
        return;
    }
    SendWirelessData_inline(data, size);
}

void SetWirelessReceiveCallback(void (*callback)()) {
    gWirelessLink->mReceiveCallback = callback;
}

void SetWirelessEventCallback(void (*callback)()) {
    gWirelessLink->mEventCallback = callback;
}

void SetWirelessScanCallback(void (*callback)()) {
    gWirelessLink->mScanCallback = callback;
}

void ReceiveWirelessEnableReply(WirelessMessage *result) {
    if (FinishWirelessEnable(result) != 0) {
        gWirelessLink->mState = WIRELESS_LINK_READY;
    }
}

void ReceiveStopPowerOnReply(WirelessMessage *result) {
    u8 errorBuf[4];

    if (FinishWirelessPowerOn(result) == 0) {
        return;
    }
    ReleaseWireless(ReceiveWirelessEndReply, errorBuf);
}

void ReceiveWirelessEndReply(WirelessMessage *result) {
    if (FinishWirelessRelease(result) != 0) {
        gWirelessLink->mState = WIRELESS_LINK_OFF;
    }
}

static inline BOOL SetWirelessIndCallback_inline(void) {
    s32 error;

    error = SetIndCallback((WirelessMessageCallback) NopWirelessIndication);
    if (error != 0) {
        SetWirelessError_inline(error, WIRELESS_API_INDICATION);
        return FALSE;
    }
    return TRUE;
}

void ReceiveWirelessPowerOnReply(WirelessMessage *result) {
    u8 errorBuf[2];

    if (FinishWirelessPowerOn(result) == 0) {
        return;
    }
    switch (gWirelessLink->mNextState) {
        case WIRELESS_LINK_READY:
            PowerOffWireless(ReceiveWirelessPowerOffReply, errorBuf);
            return;
        case WIRELESS_LINK_PARENT:
            if (SetWirelessIndCallback_inline() == 0) {
                return;
            }
            StartWirelessChannelMeasure_inline();
            return;
        case WIRELESS_LINK_CHILD:
            if (SetWirelessIndCallback_inline() == 0) {
                return;
            }
            StartWirelessNextChannelScan_inline();
            return;
    }
}
