#pragma once

#include "types.h"

struct DsPointScreen;

extern struct PanelHandlers gDsPointHandlers;
extern u16 gDsPointTopSlideCells[];
extern u16 gDsPointLeftSlideCells[];

void LoadNextDsPointBg(s32 archive, struct DsPointScreen *screen);
void InitDsPoint(struct DsPointScreen *screen);
void FinishDsHoldRound(void);
void AdvanceDsPoint(struct DsPointScreen *screen);
void NopSetupDsPointMain(void);
void NopAdvanceDsPointMain(void);
void NopSetupDsPointOpen(void);
void AdvanceDsPointOpen(void);
void SetupDsPointClose(struct DsPointScreen *screen);
void AdvanceDsPointClose(struct DsPointScreen *screen);
