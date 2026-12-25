#include "card_rom_cpu_read.h"
#include "card_rom_command_write.h"
#include "registers.h"
#include "card_page_cache_read.h"
#include "card_common_init.h"
#include "card_resource_unlock.h"

u32 ReadFromCache(RomStat *romStat);

void ReadCard(RomStat *romStat) {
    CARDiCommon *common = &gAccessState;
    u32 *buffer;
    u32 *cacheBuf = romStat->mCacheBuf;
    u32 pageMask;
    u32 value;
    u32 pageOrData;
    u32 wordIndex;
    u32 nextSrc;
    u8 *nextDst;
    u32 nextLen;

    pageMask = -ROM_READ_PAGE_SIZE;
    for (;;) {
        value = common->mSrc;
        pageOrData = value & pageMask;
        if (pageOrData != value || (((u32) (buffer = (u32 *) common->mDst)) & 3) != 0 ||
            common->mLen < ROM_READ_PAGE_SIZE) {
            buffer = cacheBuf;
            romStat->mCachePage = pageOrData;
        }
        CARDi_SetRomOp((pageOrData >> 8) | ROM_COMMAND_READ_PAGE, pageOrData << 24);
        reg_MI_MCCNT1 = romStat->mCtrl;
        wordIndex = 0;
        do {
            value = reg_MI_MCCNT1;
            if (value & CARD_ROMCNT_DATA_READY) {
                pageOrData = reg_MI_MCD1;
                if (wordIndex < 0x200) {
                    buffer[wordIndex] = pageOrData;
                    wordIndex++;
                }
            }
        } while (value & CARD_ROMCNT_BUSY);
        if (buffer == (u32 *) gAccessState.mDst) {
            nextSrc = common->mSrc + ROM_READ_PAGE_SIZE;
            nextSrc = (u32) nextSrc;
            nextDst = common->mDst + ROM_READ_PAGE_SIZE;
            nextLen = common->mLen - ROM_READ_PAGE_SIZE;
            gAccessState.mSrc = nextSrc;
            gAccessState.mDst = nextDst;
            gAccessState.mLen = nextLen;
            if (nextLen == 0) {
                return;
            }
        } else if (ReadFromCache(romStat) == 0) {
            return;
        }
    }
}
