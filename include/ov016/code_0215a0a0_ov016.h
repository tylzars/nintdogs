#pragma once

#include "sound_archive_setup.h"

// tiles of the grid on the screen map; the number tiles count up from the zero tile
#define GRID_TILE_BLANK 0
#define GRID_TILE_EMPTY 1
#define GRID_TILE_FILLED 2
#define GRID_TILE_NUMBER 8
#define GRID_SIZE_MAX 0x10

// The first cell is at tile (8, 8) of the screen map; the run counts stand above and left of it.
struct GridEditor {
    /* 000 */ NNSFndHeapHandle mHeap;
    /* 004 */ u16 mScreenMap[0x600];
    /* c04 */ u8 mCells[GRID_SIZE_MAX][GRID_SIZE_MAX];
    /* d04 */ s32 mWidth;
    /* d08 */ s32 mHeight;
    /* d0c */ u8 mColumnRunCounts[8][16];
    /* d8c */ u8 mRowRunCounts[16][8];
    /* e0c */ BOOL mDragFill;
};

extern const u16 gGridEditorPalette[12];
extern const u8 gGridEditorChars[0x400];
extern struct GridEditor *gGridEditor;

void InitGridEditor(void);
void UpdateGridEditor(void);
void UploadGridEditorMap(void);
s32 RunGridEditor(void);
void InitGridEditorMap(void);
void ClearGridCells(void);
void RefreshGridRunCounts(void);
