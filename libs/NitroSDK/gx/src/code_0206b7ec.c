#include "code_0206b7ec.h"
#include "code_0206906c.h"
#include "code_0206c660.h"
#include "code_0206cbc4.h"
#include "code_02068744.h"

// Copies size bytes of screen data to offset in the screen base, by DMA when the block is large enough.
static inline void LoadScreen_inline(u8 *screenBase, const void *src, s32 offset, u32 size) {
    s32 dmaNo = GXi_DmaId;

    if (dmaNo != -1 && size > 0x1c) {
        MI_DmaCopy16(dmaNo, src, screenBase + offset, size);
        return;
    }
    MIi_CpuCopy16(src, screenBase + offset, size);
}

void GX_LoadBG0Scr(void *src, s32 offset, u32 size) {
    LoadScreen_inline(G2_GetBG0ScrPtr(), src, offset, size);
}

void GXS_LoadBG0Scr(void *src, s32 offset, u32 size) {
    LoadScreen_inline(G2S_GetBG0ScrPtr(), src, offset, size);
}

void GX_LoadBG1Scr(void *src, s32 offset, u32 size) {
    LoadScreen_inline(G2_GetBG1ScrPtr(), src, offset, size);
}

void GXS_LoadBG1Scr(void *src, s32 offset, u32 size) {
    LoadScreen_inline(G2S_GetBG1ScrPtr(), src, offset, size);
}

void GX_LoadBG2Scr(void *src, s32 offset, u32 size) {
    LoadScreen_inline(G2_GetBG2ScrPtr(), src, offset, size);
}
