#include "main/code_02102570.h"
#include "code_020142a4.h"
#include "code_02085c58.h"
#include "code_02085d14.h"
#include "code_02085e80.h"
#include "code_0209d0ac.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"

struct CellState *SetCellOffset(s32 layer, s32 cell, s16 x, s32 y) {
    struct CellState *state;

    state = &gConsole->mCellStates[layer][cell];
    state->mOffsetX = x;
    state->mOffsetY = y;
    return state;
}

void func_02102dd4(s32 layer, s32 cell, s32 value) {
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

void func_02102c34(s32 layer, s32 cell, s32 bits) {
    s32 image;
    s32 recordCount;
    struct ObjRecord *attr;
    s32 i;
    struct CellLayer *record;

    record = &gConsole->mLayers[layer];
    image = record->mCellLayout->mCells[cell].mImage;
    recordCount = GetLayoutEntryRecordCount(record->mImages, image);
    attr = GetLayoutEntryFirstRecord(record->mImages, image);
    i = 0;
    if (recordCount <= 0) {
        return;
    }
    do {
        attr->mUnk_00_10 = bits;
        i++;
        attr++;
    } while (i < recordCount);
}

void SetCellVisible(s32 layer, s32 cell, s32 visible) {
    gConsole->mCellStates[layer][cell].mVisible = visible;
}

s32 SetCellListVisible(s32 layer, u16 *cells, s32 visible) {
    s32 next;
    u16 *cursor;

    cursor = cells;
    if (*cursor == 0xffff) {
        return layer;
    }
    do {
        gConsole->mCellStates[layer][*(cursor++)].mVisible = visible;
        next = *cursor;
    } while (next != 0xffff);
    return next;
}

enum func_02102aec_enum { func_02102aec_enum0 };

static inline Unk02085d14 *GetCellNceData(Unk02085d14 *const *a0) {
    return *a0;
}

void SetCellListPalette(s32 layer, u16 *cells, s32 palette) {
    u16 *cursor;
    s32 paletteBits;
    struct CellLayer *record;
    s32 recordCount;
    s32 image;
    struct ObjRecord *attr;
    s32 i;
    enum func_02102aec_enum cell;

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
            attr->mAttr2 = ComputeCellPaletteAttr(paletteBits, attr);
            attr++;
        }
    } while (*++cursor != 0xffff);
}

void SetCellListOffset(s32 layer, u16 *cells, s16 x, s16 y) {
    struct CellState *state;
    u16 *cursor;

    if (*cells == 0xffff) {
        return;
    }
    cursor = cells;
    do {
        state = &gConsole->mCellStates[layer][*cursor];
        state->mOffsetX = x;
        state->mOffsetY = y;
    } while (*++cursor != 0xffff);
}

void SetCellListShift(s32 layer, u16 *cells, s32 x, s32 y) {
    struct CellState *state;
    u16 *cursor;

    if (*cells == 0xffff) {
        return;
    }
    cursor = cells;
    do {
        state = &gConsole->mCellStates[layer][*cursor];
        state->mShiftX = x;
        state->mShiftY = y;
    } while (*++cursor != 0xffff);
}

static inline s32 FindRectIndexAtPointFrom(RectTable *a0, s32 a1, s32 a2, s32 a3) {
    RectTableEntry *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    for (v2 = &a0->mUnk_08[a1]; a1 < RectTableGetCount(a0); a1++, v2++) {
        v3 = GetLayoutAxisStartX(v2->mAxisX, v2->mWidth);
        v4 = GetLayoutAxisStartY(v2->mAxisY, v2->mHeight);
        v5 = v3 + v2->mWidth;
        v6 = v4 + v2->mHeight;
        if (v3 <= a2 && a2 <= v5 && v4 <= a3 && a3 <= v6) {
            return a1;
        }
    }
    return -1;
}

s32 FindRectAtPointFrom(s32 layer, s32 start, s32 x, s32 y) {
    s32 isEnabled;
    s32 rectIndex;

    isEnabled = 0;
    switch (layer) {
        case 0:
        case 1:
            isEnabled = gConsole->mMainTouchEnabled;
            break;
        case 2:
        case 3:
            isEnabled = gConsole->mSubTouchEnabled;
            break;
    }
    if (isEnabled != 0) {
        rectIndex = FindRectIndexAtPointFrom(gConsole->mLayers[layer].mRects, start, x, y);
        return rectIndex;
    }
    return -1;
}

static inline s32 FindRectIndexAtPoint(RectTable *a0, s32 a1, s32 a2) {
    s32 v1;
    RectTableEntry *v2;
    s32 v3;
    s32 v4;
    s32 v5;
    s32 v6;

    v2 = a0->mUnk_08;
    for (v1 = 0; v1 < RectTableGetCount(a0); v1++, v2++) {
        v3 = GetLayoutAxisStartX(v2->mAxisX, v2->mWidth);
        v4 = GetLayoutAxisStartY(v2->mAxisY, v2->mHeight);
        v5 = v3 + v2->mWidth;
        v6 = v4 + v2->mHeight;
        if (v3 <= a1 && a1 <= v5 && v4 <= a2 && a2 <= v6) {
            return v1;
        }
    }
    return -1;
}

s32 FindRectAtPoint(s32 layer, s32 x, s32 y) {
    s32 isEnabled;
    s32 rectIndex;

    isEnabled = 0;
    switch (layer) {
        case 0:
        case 1:
            isEnabled = gConsole->mMainTouchEnabled;
            break;
        case 2:
        case 3:
            isEnabled = gConsole->mSubTouchEnabled;
            break;
    }
    if (isEnabled != 0) {
        rectIndex = FindRectIndexAtPoint(gConsole->mLayers[layer].mRects, x, y);
    } else {
        rectIndex = -1;
    }
    return rectIndex;
}

void SetLayerVisible(s32 layer, s32 visible) {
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

static inline void ClearLayerCellStates(s32 a0) {
    s32 v1;
    struct CellState *v2;

    v2 = gConsole->mCellStates[a0];
    for (v1 = 0; v1 < 0x80; v1++, v2++) {
        v2->mVisible = FALSE;
        v2->mOffsetX = 0;
        v2->mOffsetY = 0;
        v2->mShiftX = 0;
        v2->mShiftY = 0;
        v2->mPriority = 0;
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

struct CellState *func_02102608(s32 layer, s16 value) {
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
    enum { func_02102570_enum } record;
    struct LayoutCell *entries;
    struct CellState *state;
    s16 baseX;
    s16 baseY;
    s32 x;
    s32 y;
    s32 temp;

    state = &gConsole->mCellStates[layer][cell];
    record = (s32) &gConsole->mLayers[layer];
    temp = cell * (s32) sizeof(struct LayoutCell);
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
