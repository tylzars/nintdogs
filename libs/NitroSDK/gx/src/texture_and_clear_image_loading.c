#include "texture_and_clear_image_loading.h"
#include "code_0206906c.h"
#include "registers.h"

extern u32 gClearImageLoadBankMask;
u32 func_02068fe8(void);
extern u8 *gClearImageLoadBase;
void MI_DmaCopy32Async(u32 dmaNo, const void *src, void *dest, u32 size, void (*callback)(u32), u32 arg);
extern u32 GXi_DmaId;
void MIi_CpuCopy32(const void *srcp, void *destp, u32 size);

void GX_BeginLoadClearImage(void) {
    u32 mask = func_02068fe8();
    gClearImageLoadBankMask = mask;
    switch (mask) {
        case VRAM_BANK_B:
        case VRAM_BANK_A | VRAM_BANK_B:
            gClearImageLoadBase = (u8 *) HW_LCDC_VRAM_A;
            break;
        case VRAM_BANK_D:
        case VRAM_BANK_C | VRAM_BANK_D:
            gClearImageLoadBase = (u8 *) HW_LCDC_VRAM_C;
            break;
        case VRAM_BANK_A:
            gClearImageLoadBase = (u8 *) (HW_LCDC_VRAM_A - 0x20000);
            break;
        case VRAM_BANK_C:
            gClearImageLoadBase = (u8 *) HW_LCDC_VRAM_B;
            break;
    }
}

void GX_LoadClearImageColor(const void *src, u32 size) {
    u8 *dest = gClearImageLoadBase;
    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, src, dest, size, 0, 0);
    } else {
        MIi_CpuCopy32(src, dest, size);
    }
}

void GX_LoadClearImageDepth(const void *src, u32 size) {
    u8 *dest = gClearImageLoadBase + 0x20000;
    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, src, dest, size, 0, 0);
    } else {
        MIi_CpuCopy32(src, dest, size);
    }
}
