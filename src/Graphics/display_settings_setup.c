#include "Graphics/display_settings_setup.h"
#include "System/game_heap_helpers.h"
#include "Text/debug_text_screen.h"
#include "graphics_init_and_modes.h"
#include "registers.h"
#include "interrupt_wait_handlers.h"
#include "color_blend_and_background_affine.h"
#include "vram_bank_disable.h"
#include "vram_bank_assign.h"
#include "toon_table_clear_color.h"
#include "bg0_scroll_offset_write.h"
#include "current_matrix_read.h"

s32 WaitIrqAndTurnOnDisplays(void) {
    s32 dispCnt;

    OS_WaitIrq(TRUE, 1);
    GX_DispOn();
    dispCnt = reg_GXS_DB_DISPCNT | 0x10000;
    reg_GXS_DB_DISPCNT = dispCnt;
    return dispCnt;
}

void InitDisplayBgRecords(struct DisplayBgRecords *records, s32 bgMode) {
    s32 bg2Mode;
    s32 bg3Mode;

    records->mBg0.mPriority = DISPLAY_BG0_DEFAULT_PRIORITY;
    records->mBg0.mMosaic = 0;
    records->mBg0.mScreenSize = 0;
    records->mBg0.mColorMode = 0;
    records->mBg0.mScreenBase = 0;
    records->mBg0.mCharBase = 0;
    records->mBg0.mExtPaletteSlot = 0;
    records->mBg1.mPriority = DISPLAY_BG1_DEFAULT_PRIORITY;
    records->mBg1.mScreenSize = 0;
    records->mBg1.mColorMode = 0;
    records->mBg1.mMosaic = 0;
    records->mBg1.mScreenBase = 0;
    records->mBg1.mCharBase = 0;
    records->mBg1.mExtPaletteSlot = 0;
    bg2Mode = BG23_MODE_NONE;
    switch (bgMode) {
        case 0:
        case 1:
        case 3:
            bg2Mode = BG23_MODE_TEXT;
            break;
        case 2:
        case 4:
            bg2Mode = BG23_MODE_AFFINE;
            break;
        case 5:
            bg2Mode = BG23_MODE_AFFINE_NO_CHAR_BASE;
            break;
        case 6:
            break;
    }
    records->mBg2.mMode = bg2Mode;
    switch (bg2Mode) {
        case BG23_MODE_TEXT:
            records->mBg2.mFields.mPriority = DISPLAY_BG23_DEFAULT_PRIORITY;
            records->mBg2.mFields.mScreenSize = 0;
            records->mBg2.mFields.mColorModeOrOverflowMode = 0;
            records->mBg2.mFields.mMosaic = 0;
            records->mBg2.mFields.mScreenBase = 0;
            records->mBg2.mFields.mCharBase = 0;
            break;
        case BG23_MODE_AFFINE:
            records->mBg2.mFields.mPriority = DISPLAY_BG23_DEFAULT_PRIORITY;
            records->mBg2.mFields.mScreenSize = 0;
            records->mBg2.mFields.mMosaic = 0;
            records->mBg2.mFields.mColorModeOrOverflowMode = 0;
            records->mBg2.mFields.mScreenBase = 0;
            records->mBg2.mFields.mCharBase = 0;
            break;
        case BG23_MODE_AFFINE_NO_CHAR_BASE:
            records->mBg2.mFields.mPriority = DISPLAY_BG23_DEFAULT_PRIORITY;
            records->mBg2.mFields.mMosaic = 0;
            records->mBg2.mFields.mScreenSize = 0;
            records->mBg2.mFields.mColorModeOrOverflowMode = 0;
            records->mBg2.mFields.mScreenBase = 0;
            break;
    }
    bg3Mode = BG23_MODE_NONE;
    switch (bgMode) {
        case 0:
            bg3Mode = BG23_MODE_TEXT;
            break;
        case 1:
        case 2:
            bg3Mode = BG23_MODE_AFFINE;
            break;
        case 3:
        case 4:
        case 5:
            bg3Mode = BG23_MODE_AFFINE_NO_CHAR_BASE;
            break;
        case 6:
            break;
    }
    records->mBg3.mMode = bg3Mode;
    switch (bg3Mode) {
        case BG23_MODE_TEXT:
            records->mBg3.mFields.mPriority = DISPLAY_BG23_DEFAULT_PRIORITY;
            records->mBg3.mFields.mScreenSize = 0;
            records->mBg3.mFields.mColorModeOrOverflowMode = 0;
            records->mBg3.mFields.mMosaic = 0;
            records->mBg3.mFields.mScreenBase = 0;
            records->mBg3.mFields.mCharBase = 0;
            break;
        case BG23_MODE_AFFINE:
            records->mBg3.mFields.mPriority = DISPLAY_BG23_DEFAULT_PRIORITY;
            records->mBg3.mFields.mScreenSize = 0;
            records->mBg3.mFields.mMosaic = 0;
            records->mBg3.mFields.mColorModeOrOverflowMode = 0;
            records->mBg3.mFields.mScreenBase = 0;
            records->mBg3.mFields.mCharBase = 0;
            break;
        case BG23_MODE_AFFINE_NO_CHAR_BASE:
            records->mBg3.mFields.mPriority = DISPLAY_BG23_DEFAULT_PRIORITY;
            records->mBg3.mFields.mMosaic = 0;
            records->mBg3.mFields.mScreenSize = 0;
            records->mBg3.mFields.mColorModeOrOverflowMode = 0;
            records->mBg3.mFields.mScreenBase = 0;
            break;
    }
    records->mObjVRamModeChar = 0;
    records->mObjVRamModeBmp = 0;
}

void InitDisplaySettings(struct DisplaySettings *settings, struct DisplaySettingsDesc *desc) {
    settings->mDesc = *desc;
    settings->mFinishedFrames = 0;
    InitDisplayBgRecords(&settings->mMainBgRecords, desc->mMainBgMode);
    InitDisplayBgRecords(&settings->mSubBgRecords, desc->mSubBgMode);
    settings->mG3xParams = NULL;
    settings->mFrameStartTick = 0;
    settings->mWaitEndTick = 0;
    settings->mTimeBeforeWait = 0;
    settings->mTimeSinceWaitEnd = 0;
    settings->mTimeSinceFrameStart = 0;
    settings->mUnk_c0 = 0;
}

struct DisplaySettings *CreateDisplaySettings(NNSFndHeapHandle heap, struct DisplaySettingsDesc *desc) {
    struct DisplaySettings *settings;
    struct G3xParams *g3xParams;

    settings = HeapAlloc(heap, sizeof(struct DisplaySettings));
    InitDisplaySettings(settings, desc);
    if (settings->mDesc.mBg0As == 1) {
        g3xParams = HeapAlloc(heap, sizeof(struct G3xParams));
        g3xParams->mClearColor = DISPLAY_3D_CLEAR_COLOR;
        g3xParams->mSortMode = 1;
        g3xParams->mBufferMode = 1;
        settings->mG3xParams = g3xParams;
    }
    return settings;
}

void SetBg0Record(struct DisplayBgRecords *records, s32 priority, s32 mosaic, s32 screenSize, s32 colorMode,
                  s32 screenBase, s32 charBase, s32 extPaletteSlot) {
    records->mBg0.mPriority = priority;
    records->mBg0.mScreenSize = screenSize;
    records->mBg0.mColorMode = colorMode;
    records->mBg0.mMosaic = mosaic;
    records->mBg0.mScreenBase = screenBase;
    records->mBg0.mCharBase = charBase;
    records->mBg0.mExtPaletteSlot = extPaletteSlot;
}

void SetBg1Record(struct DisplayBgRecords *records, s32 priority, s32 mosaic, s32 screenSize, s32 colorMode,
                  s32 screenBase, s32 charBase, s32 extPaletteSlot) {
    records->mBg1.mPriority = priority;
    records->mBg1.mScreenSize = screenSize;
    records->mBg1.mColorMode = colorMode;
    records->mBg1.mMosaic = mosaic;
    records->mBg1.mScreenBase = screenBase;
    records->mBg1.mCharBase = charBase;
    records->mBg1.mExtPaletteSlot = extPaletteSlot;
}

void SetBg2RecordParams(struct DisplayBgRecords *records, s32 priority, s32 mosaic, s32 screenSize,
                        s32 colorModeOrOverflowMode, s32 screenBase, s32 charBase) {
    records->mBg2.mFields.mPriority = priority;
    records->mBg2.mFields.mMosaic = mosaic;
    records->mBg2.mFields.mScreenSize = screenSize;
    records->mBg2.mFields.mColorModeOrOverflowMode = colorModeOrOverflowMode;
    records->mBg2.mFields.mScreenBase = screenBase;
    records->mBg2.mFields.mCharBase = charBase;
}

void SetBg3RecordParams(struct DisplayBgRecords *records, s32 priority, s32 mosaic, s32 screenSize,
                        s32 colorModeOrOverflowMode, s32 screenBase, s32 charBase) {
    records->mBg3.mFields.mPriority = priority;
    records->mBg3.mFields.mMosaic = mosaic;
    records->mBg3.mFields.mScreenSize = screenSize;
    records->mBg3.mFields.mColorModeOrOverflowMode = colorModeOrOverflowMode;
    records->mBg3.mFields.mScreenBase = screenBase;
    records->mBg3.mFields.mCharBase = charBase;
}

void SetBg2RecordMode4(struct DisplayBgRecords *records, s32 priority, s32 mosaic, s32 screenSize,
                       s32 colorModeOrOverflowMode, s32 screenBase) {
    records->mBg2.mMode = BG23_MODE_256_BMP;
    records->mBg2.mFields.mPriority = priority;
    records->mBg2.mFields.mMosaic = mosaic;
    records->mBg2.mFields.mScreenSize = screenSize;
    records->mBg2.mFields.mColorModeOrOverflowMode = colorModeOrOverflowMode;
    records->mBg2.mFields.mScreenBase = screenBase;
}

void SetBg3RecordMode4(struct DisplayBgRecords *records, s32 priority, s32 mosaic, s32 screenSize,
                       s32 colorModeOrOverflowMode, s32 screenBase) {
    records->mBg3.mMode = BG23_MODE_256_BMP;
    records->mBg3.mFields.mPriority = priority;
    records->mBg3.mFields.mMosaic = mosaic;
    records->mBg3.mFields.mScreenSize = screenSize;
    records->mBg3.mFields.mColorModeOrOverflowMode = colorModeOrOverflowMode;
    records->mBg3.mFields.mScreenBase = screenBase;
}

void SetBg3RecordMode5(struct DisplayBgRecords *records, s32 priority, s32 mosaic, s32 screenSize,
                       s32 colorModeOrOverflowMode, s32 screenBase) {
    records->mBg3.mMode = BG23_MODE_DC_BMP;
    records->mBg3.mFields.mPriority = priority;
    records->mBg3.mFields.mMosaic = mosaic;
    records->mBg3.mFields.mScreenSize = screenSize;
    records->mBg3.mFields.mColorModeOrOverflowMode = colorModeOrOverflowMode;
    records->mBg3.mFields.mScreenBase = screenBase;
}

void SetG3xClearColor(struct DisplaySettings *settings, s32 clearColor) {
    settings->mG3xParams->mClearColor = clearColor;
}

void SetG3xSwapBits(struct DisplaySettings *settings, s32 sortMode, s32 bufferMode) {
    settings->mG3xParams->mSortMode = sortMode;
    settings->mG3xParams->mBufferMode = bufferMode;
}

void SetSubObjVRamModeBmp(struct DisplaySettings *settings, s32 value) {
    settings->mSubBgRecords.mObjVRamModeBmp = value;
}

void SetMainObjVRamModeChar(struct DisplaySettings *settings, s32 value) {
    settings->mMainBgRecords.mObjVRamModeChar = value;
}

void SetSubObjVRamModeChar(struct DisplaySettings *settings, s32 value) {
    settings->mSubBgRecords.mObjVRamModeChar = value;
}

static inline void SetBgPriorityAndMosaic(vu16 *cntReg, struct Bg23CntFields *fields) {
    *cntReg = (*cntReg & ~3) | fields->mPriority;
    if (fields->mMosaic) {
        *cntReg = *cntReg | 0x40;
    } else {
        *cntReg = *cntReg & ~0x40;
    }
}

void ApplyBg2Cnt(struct Bg23Cnt *cnt, BOOL isMainScreen) {
    s32 mode;
    struct Bg23CntFields *fields;
    s32 matrix[4];
    enum { SCREEN_BASE_ZERO_BG2 } screenBase;

    matrix[1] = 0;
    matrix[2] = 0;
    matrix[0] = 0x1000;
    matrix[3] = 0x1000;
    mode = cnt->mMode;
    fields = &cnt->mFields;
    switch (mode) {
        case BG23_MODE_TEXT:
            if (isMainScreen) {
                reg_G2_BG2OFS = 0;
                SetBgPriorityAndMosaic(&reg_G2_BG2CNT, fields);
                reg_G2_BG2CNT = (fields->mScreenSize << 0xe) | (reg_G2_BG2CNT & 0x43) |
                                (fields->mColorModeOrOverflowMode << 7) | (fields->mScreenBase << 8) |
                                (fields->mCharBase << 2);
                return;
            }
            reg_G2S_DB_BG2OFS = 0;
            SetBgPriorityAndMosaic(&reg_G2S_DB_BG2CNT, fields);
            reg_G2S_DB_BG2CNT = (fields->mScreenSize << 0xe) | (reg_G2S_DB_BG2CNT & 0x43) |
                                (fields->mColorModeOrOverflowMode << 7) | (fields->mScreenBase << 8) |
                                (fields->mCharBase << 2);
            return;
        case BG23_MODE_AFFINE:
            if (isMainScreen) {
                G2x_SetBGyAffine_(&reg_G2_BG2PA, matrix, 0, 0, 0, 0);
                SetBgPriorityAndMosaic(&reg_G2_BG2CNT, fields);
                reg_G2_BG2CNT = (fields->mScreenSize << 0xe) | (reg_G2_BG2CNT & 0x43) | (fields->mScreenBase << 8) |
                                (fields->mCharBase << 2) | (fields->mColorModeOrOverflowMode << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2S_DB_BG2PA, matrix, 0, 0, 0, 0);
            SetBgPriorityAndMosaic(&reg_G2S_DB_BG2CNT, fields);
            reg_G2S_DB_BG2CNT = (fields->mScreenSize << 0xe) | (reg_G2S_DB_BG2CNT & 0x43) | (fields->mScreenBase << 8) |
                                (fields->mCharBase << 2) | (fields->mColorModeOrOverflowMode << 0xd);
            return;
        case BG23_MODE_AFFINE_NO_CHAR_BASE:
            if (isMainScreen) {
                G2x_SetBGyAffine_(&reg_G2_BG2PA, matrix, 0, 0, 0, 0);
                SetBgPriorityAndMosaic(&reg_G2_BG2CNT, fields);
                screenBase = fields->mScreenBase;
                reg_G2_BG2CNT = (fields->mScreenSize << 0xe) | (reg_G2_BG2CNT & 0x43) | (screenBase << 8) |
                                (fields->mColorModeOrOverflowMode << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2S_DB_BG2PA, matrix, 0, 0, 0, 0);
            SetBgPriorityAndMosaic(&reg_G2S_DB_BG2CNT, fields);
            screenBase = fields->mScreenBase;
            reg_G2S_DB_BG2CNT = (fields->mScreenSize << 0xe) | (reg_G2S_DB_BG2CNT & 0x43) | (screenBase << 8) |
                                (fields->mColorModeOrOverflowMode << 0xd);
            return;
        case BG23_MODE_256_BMP:
            if (isMainScreen) {
                G2x_SetBGyAffine_(&reg_G2_BG2PA, matrix, 0, 0, 0, 0);
                SetBgPriorityAndMosaic(&reg_G2_BG2CNT, fields);
                screenBase = fields->mScreenBase;
                reg_G2_BG2CNT = (fields->mScreenSize << 0xe) | (reg_G2_BG2CNT & 0x43) | 0x80 | (screenBase << 8) |
                                (fields->mColorModeOrOverflowMode << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2S_DB_BG2PA, matrix, 0, 0, 0, 0);
            SetBgPriorityAndMosaic(&reg_G2S_DB_BG2CNT, fields);
            screenBase = fields->mScreenBase;
            reg_G2S_DB_BG2CNT = (fields->mScreenSize << 0xe) | (reg_G2S_DB_BG2CNT & 0x43) | 0x80 | (screenBase << 8) |
                                (fields->mColorModeOrOverflowMode << 0xd);
            return;
        case BG23_MODE_DC_BMP:
            if (isMainScreen) {
                G2x_SetBGyAffine_(&reg_G2_BG2PA, matrix, 0, 0, 0, 0);
                SetBgPriorityAndMosaic(&reg_G2_BG2CNT, fields);
                screenBase = fields->mScreenBase;
                reg_G2_BG2CNT = (fields->mScreenSize << 0xe) | (reg_G2_BG2CNT & 0x43) | 0x84 | (screenBase << 8) |
                                (fields->mColorModeOrOverflowMode << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2S_DB_BG2PA, matrix, 0, 0, 0, 0);
            SetBgPriorityAndMosaic(&reg_G2S_DB_BG2CNT, fields);
            screenBase = fields->mScreenBase;
            reg_G2S_DB_BG2CNT = (fields->mScreenSize << 0xe) | (reg_G2S_DB_BG2CNT & 0x43) | 0x84 | (screenBase << 8) |
                                (fields->mColorModeOrOverflowMode << 0xd);
            return;
        case 0:
        default:
            return;
    }
}

void ApplyBg3Cnt(struct Bg23Cnt *cnt, BOOL isMainScreen) {
    s32 mode;
    struct Bg23CntFields *fields;
    s32 matrix[4];
    enum { SCREEN_BASE_ZERO_BG3 } screenBase;

    matrix[1] = 0;
    matrix[2] = 0;
    matrix[0] = 0x1000;
    matrix[3] = 0x1000;
    mode = cnt->mMode;
    fields = &cnt->mFields;
    switch (mode) {
        case BG23_MODE_TEXT:
            if (isMainScreen) {
                reg_G2_BG3OFS = 0;
                SetBgPriorityAndMosaic(&reg_G2_BG3CNT, fields);
                reg_G2_BG3CNT = (fields->mScreenSize << 0xe) | (reg_G2_BG3CNT & 0x43) |
                                (fields->mColorModeOrOverflowMode << 7) | (fields->mScreenBase << 8) |
                                (fields->mCharBase << 2);
                return;
            }
            reg_G2S_DB_BG3OFS = 0;
            SetBgPriorityAndMosaic(&reg_G2S_DB_BG3CNT, fields);
            reg_G2S_DB_BG3CNT = (fields->mScreenSize << 0xe) | (reg_G2S_DB_BG3CNT & 0x43) |
                                (fields->mColorModeOrOverflowMode << 7) | (fields->mScreenBase << 8) |
                                (fields->mCharBase << 2);
            return;
        case BG23_MODE_AFFINE:
            if (isMainScreen) {
                G2x_SetBGyAffine_(&reg_G2_BG3PA, matrix, 0, 0, 0, 0);
                SetBgPriorityAndMosaic(&reg_G2_BG3CNT, fields);
                reg_G2_BG3CNT = (fields->mScreenSize << 0xe) | (reg_G2_BG3CNT & 0x43) | (fields->mScreenBase << 8) |
                                (fields->mCharBase << 2) | (fields->mColorModeOrOverflowMode << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, matrix, 0, 0, 0, 0);
            SetBgPriorityAndMosaic(&reg_G2S_DB_BG3CNT, fields);
            reg_G2S_DB_BG3CNT = (fields->mScreenSize << 0xe) | (reg_G2S_DB_BG3CNT & 0x43) | (fields->mScreenBase << 8) |
                                (fields->mCharBase << 2) | (fields->mColorModeOrOverflowMode << 0xd);
            return;
        case BG23_MODE_AFFINE_NO_CHAR_BASE:
            if (isMainScreen) {
                G2x_SetBGyAffine_(&reg_G2_BG3PA, matrix, 0, 0, 0, 0);
                SetBgPriorityAndMosaic(&reg_G2_BG3CNT, fields);
                screenBase = fields->mScreenBase;
                reg_G2_BG3CNT = (fields->mScreenSize << 0xe) | (reg_G2_BG3CNT & 0x43) | (screenBase << 8) |
                                (fields->mColorModeOrOverflowMode << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, matrix, 0, 0, 0, 0);
            SetBgPriorityAndMosaic(&reg_G2S_DB_BG3CNT, fields);
            screenBase = fields->mScreenBase;
            reg_G2S_DB_BG3CNT = (fields->mScreenSize << 0xe) | (reg_G2S_DB_BG3CNT & 0x43) | (screenBase << 8) |
                                (fields->mColorModeOrOverflowMode << 0xd);
            return;
        case BG23_MODE_256_BMP:
            if (isMainScreen) {
                G2x_SetBGyAffine_(&reg_G2_BG3PA, matrix, 0, 0, 0, 0);
                SetBgPriorityAndMosaic(&reg_G2_BG3CNT, fields);
                screenBase = fields->mScreenBase;
                reg_G2_BG3CNT = (fields->mScreenSize << 0xe) | (reg_G2_BG3CNT & 0x43) | 0x80 | (screenBase << 8) |
                                (fields->mColorModeOrOverflowMode << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, matrix, 0, 0, 0, 0);
            SetBgPriorityAndMosaic(&reg_G2S_DB_BG3CNT, fields);
            screenBase = fields->mScreenBase;
            reg_G2S_DB_BG3CNT = (fields->mScreenSize << 0xe) | (reg_G2S_DB_BG3CNT & 0x43) | 0x80 | (screenBase << 8) |
                                (fields->mColorModeOrOverflowMode << 0xd);
            return;
        case BG23_MODE_DC_BMP:
            if (isMainScreen) {
                G2x_SetBGyAffine_(&reg_G2_BG3PA, matrix, 0, 0, 0, 0);
                SetBgPriorityAndMosaic(&reg_G2_BG3CNT, fields);
                screenBase = fields->mScreenBase;
                reg_G2_BG3CNT = (fields->mScreenSize << 0xe) | (reg_G2_BG3CNT & 0x43) | 0x84 | (screenBase << 8) |
                                (fields->mColorModeOrOverflowMode << 0xd);
                return;
            }
            G2x_SetBGyAffine_(&reg_G2S_DB_BG3PA, matrix, 0, 0, 0, 0);
            SetBgPriorityAndMosaic(&reg_G2S_DB_BG3CNT, fields);
            screenBase = fields->mScreenBase;
            reg_G2S_DB_BG3CNT = (fields->mScreenSize << 0xe) | (reg_G2S_DB_BG3CNT & 0x43) | 0x84 | (screenBase << 8) |
                                (fields->mColorModeOrOverflowMode << 0xd);
            return;
        case 0:
        default:
            return;
    }
}

static inline void DisplayFillMemoryFast(s32 fillValue, void *destination, s32 size) {
    volatile s32 fillValueCopy;

    fillValueCopy = fillValue;
    MIi_CpuClearFast(fillValueCopy, destination, size);
}

static inline void ClearLcdcVram(void) {
    DisplayFillMemoryFast(0, (void *) HW_LCDC_VRAM_A, 0xa4000);
}

static inline void ClearBgPalettes(void) {
    DisplayFillMemoryFast(0, (void *) HW_BG_PLTT, 0x400);
    DisplayFillMemoryFast(0, (void *) HW_DB_BG_PLTT, 0x400);
}

enum DisplayRegisterField { DISPLAY_REGISTER_FIELD_0, DISPLAY_REGISTER_FIELD_1 };

static inline void SetBg01Control(vu16 *cntReg, enum DisplayRegisterField screenSize,
                                  enum DisplayRegisterField colorMode, enum DisplayRegisterField screenBase,
                                  enum DisplayRegisterField charBase, enum DisplayRegisterField extPaletteSlot) {
    *cntReg = (u16) ((*cntReg & 0x43) | (screenSize << 0xe) | (colorMode << 7) | (screenBase << 8) | (charBase << 2) |
                     (extPaletteSlot << 0xd));
}

static inline void SetSwapBufferBits(enum DisplayRegisterField sortMode, enum DisplayRegisterField bufferMode) {
    reg_G3_SWAP_BUFFERS = (bufferMode << 1) | sortMode;
}

static inline void SetObjVRamModeCharBits(vu32 *reg, enum DisplayRegisterField bits) {
    *reg = (*reg & 0xffcfffef) | bits;
}

static inline void SetMainObjVRamModeBmpBits(vu32 *reg, enum DisplayRegisterField bits) {
    *reg = (*reg & 0xffbfff9f) | bits;
}

static inline void SetSubObjVRamModeBmpBits(vu32 *reg, enum DisplayRegisterField bits) {
    *reg = (*reg & ~0x60) | bits;
}

s32 InitDisplayFromSettings(struct DisplaySettings *settings) {
    s32 bankForBG;
    s32 bankForOBJ;
    s32 bankForBGExtPltt;
    s32 bankForOBJExtPltt;
    s32 bankForTex;
    s32 bankForTexPltt;
    s32 bankForClearImage;
    s32 bankForSubBG;
    s32 bankForSubOBJ;
    s32 bankForSubBGExtPltt;
    s32 bankForSubOBJExtPltt;
    s32 bankForARM7;
    s32 bankForLCDC;
    struct G3xParams *g3xParams;
    s32 clearColor;
    struct Bg01Cnt *mainBg0;
    struct Bg01Cnt *subBg0;
    struct Bg01Cnt *mainBg1;
    struct Bg01Cnt *subBg1;
    s32 powerControl;

    gDisplaySettings = settings;
    GX_SetBankForLCDC(0x1ff);
    ClearLcdcVram();
    GX_DisableBankForLCDC();
    DisplayFillMemoryFast(0xc0, (void *) HW_OAM, 0x400);
    DisplayFillMemoryFast(0xc0, (void *) HW_DB_OAM, 0x400);
    ClearBgPalettes();
    DisableDebugText();
    bankForBG = gDisplaySettings->mDesc.mBankForBG;
    if (bankForBG != VRAM_BANK_NONE) {
        GX_SetBankForBG(bankForBG);
    }
    bankForOBJ = gDisplaySettings->mDesc.mBankForOBJ;
    if (bankForOBJ != VRAM_BANK_NONE) {
        GX_SetBankForOBJ(bankForOBJ);
    }
    bankForBGExtPltt = gDisplaySettings->mDesc.mBankForBGExtPltt;
    if (bankForBGExtPltt != 0) {
        GX_SetBankForBGExtPltt(bankForBGExtPltt);
    }
    bankForOBJExtPltt = gDisplaySettings->mDesc.mBankForOBJExtPltt;
    if (bankForOBJExtPltt != 0) {
        GX_SetBankForOBJExtPltt(bankForOBJExtPltt);
    }
    bankForTex = gDisplaySettings->mDesc.mBankForTex;
    if (bankForTex != VRAM_BANK_NONE) {
        GX_SetBankForTex(bankForTex);
    }
    bankForTexPltt = gDisplaySettings->mDesc.mBankForTexPltt;
    if (bankForTexPltt != VRAM_BANK_NONE) {
        GX_SetBankForTexPltt(bankForTexPltt);
    }
    bankForClearImage = gDisplaySettings->mDesc.mBankForClearImage;
    if (bankForClearImage != 0) {
        GX_SetBankForClearImage(bankForClearImage);
    }
    bankForSubBG = gDisplaySettings->mDesc.mBankForSubBG;
    if (bankForSubBG != VRAM_BANK_NONE) {
        GX_SetBankForSubBG(bankForSubBG);
    }
    bankForSubOBJ = gDisplaySettings->mDesc.mBankForSubOBJ;
    if (bankForSubOBJ != VRAM_BANK_NONE) {
        GX_SetBankForSubOBJ(bankForSubOBJ);
    }
    bankForSubBGExtPltt = gDisplaySettings->mDesc.mBankForSubBGExtPltt;
    if (bankForSubBGExtPltt != 0) {
        GX_SetBankForSubBGExtPltt(bankForSubBGExtPltt);
    }
    bankForSubOBJExtPltt = gDisplaySettings->mDesc.mBankForSubOBJExtPltt;
    if (bankForSubOBJExtPltt != 0) {
        GX_SetBankForSubOBJExtPltt(bankForSubOBJExtPltt);
    }
    bankForARM7 = gDisplaySettings->mDesc.mBankForARM7;
    if (bankForARM7 != 0) {
        GX_SetBankForARM7(bankForARM7);
    }
    bankForLCDC = gDisplaySettings->mDesc.mBankForLCDC;
    if (bankForLCDC != 0) {
        GX_SetBankForLCDC(bankForLCDC);
    }
    GX_SetGraphicsMode(settings->mDesc.mDispMode, settings->mDesc.mMainBgMode, settings->mDesc.mBg0As);
    reg_GX_DISPCNT = (reg_GX_DISPCNT & ~0x1f00) | (settings->mDesc.mMainDisplayMask << 8);
    GXS_SetGraphicsMode(settings->mDesc.mSubBgMode);
    reg_GXS_DB_DISPCNT = (reg_GXS_DB_DISPCNT & ~0x1f00) | (settings->mDesc.mSubDisplayMask << 8);
    if (settings->mDesc.mBg0As == 1) {
        NNS_G3dInit();
        reg_G3X_DISP3DCNT &= 0xffffcffd;
        reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 0x10;
        reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 4;
        reg_G3X_ALPHA_TEST_REF = 0;
        reg_G3X_DISP3DCNT = (reg_G3X_DISP3DCNT & ~0x3000) | 8;
        reg_G2_BLDCNT = 0;
        g3xParams = settings->mG3xParams;
        SetSwapBufferBits(g3xParams->mSortMode, g3xParams->mBufferMode);
        clearColor = settings->mG3xParams->mClearColor;
        G3X_SetClearColor((u16) (clearColor & 0x7fff), (u8) ((clearColor & 0x8000) >> 0xf), 0x7fff, 0x3f, FALSE);
    }
    if (settings->mDesc.mMainDisplayMask & DISPLAY_LAYER_BG0) {
        mainBg0 = &settings->mMainBgRecords.mBg0;
        reg_G2_BG0CNT = (reg_G2_BG0CNT & ~3) | settings->mMainBgRecords.mBg0.mPriority;
        if (mainBg0->mMosaic) {
            reg_G2_BG0CNT |= 0x40;
        } else {
            reg_G2_BG0CNT &= ~0x40;
        }
        if (settings->mDesc.mBg0As == 1) {
            G2Bg0OfsWrite(0);
        } else {
            reg_G2_BG0OFS = 0;
            SetBg01Control(&reg_G2_BG0CNT, mainBg0->mScreenSize, mainBg0->mColorMode, mainBg0->mScreenBase,
                           mainBg0->mCharBase, mainBg0->mExtPaletteSlot);
        }
    }
    if (settings->mDesc.mSubDisplayMask & DISPLAY_LAYER_BG0) {
        reg_G2S_DB_BG0OFS = 0;
        subBg0 = &settings->mSubBgRecords.mBg0;
        reg_G2S_DB_BG0CNT = (reg_G2S_DB_BG0CNT & ~3) | settings->mSubBgRecords.mBg0.mPriority;
        if (subBg0->mMosaic) {
            reg_G2S_DB_BG0CNT |= 0x40;
        } else {
            reg_G2S_DB_BG0CNT &= ~0x40;
        }
        SetBg01Control(&reg_G2S_DB_BG0CNT, subBg0->mScreenSize, subBg0->mColorMode, subBg0->mScreenBase,
                       subBg0->mCharBase, subBg0->mExtPaletteSlot);
    }
    if (settings->mDesc.mMainDisplayMask & DISPLAY_LAYER_BG1) {
        reg_G2_BG1OFS = 0;
        mainBg1 = &settings->mMainBgRecords.mBg1;
        reg_G2_BG1CNT = (reg_G2_BG1CNT & ~3) | settings->mMainBgRecords.mBg1.mPriority;
        if (mainBg1->mMosaic) {
            reg_G2_BG1CNT |= 0x40;
        } else {
            reg_G2_BG1CNT &= ~0x40;
        }
        SetBg01Control(&reg_G2_BG1CNT, mainBg1->mScreenSize, mainBg1->mColorMode, mainBg1->mScreenBase,
                       mainBg1->mCharBase, mainBg1->mExtPaletteSlot);
    }
    if (settings->mDesc.mSubDisplayMask & DISPLAY_LAYER_BG1) {
        reg_G2S_DB_BG1OFS = 0;
        subBg1 = &settings->mSubBgRecords.mBg1;
        reg_G2S_DB_BG1CNT = (reg_G2S_DB_BG1CNT & ~3) | settings->mSubBgRecords.mBg1.mPriority;
        if (subBg1->mMosaic) {
            reg_G2S_DB_BG1CNT |= 0x40;
        } else {
            reg_G2S_DB_BG1CNT &= ~0x40;
        }
        SetBg01Control(&reg_G2S_DB_BG1CNT, subBg1->mScreenSize, subBg1->mColorMode, subBg1->mScreenBase,
                       subBg1->mCharBase, subBg1->mExtPaletteSlot);
    }
    if (settings->mDesc.mMainDisplayMask & DISPLAY_LAYER_BG2) {
        ApplyBg2Cnt(&settings->mMainBgRecords.mBg2, TRUE);
    }
    if (settings->mDesc.mSubDisplayMask & DISPLAY_LAYER_BG2) {
        ApplyBg2Cnt(&settings->mSubBgRecords.mBg2, FALSE);
    }
    if (settings->mDesc.mMainDisplayMask & DISPLAY_LAYER_BG3) {
        ApplyBg3Cnt(&settings->mMainBgRecords.mBg3, TRUE);
    }
    if (settings->mDesc.mSubDisplayMask & DISPLAY_LAYER_BG3) {
        ApplyBg3Cnt(&settings->mSubBgRecords.mBg3, FALSE);
    }
    if (settings->mDesc.mMainDisplayMask & DISPLAY_LAYER_OBJ) {
        SetObjVRamModeCharBits(&reg_GX_DISPCNT, settings->mMainBgRecords.mObjVRamModeChar);
        SetMainObjVRamModeBmpBits(&reg_GX_DISPCNT, settings->mMainBgRecords.mObjVRamModeBmp);
    }
    if (settings->mDesc.mSubDisplayMask & DISPLAY_LAYER_OBJ) {
        SetObjVRamModeCharBits(&reg_GXS_DB_DISPCNT, settings->mSubBgRecords.mObjVRamModeChar);
        SetSubObjVRamModeBmpBits(&reg_GXS_DB_DISPCNT, settings->mSubBgRecords.mObjVRamModeBmp);
    }
    powerControl = reg_GX_POWCNT | 0x8000;
    reg_GX_POWCNT = powerControl;
    return powerControl;
}

struct DisplaySettings **DisableAllBanksAndNullDisplaySettings(void) {
    gDisplaySettings->mUnk_c0 = 0;
    GX_DisableBankForBG();
    GX_DisableBankForOBJ();
    GX_DisableBankForBGExtPltt();
    GX_DisableBankForOBJExtPltt();
    GX_DisableBankForTex();
    GX_DisableBankForTexPltt();
    GX_DisableBankForClearImage();
    GX_DisableBankForSubBG();
    GX_DisableBankForSubOBJ();
    GX_DisableBankForSubBGExtPltt();
    GX_DisableBankForSubOBJExtPltt();
    GX_DisableBankForARM7();
    GX_DisableBankForLCDC();
    gDisplaySettings = NULL;
    return &gDisplaySettings;
}
