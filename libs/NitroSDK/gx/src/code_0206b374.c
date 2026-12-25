#include "code_0206b374.h"
#include "code_0206906c.h"
#include "code_0206c660.h"
#include "code_0206c768.h"
#include "code_0206cbc4.h"
#include "code_02068744.h"

// Copies of this many bytes or fewer go by the CPU instead of DMA.
#define SCR_CPU_COPY_MAX 0x1c
#define CHAR_CPU_COPY_MAX 0x30

static inline void LoadBgScreen_inline(void *src, u8 *base, s32 offset, u32 size) {
    s32 dmaNo = GXi_DmaId;

    if (dmaNo != -1 && size > SCR_CPU_COPY_MAX) {
        MI_DmaCopy16(dmaNo, src, base + offset, size);
        return;
    }
    MIi_CpuCopy16(src, base + offset, size);
}

static inline void LoadBgChar_inline(void *src, u8 *base, s32 offset, u32 size) {
    s32 dmaNo = GXi_DmaId;

    if (dmaNo != -1 && size > CHAR_CPU_COPY_MAX) {
        MI_DmaCopy32(dmaNo, src, base + offset, size);
        return;
    }
    MIi_CpuCopy32(src, base + offset, size);
}

void GXS_LoadBG2Scr(void *src, s32 offset, u32 size) {
    LoadBgScreen_inline(src, G2S_GetBG2ScrPtr(), offset, size);
}

void GX_LoadBG3Scr(void *src, s32 offset, u32 size) {
    LoadBgScreen_inline(src, G2_GetBG3ScrPtr(), offset, size);
}

void GXS_LoadBG3Scr(void *src, s32 offset, u32 size) {
    LoadBgScreen_inline(src, G2S_GetBG3ScrPtr(), offset, size);
}

void GX_LoadBG0Char(void *src, s32 offset, u32 size) {
    LoadBgChar_inline(src, G2_GetBG0CharPtr(), offset, size);
}

void GXS_LoadBG0Char(void *src, s32 offset, u32 size) {
    LoadBgChar_inline(src, G2S_GetBG0CharPtr(), offset, size);
}

void GX_LoadBG1Char(void *src, s32 offset, u32 size) {
    LoadBgChar_inline(src, G2_GetBG1CharPtr(), offset, size);
}

void GXS_LoadBG1Char(void *src, s32 offset, u32 size) {
    LoadBgChar_inline(src, G2S_GetBG1CharPtr(), offset, size);
}

void GX_LoadBG2Char(void *src, s32 offset, u32 size) {
    LoadBgChar_inline(src, G2_GetBG2CharPtr(), offset, size);
}

void GXS_LoadBG2Char(void *src, s32 offset, u32 size) {
    LoadBgChar_inline(src, G2S_GetBG2CharPtr(), offset, size);
}

void GX_LoadBG3Char(void *src, s32 offset, u32 size) {
    LoadBgChar_inline(src, G2_GetBG3CharPtr(), offset, size);
}

void GXS_LoadBG3Char(void *src, s32 offset, u32 size) {
    LoadBgChar_inline(src, G2S_GetBG3CharPtr(), offset, size);
}
