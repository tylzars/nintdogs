#include "texture_and_clear_image_loading.h"
#include "dma_word_fill_copy.h"
#include "vram_bank_reset.h"
#include "vram_bank_assign.h"
#include "dma_async_copy_control.h"
#include "registers.h"
#include "graphics_init_and_modes.h"
#include "cpu_halfword_copy_clear.h"

u32 sTexPltt;
u32 gTexturePaletteLoadBankMask;
u32 sTexLCDCBlk1;
u32 sTexLCDCBlk2;
u32 gClearImageLoadBankMask;
u8 *gClearImageLoadBase;
u32 gTextureLoadBankMask;
u32 sTex;

extern const TextureBlockEntry gTextureBlockTable[16];

const TextureBlockEntry gTextureBlockTable[16] = {
    {0, 0, 0},      {0x6800, 0, 0},         {0x6820, 0, 0},         {0x6800, 0, 0},
    {0x6840, 0, 0}, {0x6800, 0x6840, 0x20}, {0x6820, 0, 0},         {0x6800, 0, 0},
    {0x6860, 0, 0}, {0x6800, 0x6860, 0x20}, {0x6820, 0x6860, 0x20}, {0x6800, 0x6860, 0x40},
    {0x6840, 0, 0}, {0x6800, 0x6840, 0x20}, {0x6820, 0, 0},         {0x6800, 0, 0}};

void GX_BeginLoadTex(void) {
    s32 bankMask = GX_ResetBankForTex();

    gTextureLoadBankMask = bankMask;
    sTexLCDCBlk1 = gTextureBlockTable[bankMask].mFirstBase << 12;
    sTex = gTextureBlockTable[bankMask].mSecondBase << 12;
    sTexLCDCBlk2 = gTextureBlockTable[bankMask].mFirstSize << 12;
}

void GX_LoadTex(const void *src, u32 offset, u32 size) {
    u32 firstSize;
    u32 dest;
    u8 *secondBlock = (u8 *) sTex;

    if (secondBlock == NULL) {
        dest = sTexLCDCBlk1 + offset;
    } else {
        firstSize = sTexLCDCBlk2;
        if (offset + size < firstSize) {
            dest = sTexLCDCBlk1 + offset;
        } else if (offset >= firstSize) {
            dest = (u32) secondBlock + offset - firstSize;
        } else {
            u32 headSize = firstSize - offset;

            dest = sTexLCDCBlk1 + offset;
            if (GXi_DmaId != -1 && headSize > 0x30) {
                MI_DmaCopy32(GXi_DmaId, src, (void *) dest, headSize);
            } else {
                MIi_CpuCopy32(src, (void *) dest, headSize);
            }
            if (GXi_DmaId != -1) {
                MI_DmaCopy32Async(GXi_DmaId, src + headSize, secondBlock, size - headSize, 0, 0);
            } else {
                MIi_CpuCopy32(src + headSize, secondBlock, size - headSize);
            }
            return;
        }
    }
    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, src, (void *) dest, size, 0, 0);
    } else {
        MIi_CpuCopy32(src, (void *) dest, size);
    }
}

void GX_EndLoadTex(void) {
    if (GXi_DmaId != -1) {
        MI_WaitDma(GXi_DmaId);
    }
    GX_SetBankForTex(gTextureLoadBankMask);
    sTexLCDCBlk2 = 0;
    sTex = 0;
    sTexLCDCBlk1 = 0;
    gTextureLoadBankMask = 0;
}

extern const u16 gTexturePaletteBaseTable[];

const u16 gTexturePaletteBaseTable[8] = {0, 0x6880, 0x6890, 0x6880, 0x6894, 0, 0x6890, 0x6880};

void GX_BeginLoadTexPltt(void) {
    s32 bankMask = GX_ResetBankForTexPltt();

    gTexturePaletteLoadBankMask = bankMask;
    sTexPltt = gTexturePaletteBaseTable[bankMask >> 4] << 12;
}

void GX_LoadTexPltt(const void *src, u32 offset, u32 size) {
    void *dest;
    s32 dmaNo;

    dest = (void *) (sTexPltt + offset);
    dmaNo = GXi_DmaId;
    if (dmaNo != -1) {
        MI_DmaCopy32Async(dmaNo, src, dest, size, 0, 0);
        return;
    }
    MIi_CpuCopy32(src, dest, size);
}

void GX_EndLoadTexPltt(void) {
    s32 dmaNo;

    dmaNo = GXi_DmaId;
    if (dmaNo != -1) {
        MI_WaitDma(dmaNo);
    }
    GX_SetBankForTexPltt(gTexturePaletteLoadBankMask);
    gTexturePaletteLoadBankMask = 0;
    sTexPltt = 0;
}

void GX_BeginLoadClearImage(void) {
    u32 bankMask = GX_ResetBankForClearImage();

    gClearImageLoadBankMask = bankMask;
    switch (bankMask) {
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

void GX_EndLoadClearImage(void) {
    s32 dmaNo;

    dmaNo = GXi_DmaId;
    if (dmaNo != -1) {
        MI_WaitDma(dmaNo);
    }
    GX_SetBankForClearImage(gClearImageLoadBankMask);
    gClearImageLoadBankMask = 0;
    gClearImageLoadBase = NULL;
}
