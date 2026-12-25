#include "main/code_020fbc5c.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0205ece8.h"
#include "code_0207e0d0.h"
#include "code_0207e124.h"
#include "code_02085c58.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020c6858.h"
#include "main/code_020c78f4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "code_0209d0ac.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "sound_archive_open_and_lookup.h"

struct PanelHandlers gDcEndPanelHandlers = {InitDcEndPanel,           NopAdvanceDcEndPanel,   NopSetupDcEndPanelMain,
                                            NopAdvanceDcEndPanelMain, NopSetupDcEndPanelOpen, AdvanceDcEndPanelOpen,
                                            NopSetupDcEndPanelClose,  AdvanceDcEndPanelClose};

// Turns the three hand cells to the time of the clock
void DrawClockHands(s32 screen, s32 hourCell, s32 minuteCell, s32 secondCell) {
    struct RTCTime *time;
    u16 secondAngle;
    u16 minuteAngle;
    u32 hourAngle;
    u16 hourHandAngle;

    hourAngle = (((u32) data_0214d750->mUnk_2c.mHour % 12) << 16) / 12;
    time = &data_0214d750->mUnk_2c;
    secondAngle = (((u32) time->mSecond << 16) / 60);
    minuteAngle = (((u32) time->mMinute << 16) / 60);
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

s32 DrawCellImage(Unk02085d14 *nceData, struct Unk02006cb4 *oamBuffer, LayoutAxis baseX, LayoutAxis baseY, s32 image,
                  s32 charOffset, s32 priority, s32 unused) {
    s32 width;
    s32 objIndex;
    s32 objCount;
    struct ImageSize *size;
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
        if (oamBuffer->mUnk_02 <= 0x78) {
            func_02006c64(oamBuffer, &entry);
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
                if (state->mVisible == 0) {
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

s32 DrawLayoutCell(Unk02085d14 *nceData, struct CellLayout *layout, void *oamBuffer, void *cellStates, s32 charOffset,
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
            if (state->mVisible != 0) {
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

void SetCellLayoutVisible(struct CellLayout *layout, struct CellState *cellStates, s32 visible) {
    s32 index;
    s32 count;

    count = layout->mCount;
    index = 0;
    if (count <= 0) {
        return;
    }
    do {
        index++;
        cellStates->mVisible = visible;
        cellStates++;
    } while (index < count);
}

void LoadDcEndPlaceBg(s32 place, struct Unk020fbcb0 *dcEnd) {
    s32 storedPlace;

    dcEnd->mUnk_04 = place;
    storedPlace = dcEnd->mUnk_04;
    if (storedPlace < 1) {
        return;
    }
    if (storedPlace > 4) {
        return;
    }
    switch (storedPlace) {
        case 1:
            LoadConsoleMainBg(0, "/dc_end.NCLR", "/dc_end_1st.NCGR", "/dc_end_1st_1.NSCR", "/dc_end_1st_2.NSCR");
            return;
        case 2:
            LoadConsoleMainBg(0, "/dc_end.NCLR", "/dc_end_2nd.NCGR", "/dc_end_2nd_1.NSCR", "/dc_end_2nd_2.NSCR");
            return;
        case 3:
            LoadConsoleMainBg(0, "/dc_end.NCLR", "/dc_end_3rd.NCGR", "/dc_end_3rd_1.NSCR", "/dc_end_3rd_2.NSCR");
            return;
        case 4:
            LoadConsoleMainBg(0, "/dc_end.NCLR", "/dc_end_4.NCGR", "/dc_end_4.NSCR", "/dc_end_4.NSCR");
            return;
        case 0:
        default:
            return;
    }
}

void InitDcEndPanel(struct Unk020fbca0 *dcEnd) {
    dcEnd->mUnk_00 = 0;
    dcEnd->mUnk_04 = 0;
}

void NopAdvanceDcEndPanel(void) {}

void NopSetupDcEndPanelMain(void) {}

void NopAdvanceDcEndPanelMain(void) {}

void NopSetupDcEndPanelOpen(void) {}

void AdvanceDcEndPanelOpen(void) {
    gPanel->mOpenDone = TRUE;
}

void NopSetupDcEndPanelClose(void) {}

void AdvanceDcEndPanelClose(void) {
    gPanel->mCloseDone = TRUE;
}
