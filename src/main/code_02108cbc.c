#include "main/code_02108cbc.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "screen_data_unpack.h"

struct PanelHandlers gAgCountHandlers = {InitAgCount,          NopAdvanceAgCount,   SetupAgCountMain,
                                         AdvanceAgCountMain,   NopSetupAgCountOpen, AdvanceAgCountOpen,
                                         NopSetupAgCountClose, AdvanceAgCountClose};

void InitAgCount(struct AgCountScreen *screen) {
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *layout;
    void *objBank;
    NNSG2dBinaryFileHeader *palette;

    screen->mStateFrames = 0;
    screen->mUnk_00 = 0;
    rects = func_020ff0dc(0, "/ag_count.bnbl");
    layout = func_020ff0dc(0, "/ag_count.bncl");
    objBank = func_020ff0dc(0, "/ag_count_obj.nce.bncd");
    palette = func_020ff0dc(0, "/ag_count_obj.NCLR");
    func_0210350c(0, rects);
    func_02103540(0, layout);
    func_0210334c(0, objBank);
    func_021032f0(0, palette);
    func_02102c14(0, 0, 0);
    func_02102c14(0, 1, 0);
    func_02102c14(0, 2, 0);
    func_02102c14(0, 4, 0);
    func_02102c14(0, 5, 0);
    func_02102c14(0, 3, 1);
}

void NopAdvanceAgCount(void) {}

void SetupAgCountMain(struct AgCountScreen *screen) {
    screen->mStateFrames = 0;
}

void AdvanceAgCountMain(struct AgCountScreen *screen) {
    screen->mStateFrames = screen->mStateFrames + 1;
    if (screen->mStateFrames <= 0x78) {
        return;
    }
    func_02102c14(0, 3, 0);
    func_020fb008();
}

void NopSetupAgCountOpen(void) {}

void AdvanceAgCountOpen(void) {
    data_0215a008->mOpenDone = 1;
}

void NopSetupAgCountClose(void) {}

void AdvanceAgCountClose(void) {
    data_0215a008->mCloseDone = 1;
}
