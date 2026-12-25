#pragma once

#include "types.h"

struct ShowerModePanel;

void InitShowerModePanel(struct ShowerModePanel *panel);
void AdvanceShowerModePanel(struct ShowerModePanel *panel);
void NopSetupShowerModePanelMain(void);
void AdvanceShowerModePanelMain(struct ShowerModePanel *panel);
void NopSetupShowerModePanelOpen(void);
void AdvanceShowerModePanelOpen(void);
void NopSetupShowerModePanelClose(void);
void AdvanceShowerModePanelClose(void);
s32 GetShowerModeButton(void);
