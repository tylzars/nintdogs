#include "code_0206ee38.h"
#include "code_0206dc00.h"
#include "code_02070054.h"

extern u32 gLastSentBlockId;
extern s32 gLastSentChunkIndex;
extern s32 gPrevSentChunkIndex;
WBTBlockInfoList *GetBlockListHead(void);

u32 gLastSentBlockId = 0xffffffff;
s32 gPrevSentChunkIndex = -1;
s32 gLastSentChunkIndex = -1;

s32 PickSendChunkIndex(u32 a, s32 b) {
    s32 j;
    WBTBlockInfoList *n;
    s32 s;

    n = GetBlockListHead();
    if (a < 1000) {
        return b;
    }
    while (n != 0) {
        if (n->mUnk_00 == a) {
            if (a == gLastSentBlockId) {
                j = 0;
                while (b == gPrevSentChunkIndex || b == gLastSentChunkIndex) {
                    b++;
                    s = WBT_GetOwnPacketLength();
                    if (b > (n->mUnk_04 + s - 1) / WBT_GetOwnPacketLength() - 1) {
                        b = 0;
                    }
                    j++;
                    if (j > 2) {
                        break;
                    }
                }
            }
            gLastSentBlockId = a;
            gLastSentChunkIndex = gPrevSentChunkIndex;
            gPrevSentChunkIndex = b;
            return b;
        }
        n = n->mUnk_28;
    }
    return -1;
}
