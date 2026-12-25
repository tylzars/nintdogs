#include "code_0206b374.h"
#include "code_0206906c.h"
#include "code_0206c660.h"
#include "code_0206c768.h"
#include "code_0206cbc4.h"
#include "code_02068744.h"

void GXS_LoadBG2Scr(void *src, s32 offset, u32 size) {
    u8 *screenBase;
    s32 dmaNo;

    screenBase = G2S_GetBG2ScrPtr();
    dmaNo = GXi_DmaId;
    if (dmaNo != -1 && size > 0x1c) {
        MI_DmaCopy16(dmaNo, src, screenBase + offset, size);
        return;
    }
    MIi_CpuCopy16(src, screenBase + offset, size);
}

void GX_LoadBG3Scr(void *src, s32 offset, u32 size) {
    u8 *screenBase;
    s32 dmaNo;

    screenBase = G2_GetBG3ScrPtr();
    dmaNo = GXi_DmaId;
    if (dmaNo != -1 && size > 0x1c) {
        MI_DmaCopy16(dmaNo, src, screenBase + offset, size);
        return;
    }
    MIi_CpuCopy16(src, screenBase + offset, size);
}

void GXS_LoadBG3Scr(void *src, s32 offset, u32 size) {
    u8 *screenBase;
    s32 dmaNo;

    screenBase = G2S_GetBG3ScrPtr();
    dmaNo = GXi_DmaId;
    if (dmaNo != -1 && size > 0x1c) {
        MI_DmaCopy16(dmaNo, src, screenBase + offset, size);
        return;
    }
    MIi_CpuCopy16(src, screenBase + offset, size);
}

void GX_LoadBG0Char(void *src, s32 offset, u32 size) {
    u8 *charBase;
    s32 dmaNo;

    charBase = G2_GetBG0CharPtr();
    dmaNo = GXi_DmaId;
    if (dmaNo != -1 && size > 0x30) {
        MI_DmaCopy32(dmaNo, src, charBase + offset, size);
        return;
    }
    MIi_CpuCopy32(src, charBase + offset, size);
}

void GXS_LoadBG0Char(void *src, s32 offset, u32 size) {
    u8 *charBase;
    s32 dmaNo;

    charBase = G2S_GetBG0CharPtr();
    dmaNo = GXi_DmaId;
    if (dmaNo != -1 && size > 0x30) {
        MI_DmaCopy32(dmaNo, src, charBase + offset, size);
        return;
    }
    MIi_CpuCopy32(src, charBase + offset, size);
}

void GX_LoadBG1Char(void *src, s32 offset, u32 size) {
    u8 *charBase;
    s32 dmaNo;

    charBase = G2_GetBG1CharPtr();
    dmaNo = GXi_DmaId;
    if (dmaNo != -1 && size > 0x30) {
        MI_DmaCopy32(dmaNo, src, charBase + offset, size);
        return;
    }
    MIi_CpuCopy32(src, charBase + offset, size);
}

void GXS_LoadBG1Char(void *src, s32 offset, u32 size) {
    u8 *charBase;
    s32 dmaNo;

    charBase = G2S_GetBG1CharPtr();
    dmaNo = GXi_DmaId;
    if (dmaNo != -1 && size > 0x30) {
        MI_DmaCopy32(dmaNo, src, charBase + offset, size);
        return;
    }
    MIi_CpuCopy32(src, charBase + offset, size);
}

void GX_LoadBG2Char(void *src, s32 offset, u32 size) {
    u8 *charBase;
    s32 dmaNo;

    charBase = G2_GetBG2CharPtr();
    dmaNo = GXi_DmaId;
    if (dmaNo != -1 && size > 0x30) {
        MI_DmaCopy32(dmaNo, src, charBase + offset, size);
        return;
    }
    MIi_CpuCopy32(src, charBase + offset, size);
}

void GXS_LoadBG2Char(void *src, s32 offset, u32 size) {
    u8 *charBase;
    s32 dmaNo;

    charBase = G2S_GetBG2CharPtr();
    dmaNo = GXi_DmaId;
    if (dmaNo != -1 && size > 0x30) {
        MI_DmaCopy32(dmaNo, src, charBase + offset, size);
        return;
    }
    MIi_CpuCopy32(src, charBase + offset, size);
}

void GX_LoadBG3Char(void *src, s32 offset, u32 size) {
    u8 *charBase;
    s32 dmaNo;

    charBase = G2_GetBG3CharPtr();
    dmaNo = GXi_DmaId;
    if (dmaNo != -1 && size > 0x30) {
        MI_DmaCopy32(dmaNo, src, charBase + offset, size);
        return;
    }
    MIi_CpuCopy32(src, charBase + offset, size);
}

void GXS_LoadBG3Char(void *src, s32 offset, u32 size) {
    u8 *charBase;
    s32 dmaNo;

    charBase = G2S_GetBG3CharPtr();
    dmaNo = GXi_DmaId;
    if (dmaNo != -1 && size > 0x30) {
        MI_DmaCopy32(dmaNo, src, charBase + offset, size);
        return;
    }
    MIi_CpuCopy32(src, charBase + offset, size);
}
