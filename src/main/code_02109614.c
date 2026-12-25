#include "main/code_02109614.h"
#include "main/code_02108e70.h"
#include "main/code_021099f4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f48ec.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "screen_data_unpack.h"

struct PanelHandlers gScriptNextHandlers = {InitScriptNext,        NopAdvanceScriptNext,   SetupScriptNextMain,
                                            AdvanceScriptNextMain, NopSetupScriptNextOpen, AdvanceScriptNextOpen,
                                            SetupScriptNextClose,  AdvanceScriptNextClose};

void ClearScriptNextPressed(void) {
    data_0215a008->mUnk_54 = 0;
}

void InitScriptNext(struct ScriptNextScreen *screen) {
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *layout;
    void *objBank;
    NNSG2dBinaryFileHeader *palette;

    screen->mBlinkFrames = 0;
    screen->mUnk_00 = 0;
    screen->mNextPressed = 0;
    screen->mNextRequested = 0;
    rects = func_020ff0dc(9, "/script_next.bnbl");
    layout = func_020ff0dc(9, "/script_next.bncl");
    objBank = func_020ff0dc(9, "/script.nce.bncd");
    palette = func_020ff0dc(9, "/script.NCLR");
    func_0210350c(0, rects);
    func_02103540(0, layout);
    func_0210334c(0, objBank);
    func_021032f0(0, palette);
    InitButton(&screen->mNextButton, 2, 0xffff, 0, 0, 0, 0, 0, 0, 0xa, 0xa);
    screen->mNextButton.mReleaseCallback = (void (*)()) ClearScriptNextPressed;
    func_02102c14(0, 0, 0);
    func_02102c14(0, 3, 0);
    func_02102c14(0, 1, 0);
    func_02102c14(0, 2, 0);
}

void NopAdvanceScriptNext(void) {}

void SetupScriptNextMain(struct ScriptNextScreen *screen) {
    screen->mBlinkFrames = 0;
}

void AdvanceScriptNextMain(struct ScriptNextScreen *screen) {
    s16 x;
    s16 y;

    if (data_02159eb4->mMainTouchEnabled != 0 && (gTouchState.mFlags & 2) != 0) {
        x = (s16) (s32) gTouchState.mX;
        y = (s16) (s32) gTouchState.mY;
        if (func_021027bc(0, x, y) == 0 && PressButton(&screen->mNextButton, x, y) != 0) {
            screen->mNextPressed = 1;
            func_020f4b3c();
        }
    }
    if (UpdateButton(&screen->mNextButton) != 0) {
        screen->mNextRequested = 1;
    }
    screen->mBlinkFrames = screen->mBlinkFrames + 1;
    if (screen->mBlinkFrames > 0x3c) {
        screen->mBlinkFrames = 0;
    }
    if (screen->mBlinkFrames > 0x32) {
        if (screen->mNextPressed != 0) {
            func_02102c14(0, 0, 0);
            func_02102c14(0, 3, 0);
            func_02102c14(0, 1, 1);
            func_02102c14(0, 2, 0);
            return;
        }
        func_02102c14(0, 0, 1);
        func_02102c14(0, 3, 0);
        func_02102c14(0, 1, 0);
        func_02102c14(0, 2, 0);
        return;
    }
    if (screen->mNextPressed != 0) {
        func_02102c14(0, 0, 0);
        func_02102c14(0, 3, 0);
        func_02102c14(0, 1, 0);
        func_02102c14(0, 2, 1);
        return;
    }
    func_02102c14(0, 0, 0);
    func_02102c14(0, 3, 1);
    func_02102c14(0, 1, 0);
    func_02102c14(0, 2, 0);
}

void NopSetupScriptNextOpen(void) {}

void AdvanceScriptNextOpen(void) {
    data_0215a008->mOpenDone = 1;
}

void SetupScriptNextClose(void) {
    func_02102c14(0, 0, 0);
    func_02102c14(0, 3, 0);
    func_02102c14(0, 1, 0);
    func_02102c14(0, 2, 0);
}

void AdvanceScriptNextClose(void) {
    data_0215a008->mCloseDone = 1;
}
