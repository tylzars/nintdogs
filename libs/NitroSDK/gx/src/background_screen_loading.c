#include "background_screen_loading.h"
#include "background_data_pointers.h"
#include "dma_halfword_copy.h"
#include "cpu_halfword_copy_clear.h"
#include "graphics_init_and_modes.h"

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
