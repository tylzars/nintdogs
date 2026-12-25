#include "main/code_0210b1c0.h"
#include "main/code_0210a4f4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ce6d0.h"
#include "main/code_020d21e4.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020e8bd4.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_021099f4.h"
#include "main/code_02109f60.h"
#include "main/code_0210b39c.h"
#include "ov004/code_0215a0a0_ov004.h"
#include "screen_data_unpack.h"
#include "tick_counter_and_alarm_init.h"
#include "code_02080ba4.h"
#include "code_02080b4c.h"
#include "code_02099660.h"
#include "code_02099c68.h"

struct PanelHandlers gCountTextFuncs = {InitCountText,       NopCountTextAdvance,   NopCountTextSetupMain,
                                        NopCountTextMain,    NopCountTextSetupOpen, AdvanceCountTextOpen,
                                        SetupCountTextClose, AdvanceCountTextClose};

void BlendMtxRotation(MtxFx43 *fromMtx, MtxFx43 *toMtx, MtxFx43 *outMtx, s32 ratio) {
    struct Quaternion fromQuat;
    struct Quaternion toQuat;
    struct Quaternion outQuat;

    func_0210b7f8(&fromQuat, &fromMtx->mAxes);
    func_0210b7f8(&toQuat, &toMtx->mAxes);
    func_0210b39c(&fromQuat, &toQuat, &outQuat, ratio);
    func_0210b580(&outQuat, outMtx);
}

void InitCountText(struct CountText *text) {
    NNSG2dBinaryFileHeader *cellLayout;
    void *objData;
    NNSG2dBinaryFileHeader *palette;

    text->mOpenFrames = 0;
    text->mUnk_00 = 0;
    cellLayout = func_020ff0dc(0, "/count_txt.bncl");
    objData = func_020ff0dc(0, "/count_txt.nce.bncd");
    palette = func_020ff0dc(0, "/count_txt.NCLR");
    func_0210350c(0, 0);
    func_02103540(0, cellLayout);
    func_0210334c(0, objData);
    func_021032f0(0, palette);
    func_02102c14(0, 1, 1);
    func_02102c14(0, 0, 0);
    func_02102640();
    func_02102df4(0, 1, -0x100, 0);
}

void NopCountTextAdvance(void) {}

void NopCountTextSetupMain(void) {}

void NopCountTextMain(void) {}

void NopCountTextSetupOpen(void) {}

void AdvanceCountTextOpen(struct CountText *text) {
    s32 frames;
    s32 offset;

    text->mOpenFrames = text->mOpenFrames + 1;
    frames = text->mOpenFrames;
    if (frames > 0xa) {
        data_0215a008->mOpenDone = 1;
        return;
    }
    offset = -(0xa - frames << 8);
    func_02102df4(0, 1, (s16) (offset / 0xa), 0);
}

void SetupCountTextClose(void) {
    func_02102c14(0, 1, 0);
}

void AdvanceCountTextClose(void) {
    data_0215a008->mCloseDone = 1;
}
