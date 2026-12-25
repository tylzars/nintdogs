#include "code_0206f5a4.h"
#include "code_0206f6c4.h"

void ReceiveParentPacket(u8 *a, s32 b);

void WBT_MpChildRecvHook(u8 *a, s32 b) {
    if (a == 0) {
        return;
    }
    if (b == 0) {
        return;
    }
    if (b == 0xffff) {
        return;
    }
    ReceiveParentPacket(a, b);
}
