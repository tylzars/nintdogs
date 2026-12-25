#pragma once

#include "graphic_resource_unpack.h"

extern BOOL gDebugTextEnabled;
extern u8 gDebugTextBuffer[];
extern u16 gDebugTextScreen[];
extern NNSG2dPaletteData *gDebugFontPalette;
extern struct NNSG2dCharacterData *gDebugFontChars;

void LoadDebugFont(void *heap, char *charPath, char *palettePath);
BOOL *EnableDebugText(void);
void UploadDebugTextScreen(void);
void DisableDebugText(void);
void ClearDebugText(void);
void PrintDebugText(u8 x, u8 y, const char *format, ...);
