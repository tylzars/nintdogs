#include "vram_bank_disable_registers.h"
#include "registers.h"
#include "graphics_init_and_modes.h"
#include "vram_lock_init_and_release.h"
#include "vram_bank_assign.h"

void OSi_UnlockVram(u16 bank, u16 lockId);

u32 disableBankForX_(u16 *group) {
    u32 banks;

    banks = *group;
    *group = 0;
    if (banks & VRAM_BANK_BIT_A) {
        reg_GX_VRAMCNT_A = 0;
    }
    if (banks & VRAM_BANK_BIT_B) {
        reg_GX_VRAMCNT_B = 0;
    }
    if (banks & VRAM_BANK_BIT_C) {
        reg_GX_VRAMCNT_C = 0;
    }
    if (banks & VRAM_BANK_BIT_D) {
        reg_GX_VRAMCNT_D = 0;
    }
    if (banks & VRAM_BANK_BIT_E) {
        reg_GX_VRAMCNT_E = 0;
    }
    if (banks & VRAM_BANK_BIT_F) {
        reg_GX_VRAMCNT_F = 0;
    }
    if (banks & VRAM_BANK_BIT_G) {
        reg_GX_VRAMCNT_G = 0;
    }
    if (banks & VRAM_BANK_BIT_H) {
        reg_GX_VRAMCNT_H = 0;
    }
    if (banks & VRAM_BANK_BIT_I) {
        reg_GX_VRAMCNT_I = 0;
    }
    OSi_UnlockVram(banks, gVramLockId);
    return banks;
}
