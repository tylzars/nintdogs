#include "code_0206ef44.h"
#include "code_020652a4.h"
#include "code_02065508.h"

static inline u8 *WritePacketHeader(u8 *buf, s32 peerBitmap, u8 kind) {
    u8 *cursor;
    u8 kindByte;
    u16 bitmapHalf;

    bitmapHalf = peerBitmap;
    kindByte = kind;
    MI_CpuCopy8(&kindByte, buf, 1);
    cursor = buf + 1;
    MI_CpuCopy8(&bitmapHalf, cursor, 2);
    return cursor + 2;
}

s32 WriteBlockCountReplyPacket(u8 *a0, s32 a1, u8 a2, s16 a3, s16 a4, s16 a5) {
    u8 *v2;
    u8 *v3;
    u8 *v4;
    u8 *v5;

    v2 = WritePacketHeader(a0, a1, 3);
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
    u8 *v2;
    u8 *v3;
    u8 *v4;

    v2 = WritePacketHeader(a0, a1, 4);
    MI_CpuCopy8(&a2, v2, 1);
    v3 = v2 + 1;
    MI_CpuCopy8(&a3, v3, 4);
    v4 = v3 + 4;
    MI_CpuCopy8(&a4, v4, 4);
    return v4 + 4 - a0;
}

s32 WriteBlockDataPacket(u8 *a0, s32 a1, u8 a2, u32 a3, u32 a4, const void *a5, u32 a6) {
    u8 *v2;
    u8 *v3;
    u8 *v4;
    const void *v5;
    u8 *v6;

    v2 = WritePacketHeader(a0, a1, 5);
    MI_CpuCopy8(&a2, v2, 1);
    v3 = v2 + 1;
    MI_CpuCopy8(&a3, v3, 4);
    v4 = v3 + 4;
    MI_CpuCopy8(&a4, v4, 4);
    v5 = a5;
    v6 = v4 + 4;
    if (v5 == NULL) {
        MI_CpuFill8(v6, 0, a6);
    } else {
        MI_CpuCopy8(v5, v6, a6);
    }
    return v6 + a6 - a0;
}

s32 WriteBlockNodeRequestPacket(u8 *a0, s32 a1, u8 a2, u32 a3, u32 a4) {
    u8 *v2;
    u8 *v3;
    u8 *v4;

    v2 = WritePacketHeader(a0, a1, 6);
    MI_CpuCopy8(&a2, v2, 1);
    v3 = v2 + 1;
    MI_CpuCopy8(&a3, v3, 4);
    v4 = v3 + 4;
    MI_CpuCopy8(&a4, v4, 4);
    return v4 + 4 - a0;
}

s32 WriteBlockNodePacket(u8 *a0, s32 a1, u8 a2, u32 a3, u32 a4, const void *a5, u32 a6) {
    u8 *v2;
    u8 *v3;
    u8 *v4;
    const void *v5;
    u8 *v6;

    v2 = WritePacketHeader(a0, a1, 7);
    MI_CpuCopy8(&a2, v2, 1);
    v3 = v2 + 1;
    MI_CpuCopy8(&a3, v3, 4);
    v4 = v3 + 4;
    MI_CpuCopy8(&a4, v4, 4);
    v5 = a5;
    v6 = v4 + 4;
    if (v5 == NULL) {
        MI_CpuFill8(v6, 0, a6);
    } else {
        MI_CpuCopy8(v5, v6, a6);
    }
    return v6 + a6 - a0;
}

s32 WriteNoMissingChunkPacket(u8 *a0, s32 a1, u8 a2, u32 a3) {
    u8 *v2;
    u8 *v3;

    v2 = WritePacketHeader(a0, a1, 8);
    MI_CpuCopy8(&a2, v2, 1);
    v3 = v2 + 1;
    MI_CpuCopy8(&a3, v3, 4);
    return v3 + 4 - a0;
}

s32 WriteNoMissingChunkReplyPacket(u8 *a0, s32 a1, u8 a2, u32 a3) {
    u8 *v2;
    u8 *v3;

    v2 = WritePacketHeader(a0, a1, 9);
    MI_CpuCopy8(&a2, v2, 1);
    v3 = v2 + 1;
    MI_CpuCopy8(&a3, v3, 4);
    return v3 + 4 - a0;
}

s32 WriteBytesPacket(u8 *a0, s32 a1, u8 a2, const void *a3, u8 a4) {
    u8 *v2;
    u8 *v3;
    u8 *v4;

    v2 = WritePacketHeader(a0, a1, 0xa);
    MI_CpuCopy8(&a2, v2, 1);
    v3 = v2 + 1;
    MI_CpuCopy8(&a4, v3, 1);
    v4 = v3 + 1;
    MI_CpuCopy8(a3, v4, 9);
    return v4 + 9 - a0;
}

s32 WriteBytesReplyPacket(u8 *a0, s32 a1, u8 a2) {
    u8 *v2;

    v2 = WritePacketHeader(a0, a1, 0xb);
    MI_CpuCopy8(&a2, v2, 1);
    return v2 + 1 - a0;
}
