#include "microphone_result_store_callback.h"
#include "code_02005e68.h"
#include "code_02002e40.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02068744.h"
#include "code_0206b374.h"
#include "code_0206b9f4.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"
#include "code_0206b7ec.h"
#include "code_0206cbc4.h"
#include "console_type_detection.h"
#include "formatted_print_to_buffer_and_stream.h"
#include "registers.h"
#include "code_02007de4.h"
#include "code_0207e670.h"
#include "color_blend_and_background_affine.h"
#include "code_02068d10.h"
#include "code_0206906c.h"
#include "code_0206a6b4.h"
#include "geometry_render_state_2.h"
#include "model_material_set.h"
#include "code_0206a91c.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "code_020703a4.h"
#include "code_02071e20.h"
#include "code_0207d24c.h"
#include "code_0207d3ac.h"
#include "code_0207d3c8.h"
#include "code_0207d42c.h"
#include "code_0207d4b4.h"
#include "code_0207d4dc.h"
#include "code_0207d6e8.h"
#include "code_0207dc90.h"
#include "code_0207de1c.h"
#include "code_0207de5c.h"
#include "code_0207dee4.h"
#include "code_0207def0.h"
#include "code_0207e2f4.h"
#include "heap_frame_allocator.h"
#include "heap_list_common_head.h"
#include "code_0207d6f4.h"
#include "code_0207ec80.h"
#include "code_0207ed20.h"
#include "code_0208050c.h"
#include "overlay_load_start_and_unload.h"
#include "code_02000ee8.h"
#include "code_02002754.h"
#include "code_0200273c.h"
#include "code_02002cb8.h"
#include "code_02068654.h"
#include "code_0206ae88.h"
#include "code_0206da94.h"
#include "code_0207ef2c.h"
#include "code_0207f39c.h"
#include "code_0207f3ec.h"
#include "code_020808b0.h"
#include "rom_archive_init_and_callbacks.h"
#include "system_startup_init_calls.h"

struct Unk0214cf5cB *gDebugFontChars;

BOOL gDebugTextEnabled;
NNSG2dPaletteData *gDebugFontPalette;

u8 gDebugTextBuffer[128];
u16 gDebugTextScreen[768];

// Loads the character and palette files of the debug font once.
void LoadDebugFont(void *heap, char *charPath, char *palettePath) {
    u32 charSize;
    NNSG2dBinaryFileHeader *charFile;
    u32 paletteSize;
    NNSG2dBinaryFileHeader *paletteFile;
    FSFile file;

    if (gDebugFontChars != NULL) {
        return;
    }
    InitFile(&file);
    FS_OpenFile(&file, charPath);
    charSize = file.mProp.p.mUnk_08 - file.mProp.p.mUnk_04;
    charFile = HeapAlloc(heap, charSize);
    FS_ReadFile(&file, charFile, charSize);
    FS_CloseFile(&file);
    gDebugFontChars = func_02006b9c(charFile);
    FS_OpenFile(&file, palettePath);
    paletteSize = file.mProp.p.mUnk_08 - file.mProp.p.mUnk_04;
    paletteFile = HeapAlloc(heap, paletteSize);
    FS_ReadFile(&file, paletteFile, paletteSize);
    FS_CloseFile(&file);
    gDebugFontPalette = func_02006b68(paletteFile);
}

BOOL *EnableDebugText(void) {
    GX_LoadBG1Char(gDebugFontChars->mUnk_14, 0, 0xc00);
    GX_LoadBGPltt(gDebugFontPalette->mRawData, 0x1e0, 6);
    gDebugTextEnabled = TRUE;
    return &gDebugTextEnabled;
}

void UploadDebugTextScreen(void) {
    if (gDebugTextEnabled == FALSE) {
        return;
    }
    GX_LoadBG1Scr(gDebugTextScreen, 0, 0x600);
}

void DisableDebugText(void) {
    gDebugTextEnabled = FALSE;
}

void ClearDebugText(void) {
    vu16 blank;

    if (gDebugTextEnabled == FALSE) {
        return;
    }
    blank = 0xf000;
    MIi_CpuClear16(blank, gDebugTextScreen, 0x600);
}

static inline void PutDebugChar(s32 x, s32 y, u32 code) {
    if (gDebugTextEnabled != FALSE && (u32) x < 32 && (u32) y < 24) {
        ((u16(*)[0x400]) gDebugTextScreen)[(x >> 5) + (y >> 5) * 2][((y & 31) << 5) + (x & 31)] =
            ((code - 32) & 0x3fff) | 0xf000;
    }
}

static inline void PutDebugString(u8 startX, u8 y, const u8 *text) {
    u8 x;

    x = startX;
    if (gDebugTextEnabled == FALSE) {
        return;
    }
    while (*text != 0) {
        if (*text == '\n') {
            y++;
            x = startX;
        } else {
            PutDebugChar(x, y, *text);
            x++;
        }
        text++;
    }
}

void PrintDebugText(u8 x, u8 y, const char *format, ...) {
    va_list args;

    if (gDebugTextEnabled == FALSE) {
        return;
    }
    va_start(args, format);
    vsnprintf((char *) gDebugTextBuffer, 0x80, format, args);
    PutDebugString(x, y, gDebugTextBuffer);
}

enum func_020042d8_inline4_enum { func_020042d8_inline4_enum_0, func_020042d8_inline4_enum_1 };
