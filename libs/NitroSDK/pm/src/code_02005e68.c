#include "microphone_result_store_callback.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200658c.h"
#include "code_0206b9f4.h"
#include "code_02087e70.h"
#include "code_02087f84.h"
#include "code_0206b7ec.h"
#include "code_0206cbc4.h"
#include "code_02073968.h"
#include "code_0205ece8.h"

struct NNSG2dCharacterData *gDebugFontChars;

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
    charSize = file.mProp.p.mEndPos - file.mProp.p.mStartPos;
    charFile = HeapAlloc(heap, charSize);
    FS_ReadFile(&file, charFile, charSize);
    FS_CloseFile(&file);
    gDebugFontChars = LoadNcgrData(charFile);
    FS_OpenFile(&file, palettePath);
    paletteSize = file.mProp.p.mEndPos - file.mProp.p.mStartPos;
    paletteFile = HeapAlloc(heap, paletteSize);
    FS_ReadFile(&file, paletteFile, paletteSize);
    FS_CloseFile(&file);
    gDebugFontPalette = LoadNclrData(paletteFile);
}

BOOL *EnableDebugText(void) {
    GX_LoadBG1Char(gDebugFontChars->mRawData, 0, 0xc00);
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

enum DisplayRegisterField { func_020042d8_inline4_enum_0, func_020042d8_inline4_enum_1 };
