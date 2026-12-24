#include "code_0206ae88.h"
#include "code_02068f70.h"
#include "code_0206906c.h"
#include "dma_and_halfword_copy_and_fill.h"
#include "code_0206b374.h"
#include "registers.h"

extern u32 gBgExtPaletteLoadBaseOffset;
extern u32 sBGExtPltt;
extern u32 gBgExtPaletteLoadBase;
extern u32 GXi_DmaId;
void MIi_CpuCopy32(const void *srcp, void *destp, u32 size);
s32 data_0214f484;
s32 data_0214f46c;

u32 gObjExtPaletteLoadBase;
u32 sOBJExtPltt;
u32 gBgExtPaletteLoadBaseOffset;

void GX_BeginLoadBGExtPltt(void) {
    s32 bankMask = func_02069048();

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
    s32 bankMask = func_02069024();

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

void func_0206b0a8(const void *a0, u32 a1, u32 a2) {
    void *v1;
    s32 v2;

    v1 = (void *) (gObjExtPaletteLoadBase + a1);
    v2 = GXi_DmaId;
    if (v2 != -1) {
        MI_DmaCopy32Async(v2, a0, v1, a2, 0, 0);
        return;
    }
    MIi_CpuCopy32(a0, v1, a2);
}

void func_0206b050(void) {
    s32 v1;

    v1 = GXi_DmaId;
    if (v1 != -1) {
        MI_WaitDma(v1);
    }
    GX_SetBankForOBJExtPltt(sOBJExtPltt);
    sOBJExtPltt = 0;
    gObjExtPaletteLoadBase = 0;
}

void func_0206b02c(void) {
    data_0214f46c = func_02068f98();
}

extern u32 GXi_DmaId;
void MIi_CpuCopy32(const void *srcp, void *destp, u32 size);

void GXS_LoadBGExtPltt(const void *src, u32 offset, u32 size) {
    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, src, (void *) (offset + HW_LCDC_VRAM_H), size, 0, 0);
    } else {
        MIi_CpuCopy32(src, (void *) (offset + HW_LCDC_VRAM_H), size);
    }
}

u32 gBgExtPaletteLoadBase;

void func_0206af6c(void) {
    s32 v1;

    v1 = GXi_DmaId;
    if (v1 != -1) {
        MI_WaitDma(v1);
    }
    GX_SetBankForSubBGExtPltt(data_0214f46c);
    data_0214f46c = 0;
}

void func_0206af48(void) {
    data_0214f484 = func_02068f70();
}

extern u32 GXi_DmaId;
void MIi_CpuCopy32(const void *srcp, void *destp, u32 size);

void GXS_LoadOBJExtPltt(const void *src, u32 offset, u32 size) {
    if (GXi_DmaId != -1) {
        MI_DmaCopy32Async(GXi_DmaId, src, (void *) (offset + HW_LCDC_VRAM_I), size, 0, 0);
    } else {
        MIi_CpuCopy32(src, (void *) (offset + HW_LCDC_VRAM_I), size);
    }
}

u32 sBGExtPltt;

void func_0206ae88(void) {
    s32 v1;

    v1 = GXi_DmaId;
    if (v1 != -1) {
        MI_WaitDma(v1);
    }
    GX_SetBankForSubOBJExtPltt(data_0214f484);
    data_0214f484 = 0;
}
