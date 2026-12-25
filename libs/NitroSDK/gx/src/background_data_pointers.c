#include "background_data_pointers.h"
#include "vram_bank_assign.h"
#include "registers.h"

// A screen base block of BGnCNT is 0x800 bytes and a character base block 0x4000. On the main engine DISPCNT adds an
// offset in units of 0x10000.
void *G2_GetBG0ScrPtr(void) {
    u32 control;
    u32 offset;

    control = reg_G2_BG0CNT;
    offset = (reg_GX_DISPCNT & 0x38000000) >> 27;
    control &= 0x1f00;
    offset <<= 16;
    control = (s32) control >> 8;
    return (void *) (offset + HW_BG_VRAM + (control << 11));
}

void *G2S_GetBG0ScrPtr(void) {
    s32 control;

    control = reg_G2S_DB_BG0CNT;
    control &= 0x1f00;
    control >>= 8;
    return (void *) ((control << 11) + HW_DB_BG_VRAM);
}

void *G2_GetBG1ScrPtr(void) {
    u32 control;
    u32 offset;

    control = reg_G2_BG1CNT;
    offset = (reg_GX_DISPCNT & 0x38000000) >> 27;
    control &= 0x1f00;
    offset <<= 16;
    control = (s32) control >> 8;
    return (void *) (offset + HW_BG_VRAM + (control << 11));
}

void *G2S_GetBG1ScrPtr(void) {
    s32 control;

    control = reg_G2S_DB_BG1CNT;
    control &= 0x1f00;
    control >>= 8;
    return (void *) ((control << 11) + HW_DB_BG_VRAM);
}

void *G2_GetBG2ScrPtr(void) {
    u32 mode;
    u32 control;
    u32 offset;
    u32 block;

    mode = reg_GX_DISPCNT & 0x7;
    control = reg_G2_BG2CNT;
    offset = ((reg_GX_DISPCNT & 0x38000000) >> 27) << 16;
    block = (control & 0x1f00) >> 8;
    switch (mode) {
        case BGMODE_ID_0:
        case BGMODE_ID_1:
        case BGMODE_ID_2:
        case BGMODE_ID_3:
        case BGMODE_ID_4:
            return (void *) (offset + HW_BG_VRAM + (block << 11));
        case BGMODE_ID_5:
            if (control & 0x80) {
                return (void *) ((block << 14) + HW_BG_VRAM);
            }
            return (void *) (offset + HW_BG_VRAM + (block << 11));
        case BGMODE_ID_6:
            return (void *) HW_BG_VRAM;
    }
    return NULL;
}

// Returns the sub engine BG VRAM address of the screen base block set in BG2CNT.
void *G2S_GetBG2ScrPtr(void) {
    u32 mode;
    u32 control;
    u32 block;

    mode = reg_GXS_DB_DISPCNT & 0x7;
    control = reg_G2S_DB_BG2CNT;
    block = (control & 0x1f00) >> 8;
    switch (mode) {
        case BGMODE_ID_0:
        case BGMODE_ID_1:
        case BGMODE_ID_2:
        case BGMODE_ID_3:
        case BGMODE_ID_4:
            return (void *) ((block << 11) + HW_DB_BG_VRAM);
        case BGMODE_ID_5:
            if (control & 0x80) {
                return (void *) ((block << 14) + HW_DB_BG_VRAM);
            }
            return (void *) ((block << 11) + HW_DB_BG_VRAM);
        case BGMODE_ID_6:
            return NULL;
    }
    return NULL;
}

// Returns the main engine BG VRAM address of the screen base block set in BG3CNT.
void *G2_GetBG3ScrPtr(void) {
    u32 mode;
    u32 control;
    u32 offset;
    u32 block;

    mode = reg_GX_DISPCNT & 0x7;
    control = reg_G2_BG3CNT;
    offset = ((reg_GX_DISPCNT & 0x38000000) >> 27) << 16;
    block = (control & 0x1f00) >> 8;
    switch (mode) {
        case BGMODE_ID_0:
        case BGMODE_ID_1:
        case BGMODE_ID_2:
            return (void *) (offset + HW_BG_VRAM + (block << 11));
        case BGMODE_ID_3:
        case BGMODE_ID_4:
        case BGMODE_ID_5:
            if (control & 0x80) {
                return (void *) ((block << 14) + HW_BG_VRAM);
            }
            return (void *) (offset + HW_BG_VRAM + (block << 11));
        case BGMODE_ID_6:
            return NULL;
    }
    return NULL;
}

// Returns the sub engine BG VRAM address of the screen base block set in BG3CNT.
void *G2S_GetBG3ScrPtr(void) {
    u32 mode;
    u32 control;
    u32 block;

    mode = reg_GXS_DB_DISPCNT & 0x7;
    control = reg_G2S_DB_BG3CNT;
    block = (control & 0x1f00) >> 8;
    switch (mode) {
        case BGMODE_ID_0:
        case BGMODE_ID_1:
        case BGMODE_ID_2:
            return (void *) ((block << 11) + HW_DB_BG_VRAM);
        case BGMODE_ID_3:
        case BGMODE_ID_4:
        case BGMODE_ID_5:
            if (control & 0x80) {
                return (void *) ((block << 14) + HW_DB_BG_VRAM);
            }
            return (void *) ((block << 11) + HW_DB_BG_VRAM);
        case BGMODE_ID_6:
            return NULL;
    }
    return NULL;
}

// Returns the main engine BG VRAM address of the character base block set in BG0CNT.
void *G2_GetBG0CharPtr(void) {
    u32 control;
    u32 offset;

    control = reg_G2_BG0CNT;
    offset = (reg_GX_DISPCNT & 0x7000000) >> 24;
    control &= 0x3c;
    offset <<= 16;
    control = (s32) control >> 2;
    return (void *) (offset + HW_BG_VRAM + (control << 14));
}

void *G2S_GetBG0CharPtr(void) {
    s32 control;

    control = reg_G2S_DB_BG0CNT;
    control &= 0x3c;
    control >>= 2;
    return (void *) ((control << 14) + HW_DB_BG_VRAM);
}

void *G2_GetBG1CharPtr(void) {
    u32 control;
    u32 offset;

    control = reg_G2_BG1CNT;
    offset = (reg_GX_DISPCNT & 0x7000000) >> 24;
    control &= 0x3c;
    offset <<= 16;
    control = (s32) control >> 2;
    return (void *) (offset + HW_BG_VRAM + (control << 14));
}

void *G2S_GetBG1CharPtr(void) {
    s32 control;

    control = reg_G2S_DB_BG1CNT;
    control &= 0x3c;
    control >>= 2;
    return (void *) ((control << 14) + HW_DB_BG_VRAM);
}

void *G2_GetBG2CharPtr(void) {
    s32 mode;
    u32 control;

    mode = reg_GX_DISPCNT & 0x7;
    control = reg_G2_BG2CNT;
    if (mode < 5 || !(control & 0x80)) {
        return (void *) ((((reg_GX_DISPCNT & 0x7000000) >> 24) << 16) + HW_BG_VRAM + (((control & 0x3c) >> 2) << 14));
    }
    return NULL;
}

// Returns the sub engine BG VRAM address of the character base block set in BG2CNT,
// or 0 in mode 5 or 6 with the 256 color bit set.
void *G2S_GetBG2CharPtr(void) {
    s32 mode;
    u32 control;

    mode = reg_GXS_DB_DISPCNT & 0x7;
    control = reg_G2S_DB_BG2CNT;
    if (mode < 5 || !(control & 0x80)) {
        return (void *) ((((control & 0x3c) >> 2) << 14) + HW_DB_BG_VRAM);
    }
    return NULL;
}

// Returns the main engine BG VRAM address of the character base block set in BG3CNT,
// or 0 when the mode is 6 or higher or in mode 3 to 5 with the 256 color bit set.
void *G2_GetBG3CharPtr(void) {
    s32 mode;
    u32 control;

    mode = reg_GX_DISPCNT & 0x7;
    control = reg_G2_BG3CNT;
    if (mode < 3 || (mode < 6 && !(control & 0x80))) {
        return (void *) ((((reg_GX_DISPCNT & 0x7000000) >> 24) << 16) + HW_BG_VRAM + (((control & 0x3c) >> 2) << 14));
    }
    return NULL;
}

// Returns the sub engine BG VRAM address of the character base block set in BG3CNT,
// or 0 when the mode is 6 or higher or in mode 3 to 5 with the 256 color bit set.
void *G2S_GetBG3CharPtr(void) {
    s32 mode;
    u32 control;

    mode = reg_GXS_DB_DISPCNT & 0x7;
    control = reg_G2S_DB_BG3CNT;
    if (mode < 3 || (mode < 6 && !(control & 0x80))) {
        return (void *) ((((control & 0x3c) >> 2) << 14) + HW_DB_BG_VRAM);
    }
    return NULL;
}
