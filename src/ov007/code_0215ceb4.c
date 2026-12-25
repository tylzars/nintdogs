#include "ov007/code_0215ceb4.h"
#include "ov007/code_0215d0ec.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_0206b9f4.h"
#include "vram_transfer_queue.h"
#include "code_02007de4.h"
#include "code_0205eb60.h"
#include "code_02065194.h"
#include "code_020681f8.h"
#include "code_0206cbc4.h"
#include "code_0206f6c4.h"
#include "code_02088dd0.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_020bd3bc.h"
#include "file_archive_access.h"
#include "code_020c089c.h"
#include "main/code_020a2428.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020c8af0.h"
#include "main/code_020c9180.h"
#include "main/code_020c9720.h"
#include "main/code_020ca3a8.h"
#include "main/code_020ca670.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020ce6d0.h"
#include "main/code_020cfe78.h"
#include "main/code_020d0928.h"
#include "main/code_020d154c.h"
#include "main/code_020d21e4.h"
#include "main/code_020d44f4.h"
#include "ov007/code_0215a0a0_ov007.h"
#include "ov007/code_0215b578.h"
#include "ov007/code_0215da98.h"
#include "registers.h"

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
    relay = func_020038a8(heap, 0x134);
    gRelayP2pWork = relay;
    relay->mRecvData = recvData;
    gRelayP2pWork->mBlockDataSize = dataSize;
    gRelayP2pWork->mTargetBitmap = 1;
    gRelayP2pWork->mSendData = 0;
    gRelayP2pWork->mSendDataSize = 0;
    for (i = 0; i < 2; i++) {
        gRelayP2pWork->mRecvBuffers[i] = NULL;
        gRelayP2pWork->mBlockInfos[i] = func_020038a8(heap, 0x28);
        gRelayP2pWork->mRecvBitmaps[i] = func_020038a8(heap, ComputeRelayBitmapSize(gRelayP2pWork->mBlockDataSize));
    }
    gRelayP2pWork->mMpSendBuffer = func_02003850(heap, 0x200, 0x20);
    func_020066f0(0xb, PrintRelayDebug);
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
    s32 zero;

    WBT_End();
    i = 0;
    zero = 0;
    do {
        gRelayAidReceiving[i] = zero;
        i++;
    } while (i < 0x10);
    gRelayP2pWork->mSendDone = zero;
    gRelayP2pWork->mRecvDone = zero;
    gRelayP2pWork->mUnk_124 = zero;
    gRelayP2pWork->mUnk_128 = zero;
    SetP2pEventCallback((s32(*)()) ReceiveRelayEvent);
    SetP2pReceiveCallback((s32(*)()) ReceiveRelayData);
    SetP2pParentFilterCallback(ShouldAcceptRelayParent);
    SetP2pGameFoundCallback((s32(*)()) StartRelayPictTimer);
    gRelayP2pWork->mPictTimer = 0;
    return StartP2pAsChild();
}
