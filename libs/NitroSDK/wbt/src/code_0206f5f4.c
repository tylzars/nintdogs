#include "code_0206f5f4.h"

void ReceivePacketFromIndex(s32 a, u8 *b, s32 c);
s32 BuildChildPacketUnchecked(u8 *a, s32 b);

void WBT_MpParentRecvHook(u8 *a, s32 b, s32 c) {
    if (a == 0) {
        return;
    }
    if (b == 0) {
        return;
    }
    if (b == 0xffff) {
        return;
    }
    ReceivePacketFromIndex(c, a, b);
}

u32 WBT_MpChildSendHook(u8 *a, s32 b) {
    if (b <= 0) {
        return;
    }
    if (a == 0) {
        return;
    }
    BuildChildPacketUnchecked(a, b);
}
