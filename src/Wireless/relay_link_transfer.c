#include "Wireless/relay_link_transfer.h"
#include "Wireless/peer_link_control.h"
#include "Text/debug_text_screen.h"
#include "memory_copy_fill_and_search.h"
#include "block_transfer_child_receive.h"
#include "block_transfer_parent_receive.h"
#include "block_transfer_parent_send.h"
#include "block_transfer_session.h"
#include "block_transfer_request_cancel.h"
#include "block_transfer_block_registry.h"
#include "block_transfer_download_progress.h"
#include "block_transfer_bitmap_math.h"
#include "block_transfer_own_id.h"
#include "tick_counter_timer_reservation.h"
#include "Wireless/block_p2p_transfer.h"
#include "Wireless/relay_p2p_link_replies.h"
#include "Wireless/wireless_session_driver.h"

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

struct RelayP2pWork *gRelayP2pWork;
