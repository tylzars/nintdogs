#include "multiboot_parent_state_machine.h"
#include "code_02070054.h"

void MI_CpuCopy8(const void *srcp, void *dstp, u32 c);

s32 IsChunkReceived(Unk0206dc00C *a, s32 b) {
    u32 *p;
    u32 w;

    p = a->mUnk_14;
    w = p[b >> 5];
    if (w & (1 << (b & 31))) {
        return 1;
    }
    return 0;
}

void MarkChunkReceived(Unk0206dc00C *a, s32 b) {
    a->mUnk_10 += 1;
    a->mUnk_0c = b;
    a->mUnk_14[b >> 5] |= 1 << (b & 31);
}

s32 WBTi_FindBitmapIndex(Unk0206dc00C *bitmap) {
    s32 i;
    s32 j;
    s32 k;
    u32 *p;
    s32 n;
    u32 *base;

    i = bitmap->mUnk_0c + 1;
    n = bitmap->mUnk_04;
    if (i >= n) {
        i = 0;
    }
    base = bitmap->mUnk_14;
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
            bitmap->mUnk_08 = i;
            return i;
        }
    }
    return -1;
}

s32 StoreReceivedChunk(Unk0206dc00C *a, s32 b, void *c) {
    s32 s;
    u8 *d;
    s32 r;
    s = WBT_GetPeerPacketLength();
    d = a->mUnk_18;
    if (b < a->mUnk_04) {
        if (b == a->mUnk_04 - 1) {
            r = a->mUnk_00 % s;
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
