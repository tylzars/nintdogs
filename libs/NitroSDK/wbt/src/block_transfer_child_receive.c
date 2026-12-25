#include "block_transfer_child_receive.h"
#include "block_transfer_session.h"

void ReceiveParentPacket(u8 *packet, s32 size);

void WBT_MpChildRecvHook(u8 *packet, s32 size) {
    if (packet == NULL) {
        return;
    }
    if (size == 0) {
        return;
    }
    if (size == 0xffff) {
        return;
    }
    ReceiveParentPacket(packet, size);
}
