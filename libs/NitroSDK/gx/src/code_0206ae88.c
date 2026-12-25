#include "code_0206ae88.h"
#include "code_02068f70.h"
#include "code_0206906c.h"
#include "dma_and_halfword_copy_and_fill.h"
#include "code_0206b374.h"
#include "registers.h"
#include "code_02068744.h"

extern u32 gBgExtPaletteLoadBaseOffset;
extern u32 sBGExtPltt;
extern u32 gBgExtPaletteLoadBase;
void MIi_CpuCopy32(const void *srcp, void *destp, u32 size);
s32 gSubObjExtPaletteLoadBankMask;
s32 gSubBgExtPaletteLoadBankMask;

u32 gObjExtPaletteLoadBase;
u32 sOBJExtPltt;
u32 gBgExtPaletteLoadBaseOffset;

void GX_BeginLoadBGExtPltt(void) {
    s32 bankMask = GX_ResetBankForBGExtPltt();

    sBGExtPltt = bankMask;
    switch (bankMask) {
        case 0:
            break;
        case 16:
            gBgExtPaletteLoadBase = HW_LCDC_VRAM_E;
            gBgExtPaletteLoadBaseOffset = 0;
            break;
        case 64:
            gBgExtPaletteLoadBase = HW_LCDC_VRAM_G;
            gBgExtPaletteLoadBaseOffset = 0x4000;
            break;
        case 32:
        case 96:
            gBgExtPaletteLoadBase = HW_LCDC_VRAM_F;
            gBgExtPaletteLoadBaseOffset = 0;
            break;
    }
}

void GX_LoadBGExtPltt(const void *src, u32 offset, u32 size) {
    u32 dest = gBgExtPaletteLoadBase + offset - gBgExtPaletteLoadBaseOffset;

    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, src, (void *) dest, size, 0, 0);
    } else {
        MIi_CpuCopy32(src, (void *) dest, size);
    }
}

void GX_EndLoadBGExtPltt(void) {
    if (GXi_DmaId != -1) {
        MI_WaitDma(GXi_DmaId);
    }
    GX_SetBankForBGExtPltt(sBGExtPltt);
    sBGExtPltt = 0;
    gBgExtPaletteLoadBase = 0;
    gBgExtPaletteLoadBaseOffset = 0;
}

void GX_BeginLoadOBJExtPltt(void) {
    s32 bankMask = GX_ResetBankForOBJExtPltt();

    sOBJExtPltt = bankMask;
    if (bankMask == 0) {
        return;
    }
    switch (bankMask) {
        case 32:
            gObjExtPaletteLoadBase = HW_LCDC_VRAM_F;
            break;
        case 64:
            gObjExtPaletteLoadBase = HW_LCDC_VRAM_G;
            break;
    }
}

void GX_LoadOBJExtPltt(const void *src, u32 offset, u32 size) {
    void *dest;
    s32 dmaNo;

    dest = (void *) (gObjExtPaletteLoadBase + offset);
    dmaNo = GXi_DmaId;
    if (dmaNo != -1) {
        MI_DmaCopy32Async(dmaNo, src, dest, size, 0, 0);
        return;
    }
    MIi_CpuCopy32(src, dest, size);
}

void GX_EndLoadOBJExtPltt(void) {
    s32 dmaNo;

    dmaNo = GXi_DmaId;
    if (dmaNo != -1) {
        MI_WaitDma(dmaNo);
    }
    GX_SetBankForOBJExtPltt(sOBJExtPltt);
    sOBJExtPltt = 0;
    gObjExtPaletteLoadBase = 0;
}

void GXS_BeginLoadBGExtPltt(void) {
    gSubBgExtPaletteLoadBankMask = GX_ResetBankForSubBGExtPltt();
}

void MIi_CpuCopy32(const void *srcp, void *destp, u32 size);

void GXS_LoadBGExtPltt(const void *src, u32 offset, u32 size) {
    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, src, (void *) (offset + HW_LCDC_VRAM_H), size, 0, 0);
    } else {
        MIi_CpuCopy32(src, (void *) (offset + HW_LCDC_VRAM_H), size);
    }
}

u32 gBgExtPaletteLoadBase;

void GXS_EndLoadBGExtPltt(void) {
    s32 dmaNo;

    dmaNo = GXi_DmaId;
    if (dmaNo != -1) {
        MI_WaitDma(dmaNo);
    }
    GX_SetBankForSubBGExtPltt(gSubBgExtPaletteLoadBankMask);
    gSubBgExtPaletteLoadBankMask = 0;
}

void GXS_BeginLoadOBJExtPltt(void) {
    gSubObjExtPaletteLoadBankMask = GX_ResetBankForSubOBJExtPltt();
}

void MIi_CpuCopy32(const void *srcp, void *destp, u32 size);

void GXS_LoadOBJExtPltt(const void *src, u32 offset, u32 size) {
    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, src, (void *) (offset + HW_LCDC_VRAM_I), size, 0, 0);
    } else {
        MIi_CpuCopy32(src, (void *) (offset + HW_LCDC_VRAM_I), size);
    }
}

u32 sBGExtPltt;

void GXS_EndLoadOBJExtPltt(void) {
    s32 dmaNo;

    dmaNo = GXi_DmaId;
    if (dmaNo != -1) {
        MI_WaitDma(dmaNo);
    }
    GX_SetBankForSubOBJExtPltt(gSubObjExtPaletteLoadBankMask);
    gSubObjExtPaletteLoadBankMask = 0;
}
