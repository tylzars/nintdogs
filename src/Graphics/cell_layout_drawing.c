#include "Graphics/cell_layout_drawing.h"
#include "System/clock_and_touch.h"
#include "System/debug_monitor.h"
#include "Graphics/oam_cell_loading.h"
#include "layout_label_position.h"
#include "Graphics/cell_state_and_picking.h"
#include "Graphics/cell_layout_geometry.h"
#include "cell_to_oam_conversion.h"
#include "Contest/disc_end_panel.h"

// Turns the three hand cells to the time of the clock
void DrawClockHands(s32 screen, s32 hourCell, s32 minuteCell, s32 secondCell) {
    struct RTCTime *time;
    u16 secondAngle;
    u16 minuteAngle;
    u32 hourAngle;
    u16 hourHandAngle;

    hourAngle = ((gClockAndTouch->mTime.mHour % 12) << 16) / 12;
    time = &gClockAndTouch->mTime;
    secondAngle = ((time->mSecond << 16) / 60);
    minuteAngle = ((time->mMinute << 16) / 60);
    hourHandAngle = minuteAngle / 12 + hourAngle;
    if (hourCell != CLOCK_HAND_NONE) {
        SetCellTransform(screen, hourCell, -0x20, -0x20, 0x1000, 0x1000, hourHandAngle, 0x1f, 1);
    }
    if (minuteCell != CLOCK_HAND_NONE) {
        SetCellTransform(screen, minuteCell, -0x20, -0x20, 0x1000, 0x1000, minuteAngle, 0x1e, 1);
    }
    if (secondCell != CLOCK_HAND_NONE) {
        SetCellTransform(screen, secondCell, -0x20, -0x20, 0x1000, 0x1000, secondAngle, 0x1d, 1);
    }
}

s32 DrawCellImage(NceData *nceData, struct OamBuffer *oamBuffer, LayoutAxis baseX, LayoutAxis baseY, s32 image,
                  s32 charOffset, s32 priority, s32 unused) {
    s32 width;
    s32 objIndex;
    s32 objCount;
    struct NceImage *size;
    struct OamEntry entry;
    s32 screenX;
    s32 height;
    s32 screenY;
    struct ObjRecord *obj;

    size = GetLayoutEntry(nceData, image);
    width = size->mWidth;
    height = size->mHeight;
    if (width == 0) {
        width = 0x100;
    }
    screenX = GetLayoutAxisStartX(baseX, width);
    screenY = GetLayoutAxisStartY(baseY, height);
    if (screenX >= 0x100 || screenY >= 0xc0 || screenX + width < 0 || screenY + height < 0) {
        return 0;
    }
    objCount = GetLayoutEntryRecordCount(nceData, image);
    obj = GetLayoutEntryFirstRecord(nceData, image);
    for (objIndex = 0; objIndex < objCount; objIndex++, obj++) {
        entry = *(struct OamEntry *) obj;
        entry.mCharAttr = (entry.mCharAttr & ~0x3ff) | (obj->mCharIndex + charOffset);
        entry.mCharAttr = (entry.mCharAttr & ~0xc00) | priority << 0xa;
        entry.mX += screenX;
        entry.mY += screenY;
        if (oamBuffer->mEntryCount <= 0x78) {
            AddOamBufferEntry(oamBuffer, &entry);
        }
    }
    return objCount;
}

// Draws the shown cells of a layout and returns the OBJ count
s32 DrawCellLayout(void *nceData, struct CellLayout *layout, void *oamBuffer, void *cellStates, s32 charOffset) {
    s32 index;
    LayoutAxis x;
    s32 count;
    struct CellState *state;
    struct LayoutCell *cell;
    s32 total;
    struct CellState *states;
    LayoutAxis y;

    states = cellStates;
    total = 0;
    if (layout != NULL) {
        count = layout->mCount;
        cell = &layout->mCells[count - 1];
        for (index = 0; index < count; index++, cell--) {
            x = cell->mX;
            y = cell->mY;
            if (states != NULL) {
                state = &states[count - 1 - index];
                if (!state->mVisible) {
                    continue;
                }
                x.mPosition += state->mOffsetX + state->mShiftX;
                y.mPosition += state->mOffsetY + state->mShiftY;
                total += DrawCellImage(nceData, oamBuffer, x, y, cell->mImage, charOffset, state->mPriority, 1);
            } else {
                total += DrawCellImage(nceData, oamBuffer, x, y, cell->mImage, charOffset, 0, 1);
            }
        }
    }
    return total;
}

s32 DrawLayoutCell(NceData *nceData, struct CellLayout *layout, void *oamBuffer, void *cellStates, s32 charOffset,
                   s32 cellIndex) {
    s32 total;
    struct LayoutCell *cells;
    struct CellState *state;
    LayoutAxis x;
    LayoutAxis y;

    total = 0;
    if (layout != NULL) {
        cells = layout->mCells;
        x = cells[cellIndex].mX;
        y = cells[cellIndex].mY;
        state = cellStates;
        if (state != NULL) {
            if (state->mVisible) {
                x.mPosition = state->mOffsetX + state->mShiftX;
                y.mPosition = state->mOffsetY + state->mShiftY;
                total +=
                    DrawCellImage(nceData, oamBuffer, x, y, cells[cellIndex].mImage, charOffset, state->mPriority, 1);
            }
        } else {
            total += DrawCellImage(nceData, oamBuffer, x, y, cells[cellIndex].mImage, charOffset, total, 1);
        }
    }
    return total;
}

void SetCellLayoutVisible(struct CellLayout *layout, struct CellState *cellStates, BOOL visible) {
    s32 index;
    s32 count;

    count = layout->mCount;
    index = 0;
    for (; index < count; cellStates++, index++) {
        cellStates->mVisible = visible;
    }
}
