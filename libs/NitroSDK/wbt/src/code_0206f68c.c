#include "code_0206f68c.h"
#include "code_0206f6c4.h"

s32 BuildParentPacketUnchecked(u8 *a, s32 b);

u32 WBT_MpParentSendHook(u8 *buffer, s32 bufferSize) {
    u16 r;

    r = 0;
    if (bufferSize > 0 && buffer != 0) {
        r = BuildParentPacketUnchecked(buffer, bufferSize);
    }
    return r;
}
