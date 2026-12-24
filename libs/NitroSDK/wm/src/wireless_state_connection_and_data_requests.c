#include "wireless_state_connection_and_data_requests.h"
#include "wireless_library_init_and_messaging.h"
#include "code_020647a0.h"

void DC_InvalidateRange(void *startAddr, u32 nBytes);
WMArm9Buf *WMi_GetSystemWork(void);
s32 WMi_CheckStateEx(s32 paramNum, ...);

s32 GetMPSendBufferSize(void) {
    WMArm9Buf *work = WMi_GetSystemWork();

    if (WMi_CheckStateEx(2, WIRELESS_UNIT_PHASE_PARENT_STARTED, WIRELESS_UNIT_PHASE_CHILD_CONNECTED) != 0) {
        return 0;
    }
    DC_InvalidateRange(&work->mStatusArea->mMpFlag, 4);
    if (work->mStatusArea->mMpFlag == 1) {
        return 0;
    }
    DC_InvalidateRange(&work->mStatusArea->mMpSendSize, 4);
    return (work->mStatusArea->mMpSendSize + 0x1f) & ~0x1f;
}

s32 GetMPReceiveBufferSize(void) {
    WMArm9Buf *work = WMi_GetSystemWork();
    u32 isParent;
    u32 recvSize;

    if (WMi_CheckStateEx(2, WIRELESS_UNIT_PHASE_PARENT_STARTED, WIRELESS_UNIT_PHASE_CHILD_CONNECTED) != 0) {
        return 0;
    }
    DC_InvalidateRange(&work->mStatusArea->mMpFlag, 4);
    if (work->mStatusArea->mMpFlag == 1) {
        return 0;
    }
    DC_InvalidateRange(&work->mStatusArea->mOwnMemberIndex, 2);
    isParent = work->mStatusArea->mOwnMemberIndex == 0;
    DC_InvalidateRange(&work->mStatusArea->mMpRecvSize, 2);
    recvSize = work->mStatusArea->mMpRecvSize;
    if (isParent != 1) {
        return ((recvSize + 0x51) & ~0x1f) << 1;
    }
    DC_InvalidateRange(&work->mStatusArea->mMaxEntry, 2);
    return (((recvSize + 12) * work->mStatusArea->mMaxEntry + 0x29) & ~0x1f) << 1;
}
