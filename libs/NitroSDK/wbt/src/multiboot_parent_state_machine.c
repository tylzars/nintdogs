#include "multiboot_parent_state_machine.h"
#include "code_02070054.h"
#include "code_020652a4.h"

void MI_CpuCopy8(const void *srcp, void *dstp, u32 c);

s32 IsChunkReceived(WBTPacketBitmap *a, s32 b) {
    u32 *p;
    u32 w;

    p = a->mBitmap;
    w = p[b >> 5];
    if (w & (1 << (b & 31))) {
        return 1;
    }
    return 0;
}

void MarkChunkReceived(WBTPacketBitmap *a, s32 b) {
    a->mCount += 1;
    a->mCurrent = b;
    a->mBitmap[b >> 5] |= 1 << (b & 31);
}

s32 WBTi_FindBitmapIndex(WBTPacketBitmap *bitmap) {
    s32 i;
    s32 j;
    s32 k;
    u32 *p;
    s32 n;
    u32 *base;

    i = bitmap->mCurrent + 1;
    n = bitmap->mTotal;
    if (i >= n) {
        i = 0;
    }
    base = bitmap->mBitmap;
    p = base + (i >> 5);
    j = i;
    k = i & 31;
    for (;;) {
        if (*p & (1 << k)) {
            i++;
            if (i < n) {
                k++;
                if (k > 31) {
                    k = 0;
                    p++;
                }
            } else {
                i = 0;
                k = 0;
                p = base;
            }
            if (i == j) {
                break;
            }
        } else {
            bitmap->mPickedChunkIndex = i;
            return i;
        }
    }
    return -1;
}

s32 StoreReceivedChunk(WBTPacketBitmap *a, s32 b, void *c) {
    s32 s;
    u8 *d;
    s32 r;
    s = WBT_GetPeerPacketLength();
    d = a->mBuffer;
    if (b < a->mTotal) {
        if (b == a->mTotal - 1) {
            r = a->mLength % s;
            if (r != 0) {
                MI_CpuCopy8(c, d + b * s, r);
            } else {
                MI_CpuCopy8(c, d + b * s, s);
            }
        } else {
            MI_CpuCopy8(c, d + b * s, s);
        }
    } else {
        return 0;
    }
    return 1;
}
