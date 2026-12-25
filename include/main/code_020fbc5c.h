#pragma once

#include "layout_rect_count.h"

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

void LoadDcEndPlaceBg(s32 place, struct DcEndPanel *dcEnd);
void InitDcEndPanel(struct DcEndPanel *dcEnd);
void NopAdvanceDcEndPanel(void);
void NopSetupDcEndPanelMain(void);
void NopAdvanceDcEndPanelMain(void);
void NopSetupDcEndPanelOpen(void);
void AdvanceDcEndPanelOpen(void);
void NopSetupDcEndPanelClose(void);
void AdvanceDcEndPanelClose(void);
