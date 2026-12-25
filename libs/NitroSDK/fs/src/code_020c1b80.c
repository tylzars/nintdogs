#include "code_020c1b80.h"
#include "code_020c1ce0.h"
#include "code_020033f8.h"
#include "code_0200658c.h"
#include "code_020bf57c.h"
#include "file_archive_access.h"
#include "code_020c0ec0.h"

UserGameInfo gBlockGameInfo;
const ParentParameter gBlockParentParam = {&gBlockGameInfo, 0x70,  {0}, 0x400058, 0, 1, 1, 0, 0, 0, 0xc8, {0}, 0,
                                           0x200,           0x200, {0}};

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
    gBlockP2p = HeapAlloc(heap, 0x134);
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
