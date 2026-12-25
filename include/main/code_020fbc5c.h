#pragma once

#include "code_02085d14.h"
#include "code_02085e80.h"

struct OamBuffer;
struct CellState;

#define CLOCK_HAND_NONE 0xffff

struct LayoutCell {
    /* 0 */ LayoutAxis mX;
    /* 2 */ LayoutAxis mY;
    /* 4 */ s32 mImage;
};

struct CellLayout {
    /* 0 */ u8 pad_00[0x6];
    /* 6 */ u16 mCount;
    /* 8 */ struct LayoutCell mCells[1];
};

struct DcEndPanel {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mPlace;
};

extern struct PanelHandlers gDcEndPanelHandlers;

void DrawClockHands(s32 screen, s32 hourCell, s32 minuteCell, s32 secondCell);
s32 DrawCellImage(NceData *nceData, struct OamBuffer *oamBuffer, LayoutAxis baseX, LayoutAxis baseY, s32 image,
                  s32 charOffset, s32 priority, s32 unused);
s32 DrawCellLayout(void *nceData, struct CellLayout *layout, void *oamBuffer, void *cellStates, s32 charOffset);
s32 DrawLayoutCell(NceData *nceData, struct CellLayout *layout, void *oamBuffer, void *cellStates, s32 charOffset,
                   s32 cellIndex);
void SetCellLayoutVisible(struct CellLayout *layout, struct CellState *cellStates, BOOL visible);
void LoadDcEndPlaceBg(s32 place, struct DcEndPanel *dcEnd);
void InitDcEndPanel(struct DcEndPanel *dcEnd);
void NopAdvanceDcEndPanel(void);
void NopSetupDcEndPanelMain(void);
void NopAdvanceDcEndPanelMain(void);
void NopSetupDcEndPanelOpen(void);
void AdvanceDcEndPanelOpen(void);
void NopSetupDcEndPanelClose(void);
void AdvanceDcEndPanelClose(void);
