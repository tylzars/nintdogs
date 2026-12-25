#include "geometry_table_init.h"
#include "dma_word_fill_copy.h"
#include "dma_word_fill_async.h"
#include "registers.h"
#include "graphics_init_and_modes.h"
#include "cpu_halfword_copy_clear.h"

void MIi_CpuClear32(u32 data, void *dest, u32 size);

// Zeroes the edge color table (16 bytes) and the fog table (96 bytes), by DMA when
// GXi_DmaId is not -1 and by CPU otherwise, then writes 0 to the shininess command 32 times.
void G3X_InitTable(void) {
    volatile u32 zero0;
    volatile u32 zero1;
    s32 writeIndex;

    if (GXi_DmaId != -1) {
        MI_DmaFill32Async(GXi_DmaId, (void *) &reg_G3X_EDGE_COLOR_0, 0, 0x10, 0, 0);
        MI_DmaFill32(GXi_DmaId, (void *) &reg_G3X_FOG_TABLE_0, 0, 0x60);
    } else {
        zero0 = 0;
        MIi_CpuClear32(zero0, &reg_G3X_EDGE_COLOR_0, 0x10);
        zero1 = 0;
        MIi_CpuClear32(zero1, &reg_G3X_FOG_TABLE_0, 0x60);
    }
    for (writeIndex = 0; writeIndex < 32; writeIndex++) {
        reg_G3_SHININESS = 0;
    }
}
