#include "block_transfer_parent_receive.h"
#include "block_transfer_session.h"

void ReceivePacketFromIndex(s32 index, u8 *packet, s32 size);

void WBT_MpParentRecvHook(u8 *packet, s32 size, s32 fromIndex) {
    if (packet == NULL) {
        return;
    }
    if (size == 0) {
        return;
    }
    if (size == 0xffff) {
        return;
    }
    ReceivePacketFromIndex(fromIndex, packet, size);
}

u32 WBT_MpChildSendHook(u8 *buffer, s32 bufferSize) {
    if (bufferSize <= 0) {
        return;
    }
    if (buffer == NULL) {
        return;
    }
    BuildChildPacketUnchecked(buffer, bufferSize);
}
