#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020ec1ec.h"
#include "code_0209b160.h"

struct ScriptNextScreen;
extern struct PanelHandlers gScriptNextHandlers;

void ClearScriptNextPressed(void);
void InitScriptNext(struct ScriptNextScreen *screen);
void NopAdvanceScriptNext(void);
void SetupScriptNextMain(struct ScriptNextScreen *screen);
void AdvanceScriptNextMain(struct ScriptNextScreen *screen);
void NopSetupScriptNextOpen(void);
void AdvanceScriptNextOpen(void);
void SetupScriptNextClose(void);
void AdvanceScriptNextClose(void);
