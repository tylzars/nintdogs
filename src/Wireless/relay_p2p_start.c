#include "Wireless/relay_p2p_start.h"
#include "Wireless/relay_screen.h"
#include "System/game_heap_helpers.h"
#include "System/debug_monitor.h"
#include "block_transfer_session.h"
#include "Wireless/peer_link_control.h"
#include "Wireless/relay_link_transfer.h"

static inline u32 ComputeRelayBitmapSize(s32 blockSize) {
    u32 size;
    u32 candidate;

    size = 0;
    candidate = ((u32) (blockSize + 0x1f1) / 0x1f2 + 0x1f) & ~3;
    if (size < candidate) {
        size = candidate;
    }
    if (size < candidate) {
        size = candidate;
    }
    candidate = ((u32) (blockSize + 0x71) / 0x72 + 0x1f) & ~3;
    if (size < candidate) {
        size = candidate;
    }
    return size;
}

const ParentParameter gP2pParentParam = {
    &gRelayUserGameInfo, 0x70, {0}, 0x400058, 0, 1, 1, 0, 0, 0, 0xc8, {0}, 0, 0x200, 0x200};

void InitRelayP2p(void *heap, struct RelayRecord *recvData, s32 dataSize) {
    struct RelayP2pWork *relay;
    s32 i;

    InitP2p(heap, (ParentParameter *) &gP2pParentParam);
    relay = HeapAlloc(heap, sizeof(struct RelayP2pWork));
    gRelayP2pWork = relay;
    relay->mRecvData = recvData;
    gRelayP2pWork->mBlockDataSize = dataSize;
    gRelayP2pWork->mTargetBitmap = 1;
    gRelayP2pWork->mSendData = NULL;
    gRelayP2pWork->mSendDataSize = 0;
    for (i = 0; i < 2; i++) {
        gRelayP2pWork->mRecvBuffers[i] = NULL;
        gRelayP2pWork->mBlockInfos[i] = HeapAlloc(heap, 0x28);
        gRelayP2pWork->mRecvBitmaps[i] = HeapAlloc(heap, ComputeRelayBitmapSize(gRelayP2pWork->mBlockDataSize));
    }
    gRelayP2pWork->mMpSendBuffer = HeapAllocAligned(heap, 0x200, 0x20);
    SetDebugMonitorCallback(0xb, PrintRelayDebug);
}

void func_ov007_0215cf78(struct RelayP2pWork *value) {
    gRelayP2pWork->mUnk_00[0] = value;
}

void SetRelaySendData(void *data, s32 size) {
    gRelayP2pWork->mSendData = data;
    gRelayP2pWork->mSendDataSize = size;
}

BOOL StartRelayP2p(void) {
    s32 i;

    WBT_End();
    for (i = 0; i < 0x10; i++) {
        gRelayAidReceiving[i] = FALSE;
    }
    gRelayP2pWork->mSendDone = FALSE;
    gRelayP2pWork->mRecvDone = FALSE;
    gRelayP2pWork->mRecvUserByte = 0;
    gRelayP2pWork->mSentUserByte = 0;
    SetP2pEventCallback((s32(*)()) ReceiveRelayEvent);
    SetP2pReceiveCallback((s32(*)()) ReceiveRelayData);
    SetP2pParentFilterCallback(ShouldAcceptRelayParent);
    SetP2pGameFoundCallback((s32(*)()) StartRelayPictTimer);
    gRelayP2pWork->mPictTimer = 0;
    return StartP2pAsChild();
}
