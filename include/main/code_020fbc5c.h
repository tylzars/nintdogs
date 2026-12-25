#pragma once

#include "types.h"
#include "code_02085d14.h"
#include "code_02085e80.h"
#include "code_0209b160.h"
#define CLOCK_HAND_NONE 0xffff

struct Unk02006cb4;
struct CellLayout;
struct CellState;
struct Unk020fbcb0;
struct Unk020fbca0;
extern struct PanelHandlers gDcEndPanelHandlers;

void DrawClockHands(s32 screen, s32 hourCell, s32 minuteCell, s32 secondCell);
s32 DrawCellImage(Unk02085d14 *nceData, struct Unk02006cb4 *oamBuffer, LayoutAxis baseX, LayoutAxis baseY, s32 image,
                  s32 charOffset, s32 priority, s32 unused);
s32 DrawCellLayout(void *nceData, struct CellLayout *layout, void *oamBuffer, void *cellStates, s32 charOffset);
s32 DrawLayoutCell(Unk02085d14 *nceData, struct CellLayout *layout, void *oamBuffer, void *cellStates, s32 charOffset,
                   s32 cellIndex);
void SetCellLayoutVisible(struct CellLayout *layout, struct CellState *cellStates, s32 visible);
void LoadDcEndPlaceBg(s32 place, struct Unk020fbcb0 *dcEnd);
void InitDcEndPanel(struct Unk020fbca0 *dcEnd);
void NopAdvanceDcEndPanel(void);
void NopSetupDcEndPanelMain(void);
void NopAdvanceDcEndPanelMain(void);
void NopSetupDcEndPanelOpen(void);
void AdvanceDcEndPanelOpen(void);
void NopSetupDcEndPanelClose(void);
void AdvanceDcEndPanelClose(void);
