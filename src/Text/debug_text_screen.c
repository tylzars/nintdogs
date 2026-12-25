#include "microphone_result_store_callback.h"
#include "Text/debug_text_screen.h"
#include "System/game_heap_helpers.h"
#include "Graphics/oam_cell_loading.h"
#include "palette_obj_oam_loading.h"
#include "file_read_calls.h"
#include "file_open_read_and_seek.h"
#include "background_screen_loading.h"
#include "character_data_unpack.h"
#include "bounded_string_print.h"
#include "background_character_loading.h"

struct NNSG2dCharacterData *gDebugFontChars;

BOOL gDebugTextEnabled;
NNSG2dPaletteData *gDebugFontPalette;

u8 gDebugTextBuffer[128];
u16 gDebugTextScreen[768];

static inline NNSG2dBinaryFileHeader *ReadWholeFile_inline(FSFile *file, void *heap, char *path) {
    u32 size;
    NNSG2dBinaryFileHeader *data;

    FS_OpenFile(file, path);
    size = file->mProp.p.mEndPos - file->mProp.p.mStartPos;
    data = HeapAlloc(heap, size);
    FS_ReadFile(file, data, size);
    FS_CloseFile(file);
    return data;
}

// Loads the character and palette files of the debug font once.
void LoadDebugFont(void *heap, char *charPath, char *palettePath) {
    FSFile file;

    if (gDebugFontChars != NULL) {
        return;
    }
    InitFile(&file);
    gDebugFontChars = LoadNcgrData(ReadWholeFile_inline(&file, heap, charPath));
    gDebugFontPalette = LoadNclrData(ReadWholeFile_inline(&file, heap, palettePath));
}

BOOL *EnableDebugText(void) {
    GX_LoadBG1Char(gDebugFontChars->mRawData, 0, 0xc00);
    GX_LoadBGPltt(gDebugFontPalette->mRawData, 0x1e0, 6);
    gDebugTextEnabled = TRUE;
    return &gDebugTextEnabled;
}

void UploadDebugTextScreen(void) {
    if (!gDebugTextEnabled) {
        return;
    }
    GX_LoadBG1Scr(gDebugTextScreen, 0, sizeof(gDebugTextScreen));
}

void DisableDebugText(void) {
    gDebugTextEnabled = FALSE;
}

void ClearDebugText(void) {
    vu16 blank;

    if (!gDebugTextEnabled) {
        return;
    }
    blank = 0xf000;
    MIi_CpuClear16(blank, gDebugTextScreen, sizeof(gDebugTextScreen));
}

static inline void PutDebugChar(s32 x, s32 y, u32 code) {
    if (gDebugTextEnabled && (u32) x < 32 && (u32) y < 24) {
        ((u16(*)[0x400]) gDebugTextScreen)[(x >> 5) + (y >> 5) * 2][((y & 31) << 5) + (x & 31)] =
            ((code - 32) & 0x3fff) | 0xf000;
    }
}

static inline void PutDebugString(u8 startX, u8 y, const u8 *text) {
    u8 x;

    x = startX;
    if (!gDebugTextEnabled) {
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

    if (!gDebugTextEnabled) {
        return;
    }
    va_start(args, format);
    vsnprintf((char *) gDebugTextBuffer, sizeof(gDebugTextBuffer), format, args);
    PutDebugString(x, y, gDebugTextBuffer);
}
