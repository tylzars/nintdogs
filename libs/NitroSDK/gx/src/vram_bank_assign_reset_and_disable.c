#include "vram_bank_assign_reset_and_disable.h"
#include "code_02068744.h"

extern VramBankMasks gVramBankMasks;

u16 GetSubObjExtPlttBank(void) {
    return gVramBankMasks.mSubObjExtPltt;
}
