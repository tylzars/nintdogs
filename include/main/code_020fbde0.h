#pragma once

#include "layout_entry_getters.h"
#include "layout_rect_count.h"

struct OamBuffer;
struct CellLayout;
struct CellState;

void DrawClockHands(s32 screen, s32 hourCell, s32 minuteCell, s32 secondCell);
s32 DrawCellImage(NceData *nceData, struct OamBuffer *oamBuffer, LayoutAxis baseX, LayoutAxis baseY, s32 image,
                  s32 charOffset, s32 priority, s32 unused);
s32 DrawCellLayout(void *nceData, struct CellLayout *layout, void *oamBuffer, void *cellStates, s32 charOffset);
s32 DrawLayoutCell(NceData *nceData, struct CellLayout *layout, void *oamBuffer, void *cellStates, s32 charOffset,
                   s32 cellIndex);
void SetCellLayoutVisible(struct CellLayout *layout, struct CellState *cellStates, BOOL visible);
