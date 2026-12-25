#include "code_0206a6b4.h"
#include "registers.h"
#include "code_0206cbc4.h"

void MIi_CpuCopy16(const void *srcp, void *destp, s32 size);

void G3X_SetToonTable(const u16 *toonTable) {
    MIi_CpuCopy16(toonTable, &reg_G3X_TOON_TABLE_0, 0x40);
}

void G3X_SetClearColor(u32 rgb, u32 alpha, u16 depth, u32 polygonID, BOOL fog) {
    u32 value;

    value = rgb | (alpha << 16) | (polygonID << 24);
    if (fog != 0) {
        value |= 0x8000;
    }
    reg_G3X_CLEAR_COLOR = value;
    reg_G3X_CLEAR_DEPTH = depth;
}
