#include "sub_obj_palette_banks.h"
#include "graphics_init_and_modes.h"

u16 GetSubObjExtPlttBank(void) {
    return gVramBankMasks.mSubObjExtPltt;
}
