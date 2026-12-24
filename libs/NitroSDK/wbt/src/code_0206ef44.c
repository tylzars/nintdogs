#include "code_0206ef44.h"
#include "code_020652a4.h"
#include "code_02065508.h"

s32 WriteBlockCountReplyPacket(u8 *a0, s32 a1, u8 a2, s16 a3, s16 a4, s16 a5) {
    u8 *v1;
    u8 *v2;
    u8 *v3;
    u8 *v4;
    u8 *v5;
    u8 b0;
    u16 b2;

    b2 = a1;
    b0 = 3;
    MI_CpuCopy8(&b0, a0, 1);
    v1 = a0 + 1;
    MI_CpuCopy8(&b2, v1, 2);
    v2 = v1 + 2;
    MI_CpuCopy8(&a2, v2, 1);
    v3 = v2 + 1;
    MI_CpuCopy8(&a3, v3, 2);
    v4 = v3 + 2;
    MI_CpuCopy8(&a4, v4, 2);
    v5 = v4 + 2;
    MI_CpuCopy8(&a5, v5, 2);
    return v5 + 2 - a0;
}

s32 WriteBlockDataRequestPacket(u8 *a0, s32 a1, u8 a2, u32 a3, u32 a4) {
    u8 *v1;
    u8 *v2;
    u8 *v3;
    u8 *v4;
    u8 b0;
    u16 b2;

    b2 = a1;
    b0 = 4;
    MI_CpuCopy8(&b0, a0, 1);
    v1 = a0 + 1;
    MI_CpuCopy8(&b2, v1, 2);
    v2 = v1 + 2;
    MI_CpuCopy8(&a2, v2, 1);
    v3 = v2 + 1;
    MI_CpuCopy8(&a3, v3, 4);
    v4 = v3 + 4;
    MI_CpuCopy8(&a4, v4, 4);
    return v4 + 4 - a0;
}

s32 WriteBlockDataPacket(u8 *a0, s32 a1, u8 a2, u32 a3, u32 a4, const void *a5, u32 a6) {
    u8 *v1;
    u8 *v2;
    u8 *v3;
    u8 *v4;
    const void *v5;
    u8 *v6;
    u8 b0;
    u16 b2;

    b2 = a1;
    b0 = 5;
    MI_CpuCopy8(&b0, a0, 1);
    v1 = a0 + 1;
    MI_CpuCopy8(&b2, v1, 2);
    v2 = v1 + 2;
    MI_CpuCopy8(&a2, v2, 1);
    v3 = v2 + 1;
    MI_CpuCopy8(&a3, v3, 4);
    v4 = v3 + 4;
    MI_CpuCopy8(&a4, v4, 4);
    v5 = a5;
    v6 = v4 + 4;
    if (v5 == 0) {
        MI_CpuFill8(v6, 0, a6);
    } else {
        MI_CpuCopy8(v5, v6, a6);
    }
    return v6 + a6 - a0;
}

s32 WriteBlockNodeRequestPacket(u8 *a0, s32 a1, u8 a2, u32 a3, u32 a4) {
    u8 *v1;
    u8 *v2;
    u8 *v3;
    u8 *v4;
    u8 b0;
    u16 b2;

    b2 = a1;
    b0 = 6;
    MI_CpuCopy8(&b0, a0, 1);
    v1 = a0 + 1;
    MI_CpuCopy8(&b2, v1, 2);
    v2 = v1 + 2;
    MI_CpuCopy8(&a2, v2, 1);
    v3 = v2 + 1;
    MI_CpuCopy8(&a3, v3, 4);
    v4 = v3 + 4;
    MI_CpuCopy8(&a4, v4, 4);
    return v4 + 4 - a0;
}

s32 WriteBlockNodePacket(u8 *a0, s32 a1, u8 a2, u32 a3, u32 a4, const void *a5, u32 a6) {
    u8 *v1;
    u8 *v2;
    u8 *v3;
    u8 *v4;
    const void *v5;
    u8 *v6;
    u8 b0;
    u16 b2;

    b2 = a1;
    b0 = 7;
    MI_CpuCopy8(&b0, a0, 1);
    v1 = a0 + 1;
    MI_CpuCopy8(&b2, v1, 2);
    v2 = v1 + 2;
    MI_CpuCopy8(&a2, v2, 1);
    v3 = v2 + 1;
    MI_CpuCopy8(&a3, v3, 4);
    v4 = v3 + 4;
    MI_CpuCopy8(&a4, v4, 4);
    v5 = a5;
    v6 = v4 + 4;
    if (v5 == 0) {
        MI_CpuFill8(v6, 0, a6);
    } else {
        MI_CpuCopy8(v5, v6, a6);
    }
    return v6 + a6 - a0;
}

s32 WriteNoMissingChunkPacket(u8 *a0, s32 a1, u8 a2, u32 a3) {
    u8 *v1;
    u8 *v2;
    u8 *v3;
    u8 b0;
    u16 b2;

    b2 = a1;
    b0 = 8;
    MI_CpuCopy8(&b0, a0, 1);
    v1 = a0 + 1;
    MI_CpuCopy8(&b2, v1, 2);
    v2 = v1 + 2;
    MI_CpuCopy8(&a2, v2, 1);
    v3 = v2 + 1;
    MI_CpuCopy8(&a3, v3, 4);
    return v3 + 4 - a0;
}

s32 WriteNoMissingChunkReplyPacket(u8 *a0, s32 a1, u8 a2, u32 a3) {
    u8 *v1;
    u8 *v2;
    u8 *v3;
    u8 b0;
    u16 b2;

    b2 = a1;
    b0 = 9;
    MI_CpuCopy8(&b0, a0, 1);
    v1 = a0 + 1;
    MI_CpuCopy8(&b2, v1, 2);
    v2 = v1 + 2;
    MI_CpuCopy8(&a2, v2, 1);
    v3 = v2 + 1;
    MI_CpuCopy8(&a3, v3, 4);
    return v3 + 4 - a0;
}

// non-matching: size, frame: 4 bytes smaller (0x94 vs 0x98); 29 words differ (first +0x4)
s32 WriteBytesPacket(u8 *a0, s32 a1, u8 a2, const void *a3, u8 a4) {
    u8 *v1;
    u8 *v2;
    u8 *v3;
    u8 *v4;
    u8 b0;
    u16 b2;

    b2 = a1;
    b0 = 0xa;
    MI_CpuCopy8(&b0, a0, 1);
    v1 = a0 + 1;
    MI_CpuCopy8(&b2, v1, 2);
    v2 = v1 + 2;
    MI_CpuCopy8(&a2, v2, 1);
    v3 = v2 + 1;
    MI_CpuCopy8(&a4, v3, 1);
    v4 = v3 + 1;
    MI_CpuCopy8(a3, v4, 9);
    return v4 + 9 - a0;
}

// non-matching: size, frame: 16 bytes smaller (0x5c vs 0x6c); 13 words differ (first +0x0)
s32 WriteBytesReplyPacket(u8 *a0, s32 a1, u8 a2) {
    u8 *v1;
    u8 *v2;
    u8 b0;
    u16 b2;

    b2 = a1;
    b0 = 0xb;
    MI_CpuCopy8(&b0, a0, 1);
    v1 = a0 + 1;
    MI_CpuCopy8(&b2, v1, 2);
    v2 = v1 + 2;
    MI_CpuCopy8(&a2, v2, 1);
    return v2 + 1 - a0;
}
