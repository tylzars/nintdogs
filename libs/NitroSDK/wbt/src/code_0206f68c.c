#include "code_0206f68c.h"
#include "code_0206f6c4.h"

s32 BuildParentPacketUnchecked(u8 *buffer, s32 bufferSize);

u32 WBT_MpParentSendHook(u8 *buffer, s32 bufferSize) {
    u16 packetSize;

    packetSize = 0;
    if (bufferSize > 0 && buffer != NULL) {
        packetSize = BuildParentPacketUnchecked(buffer, bufferSize);
    }
    return packetSize;
}
