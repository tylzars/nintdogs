#include "code_0206f5a4.h"
#include "code_0206f6c4.h"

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
