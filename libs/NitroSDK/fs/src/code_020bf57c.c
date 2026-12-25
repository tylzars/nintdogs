#include "System/game_heap_helpers.h"
#include "DogCamera/agility_view_setup.h"

struct WirelessLinkWork *gWirelessLink;

void InitWirelessLink(void *heap, const ParentParameter *parentParam) {
    struct WirelessLinkWork *link;
    s32 sendSize;
    s32 childSendSize;
    u32 recvSize;
    u32 childRecvSize;

    link = HeapAlloc(heap, sizeof(struct WirelessLinkWork));
    gWirelessLink = link;
    link->mState = WIRELESS_LINK_OFF;
    gWirelessLink->mParentParam = parentParam;
    gWirelessLink->mCanSend = FALSE;
    gWirelessLink->mReceiveCallback = NULL;
    gWirelessLink->mEventCallback = NULL;
    gWirelessLink->mScanCallback = NULL;
    sendSize = (parentParam->mParentMaxSize + 0x23) & ~0x1f;
    childSendSize = (parentParam->mChildMaxSize + 0x21) & ~0x1f;
    if (sendSize <= childSendSize) {
        sendSize = childSendSize;
    }
    gWirelessLink->mSendSize = sendSize;
    gWirelessLink->mSendBuffer = HeapAllocAligned(heap, gWirelessLink->mSendSize, 0x20);
    recvSize = ((parentParam->mChildMaxSize + 0xe) * parentParam->mMaxEntry + 0x29 & ~0x1f) << 1;
    childRecvSize = ((parentParam->mParentMaxSize + 0x55) & ~0x1f) << 1;
    if (recvSize <= childRecvSize) {
        recvSize = childRecvSize;
    }
    gWirelessLink->mRecvSize = recvSize;
    gWirelessLink->mRecvBuffer = HeapAllocAligned(heap, gWirelessLink->mRecvSize, 0x20);
    gWirelessLink->mChannel = 0;
    gWirelessLink->mAutoConnect = FALSE;
    gWirelessLink->mResetRequested = FALSE;
    ResetWirelessState();
}
