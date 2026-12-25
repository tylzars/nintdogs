#include "code_020c0ec0.h"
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
#include "code_02080f80.h"
#include "code_020bd3bc.h"
#include "code_020be950.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"

#define BLOCK_BT_READY 0
#define BLOCK_BT_ERROR 2
#define BLOCK_EVENT_USER_BYTE 0xa
#define BLOCK_EVENT_SEND_DONE 8
#define BLOCK_EVENT_BLOCK_COUNT 3
#define BLOCK_EVENT_BLOCK_NODE 7
#define BLOCK_EVENT_BLOCK_DATA 5
#define BLOCK_EVENT_BYTE_SENT 0xb
#define BLOCK_EVENT_RESET 0x10
#define BLOCK_ID 0x438
#define BLOCK_SEND_DONE_ID_MIN 0x3e8
#define PICTOCHAT_SEEN_FRAMES 0x3c
struct BlockP2pWork *gBlockP2p;

u8 gBlockUserId[32] = "NintendogsBlockData";
s64 gBlockRequestTick;
s32 gBlockP2pPeerActive[16];

void ReleaseBlockP2p(void) {
    if (gBlockP2p == NULL) {
        return;
    }
    DisconnectOrStopWirelessLink(WBT_End());
    gBlockP2p = NULL;
}

void func_020c1b28(struct BlockP2pWork *a0) {
    gBlockP2p->mUnk_00[0] = a0;
}

void SetBlockP2pSendData(s32 *data, s32 size) {
    gBlockP2p->mSendData = data;
    gBlockP2p->mSendSize = size;
}

BOOL StartBlockP2p(void) {
    s32 i;

    WBT_End();
    for (i = 0; i < 0x10; i++) {
        gBlockP2pPeerActive[i] = 0;
    }
    gBlockP2p->mSendDone = 0;
    gBlockP2p->mReceiveDone = 0;
    gBlockP2p->mUnk_124 = 0;
    gBlockP2p->mUnk_128 = 0;
    SetWirelessEventCallback(ReceiveBlockP2pEvent);
    SetWirelessReceiveCallback(ReceiveBlockP2pData);
    SetWirelessScanCallback(StartPictoChatTimer);
    gBlockP2p->mPictoChatTimer = 0;
    return StartWirelessAutoConnect();
}

void StopBlockP2p(void) {
    s32 i;

    CancelRequestForAids(0xffff);
    WBT_End();
    gBlockP2p->mRequestState = 0;
    for (i = 0; i < 0x10; i++) {
        gBlockP2pPeerActive[i] = 0;
    }
    gBlockP2p->mSendDone = 0;
    gBlockP2p->mReceiveDone = 0;
    gBlockP2p->mUnk_124 = 0;
    gBlockP2p->mUnk_128 = 0;
    DisconnectWirelessLink();
}

void UpdateBlockP2p(void) {
    if (gBlockP2p == NULL) {
        return;
    }
    if (gBlockP2p->mPictoChatTimer > 0) {
        gBlockP2p->mPictoChatTimer--;
    }
    UpdateWirelessLink();
}

BOOL IsBlockP2pHardwareOn(void) {
    return GetWirelessLinkState() != WIRELESS_LINK_OFF;
}

BOOL IsBlockP2pHardwareOff(void) {
    return GetWirelessLinkState() == WIRELESS_LINK_OFF;
}

// Returns one of the BLOCK_STATUS values for the link.
s32 GetBlockP2pStatus(void) {
    if (HasWirelessLinkError() != 0) {
        return BLOCK_STATUS_ERROR;
    }
    switch (GetWirelessLinkState()) {
        case WIRELESS_LINK_OFF:
            return BLOCK_STATUS_HW_OFF;
        case WIRELESS_LINK_READY:
            return BLOCK_STATUS_HW_ON;
        case WIRELESS_LINK_PARENT:
        case WIRELESS_LINK_CHILD:
            if (IsWirelessLinkConnected() != 0) {
                return gBlockP2p->mRequestState == BLOCK_BT_READY ? BLOCK_STATUS_CONNECT : BLOCK_STATUS_BUSY_BT;
            }
            return BLOCK_STATUS_BUSY;
        case WIRELESS_LINK_BUSY:
            return BLOCK_STATUS_BUSY;
    }
    return BLOCK_STATUS_ERROR;
}

BOOL IsPictoChatTimerActive(void) {
    struct BlockP2pWork *work;
    s32 isActive;

    work = gBlockP2p;
    if (!work) {
        return FALSE;
    }
    if (work->mPictoChatTimer > 0) {
        isActive = TRUE;
    } else {
        isActive = FALSE;
    }
    return isActive;
}

BOOL IsBlockP2pParent(void) {
    return GetWirelessLinkState() == WIRELESS_LINK_PARENT;
}

BOOL IsBlockP2pChild(void) {
    return GetWirelessLinkState() == WIRELESS_LINK_CHILD;
}

BOOL StartBlockP2pTransfer(void) {
    struct BlockP2pWork *work;
    s32 isStarted;

    if (IsWirelessLinkConnected() == 0) {
        return FALSE;
    }
    work = gBlockP2p;
    if (work->mRequestState != BLOCK_BT_READY) {
        return FALSE;
    }
    if (TryRequestBlockCount(work->mTargetMask, (u32) ReceiveBlockP2pMessage) != 0) {
        isStarted = 1;
        gBlockP2p->mRequestState = isStarted;
    } else {
        isStarted = FALSE;
    }
    return isStarted;
}

// True once the block of the other side has arrived.
BOOL IsBlockP2pReceiveDone(void) {
    return gBlockP2p->mReceiveDone;
}

// True once the send of our block is done.
BOOL IsBlockP2pSendDone(void) {
    return gBlockP2p->mSendDone;
}

BOOL IsBlockP2pTransferDone(void) {
    struct BlockP2pWork *work;

    work = gBlockP2p;
    if (work->mSendDone == TRUE && work->mReceiveDone == TRUE) {
        return TRUE;
    }
    return FALSE;
}

// Passes a packet to the block transfer of the parent or the child.
void ReceiveBlockP2pData(s32 aid, u8 *data, s32 size) {
    s32 linkState;

    linkState = GetWirelessLinkState();
    if (linkState == WIRELESS_LINK_PARENT) {
        if (data == NULL) {
            gBlockP2pPeerActive[aid] = FALSE;
            return;
        }
        gBlockP2pPeerActive[aid] = TRUE;
        WBT_MpParentRecvHook(data, size, aid);
    } else if (linkState == WIRELESS_LINK_CHILD) {
        if (data == NULL) {
            gBlockP2pPeerActive[0] = FALSE;
            return;
        }
        gBlockP2pPeerActive[0] = TRUE;
        WBT_MpChildRecvHook(data, size);
    }
}

static inline void SendBlockP2pData_inline(s32 linkState) {
    u16 size;

    if (linkState == WIRELESS_LINK_PARENT) {
        size = WBT_MpParentSendHook(gBlockP2p->mSendBuffer, BLOCK_PACKET_SIZE);
        SendWirelessParentData(gBlockP2p->mSendBuffer, size);
    } else if (linkState == WIRELESS_LINK_CHILD) {
        size = WBT_MpChildSendHook(gBlockP2p->mSendBuffer, BLOCK_PACKET_SIZE);
        SendWirelessChildData(gBlockP2p->mSendBuffer, size);
    }
}

// Sets up the block transfer when the link comes up, and keeps sending.
void ReceiveBlockP2pEvent(struct WirelessLinkEvent *event) {
    s32 linkState;
    s32 i;
    u16 size;

    linkState = GetWirelessLinkState();
    switch (event->mApiId) {
        case WIRELESS_API_START_PARENT:
            if (linkState != WIRELESS_LINK_PARENT) {
                return;
            }
            WBT_InitParent(BLOCK_PACKET_SIZE, BLOCK_PACKET_SIZE, ReceiveBlockP2pMessage);
            gBlockP2p->mTargetMask = 2;
            gBlockP2p->mSendDone = FALSE;
            gBlockP2p->mReceiveDone = FALSE;
            for (i = 0; i < 0x10; i++) {
                gBlockP2p->mDataBuffers[i] = NULL;
            }
            gBlockP2p->mDataBuffers[1] = gBlockP2p->mRecvData;
            WBT_RegisterBlock(&gBlockP2p->mBlockInfo, BLOCK_ID, gBlockUserId, gBlockP2p->mSendData,
                              gBlockP2p->mSendSize, 0);
            if (event->mParentState != WIRELESS_EVENT_CONNECTED) {
                return;
            }
            size = WBT_MpParentSendHook(gBlockP2p->mSendBuffer, BLOCK_PACKET_SIZE);
            SendWirelessParentData(gBlockP2p->mSendBuffer, size);
            return;
        case WIRELESS_API_START_CONNECT:
            WBT_InitChild(ReceiveBlockP2pMessage);
            gBlockP2p->mTargetMask = 1;
            gBlockP2p->mSendDone = FALSE;
            gBlockP2p->mReceiveDone = FALSE;
            for (i = 0; i < 0x10; i++) {
                gBlockP2p->mDataBuffers[i] = NULL;
            }
            gBlockP2p->mDataBuffers[0] = gBlockP2p->mRecvData;
            WBT_RegisterBlock(&gBlockP2p->mBlockInfo, BLOCK_ID, gBlockUserId, gBlockP2p->mSendData,
                              gBlockP2p->mSendSize, 0);
            WBT_SetOwnAid(GetWirelessLinkAid());
            return;
        case WIRELESS_API_RESET:
            CancelRequestForAids(0xffff);
            WBT_End();
            gBlockP2p->mRequestState = BLOCK_BT_READY;
        case WIRELESS_API_START_MP:
            if (event->mMpState != WIRELESS_EVENT_MP_START) {
                return;
            }
            SendBlockP2pData_inline(linkState);
            return;
        case WIRELESS_API_SET_MP_DATA:
            SendBlockP2pData_inline(linkState);
            return;
    }
}

void StartPictoChatTimer(void) {
    gBlockP2p->mPictoChatTimer = PICTOCHAT_SEEN_FRAMES;
}

// Requests the block list and data of the other side step by step.
void ReceiveBlockP2pMessage(WBTCommand *message) {
    s32 aid;
    WBTBlockInfoList *node;

    aid = WBT_AidbitmapToAid(message->mPeerBmp);
    switch (message->mEvent) {
        case BLOCK_EVENT_USER_BYTE:
            switch (message->mUnk_14.c.mUnk_14[0]) {
                case 1:
                    gBlockP2p->mUnk_124 = 1;
                    break;
                case 2:
                    gBlockP2p->mUnk_124 = 2;
                    break;
            }
            return;
        case BLOCK_EVENT_SEND_DONE:
            if (message->mUnk_14.a.mUnk_14 < BLOCK_SEND_DONE_ID_MIN) {
                return;
            }
            gBlockP2p->mRequestState = BLOCK_BT_READY;
            gBlockP2p->mSendDone = TRUE;
            return;
        case BLOCK_EVENT_BLOCK_COUNT:
            if (IsWirelessListedParent() != 0) {
                gBlockP2p->mBlockCount = message->mUnk_14.b.mUnk_14;
                gBlockP2p->mBlockIndex = 0;
            }
            if (message->mTargetBmp != 0) {
                return;
            }
            if (TryRequestBlockNode(gBlockP2p->mTargetMask, 0, gBlockP2p->mNodeBuffers, (u32) ReceiveBlockP2pMessage) ==
                0) {
                gBlockP2p->mRequestState = BLOCK_BT_ERROR;
            }
            return;
        case BLOCK_EVENT_BLOCK_NODE:
            if (message->mTargetBmp != 0) {
                return;
            }
            if (IsWirelessListedParent() != 0 &&
                ReadBlockForGgid(gBlockP2p->mNodeBuffers[aid], WIRELESS_LINK_GGID, 0) == 0) {
                gBlockP2p->mBlockIndex++;
                if (gBlockP2p->mBlockIndex >= gBlockP2p->mBlockCount) {
                    gBlockP2p->mRequestState = BLOCK_BT_ERROR;
                    return;
                }
                if (TryRequestBlockNode(gBlockP2p->mTargetMask, gBlockP2p->mBlockIndex, gBlockP2p->mNodeBuffers,
                                        (u32) ReceiveBlockP2pMessage) == 0) {
                    gBlockP2p->mRequestState = BLOCK_BT_ERROR;
                }
                return;
            }
            node = gBlockP2p->mNodeBuffers[aid];
            if (TryRequestBlockData(gBlockP2p->mTargetMask, node->mId, gBlockP2p->mDataBuffers, node->mBlockSize,
                                    gBlockP2p->mPacketBitmaps, (u32) ReceiveBlockP2pMessage) == 0) {
                gBlockP2p->mRequestState = BLOCK_BT_ERROR;
                return;
            }
            gBlockRequestTick = OS_GetTick();
            return;
        case BLOCK_EVENT_BLOCK_DATA:
            if (message->mTargetBmp != 0) {
                return;
            }
            gBlockP2p->mRequestState = BLOCK_BT_READY;
            gBlockP2p->mReceiveDone = TRUE;
            return;
        case BLOCK_EVENT_BYTE_SENT:
            switch (gBlockP2p->mUnk_100) {
                case 1:
                    gBlockP2p->mUnk_128 = 1;
                    break;
                case 2:
                    gBlockP2p->mUnk_128 = 2;
                    break;
            }
            return;
        case BLOCK_EVENT_RESET:
            gBlockP2p->mRequestState = BLOCK_BT_READY;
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

u8 PrintBlockP2pParentData(u8 line) {
    s32 i;
    s32 j;
    s32 first;
    s32 second;

    if (WBT_GetCurrentDownloadProgress(BLOCK_ID, WBT_AidbitmapToAid(gBlockP2p->mTargetMask), &first, &second) != 0) {
        line++;
    }
    line += 1;
    for (i = 0; i < 0x10; i++) {
        if (gBlockP2p->mDataBuffers[i] != NULL) {
            for (j = 0; j < 0xa; j++) {
                WBT_AidbitmapToAid(gBlockP2p->mTargetMask);
            }
            line++;
        }
    }
    return line;
}

u8 PrintBlockP2pChildData(u8 line) {
    s32 i;
    s32 j;
    s32 first;
    s32 second;

    if (WBT_GetCurrentDownloadProgress(BLOCK_ID, WBT_AidbitmapToAid(gBlockP2p->mTargetMask), &first, &second) != 0) {
        line++;
    }
    line += 2;
    for (i = 0; i < 0x10; i++) {
        if (gBlockP2p->mDataBuffers[i] != NULL) {
            for (j = 0; j < 0xa; j++) {
                WBT_AidbitmapToAid(gBlockP2p->mTargetMask);
            }
            line++;
        }
    }
    return line;
}
