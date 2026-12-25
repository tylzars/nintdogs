#include "main/code_02108968.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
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

struct PanelHandlers gDsJudgeHandlers = {InitDsJudge,           AdvanceDsJudge,     NopSetupDsJudgeMain,
                                         NopAdvanceDsJudgeMain, SetupDsJudgeOpen,   AdvanceDsJudgeOpen,
                                         NopSetupDsJudgeClose,  AdvanceDsJudgeClose};

u16 data_02147278[6] = {1, 8, 9, 0xa, 0xb, 0xffff};
u16 data_0214726c[6] = {0, 4, 5, 6, 7, 0xffff};
u16 data_02147260[6] = {2, 0xc, 0xd, 0xe, 0xf, 0xffff};
u16 data_02147284[8] = {3, 0x10, 0x11, 0x12, 0x13, 0x14, 0xffff, 0};

void InitDsJudge(struct DsJudgeScreen *screen) {
    s32 index;
    struct CellSlide *slide;
    NNSG2dBinaryFileHeader *palette;
    void *objBank;
    NNSG2dBinaryFileHeader *layout;
    NNSG2dBinaryFileHeader *rects;
    struct Unk020f8ca0 *values;

    screen->mStateFrames = 0;
    screen->mUnk_00 = 0;
    values = &screen->mUnk_174;
    rects = FindConsoleFile(0, "/ds_judge.bnbl");
    layout = FindConsoleFile(0, "/ds_judge.bncl");
    objBank = FindConsoleFile(0, "/ds_judge_obj.nce.bncd");
    palette = FindConsoleFile(0, "/ds_judge_obj.NCLR");
    SetLayerRects(0, rects);
    SetLayerCellLayout(0, layout);
    SetLayerNceData(0, objBank);
    SetLayerPalette(0, palette);
    InitNumberDisplay(&screen->mUnk_08, 0, 0x15, 4, 3, screen->mUnk_174.mUnk_00, 0, 0);
    InitNumberDisplay(&screen->mUnk_30, 0, 0x15, 8, 3, values->mUnk_04, 0, 0);
    InitNumberDisplay(&screen->mUnk_58, 0, 0x15, 0xc, 3, values->mUnk_08, 0, 0);
    InitNumberDisplay(&screen->mUnk_80, 0, 0x1f, 0x10, 4, values->mUnk_0c, 0, 0);
    InitSlideByOffset(&screen->mUnk_a8, 0, data_0214726c, 0, 0, -0x40, 8);
    InitSlideByOffset(&screen->mUnk_c8, 0, data_02147278, 1, 0, -0x40, 8);
    InitSlideByOffset(&screen->mUnk_e8, 0, data_02147260, 2, 0, -0x40, 8);
    InitSlideByOffset(&screen->mUnk_108, 0, data_02147284, 3, 0x80, 0, 8);
    slide = &screen->mUnk_a8;
    for (index = 0; index < 4; index++) {
        PlaceSlideOut(slide);
        slide++;
    }
}

void AdvanceDsJudge(struct DsJudgeScreen *screen) {
    s32 index;
    struct CellSlide *slide;

    slide = &screen->mUnk_a8;
    for (index = 0; index < 4; index++) {
        UpdateSlide(slide, 0);
        slide++;
    }
}

void NopSetupDsJudgeMain(void) {}

void NopAdvanceDsJudgeMain(void) {}

void SetupDsJudgeOpen(struct DsJudgeScreen *screen) {
    screen->mStateFrames = 0;
}

void AdvanceDsJudgeOpen(struct DsJudgeScreen *screen, s32 a1) {
    s32 row;
    struct Unk020f8ca0 *values;
    u32 fourthValue;

    values = &screen->mUnk_174;
    for (row = 0; row < 3; row++) {
        if (screen->mStateFrames == row * 0x28) {
            StartSlideIn((&(&screen->mUnk_a8)[row]));
            switch (row) {
                case 0:
                    PlayDsJudgeRow0Music();
                    break;
                case 1:
                    PlayDsJudgeRow1Music();
                    break;
                case 2:
                    PlayDsJudgeRow2Music();
                    break;
            }
        }
    }
    if (screen->mStateFrames == 0x8c) {
        StartSlideIn(&screen->mUnk_108);
        fourthValue = values->mUnk_0c;
        PlayDsJudgeScoreSound(fourthValue / 0x64);
    }
    screen->mStateFrames++;
    if (screen->mStateFrames > 0xbe) {
        gPanel->mOpenDone = 1;
    }
}

void NopSetupDsJudgeClose(void) {}

void AdvanceDsJudgeClose(void) {
    gPanel->mCloseDone = 1;
}
