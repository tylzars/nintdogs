#include "Wireless/block_p2p_setup.h"
#include "DogCamera/scene_camera_shots.h"
#include "System/game_heap_helpers.h"
#include "System/debug_monitor.h"
#include "DogCamera/agility_view_setup.h"
#include "Wireless/block_p2p_transfer.h"

UserGameInfo gBlockGameInfo;
const ParentParameter gBlockParentParam = {
    &gBlockGameInfo, 0x70, {0}, WIRELESS_LINK_GGID, 0, 1, 1, 0, 0, 0, 0xc8, {0}, 0, 0x200, 0x200, {0}};

static inline u32 ComputeBlockBitmapSize_inline(u32 size, u32 packetSize) {
    return ((size + packetSize - 1) / packetSize + 0x1f) & ~3;
}

// Allocates the block exchange work and its buffers.
void InitBlockP2p(void *heap, void *recvData, s32 dataSize) {
    s32 i;
    u32 bufferSize;
    u32 largePacketBitmap;
    u32 smallPacketBitmap;

    InitWirelessLink(heap, &gBlockParentParam);
    gBlockP2p = HeapAlloc(heap, sizeof(struct BlockP2pWork));
    gBlockP2p->mRecvData = recvData;
    gBlockP2p->mRecvSize = dataSize;
    gBlockP2p->mTargetMask = 1;
    gBlockP2p->mSendData = NULL;
    gBlockP2p->mSendSize = 0;
    for (i = 0; i < 2; i++) {
        gBlockP2p->mDataBuffers[i] = NULL;
        gBlockP2p->mNodeBuffers[i] = HeapAlloc(heap, 0x28);
        bufferSize = 0;
        largePacketBitmap = ComputeBlockBitmapSize_inline(gBlockP2p->mRecvSize, 0x1f2);
        if (largePacketBitmap != 0) {
            bufferSize = largePacketBitmap;
        }
        if (bufferSize < largePacketBitmap) {
            bufferSize = largePacketBitmap;
        }
        smallPacketBitmap = ComputeBlockBitmapSize_inline(gBlockP2p->mRecvSize, 0x72);
        if (bufferSize < smallPacketBitmap) {
            bufferSize = smallPacketBitmap;
        }
        gBlockP2p->mPacketBitmaps[i] = HeapAlloc(heap, bufferSize);
    }
    gBlockP2p->mSendBuffer = HeapAllocAligned(heap, BLOCK_PACKET_SIZE, 0x20);
    SetDebugMonitorCallback(0xb, PrintBlockP2pDebug);
}
