#include "code_0206ed14.h"
#include "code_02070054.h"
#include "code_02065508.h"
#include "code_0206ff7c.h"

WBTBlockInfoList *GetBlockListHead(void);
s32 WBT_CalcPacketbitmapSize(s32 a);
void MI_CpuFill8(void *dstp, u32 data, u32 size);

u8 *WBTi_GetPacketBuffer(u32 blockIdOrPosition, s32 chunkIndex) {
    WBTBlockInfoList *n;
    u32 i;
    u8 *q;

    n = GetBlockListHead();
    if (blockIdOrPosition < 1000) {
        i = 0;
        while (TRUE) {
            if (n == 0) {
                break;
            }
            if (i == blockIdOrPosition) {
                return (u8 *) n + chunkIndex * WBT_GetOwnPacketLength();
            }
            i++;
            n = n->mNext;
        }
        return 0;
    }
    while (n != 0) {
        if (n->mId == blockIdOrPosition) {
            q = n->mDataPtr;
            return q + chunkIndex * WBT_GetOwnPacketLength();
        }
        n = n->mNext;
    }
    return 0;
}

void WBTi_InitBitmap(WBTPacketBitmap *bitmap, s32 size, u32 *chunkBitmap, u8 *buffer) {
    s32 s;
    s32 t;
    s32 q;

    s = WBT_GetPeerPacketLength();
    bitmap->mLength = size;
    bitmap->mPickedChunkIndex = 0;
    bitmap->mCurrent = 0;
    bitmap->mCount = 0;
    t = (size % s != 0) ? 1 : 0;
    q = size / s;
    bitmap->mTotal = q + t;
    bitmap->mBitmap = chunkBitmap;
    bitmap->mBuffer = buffer;
    MI_CpuFill8(chunkBitmap, 0, WBT_CalcPacketbitmapSize(size));
}
