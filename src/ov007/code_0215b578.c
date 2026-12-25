#include "ov007/code_0215b578.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0205eb60.h"
#include "code_0206f5a4.h"
#include "code_0206f5f4.h"
#include "code_0206f68c.h"
#include "code_0206f6c4.h"
#include "code_0206fc80.h"
#include "code_0206fd48.h"
#include "code_0206ff0c.h"
#include "code_0206ff7c.h"
#include "code_0206fff8.h"
#include "tick_counter_and_alarm_init.h"
#include "code_020645f0.h"
#include "ov007/code_0215a9cc.h"
#include "code_020c0ec0.h"

const struct P2pParentPattern gP2pParentPatterns[4] = {{{0, 1, 1, 1}}, {{1, 0, 1, 1}}, {{1, 1, 0, 1}}, {{1, 1, 1, 0}}};
u8 gRelayBlockUserId[32] = "NintendogsBlockData";
s64 gRelayBlockRequestTick = 0;
char *gRelayP2pStatusNames[6] = {
    "RelayP2P_STATUS_HW_OFF", "RelayP2P_STATUS_HW_ON",   "RelayP2P_STATUS_CONNECT",
    "RelayP2P_STATUS_BUSY",   "RelayP2P_STATUS_BUSY_BT", "RelayP2P_STATUS_ERROR",
};
BOOL gRelayAidReceiving[16] = {0};
char *gBtStateNames[3] = {"eBtState_Ready", "eBtState_Run", "eBtState_Error"};

void StopRelayP2p(void) {
    s32 i;

    CancelRequestForAids(0xffff);
    WBT_End();
    gRelayP2pWork->mBtState = 0;
    for (i = 0; i < 0x10; i++) {
        gRelayAidReceiving[i] = FALSE;
    }
    gRelayP2pWork->mSendDone = FALSE;
    gRelayP2pWork->mRecvDone = FALSE;
    gRelayP2pWork->mRecvUserByte = 0;
    gRelayP2pWork->mSentUserByte = 0;
    DisconnectP2p();
}

void UpdateRelayP2p(void) {
    if (gRelayP2pWork == NULL) {
        return;
    }
    if (gRelayP2pWork->mPictTimer > 0) {
        gRelayP2pWork->mPictTimer--;
    }
    UpdateP2p();
}

BOOL IsRelayP2pHardwareOn(void) {
    return GetP2pState() != P2P_STATE_HW_OFF;
}

BOOL IsRelayP2pHardwareOff(void) {
    return GetP2pState() == P2P_STATE_HW_OFF;
}

s32 GetRelayP2pStatus(void) {
    s32 state;

    if (HasP2pError()) {
        return RELAY_P2P_STATUS_ERROR;
    }
    state = GetP2pState();
    switch (state) {
        case P2P_STATE_HW_OFF:
            return RELAY_P2P_STATUS_HW_OFF;
        case P2P_STATE_HW_ON:
            return RELAY_P2P_STATUS_HW_ON;
        case P2P_STATE_PARENT:
        case P2P_STATE_CHILD:
            if (IsP2pConnected()) {
                return gRelayP2pWork->mBtState == BT_STATE_READY ? RELAY_P2P_STATUS_CONNECT : RELAY_P2P_STATUS_BUSY_BT;
            }
            return RELAY_P2P_STATUS_BUSY;
        case P2P_STATE_BUSY:
            return RELAY_P2P_STATUS_BUSY;
        default:
            return RELAY_P2P_STATUS_ERROR;
    }
}

BOOL IsRelayPictActive(void) {
    if (gRelayP2pWork == NULL) {
        return FALSE;
    }
    return gRelayP2pWork->mPictTimer > 0;
}

BOOL IsRelayP2pChild(void) {
    return GetP2pState() == P2P_STATE_CHILD;
}

BOOL StartRelayBlockTransfer(void) {
    if (!IsP2pConnected()) {
        return FALSE;
    }
    if (gRelayP2pWork->mBtState != BT_STATE_READY) {
        return FALSE;
    }
    if (TryRequestBlockCount(gRelayP2pWork->mTargetBitmap, (u32) ReceiveRelayBlockMessage)) {
        gRelayP2pWork->mBtState = BT_STATE_RUN;
        return TRUE;
    }
    return FALSE;
}

BOOL IsRelayTransferDone(void) {
    if (gRelayP2pWork->mSendDone == TRUE && gRelayP2pWork->mRecvDone == TRUE) {
        return TRUE;
    }
    return FALSE;
}

void ReceiveRelayData(s32 aid, u8 *data, s32 size) {
    s32 state;

    state = GetP2pState();
    if (state == P2P_STATE_PARENT) {
        if (data == NULL) {
            gRelayAidReceiving[aid] = FALSE;
            return;
        }
        gRelayAidReceiving[aid] = TRUE;
        WBT_MpParentRecvHook(data, size, aid);
        return;
    }
    if (state != P2P_STATE_CHILD) {
        return;
    }
    if (data == NULL) {
        gRelayAidReceiving[0] = FALSE;
        return;
    }
    gRelayAidReceiving[0] = TRUE;
    WBT_MpChildRecvHook(data, size);
}

static inline void SendRelayParentData(void) {
    u16 size;

    size = WBT_MpParentSendHook(gRelayP2pWork->mMpSendBuffer, 0x200);
    SendP2pParentData(gRelayP2pWork->mMpSendBuffer, size);
}

static inline void SendRelayChildData(void) {
    u16 size;

    size = WBT_MpChildSendHook(gRelayP2pWork->mMpSendBuffer, 0x200);
    SendP2pChildData(gRelayP2pWork->mMpSendBuffer, size);
}

static inline void SendRelayData(s32 state) {
    if (state == P2P_STATE_PARENT) {
        SendRelayParentData();
        return;
    }
    if (state != P2P_STATE_CHILD) {
        return;
    }
    SendRelayChildData();
}

void ReceiveRelayEvent(struct WirelessLinkEvent *event) {
    s32 state;
    s32 i;
    struct RelayP2pWork *relay;

    state = GetP2pState();
    switch (event->mApiId) {
        case WIRELESS_API_START_PARENT:
            if (state != P2P_STATE_PARENT) {
                return;
            }
            WBT_InitParent(0x200, 0x200, ReceiveRelayBlockMessage);
            gRelayP2pWork->mTargetBitmap = 2;
            gRelayP2pWork->mSendDone = FALSE;
            gRelayP2pWork->mRecvDone = FALSE;
            for (i = 0; i < 0x10; i++) {
                gRelayP2pWork->mRecvBuffers[i] = NULL;
            }
            relay = gRelayP2pWork;
            relay->mRecvBuffers[1] = relay->mRecvData;
            relay = gRelayP2pWork;
            WBT_RegisterBlock(&relay->mBlockInfoList, RELAY_BLOCK_ID, gRelayBlockUserId, relay->mSendData,
                              relay->mSendDataSize, 0);
            if (event->mParentState != 7) {
                return;
            }
            SendRelayParentData();
            return;
        case WIRELESS_API_START_CONNECT:
            WBT_InitChild(ReceiveRelayBlockMessage);
            gRelayP2pWork->mTargetBitmap = 1;
            gRelayP2pWork->mSendDone = FALSE;
            gRelayP2pWork->mRecvDone = FALSE;
            for (i = 0; i < 0x10; i++) {
                gRelayP2pWork->mRecvBuffers[i] = NULL;
            }
            relay = gRelayP2pWork;
            relay->mRecvBuffers[0] = relay->mRecvData;
            relay = gRelayP2pWork;
            WBT_RegisterBlock(&relay->mBlockInfoList, RELAY_BLOCK_ID, gRelayBlockUserId, relay->mSendData,
                              relay->mSendDataSize, 0);
            WBT_SetOwnAid(GetP2pAid());
            return;
        case WIRELESS_API_RESET:
            CancelRequestForAids(0xffff);
            WBT_End();
            gRelayP2pWork->mBtState = BT_STATE_READY;
// falls through
        case WIRELESS_API_START_MP:
            if (event->mMpState != 0xa) {
                return;
            }
            SendRelayData(state);
            return;
        case WIRELESS_API_SET_MP_DATA:
            SendRelayData(state);
            return;
    }
}

BOOL ShouldAcceptRelayParent(void) {
    u8 *skipBssid;
    u8 *bssid;

    skipBssid = gRelayP2pWork->mSkipBssid;
    bssid = GetWirelessScanResult()->mMacAddress;
    return memcmp(bssid, skipBssid, 6) != 0;
}

void StartRelayPictTimer(void) {
    gRelayP2pWork->mPictTimer = 0x3c;
}

void ReceiveRelayBlockMessage(WBTCommand *message) {
    s32 aid;
    s32 event;
    s32 userData;
    struct RelayBlockInfo *info;

    aid = WBT_AidbitmapToAid(message->mPeerBmp);
    event = message->mEvent;
    switch (event) {
        case BLOCK_EVENT_USER_BYTE:
            userData = message->mData.mUserData.mData[0];
            switch (userData) {
                case 1:
                    gRelayP2pWork->mRecvUserByte = 1;
                    break;
                case 2:
                    gRelayP2pWork->mRecvUserByte = 2;
                    break;
            }
            return;
        case BLOCK_EVENT_SEND_DONE:
            if (message->mData.mPrepareSendData.mBlockId < 0x3e8) {
                return;
            }
            gRelayP2pWork->mBtState = BT_STATE_READY;
            gRelayP2pWork->mSendDone = TRUE;
            return;
        case BLOCK_EVENT_BLOCK_COUNT:
            if (message->mTargetBmp != 0) {
                return;
            }
            if (!TryRequestBlockNode(gRelayP2pWork->mTargetBitmap, 0, gRelayP2pWork->mBlockInfos,
                                     (u32) ReceiveRelayBlockMessage)) {
                gRelayP2pWork->mBtState = BT_STATE_ERROR;
            }
            return;
        case BLOCK_EVENT_BLOCK_NODE:
            if (message->mTargetBmp != 0) {
                return;
            }
            info = gRelayP2pWork->mBlockInfos[aid];
            if (!TryRequestBlockData(gRelayP2pWork->mTargetBitmap, info->mBlockId, gRelayP2pWork->mRecvBuffers,
                                     info->mBlockSize, gRelayP2pWork->mRecvBitmaps, (u32) ReceiveRelayBlockMessage)) {
                gRelayP2pWork->mBtState = BT_STATE_ERROR;
                return;
            }
            gRelayBlockRequestTick = OS_GetTick();
            return;
        case BLOCK_EVENT_BLOCK_DATA:
            if (message->mTargetBmp != 0) {
                return;
            }
            gRelayP2pWork->mBtState = BT_STATE_READY;
            gRelayP2pWork->mRecvDone = TRUE;
            return;
        case BLOCK_EVENT_BYTE_SENT:
            switch (gRelayP2pWork->mOutgoingUserByte) {
                case 1:
                    gRelayP2pWork->mSentUserByte = 1;
                    break;
                case 2:
                    gRelayP2pWork->mSentUserByte = 2;
                    break;
            }
            return;
        case BLOCK_EVENT_RESET:
            gRelayP2pWork->mBtState = BT_STATE_READY;
            return;
    }
}

u8 PrintRelayParentData(u8 line) {
    s32 aid;
    s32 i;
    s32 received;
    s32 total;
    s32 blockSize;

    if (WBT_GetCurrentDownloadProgress(RELAY_BLOCK_ID, WBT_AidbitmapToAid(gRelayP2pWork->mTargetBitmap), &received,
                                       &total)) {
        PrintDebugText(1, line, "DLProg:  %d / %d", received, total);
        line++;
    }
    PrintDebugText(1, line, "AID: RecvData");
    line++;
    for (aid = 0; aid < 0x10; aid++) {
        if (gRelayP2pWork->mRecvBuffers[aid] != NULL) {
            PrintDebugText(1, line, "%d", aid);
            for (i = 0; i < 0xa; i++) {
                PrintDebugText(i + 5, line, "%c", gRelayP2pWork->mRecvBuffers[aid][i]);
            }
            PrintDebugText(0xf, line, "...");
            for (i = 0; i < 0xa; i++) {
                blockSize = gRelayP2pWork->mBlockInfos[WBT_AidbitmapToAid(gRelayP2pWork->mTargetBitmap)]->mBlockSize;
                PrintDebugText(i + 0x12, line, "%c", *(gRelayP2pWork->mRecvBuffers[aid] + i + blockSize - 0xa));
            }
            line++;
        }
    }
    return line;
}

u8 PrintRelayChildData(u8 line) {
    s32 aid;
    s32 i;
    s32 received;
    s32 total;
    s32 blockSize;

    if (WBT_GetCurrentDownloadProgress(RELAY_BLOCK_ID, WBT_AidbitmapToAid(gRelayP2pWork->mTargetBitmap), &received,
                                       &total)) {
        PrintDebugText(1, line, "DLProg:  %d / %d", received, total);
        line++;
    }
    PrintDebugText(1, line + 1, "AID: RecvData");
    line += 2;
    for (aid = 0; aid < 0x10; aid++) {
        if (gRelayP2pWork->mRecvBuffers[aid] != NULL) {
            PrintDebugText(1, line, "%d", aid);
            for (i = 0; i < 0xa; i++) {
                PrintDebugText(i + 5, line, "%c", gRelayP2pWork->mRecvBuffers[aid][i]);
            }
            PrintDebugText(0xf, line, "...");
            for (i = 0; i < 0xa; i++) {
                blockSize = gRelayP2pWork->mBlockInfos[WBT_AidbitmapToAid(gRelayP2pWork->mTargetBitmap)]->mBlockSize;
                PrintDebugText(i + 0x12, line, "%c", *(gRelayP2pWork->mRecvBuffers[aid] + i + blockSize - 0xa));
            }
            line++;
        }
    }
    return line;
}

UserGameInfo gRelayUserGameInfo;

s32 PrintRelayP2pStatus(u8 line) {
    s32 next;
    struct RelayP2pWork *relay;
    u8 dataLine;
    s32 state;

    next = PrintP2pStatus(line);
    PrintDebugText(0, (next + 1) & 0xff, "%s", gRelayP2pStatusNames[GetRelayP2pStatus()]);
    PrintDebugText(0, (next + 2) & 0xff, "%s ,IsFin:%1d ", gBtStateNames[gRelayP2pWork->mBtState]);
    relay = gRelayP2pWork;
    PrintDebugText(1, (next + 3) & 0xff, "WBT_AID:%d, Snd:%d,Rcv:%d", WBT_GetOwnAid(), relay->mSendDone,
                   relay->mRecvDone);
    PrintDebugText(1, (next + 4) & 0xff, "UsrInfo:%d PICT:%d", gRelayUserGameInfo.mUnk_00_h, gRelayP2pWork->mPictTimer);
    dataLine = (next + 5) & 0xff;
    state = GetP2pState();
    switch (state) {
        case P2P_STATE_PARENT:
            dataLine = PrintRelayParentData(dataLine);
            break;
        case P2P_STATE_CHILD:
            dataLine = PrintRelayChildData(dataLine);
            break;
    }
    return dataLine;
}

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

struct RelayP2pWork *gRelayP2pWork;
