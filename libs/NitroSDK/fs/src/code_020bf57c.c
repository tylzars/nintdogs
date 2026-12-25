#include "code_020bf57c.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_020bd3bc.h"
#include "file_archive_access.h"
#include "code_020c089c.h"

struct WirelessLinkWork *gWirelessLink;

void InitWirelessLink(s32 *heap, const ParentParameter *parentParam) {
    struct WirelessLinkWork *link;
    s32 sendSize;
    s32 childSize;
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
    childSize = (parentParam->mChildMaxSize + 0x21) & ~0x1f;
    if (sendSize <= childSize) {
        sendSize = childSize;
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
    gWirelessLink->mResetRequested = 0;
    ResetWirelessState();
}
