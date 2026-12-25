#include "layout_label_position.h"
#include "Shop/item_shop_scene.h"
#include "Menu/console_scene_switching.h"
#include "Graphics/cell_layout_drawing.h"

struct CellState *SetCellOffset(s32 layer, s32 cell, s16 x, s32 y) {
    struct CellState *state;

    state = &gConsole->mCellStates[layer][cell];
    state->mOffsetX = x;
    state->mOffsetY = y;
    return state;
}

void SetLayerCellPriority(s32 layer, s32 cell, s32 value) {
    gConsole->mCellStates[layer][cell].mPriority = value;
}

struct ObjRecord *SetCellPalette(s32 layer, s32 cell, s32 palette) {
    struct CellLayer *record;
    s32 image;
    s32 recordCount;
    struct ObjRecord *attr;
    s32 i;
    s32 paletteBits;

    record = &gConsole->mLayers[layer];
    image = record->mCellLayout->mCells[cell].mImage;
    recordCount = GetLayoutEntryRecordCount(record->mImages, image);
    attr = GetLayoutEntryFirstRecord(gConsole->mLayers[layer].mImages, image);
    i = 0;
    if (recordCount <= 0) {
        return attr;
    }
    paletteBits = palette & 0xf;
    paletteBits <<= 0xc;
    do {
        i++;
        attr->mAttr2 = ComputeCellPaletteAttr(paletteBits, attr);
        attr++;
    } while (i < recordCount);
    return attr;
}

s32 GetCellPalette(s32 layer, s32 cell) {
    struct CellLayer *record;
    struct ObjRecord *attr;

    record = &gConsole->mLayers[layer];
    attr = GetLayoutEntryFirstRecord(record->mImages, record->mCellLayout->mCells[cell].mImage);
    return (u32) (attr->mAttr2 << 0x10) >> 0x1c;
}

void SetCellBlend(s32 layer, s32 cell, s32 bits) {
    s32 image;
    s32 recordCount;
    struct ObjRecord *attr;
    s32 i;
    struct CellLayer *record;

    record = &gConsole->mLayers[layer];
    image = record->mCellLayout->mCells[cell].mImage;
    recordCount = GetLayoutEntryRecordCount(record->mImages, image);
    attr = GetLayoutEntryFirstRecord(record->mImages, image);
    for (i = 0; i < recordCount; i++, attr++) {
        attr->mUnk_00_10 = bits;
    }
}

void SetCellVisible(s32 layer, s32 cell, BOOL visible) {
    gConsole->mCellStates[layer][cell].mVisible = visible;
}

s32 SetCellListVisible(s32 layer, u16 *cells, BOOL visible) {
    s32 next;
    u16 *cursor;

    cursor = cells;
    while (*cursor != 0xffff) {
        gConsole->mCellStates[layer][*(cursor++)].mVisible = visible;
        next = *cursor;
    }
    return next;
}

enum CellIndex { CELL_INDEX_FIRST };

static inline NceData *GetCellNceData(NceData *const *images) {
    return *images;
}

void SetCellListPalette(s32 layer, u16 *cells, s32 palette) {
    u16 *cursor;
    s32 paletteBits;
    struct CellLayer *record;
    s32 recordCount;
    s32 image;
    struct ObjRecord *attr;
    s32 i;
    enum CellIndex cell;

    if (*cells == 0xffff) {
        return;
    }
    cursor = cells;
    paletteBits = palette & 0xf;
    paletteBits <<= 0xc;
    do {
        record = &gConsole->mLayers[layer];
        cell = *cursor;
        image = record->mCellLayout->mCells[cell].mImage;
        recordCount = GetLayoutEntryRecordCount(record->mImages, image);
        attr = GetLayoutEntryFirstRecord(GetCellNceData(&gConsole->mLayers[layer].mImages), image);
        for (i = 0; i < recordCount; i++) {
            attr[i].mAttr2 = ComputeCellPaletteAttr(paletteBits, &attr[i]);
        }
    } while (*++cursor != 0xffff);
}

void SetCellListOffset(s32 layer, u16 *cells, s16 x, s16 y) {
    struct CellState *state;
    u16 *cursor;

    for (cursor = cells; *cursor != 0xffff; cursor++) {
        state = &gConsole->mCellStates[layer][*cursor];
        state->mOffsetX = x;
        state->mOffsetY = y;
    }
}

void SetCellListShift(s32 layer, u16 *cells, s32 x, s32 y) {
    struct CellState *state;
    u16 *cursor;

    for (cursor = cells; *cursor != 0xffff; cursor++) {
        state = &gConsole->mCellStates[layer][*cursor];
        state->mShiftX = x;
        state->mShiftY = y;
    }
}

static inline s32 FindRectIndexAtPointFrom(RectTable *table, s32 index, s32 x, s32 y) {
    RectTableEntry *entry;
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;

    for (entry = table->mEntries + index; index < RectTableGetCount(table); index++, entry = &table->mEntries[index]) {
        left = GetLayoutAxisStartX(entry->mAxisX, entry->mWidth);
        top = GetLayoutAxisStartY(entry->mAxisY, entry->mHeight);
        right = left + entry->mWidth;
        bottom = top + entry->mHeight;
        if (left <= x && x <= right && top <= y && y <= bottom) {
            return index;
        }
    }
    return -1;
}

s32 FindRectAtPointFrom(s32 layer, s32 start, s32 x, s32 y) {
    BOOL isEnabled;
    s32 rectIndex;

    isEnabled = FALSE;
    switch (layer) {
        case CELL_LAYER_MAIN:
        case CELL_LAYER_MAIN_KEEP:
            isEnabled = gConsole->mMainTouchEnabled;
            break;
        case CELL_LAYER_SUB:
        case CELL_LAYER_SUB_KEEP:
            isEnabled = gConsole->mSubTouchEnabled;
            break;
    }
    if (isEnabled) {
        return FindRectIndexAtPointFrom(gConsole->mLayers[layer].mRects, start, x, y);
    }
    return -1;
}

static inline s32 FindRectIndexAtPoint(RectTable *table, s32 x, s32 y) {
    s32 index;
    RectTableEntry *entry;
    s32 left;
    s32 top;
    s32 right;
    s32 bottom;

    entry = table->mEntries;
    for (index = 0; index < RectTableGetCount(table); index++, entry++) {
        left = GetLayoutAxisStartX(entry->mAxisX, entry->mWidth);
        top = GetLayoutAxisStartY(entry->mAxisY, entry->mHeight);
        right = left + entry->mWidth;
        bottom = top + entry->mHeight;
        if (left <= x && x <= right && top <= y && y <= bottom) {
            return index;
        }
    }
    return -1;
}

s32 FindRectAtPoint(s32 layer, s32 x, s32 y) {
    BOOL isEnabled;
    s32 rectIndex;

    isEnabled = FALSE;
    switch (layer) {
        case CELL_LAYER_MAIN:
        case CELL_LAYER_MAIN_KEEP:
            isEnabled = gConsole->mMainTouchEnabled;
            break;
        case CELL_LAYER_SUB:
        case CELL_LAYER_SUB_KEEP:
            isEnabled = gConsole->mSubTouchEnabled;
            break;
    }
    if (isEnabled) {
        rectIndex = FindRectIndexAtPoint(gConsole->mLayers[layer].mRects, x, y);
    } else {
        rectIndex = -1;
    }
    return rectIndex;
}

void SetLayerVisible(s32 layer, BOOL visible) {
    struct Console *console;

    console = gConsole;
    SetCellLayoutVisible(console->mLayers[layer].mCellLayout, console->mCellStates[layer], visible);
}

void ClearAllCellStates(void) {
    s32 layer;
    struct CellState *state;
    s32 i;

    for (layer = 0; layer < 4; layer++) {
        state = &gConsole->mCellStates[0][0] + ((u32) layer << 7);
        for (i = 0; i < 0x80; i++, state++) {
            state->mVisible = FALSE;
            state->mOffsetX = 0;
            state->mOffsetY = 0;
            state->mShiftX = 0;
            state->mShiftY = 0;
            state->mPriority = 0;
        }
    }
}

static inline void ClearLayerCellStates(s32 layer) {
    s32 i;
    struct CellState *state;

    state = gConsole->mCellStates[layer];
    for (i = 0; i < 0x80; i++, state++) {
        state->mVisible = FALSE;
        state->mOffsetX = 0;
        state->mOffsetY = 0;
        state->mShiftX = 0;
        state->mShiftY = 0;
        state->mPriority = 0;
    }
}

void ClearSubCellStates(void) {
    ClearLayerCellStates(2);
}

void ClearAllCellOffsets(void) {
    s32 i;
    s32 layer;
    struct CellState *state;

    for (layer = 0; layer < 4; layer++) {
        state = gConsole->mCellStates[layer];
        for (i = 0; i < 0x80; i++, state++) {
            state->mOffsetX = 0;
            state->mOffsetY = 0;
            state->mShiftX = 0;
            state->mShiftY = 0;
        }
    }
}

struct CellState *SetLayerCellPriorities(s32 layer, s16 value) {
    s32 i;
    struct CellState *state;

    state = gConsole->mCellStates[layer];
    for (i = 0; i < 0x80; i++) {
        state->mPriority = value;
        state++;
    }
    return state;
}

void GetCellPos(s32 layer, s32 cell, s16 *outX, s16 *outY) {
    enum { CELL_LAYER_NONE } record;
    struct LayoutCell *entries;
    struct CellState *state;
    s16 baseX;
    s16 baseY;
    s32 x;
    s32 y;
    s32 temp;

    state = &gConsole->mCellStates[layer][cell];
    record = (s32) &gConsole->mLayers[layer];
    temp = cell * sizeof(struct LayoutCell);
    entries = ((struct CellLayer *) record)->mCellLayout->mCells;
    baseX = *(s16 *) &((struct LayoutCell *) ((u8 *) entries + temp))->mX << 0x14 >> 0x14;
    baseY = *(s16 *) &((struct LayoutCell *) ((u8 *) entries + temp))->mY << 0x14 >> 0x14;
    x = state->mOffsetX + baseX;
    y = state->mOffsetY;
    y += baseY;
    temp = state->mShiftY;
    *outX = state->mShiftX + x;
    *outY = temp + y;
}
