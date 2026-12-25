#pragma once

#include "Menu/touch_button_and_slide.h"

struct ScriptNextScreen {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mBlinkFrames;
    /* 08 */ struct TouchButton mNextButton;
    /* 44 */ BOOL mNextPressed;
    /* 48 */ BOOL mNextRequested;
};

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
