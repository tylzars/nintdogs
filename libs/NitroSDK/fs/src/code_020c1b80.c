#include "code_020c1b80.h"
#include "code_020c2124.h"
#include "code_020c1ce0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_020aa218.h"
#include "code_0206f6c4.h"
#include "code_02080f80.h"
#include "code_0208cc84.h"
#include "code_020a54c0.h"
#include "code_020a5ee4.h"
#include "code_020a7924.h"
#include "code_020a7af4.h"
#include "code_020af390.h"
#include "code_020b182c.h"
#include "code_020b1bec.h"
#include "code_020b23f4.h"
#include "code_020b2a54.h"
#include "code_020b81d8.h"
#include "code_020b9384.h"
#include "code_020b970c.h"
#include "code_020ba0b0.h"
#include "code_020ba364.h"
#include "code_020bd3bc.h"
#include "code_020bf57c.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "code_020c0ec0.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020e0524.h"
#include "main/code_0211a140.h"
#include "main/code_0211a420.h"
#include "main/code_0211c2b4.h"
#include "main/code_0211c830.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "scan_text_random.h"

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
