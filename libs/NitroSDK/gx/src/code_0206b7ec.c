#include "code_0206b7ec.h"
#include "code_0206906c.h"
#include "code_0206c660.h"
#include "code_0206cbc4.h"
#include "code_02068744.h"

void GX_LoadBG0Scr(void *src, s32 offset, u32 size) {
    u8 *v1;
    s32 v2;

    v1 = G2_GetBG0ScrPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && size > 0x1c) {
        MI_DmaCopy16(v2, src, v1 + offset, size);
        return;
    }
    MIi_CpuCopy16(src, v1 + offset, size);
}

void GXS_LoadBG0Scr(void *src, s32 offset, u32 size) {
    u8 *v1;
    s32 v2;

    v1 = G2S_GetBG0ScrPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && size > 0x1c) {
        MI_DmaCopy16(v2, src, v1 + offset, size);
        return;
    }
    MIi_CpuCopy16(src, v1 + offset, size);
}

void GX_LoadBG1Scr(void *src, s32 offset, u32 size) {
    u8 *v1;
    s32 v2;

    v1 = G2_GetBG1ScrPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && size > 0x1c) {
        MI_DmaCopy16(v2, src, v1 + offset, size);
        return;
    }
    MIi_CpuCopy16(src, v1 + offset, size);
}

void GXS_LoadBG1Scr(void *src, s32 offset, u32 size) {
    u8 *v1;
    s32 v2;

    v1 = G2S_GetBG1ScrPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && size > 0x1c) {
        MI_DmaCopy16(v2, src, v1 + offset, size);
        return;
    }
    MIi_CpuCopy16(src, v1 + offset, size);
}

void GX_LoadBG2Scr(void *src, s32 offset, u32 size) {
    u8 *v1;
    s32 v2;

    v1 = G2_GetBG2ScrPtr();
    v2 = GXi_DmaId;
    if (v2 != -1 && size > 0x1c) {
        MI_DmaCopy16(v2, src, v1 + offset, size);
        return;
    }
    MIi_CpuCopy16(src, v1 + offset, size);
}
