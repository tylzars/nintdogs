#pragma once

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
