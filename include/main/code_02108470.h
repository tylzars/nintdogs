#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020ec1ec.h"
#include "code_0209b160.h"

struct DsPointScreen;
extern struct PanelHandlers gDsPointHandlers;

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
