#include "block_transfer_parent_send.h"
#include "block_transfer_session.h"

s32 BuildParentPacketUnchecked(u8 *buffer, s32 bufferSize);

u32 WBT_MpParentSendHook(u8 *buffer, s32 bufferSize) {
    u16 packetSize;

    packetSize = 0;
    if (bufferSize > 0 && buffer != NULL) {
        packetSize = BuildParentPacketUnchecked(buffer, bufferSize);
    }
    return packetSize;
}
