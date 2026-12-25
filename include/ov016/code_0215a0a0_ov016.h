#pragma once

#include "types.h"

// tiles of the grid on the screen map; the number tiles count up from the zero tile
#define GRID_TILE_BLANK 0
#define GRID_TILE_EMPTY 1
#define GRID_TILE_FILLED 2
#define GRID_TILE_NUMBER 8
#define GRID_SIZE_MAX 0x10
struct Unk0207d42cB;

struct GridEditor;

struct GridEditor {
    /* 000 */ struct Unk0207d42cB **mHeap;
    /* 004 */ u16 mScreenMap[0x600];
    /* c04 */ u8 mCells[16][16];
    /* d04 */ s32 mWidth;
    /* d08 */ s32 mHeight;
    /* d0c */ u8 mColumnRunCounts[8][16];
    /* d8c */ u8 mRowRunCounts[16][8];
    /* e0c */ BOOL mDragFill;
};

extern const u16 gGridEditorPalette[];
extern const u8 gGridEditorChars[];
extern struct GridEditor *gGridEditor;

void RefreshGridRunCounts(void);
void ClearGridCells(void);
void InitGridEditorMap(void);
s32 RunGridEditor(void);
void UploadGridEditorMap(void);
void UpdateGridEditor(void);
void InitGridEditor(void);
