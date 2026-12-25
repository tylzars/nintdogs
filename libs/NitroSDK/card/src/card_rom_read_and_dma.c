#include "registers.h"
#include "card_rom_backup_access.h"
#include "card_rom_command_write.h"
#include "memory_init_card_dma.h"

s32 gRomBaseOffset;
RomStat gCardRomStat __attribute__((aligned(32)));
void MIi_CardDmaCopy32(u32 dmaNo, const void *src, void *dest, u32 size);
void CARDi_SetRomOp(u32 cmd1, u32 cmd2);

void SetCardDma(void) {
    CARDiCommon *const common = &gAccessState;
    u32 src;

    MIi_CardDmaCopy32(common->mDma, &reg_MI_MCD1, common->mDst, ROM_READ_PAGE_SIZE);
    src = common->mSrc;
    CARDi_SetRomOp((src >> 8) | ROM_COMMAND_READ_PAGE, src << 24);
    reg_MI_MCCNT1 = gCardRomStat.mCtrl;
}
