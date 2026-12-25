#include "main/code_02108470.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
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

struct PanelHandlers gDsPointHandlers = {InitDsPoint,           AdvanceDsPoint,      NopSetupDsPointMain,
                                         NopAdvanceDsPointMain, NopSetupDsPointOpen, AdvanceDsPointOpen,
                                         SetupDsPointClose,     AdvanceDsPointClose};

u16 gDsPointTopSlideCells[4] = {3, 4, 0xffff, 0};
u16 gDsPointLeftSlideCells[4] = {0, 1, 2, 0xffff};

void LoadNextDsPointBg(s32 archive, struct DsPointScreen *screen) {
    s32 background;
    s32 lastRequestKind;

    background = screen->mNextBg;
    switch (background) {
        case 1:
            LoadConsoleMainBg(archive, "/ds_point_bg.NCLR", "/ds_point_bg.NCGR", "/ds_point_bg_01.NSCR",
                              "/ds_point_bg_01.NSCR");
            PlayDsPointBg1Sound();
            screen->mBgTimer = 0x78;
            break;
        case 2:
            LoadConsoleMainBg(archive, "/ds_point_bg.NCLR", "/ds_point_bg.NCGR", "/ds_point_bg_02.NSCR",
                              "/ds_point_bg_02.NSCR");
            PlayDsPointBg2Sound();
            screen->mBgTimer = 0x78;
            break;
        case 3:
            LoadConsoleMainBg(archive, "/ds_point_bg.NCLR", "/ds_point_bg.NCGR", "/ds_point_bg_03.NSCR",
                              "/ds_point_bg_03.NSCR");
            lastRequestKind = GetDsLastRoundKind();
            switch (lastRequestKind) {
                case 1:
                case 2:
                    PlayDsPointBg3Sound();
                    break;
                case 3:
                    PlayDsPointBg3Music();
                    break;
            }
            screen->mBgTimer = 0x78;
            break;
        case 0:
            break;
    }
    screen->mNextBg = 0;
}

void InitDsPoint(struct DsPointScreen *screen) {
    NNSG2dBinaryFileHeader *rects;
    void *layout;
    NNSG2dBinaryFileHeader *labels;
    void *objBank;
    NNSG2dBinaryFileHeader *palette;

    screen->mStateFrames = 0;
    screen->mUnk_00 = 0;
    screen->mSeconds = 0x63;
    screen->mNextBg = 0;
    screen->mBgTimer = 0;
    screen->mText.mUnk_00 = 0;
    rects = FindConsoleFile(0, "/ds_point.bnbl");
    layout = FindConsoleFile(0, "/ds_point.bncl");
    labels = FindConsoleFile(0, "/ds_point.bnll");
    objBank = FindConsoleFile(0, "/ds_point_obj.nce.bncd");
    palette = FindConsoleFile(0, "/ds_point_obj.NCLR");
    SetLayerRects(0, rects);
    SetLayerCellLayout(0, layout);
    SetLayerLabelLayout(0, labels);
    SetLayerNceData(0, objBank);
    SetLayerPalette(0, palette);
    SetConsoleMessageFile(0, 0, 5);
    InitNumberDisplay(&screen->mSecondsDigits, 0, 5, 0, 2, screen->mSeconds, 0, 0xc);
    screen->mTextBox = FindOrCreateObjTextBox(1, objBank, layout, 4, gConsole->mLayer0CharOffset);
    FillObjTextBox(screen->mTextBox, 0);
    InitSlideByOffset(&screen->mLeftSlide, 0, gDsPointLeftSlideCells, 0, -0x40, 0, 0x10);
    InitSlideByOffset(&screen->mTopSlide, 0, gDsPointTopSlideCells, 4, 0, -0x40, 0x10);
    PlaceSlideOut(&screen->mLeftSlide);
    PlaceSlideOut(&screen->mTopSlide);
}

// Ends the hold round once the dog stops doing the named trick.
void FinishDsHoldRound(void) {
    gConsole->mScriptData.mState = 0x11;
    SetDsPointBg(1);
}

void AdvanceDsPoint(struct DsPointScreen *screen) {
    struct DsPointText *text;
    s32 frames;
    struct LabelLayout *font;
    s32 timer;
    s32 remaining;

    text = &screen->mText;
    frames = gFieldWork->mModeWork->mTimer + 0x3b;
    screen->mSeconds = (u16) (frames / 0x3c);
    SetNumberDisplayValue(&screen->mSecondsDigits, screen->mSeconds);
    UpdateSlide(&screen->mLeftSlide, 1);
    UpdateSlide(&screen->mTopSlide, 1);
    if (GetDsRoundKind() == 4) {
        StartSlideOut(&screen->mLeftSlide);
        StartSlideOut(&screen->mTopSlide);
    } else if (text->mTextRequested != 0) {
        font = GetLayerLabelLayout(0);
        FillObjTextBox(screen->mTextBox, 0);
        PrintTextBox(1, font, 4, 0, text->mText);
        text->mTextRequested = 0;
        StartSlideIn(&screen->mLeftSlide);
        StartSlideIn(&screen->mTopSlide);
    }
    LoadNextDsPointBg(0, screen);
    timer = screen->mBgTimer;
    if (timer <= 0) {
        return;
    }
    screen->mBgTimer = timer - 1;
    remaining = screen->mBgTimer;
    if (remaining == 0x75) {
        SetConsolePlanesVisible(0, 4, 1);
        return;
    }
    if (remaining != 0) {
        return;
    }
    SetConsolePlanesVisible(0, 4, 0);
}

void NopSetupDsPointMain(void) {}

void NopAdvanceDsPointMain(void) {}

void NopSetupDsPointOpen(void) {}

void AdvanceDsPointOpen(void) {
    gPanel->mOpenDone = TRUE;
}

void SetupDsPointClose(struct DsPointScreen *screen) {
    StartSlideOut(&screen->mLeftSlide);
    StartSlideOut(&screen->mTopSlide);
    screen->mStateFrames = 0;
}

void AdvanceDsPointClose(struct DsPointScreen *screen) {
    screen->mStateFrames++;
    if (screen->mStateFrames <= 2) {
        return;
    }
    SetConsolePlanesVisible(0, 4, 0);
    gPanel->mCloseDone = TRUE;
}
