#include "code_0206b374.h"
#include "code_0206906c.h"
#include "code_0206c660.h"
#include "code_0206c768.h"
#include "code_0206cbc4.h"
#include "code_02068744.h"

void GXS_LoadBG2Scr(struct Unk020d467c *src, s32 offset, u32 size) {
    u8 *v1;
    s32 v2;

    v1 = G2S_GetBG2ScrPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && size > 0x1c) {
        MI_DmaCopy16(v2, src, v1 + offset, size);
        return;
    }
    MIi_CpuCopy16(src, v1 + offset, size);
}

void GX_LoadBG3Scr(void *src, s32 offset, u32 size) {
    u8 *v1;
    s32 v2;

    v1 = G2_GetBG3ScrPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && size > 0x1c) {
        MI_DmaCopy16(v2, src, v1 + offset, size);
        return;
    }
    MIi_CpuCopy16(src, v1 + offset, size);
}

void GXS_LoadBG3Scr(void *src, s32 offset, u32 size) {
    u8 *v1;
    s32 v2;

    v1 = G2S_GetBG3ScrPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && size > 0x1c) {
        MI_DmaCopy16(v2, src, v1 + offset, size);
        return;
    }
    MIi_CpuCopy16(src, v1 + offset, size);
}

void GX_LoadBG0Char(void *src, s32 offset, u32 size) {
    u8 *v1;
    s32 v2;

    v1 = G2_GetBG0CharPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && size > 0x30) {
        MI_DmaCopy32(v2, src, v1 + offset, size);
        return;
    }
    MIi_CpuCopy32(src, v1 + offset, size);
}

void GXS_LoadBG0Char(void *src, s32 offset, u32 size) {
    u8 *v1;
    s32 v2;

    v1 = G2S_GetBG0CharPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && size > 0x30) {
        MI_DmaCopy32(v2, src, v1 + offset, size);
        return;
    }
    MIi_CpuCopy32(src, v1 + offset, size);
}

void GX_LoadBG1Char(void *src, s32 offset, u32 size) {
    u8 *v1;
    s32 v2;

    v1 = G2_GetBG1CharPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && size > 0x30) {
        MI_DmaCopy32(v2, src, v1 + offset, size);
        return;
    }
    MIi_CpuCopy32(src, v1 + offset, size);
}

void GXS_LoadBG1Char(void *src, s32 offset, u32 size) {
    u8 *v1;
    s32 v2;

    v1 = G2S_GetBG1CharPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && size > 0x30) {
        MI_DmaCopy32(v2, src, v1 + offset, size);
        return;
    }
    MIi_CpuCopy32(src, v1 + offset, size);
}

void GX_LoadBG2Char(void *src, s32 offset, u32 size) {
    u8 *v1;
    s32 v2;

    v1 = G2_GetBG2CharPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && size > 0x30) {
        MI_DmaCopy32(v2, src, v1 + offset, size);
        return;
    }
    MIi_CpuCopy32(src, v1 + offset, size);
}

void GXS_LoadBG2Char(void *src, s32 offset, u32 size) {
    u8 *v1;
    s32 v2;

    v1 = G2S_GetBG2CharPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && size > 0x30) {
        MI_DmaCopy32(v2, src, v1 + offset, size);
        return;
    }
    MIi_CpuCopy32(src, v1 + offset, size);
}

void GX_LoadBG3Char(void *src, s32 offset, u32 size) {
    u8 *v1;
    s32 v2;

    v1 = G2_GetBG3CharPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && size > 0x30) {
        MI_DmaCopy32(v2, src, v1 + offset, size);
        return;
    }
    MIi_CpuCopy32(src, v1 + offset, size);
}

void GXS_LoadBG3Char(void *src, s32 offset, u32 size) {
    u8 *v1;
    s32 v2;

    v1 = G2S_GetBG3CharPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && size > 0x30) {
        MI_DmaCopy32(v2, src, v1 + offset, size);
        return;
    }
    MIi_CpuCopy32(src, v1 + offset, size);
}
