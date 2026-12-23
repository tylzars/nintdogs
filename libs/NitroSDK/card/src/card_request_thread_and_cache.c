#include "card_request_thread_and_cache.h"
#include "code_020653c8.h"

extern CARDiCommon gAccessState;
void MI_CpuCopy8(const void *srcp, void *dstp, u32 c);

u32 ReadFromCache(RomStat *romStat) {
    CARDiCommon *common = &gAccessState;
    u32 page = common->mSrc & -512;
    u32 size;
    u32 offset;

    if (page == romStat->mCachePage) {
        offset = common->mSrc - page;
        size = 512 - offset;
        if (size > common->mLen) {
            size = common->mLen;
        }
        MI_CpuCopy8((u8 *) romStat->mCacheBuf + offset, common->mDst, size);
        common->mSrc += size;
        common->mDst += size;
        common->mLen -= size;
    }
    return common->mLen != 0;
}
