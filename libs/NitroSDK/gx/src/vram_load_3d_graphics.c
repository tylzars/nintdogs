#include "vram_load_3d_graphics.h"
#include "types.h"

extern u32 gTexturePaletteLoadBankMask;
u32 func_02068ffc(void);
extern u32 sTexPltt;
extern const u16 gTexturePaletteBaseTable[];

const u16 gTexturePaletteBaseTable[8] = {0, 0x6880, 0x6890, 0x6880, 0x6894, 0, 0x6890, 0x6880};

void GX_BeginLoadTexPltt(void) {
    s32 r = func_02068ffc();

    gTexturePaletteLoadBankMask = r;
    sTexPltt = gTexturePaletteBaseTable[r >> 4] << 12;
}
