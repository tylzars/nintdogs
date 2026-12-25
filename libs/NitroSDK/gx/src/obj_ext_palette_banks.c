#include "obj_ext_palette_banks.h"
#include "graphics_init_and_modes.h"

u16 GetObjExtPlttBank(void) {
    return gVramBankMasks.mObjExtPltt;
}
