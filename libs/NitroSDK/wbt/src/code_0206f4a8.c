#include "code_0206f4a8.h"
#include "code_020652a4.h"

s32 WriteEmptyPacket(u8 *buffer, s32 indexMask, u8 requestId) {
    u8 *v1;
    u8 *v2;
    u8 b0;
    u16 b2;

    b2 = indexMask;
    b0 = 1;
    MI_CpuCopy8(&b0, buffer, 1);
    v1 = buffer + 1;
    MI_CpuCopy8(&b2, v1, 2);
    v2 = v1 + 2;
    MI_CpuCopy8(&requestId, v2, 1);
    return v2 + 1 - buffer;
}

s32 WriteBlockCountRequestPacket(u8 *a0, s32 a1, u8 a2, u32 a3, u32 a4) {
    u8 *v1;
    u8 *v2;
    u8 *v3;
    u8 *v4;
    u8 b0;
    u16 b2;

    b2 = a1;
    b0 = 2;
    MI_CpuCopy8(&b0, a0, 1);
    v1 = a0 + 1;
    MI_CpuCopy8(&b2, v1, 2);
    v2 = v1 + 2;
    MI_CpuCopy8(&a2, v2, 1);
    v3 = v2 + 1;
    MI_CpuCopy8(&a3, v3, 2);
    v4 = v3 + 2;
    MI_CpuCopy8(&a4, v4, 2);
    return v4 + 2 - a0;
}
