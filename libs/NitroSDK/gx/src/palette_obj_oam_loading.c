#include "palette_obj_oam_loading.h"
#include "dma_halfword_copy.h"
#include "dma_word_fill_copy.h"
#include "cpu_halfword_copy_clear.h"
#include "registers.h"
#include "graphics_init_and_modes.h"

void GX_LoadBGPltt(const void *src, u32 offset, u32 size) {
    if (GXi_DmaId != -1 && size > 0x1c) {
        MI_DmaCopy16(GXi_DmaId, src, (void *) (HW_BG_PLTT + offset), size);
    } else {
        MIi_CpuCopy16(src, (void *) (HW_BG_PLTT + offset), size);
    }
}

void GXS_LoadBGPltt(const void *src, u32 offset, u32 size) {
    if (GXi_DmaId != -1 && size > 0x1c) {
        MI_DmaCopy16(GXi_DmaId, src, (void *) (HW_DB_BG_PLTT + offset), size);
    } else {
        MIi_CpuCopy16(src, (void *) (HW_DB_BG_PLTT + offset), size);
    }
}

void GX_LoadOBJPltt(const void *src, u32 offset, u32 size) {
    if (GXi_DmaId != -1 && size > 0x1c) {
        MI_DmaCopy16(GXi_DmaId, src, (void *) (HW_OBJ_PLTT + offset), size);
    } else {
        MIi_CpuCopy16(src, (void *) (HW_OBJ_PLTT + offset), size);
    }
}

void GXS_LoadOBJPltt(const void *src, u32 offset, u32 size) {
    if (GXi_DmaId != -1 && size > 0x1c) {
        MI_DmaCopy16(GXi_DmaId, src, (void *) (HW_DB_OBJ_PLTT + offset), size);
    } else {
        MIi_CpuCopy16(src, (void *) (HW_DB_OBJ_PLTT + offset), size);
    }
}

void GX_LoadOAM(const void *src, u32 offset, u32 size) {
    if (GXi_DmaId != -1 && size > 0x30) {
        MI_DmaCopy32(GXi_DmaId, src, (void *) (HW_OAM + offset), size);
    } else {
        MIi_CpuCopy32(src, (void *) (HW_OAM + offset), size);
    }
}

void GXS_LoadOAM(const void *src, u32 offset, u32 size) {
    if (GXi_DmaId != -1 && size > 0x30) {
        MI_DmaCopy32(GXi_DmaId, src, (void *) (HW_DB_OAM + offset), size);
    } else {
        MIi_CpuCopy32(src, (void *) (HW_DB_OAM + offset), size);
    }
}

void GX_LoadOBJ(const void *src, u32 offset, u32 size) {
    enum { OBJ_VRAM_BASE_NONE } base = HW_OBJ_VRAM;

    if (GXi_DmaId != -1 && size > 0x30) {
        MI_DmaCopy32(GXi_DmaId, src, (void *) (base + offset), size);
    } else {
        MIi_CpuCopy32(src, (void *) (base + offset), size);
    }
}

void GXS_LoadOBJ(const void *src, u32 offset, u32 size) {
    enum { SUB_OBJ_BASE_ADDRESS_TYPE } base = HW_DB_OBJ_VRAM;

    if (GXi_DmaId != -1 && size > 0x30) {
        MI_DmaCopy32(GXi_DmaId, src, (void *) (base + offset), size);
    } else {
        MIi_CpuCopy32(src, (void *) (base + offset), size);
    }
}
