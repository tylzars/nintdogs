#include "code_0206b7ec.h"
#include "code_0206906c.h"
#include "code_0206c660.h"
#include "code_0206cbc4.h"
#include "code_02068744.h"

void GX_LoadBG0Scr(void *src, s32 offset, u32 size) {
    u8 *screenBase;
    s32 dmaNo;

    screenBase = G2_GetBG0ScrPtr();
    dmaNo = GXi_DmaId;
    if (dmaNo != -1 && size > 0x1c) {
        MI_DmaCopy16(dmaNo, src, screenBase + offset, size);
        return;
    }
    MIi_CpuCopy16(src, screenBase + offset, size);
}

void GXS_LoadBG0Scr(void *src, s32 offset, u32 size) {
    u8 *screenBase;
    s32 dmaNo;

    screenBase = G2S_GetBG0ScrPtr();
    dmaNo = GXi_DmaId;
    if (dmaNo != -1 && size > 0x1c) {
        MI_DmaCopy16(dmaNo, src, screenBase + offset, size);
        return;
    }
    MIi_CpuCopy16(src, screenBase + offset, size);
}

void GX_LoadBG1Scr(void *src, s32 offset, u32 size) {
    u8 *screenBase;
    s32 dmaNo;

    screenBase = G2_GetBG1ScrPtr();
    dmaNo = GXi_DmaId;
    if (dmaNo != -1 && size > 0x1c) {
        MI_DmaCopy16(dmaNo, src, screenBase + offset, size);
        return;
    }
    MIi_CpuCopy16(src, screenBase + offset, size);
}

void GXS_LoadBG1Scr(void *src, s32 offset, u32 size) {
    u8 *screenBase;
    s32 dmaNo;

    screenBase = G2S_GetBG1ScrPtr();
    dmaNo = GXi_DmaId;
    if (dmaNo != -1 && size > 0x1c) {
        MI_DmaCopy16(dmaNo, src, screenBase + offset, size);
        return;
    }
    MIi_CpuCopy16(src, screenBase + offset, size);
}

void GX_LoadBG2Scr(void *src, s32 offset, u32 size) {
    u8 *screenBase;
    s32 dmaNo;

    screenBase = G2_GetBG2ScrPtr();
    dmaNo = GXi_DmaId;
    if (dmaNo != -1 && size > 0x1c) {
        MI_DmaCopy16(dmaNo, src, screenBase + offset, size);
        return;
    }
    MIi_CpuCopy16(src, screenBase + offset, size);
}
