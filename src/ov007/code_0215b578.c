#include "ov007/code_0215b578.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_0205eb60.h"
#include "code_0206dc00.h"
#include "code_0206f5a4.h"
#include "code_0206f5f4.h"
#include "code_0206f68c.h"
#include "code_0206f6c4.h"
#include "code_0206fc80.h"
#include "code_0206fd48.h"
#include "code_0206ff0c.h"
#include "code_0206ff7c.h"
#include "code_0206fff8.h"
#include "code_020bd3bc.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "ov007/code_0215a0a0_ov007.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "wireless_library_init_and_messaging.h"
#include "code_020645f0.h"
#include "code_020649cc.h"
#include "code_0206b374.h"
#include "code_020bde30.h"
#include "code_020be950.h"
#include "ov007/code_0215a9cc.h"
#include "code_020c0ec0.h"

const struct P2pParentPattern gP2pParentPatterns[4] = {{{0, 1, 1, 1}}, {{1, 0, 1, 1}}, {{1, 1, 0, 1}}, {{1, 1, 1, 0}}};
u8 gRelayBlockUserId[32] = "NintendogsBlockData";
s64 gRelayBlockRequestTick = 0;
char *gRelayP2pStatusNames[6] = {
    "RelayP2P_STATUS_HW_OFF", "RelayP2P_STATUS_HW_ON",   "RelayP2P_STATUS_CONNECT",
    "RelayP2P_STATUS_BUSY",   "RelayP2P_STATUS_BUSY_BT", "RelayP2P_STATUS_ERROR",
};
s32 gRelayAidReceiving[16] = {0};
char *gBtStateNames[3] = {"eBtState_Ready", "eBtState_Run", "eBtState_Error"};

void StopRelayP2p(void) {
    s32 i;
    struct RelayP2pWork *relay;
    struct RelayP2pWork *relayAgain;

    CancelRequestForAids(0xffff);
    WBT_End();
    gRelayP2pWork->mBtState = 0;
    for (i = 0; i < 0x10; i++) {
        gRelayAidReceiving[i] = 0;
    }
    gRelayP2pWork->mSendDone = 0;
    gRelayP2pWork->mRecvDone = 0;
    relay = gRelayP2pWork;
    relay->mUnk_124 = 0;
    relayAgain = gRelayP2pWork;
    relayAgain->mUnk_128 = 0;
    DisconnectP2p(relayAgain, relay, 0);
}

void UpdateRelayP2p(void) {
    struct RelayP2pWork *relay;
    s32 timer;

    relay = gRelayP2pWork;
    if (!relay) {
        return;
    }
    timer = relay->mPictTimer;
    if (timer > 0) {
        relay->mPictTimer = timer - 1;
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

    if (HasP2pError() != 0) {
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
            if (IsP2pConnected() != 0) {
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
    struct RelayP2pWork *relay;
    s32 active;

    relay = gRelayP2pWork;
    if (!relay) {
        return FALSE;
    }
    if (relay->mPictTimer > 0) {
        active = TRUE;
    } else {
        active = FALSE;
    }
    return active;
}

BOOL IsRelayP2pChild(void) {
    return GetP2pState() == P2P_STATE_CHILD;
}

BOOL StartRelayBlockTransfer(void) {
    struct RelayP2pWork *relay;
    s32 started;

    if (IsP2pConnected() == 0) {
        return FALSE;
    }
    relay = gRelayP2pWork;
    if (relay->mBtState != BT_STATE_READY) {
        return FALSE;
    }
    if (TryRequestBlockCount(relay->mTargetBitmap, (u32) ReceiveRelayBlockMessage) != 0) {
// TRUE is also the run state.
        started = TRUE;
        gRelayP2pWork->mBtState = started;
    } else {
        started = FALSE;
    }
    return started;
}

BOOL IsRelayTransferDone(void) {
    struct RelayP2pWork *relay;

    relay = gRelayP2pWork;
    if (relay->mSendDone == TRUE && relay->mRecvDone == TRUE) {
        return TRUE;
    }
    return FALSE;
}

void ReceiveRelayData(s32 aid, u8 *data, s32 size) {
    s32 state;

    state = GetP2pState();
    if (state == P2P_STATE_PARENT) {
        if (data == NULL) {
            gRelayAidReceiving[aid] = 0;
            return;
        }
        gRelayAidReceiving[aid] = 1;
        WBT_MpParentRecvHook(data, size, aid);
        return;
    }
    if (state != P2P_STATE_CHILD) {
        return;
    }
    if (data == NULL) {
        gRelayAidReceiving[0] = 0;
        return;
    }
    gRelayAidReceiving[0] = 1;
    WBT_MpChildRecvHook(data, size);
}

static inline void SendRelayParentData(void) {
    u16 v1;

    v1 = WBT_MpParentSendHook(gRelayP2pWork->mMpSendBuffer, 0x200);
    SendP2pParentData(gRelayP2pWork->mMpSendBuffer, v1);
}

static inline void SendRelayChildData(void) {
    u16 v1;

    v1 = WBT_MpChildSendHook(gRelayP2pWork->mMpSendBuffer, 0x200);
    SendP2pChildData(gRelayP2pWork->mMpSendBuffer, v1);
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
        case 8:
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
            WBT_RegisterBlock(&relay->mBlockInfoList, 0x438, gRelayBlockUserId, relay->mSendData, relay->mSendDataSize,
                              0);
            if (event->mParentState != 7) {
                return;
            }
            SendRelayParentData();
            return;
        case 12:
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
            WBT_RegisterBlock(&relay->mBlockInfoList, 0x438, gRelayBlockUserId, relay->mSendData, relay->mSendDataSize,
                              0);
            WBT_SetOwnAid(GetP2pAid());
            return;
        case 1:
            CancelRequestForAids(0xffff);
            WBT_End();
            gRelayP2pWork->mBtState = BT_STATE_READY;
        case 14:
            if (event->mMpState != 0xa) {
                return;
            }
            SendRelayData(state);
            return;
        case 15:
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
    struct RelayP2pWork *nodeRelay;
    struct RelayP2pWork *dataRelay;
    struct RelayBlockInfo *info;
    struct RelayP2pWork *doneRelay;
    s32 userValue;

    aid = WBT_AidbitmapToAid(message->mPeerBmp);
    event = message->mEvent;
    switch (event) {
        case 0xa:
            userData = message->mUnk_14.c.mUnk_14[0];
            switch (userData) {
                case 1:
                    gRelayP2pWork->mUnk_124 = 1;
                    break;
                case 2:
                    gRelayP2pWork->mUnk_124 = 2;
                    break;
            }
            return;
        case 8:
            if (message->mUnk_14.a.mUnk_14 < 0x3e8) {
                return;
            }
            gRelayP2pWork->mBtState = BT_STATE_READY;
            gRelayP2pWork->mSendDone = TRUE;
            return;
        case 3:
            if (message->mTargetBmp != 0) {
                return;
            }
            nodeRelay = gRelayP2pWork;
            if (TryRequestBlockNode(nodeRelay->mTargetBitmap, 0, nodeRelay->mBlockInfos,
                                    (u32) ReceiveRelayBlockMessage) == 0) {
                gRelayP2pWork->mBtState = BT_STATE_ERROR;
            }
            return;
        case 7:
            if (message->mTargetBmp != 0) {
                return;
            }
            dataRelay = gRelayP2pWork;
            info = dataRelay->mBlockInfos[aid];
            if (TryRequestBlockData(dataRelay->mTargetBitmap, info->mBlockId, dataRelay->mRecvBuffers, info->mBlockSize,
                                    dataRelay->mRecvBitmaps, (u32) ReceiveRelayBlockMessage) == 0) {
                gRelayP2pWork->mBtState = BT_STATE_ERROR;
                return;
            }
            gRelayBlockRequestTick = OS_GetTick();
            return;
        case 5:
            if (message->mTargetBmp != 0) {
                return;
            }
            gRelayP2pWork->mBtState = BT_STATE_READY;
            gRelayP2pWork->mRecvDone = TRUE;
            return;
        case 0xb:
            doneRelay = gRelayP2pWork;
            userValue = doneRelay->mUnk_100;
            switch (userValue) {
                case 1:
                    doneRelay->mUnk_128 = 1;
                    break;
                case 2:
                    doneRelay->mUnk_128 = 2;
                    break;
            }
            return;
        case 0x10:
            gRelayP2pWork->mBtState = BT_STATE_READY;
            return;
        case 0:
        case 1:
        case 2:
        case 4:
        case 6:
        case 9:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        default:
            return;
    }
}

u8 PrintRelayParentData(u8 line) {
    s32 aid;
    s32 i;
    struct RelayP2pWork *relay;
    s32 received;
    s32 total;
    s32 blockSize;

    if (WBT_GetCurrentDownloadProgress(0x438, WBT_AidbitmapToAid(gRelayP2pWork->mTargetBitmap), &received, &total) !=
        0) {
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
                relay = gRelayP2pWork;
                blockSize = relay->mBlockInfos[WBT_AidbitmapToAid(relay->mTargetBitmap)]->mBlockSize;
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
    struct RelayP2pWork *relay;
    s32 received;
    s32 total;
    s32 blockSize;

    if (WBT_GetCurrentDownloadProgress(0x438, WBT_AidbitmapToAid(gRelayP2pWork->mTargetBitmap), &received, &total) !=
        0) {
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
                relay = gRelayP2pWork;
                blockSize = relay->mBlockInfos[WBT_AidbitmapToAid(relay->mTargetBitmap)]->mBlockSize;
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

    work = HeapAlloc(heap, 0x5c);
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
    gP2pWork->mResetPending = 0;
    ResetWirelessState();
}

void UpdateP2p(void) {
    s32 request;
    struct P2pWork *work;
    struct P2pWork *timerWork;
    struct P2pWork *expiredWork;
    struct P2pWork *turnWork;
    struct P2pWork *patternWork;
    struct P2pWork *resetWork;
    u8 buffer[4];

    request = gP2pWork->mResetPending;
    if (request != 0 && request == 1 && ResetWireless(ReceiveP2pResetReply, buffer) != 0) {
        gP2pWork->mState = P2P_STATE_BUSY;
    }
    gP2pWork->mResetPending = 0;
    work = gP2pWork;
    if (work->mAutoRole != 1) {
        return;
    }
    if (work->mState != P2P_STATE_PARENT) {
        return;
    }
    if (GetWirelessChildMask() != 0) {
        return;
    }
    timerWork = gP2pWork;
    timerWork->mParentTimer -= 0x10;
    expiredWork = gP2pWork;
    if (expiredWork->mParentTimer >= 0) {
        return;
    }
    expiredWork->mSequenceIndex++;
    turnWork = gP2pWork;
    if (turnWork->mSequenceIndex >= 4) {
        turnWork->mSequenceIndex = 0;
        gP2pWork->mPatternIndex = OS_GetTick() & 3;
    }
    patternWork = gP2pWork;
    if (gP2pParentPatterns[patternWork->mPatternIndex].mKeepParent[patternWork->mSequenceIndex] != 0) {
        patternWork->mParentTimer = 0x384;
        return;
    }
    patternWork->mTargetState = P2P_STATE_CHILD;
    resetWork = gP2pWork;
    if (resetWork->mResetPending == 0) {
        resetWork->mResetPending = 1;
    }
}

BOOL StartP2pHardware(void) {
    struct P2pWork *work;
    u16 buffer[2];

    work = gP2pWork;
    if (work->mState == P2P_STATE_HW_OFF) {
        work->mHasError = FALSE;
        gP2pWork->mErrorCode = 0;
        gP2pWork->mErrorApi = 0;
        if (InitWireless(2, buffer) == 0) {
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
        if (PowerOnWireless(ReceiveP2pShutdownPowerOnReply, buffer) == 0) {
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

void DisconnectP2p(struct RelayP2pWork *a0, struct RelayP2pWork *a1, s32 a2) {
    s32 state;
    s32 wmState;
    struct P2pWork *resetWork;
    s32 connectedState;
    struct P2pWork *busyWork;

    if (gP2pWork->mHasError != 0) {
        gP2pWork->mHasError = FALSE;
        gP2pWork->mErrorCode = 0;
        gP2pWork->mErrorApi = 0;
    }
    state = gP2pWork->mState;
    switch (state) {
        case P2P_STATE_HW_OFF:
        case P2P_STATE_HW_ON:
            break;
        case P2P_STATE_BUSY:
            ReadWirelessStatusWrapper();
            wmState = GetWirelessState();
            switch (wmState) {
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
                    resetWork = gP2pWork;
                    if (resetWork->mResetPending == 0) {
                        resetWork->mResetPending = 1;
                    }
                    break;
            }
            break;
        case P2P_STATE_PARENT:
        case P2P_STATE_CHILD:
            ReadWirelessStatusWrapper();
            connectedState = GetWirelessState();
            switch (connectedState) {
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
                    busyWork = gP2pWork;
                    if (busyWork->mResetPending == 0) {
                        busyWork->mResetPending = 1;
                    }
                    break;
            }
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
    if (work->mSendReady == 0) {
        return;
    }
    work->mSendReady = FALSE;
    if (SetMPDataToPortEx((WirelessMessageCallback) ReceiveP2pSendReply, 0, data, size, 0xffff, 5, 2) != 2) {
        gP2pWork->mSendReady = TRUE;
    }
}

void SendP2pChildData(void *data, u16 size) {
    struct P2pWork *work;

    if (size > GetWirelessScanResult()->mChildMaxSize) {
        return;
    }
    work = gP2pWork;
    if (work->mSendReady == 0) {
        return;
    }
    work->mSendReady = FALSE;
    if (SetMPDataToPortEx((WirelessMessageCallback) ReceiveP2pSendReply, 0, data, size, 0xffff, 5, 2) != 2) {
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
    if (FinishWirelessEnable(reply) != 0) {
        gP2pWork->mState = P2P_STATE_HW_ON;
    }
}

void ReceiveP2pShutdownPowerOnReply(WirelessMessage *reply) {
    u8 buffer[4];

    if (FinishWirelessPowerOn(reply) == 0) {
        return;
    }
    ReleaseWireless(ReceiveP2pEndReply, buffer);
}

void ReceiveP2pEndReply(WirelessMessage *reply) {
    if (FinishWirelessRelease(reply) != 0) {
        gP2pWork->mState = P2P_STATE_HW_OFF;
    }
}

void ReceiveP2pPowerOnReply(WirelessMessage *reply) {
    s32 target;
    s32 indResult;
    struct P2pWork *work;
    u16 errorCode;
    s32 indDone;
    u16 measureResult;
    s32 childInd;
    struct P2pWork *childWork;
    u16 childError;
    s32 childDone;
    ScanParam *scanParam;
    u8 buffer[2];
    u16 result;

    if (FinishWirelessPowerOn(reply) == 0) {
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
                if (work->mHasError != 1) {
                    work->mHasError = TRUE;
                    gP2pWork->mErrorCode = errorCode;
                    gP2pWork->mErrorApi = 0x80;
                }
                indDone = 0;
            } else {
                indDone = 1;
            }
            if (indDone == 0) {
                return;
            }
            gP2pWork->mChannel = 0;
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
            childInd = SetIndCallback((WirelessMessageCallback) NopP2pIndication);
            if (childInd != 0) {
                childWork = gP2pWork;
                childError = childInd;
                if (childWork->mHasError != 1) {
                    childWork->mHasError = TRUE;
                    gP2pWork->mErrorCode = childError;
                    gP2pWork->mErrorApi = 0x80;
                }
                childDone = 0;
            } else {
                childDone = 1;
            }
            if (childDone == 0) {
                return;
            }
            gP2pWork->mChannel = GetWirelessNextChannel(gP2pWork->mChannel);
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

struct RelayP2pWork *gRelayP2pWork;
