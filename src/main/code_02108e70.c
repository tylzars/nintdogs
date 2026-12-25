#include "main/code_02108e70.h"
#include "main/code_021099f4.h"
#include "main/code_02109614.h"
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
#include "main/code_020fadd4.h"

struct PanelHandlers gAgPointHandlers = {InitAgPoint,      AdvanceAgPoint,     SetupAgPointMain,  AdvanceAgPointMain,
                                         SetupAgPointOpen, AdvanceAgPointOpen, SetupAgPointClose, AdvanceAgPointClose};

u16 gAgPointLeftSlideCells[2] = {0, 0xffff};
u16 gAgPointTimeLimitCells[8] = {0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0xffff, 0};
u16 gAgPointOpeningTimeLimitCells[8] = {0x11, 0x12, 0x13, 0x14, 0x15, 0x16, 0x17, 0xffff};
u16 gAgPointTopSlideCells[18] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 0xa, 0xb, 0xc, 0xd, 0xe, 0xf, 0x10, 0xffff, 0};

void UpdateAgPointBg(s32 archive, struct AgPointScreen *screen) {
    s32 showTimer;
    s32 background;

    showTimer = screen->mBgShowTimer;
    if (showTimer > 0 && (screen->mBgShowTimer = showTimer - 1) == 0) {
        SetConsolePlanesVisible(0, 4, 1);
    }
    background = screen->mNextBg;
    switch (background) {
        case 1:
            if (gConsole->mMode == 7) {
                LoadConsoleMainBg(archive, "/ag_point_bg.NCLR", "/ag_point_bg.NCGR", "/ag_point_bg_01.NSCR",
                                  "/ag_point_bg_01.NSCR");
            } else {
                LoadConsoleMainBg(archive, "/ag_point_bg.NCLR", "/ag_point_bg.NCGR", "/ag_point_bg_04.NSCR",
                                  "/ag_point_bg_04.NSCR");
            }
            PlayAgPointBg1Or4Sound();
            screen->mBgTimer = 0x1e;
            screen->mBgShowTimer = 2;
            break;
        case 2:
            LoadConsoleMainBg(archive, "/ag_point_bg.NCLR", "/ag_point_bg.NCGR", "/ag_point_bg_02.NSCR",
                              "/ag_point_bg_02.NSCR");
            PlayAgPointBg2Sound();
            screen->mBgTimer = 0x1e;
            screen->mBgShowTimer = 2;
            break;
        case 3:
            LoadConsoleMainBg(archive, "/ag_point_bg.NCLR", "/ag_point_bg.NCGR", "/ag_point_bg_03.NSCR",
                              "/ag_point_bg_03.NSCR");
            PlayAgPointBg3Sound();
            screen->mBgTimer = 0x1e;
            screen->mBgShowTimer = 2;
            break;
        case 0:
            break;
    }
    screen->mNextBg = 0;
}

void InitAgPoint(struct AgPointScreen *screen) {
    NNSG2dBinaryFileHeader *rects;
    NNSG2dBinaryFileHeader *layout;
    void *objBank;
    NNSG2dBinaryFileHeader *palette;

    screen->mStateFrames = 0;
    screen->mFaultPoints = gFieldControl->mFaultPoints;
    screen->mTimeHundredths = gFieldControl->mCourseFrames;
    screen->mTimeLimitHundredths = (s16) GetAgilityTimeLimit() * 0x64;
    screen->mNextBg = 0;
    screen->mBgTimer = 0;
    screen->mBgShowTimer = 0;
    screen->mUnk_184 = 0;
    if (gConsole->mMode == 8) {
        SetLayerRects(0, 0);
        SetLayerCellLayout(0, 0);
        SetLayerNceData(0, 0);
        SetLayerPalette(0, 0);
        return;
    }
    rects = FindConsoleFile(0, "/ag_point.bnbl");
    layout = FindConsoleFile(0, "/ag_point.bncl");
    objBank = FindConsoleFile(0, "/ag_point_obj.nce.bncd");
    palette = FindConsoleFile(0, "/ag_point_obj.NCLR");
    SetLayerRects(0, rects);
    SetLayerCellLayout(0, layout);
    SetLayerNceData(0, objBank);
    SetLayerPalette(0, palette);
    InitNumberDisplay(&screen->mFaultDigits, 0, 0x18, 2, 2, screen->mFaultPoints, 0, 0);
    InitNumberDisplay(&screen->mTimeDigits, 0, 0x18, 7, 4, screen->mTimeHundredths, 0, 0);
    InitNumberDisplay(&screen->mTimeLimitDigits, 0, 0x18, 0xd, 4, screen->mTimeLimitHundredths, 0, 0);
    InitNumberDisplay(&screen->mOpeningTimeLimitDigits, 0, 0x22, 0x14, 4, screen->mTimeLimitHundredths, 0, 0);
    InitSlideByOffset(&screen->mTopSlide, 0, gAgPointTopSlideCells, 1, 0, -0x40, 0x10);
    InitSlideByOffset(&screen->mLeftSlide, 0, gAgPointLeftSlideCells, 0, -0x100, 0, 0x10);
    InitSlideByOffset(&screen->mOpeningTimeLimitInSlide, 0, gAgPointOpeningTimeLimitCells, 0x11, 0, 0xc8, 0x10);
    InitSlideByOffset(&screen->mOpeningTimeLimitOutSlide, 0, gAgPointOpeningTimeLimitCells, 0x11, 0x28, -0x6e, 0x10);
    PlaceSlideOut(&screen->mTopSlide);
    PlaceSlideOut(&screen->mLeftSlide);
    PlaceSlideIn(&screen->mOpeningTimeLimitOutSlide);
    PlaceSlideOut(&screen->mOpeningTimeLimitInSlide);
    SetCellVisible(0, 0x2c, 0);
}

void AdvanceAgPoint(struct AgPointScreen *screen) {
    s32 panelState;
    s32 scaledFrames;
    s32 timer;

    if (gConsole->mMode == 7) {
        UpdateSlide(&screen->mTopSlide, 1);
        UpdateSlide(&screen->mLeftSlide, 1);
        panelState = gPanel->mState;
        switch (panelState) {
            case PANEL_STATE_SETUP_OPEN:
            case PANEL_STATE_OPEN:
                UpdateSlide(&screen->mOpeningTimeLimitInSlide, 0);
                break;
            default:
                UpdateSlide(&screen->mOpeningTimeLimitOutSlide, 0);
                break;
        }
        screen->mFaultPoints = (s16) -gFieldControl->mFaultPoints;
        scaledFrames = gFieldControl->mCourseFrames * 0x64;
        screen->mTimeHundredths = scaledFrames / 0x3c;
        SetNumberDisplayValue(&screen->mFaultDigits, screen->mFaultPoints);
        SetNumberDisplayValue(&screen->mTimeDigits, screen->mTimeHundredths);
    }
    UpdateAgPointBg(0, screen);
    timer = screen->mBgTimer;
    if (timer <= 0) {
        return;
    }
    screen->mBgTimer = timer - 1;
    if (screen->mBgTimer != 0) {
        return;
    }
    SetConsolePlanesVisible(0, 4, 0);
}

void SetupAgPointMain(struct AgPointScreen *screen) {
    screen->mStateFrames = 0;
    screen->mUnk_184 = 1;
}

void AdvanceAgPointMain(struct AgPointScreen *screen) {
    s32 firstTimer;
    s32 mode;
    s32 secondTimer;

    firstTimer = screen->mOpeningTimeLimitOutTimer;
    if (firstTimer > 0 && (screen->mOpeningTimeLimitOutTimer = firstTimer - 1) == 0 && (mode = gConsole->mMode) == 7) {
        if (mode == 7) {
            SetCellVisible(0, 0, 0);
        }
        StartSlideOut(&screen->mOpeningTimeLimitOutSlide);
    }
    secondTimer = screen->mTimeLimitShowTimer;
    if (secondTimer <= 0) {
        return;
    }
    screen->mTimeLimitShowTimer = secondTimer - 1;
    if (screen->mTimeLimitShowTimer != 0) {
        return;
    }
    if (gConsole->mMode != 7) {
        return;
    }
    SetCellListVisible(0, gAgPointOpeningTimeLimitCells, 0);
    SetCellListVisible(0, gAgPointTimeLimitCells, 1);
}

void SetupAgPointOpen(struct AgPointScreen *screen) {
    screen->mStateFrames = 0;
    if (gConsole->mMode == 7) {
        StartSlideIn(&screen->mTopSlide);
        StartSlideIn(&screen->mLeftSlide);
        StartSlideIn(&screen->mOpeningTimeLimitInSlide);
    }
    screen->mOpeningTimeLimitOutTimer = 0x3c;
    if (gConsole->mMode == 7) {
        SetCellVisible(0, 0, 1);
    }
    screen->mTimeLimitShowTimer = 0x4c;
    if (gConsole->mMode != 7) {
        return;
    }
    SetCellListVisible(0, gAgPointOpeningTimeLimitCells, 1);
    SetCellListVisible(0, gAgPointTimeLimitCells, 0);
}

void AdvanceAgPointOpen(struct AgPointScreen *frames) {
    frames->mStateFrames++;
    if (frames->mStateFrames >= 0x10) {
        gPanel->mOpenDone = 1;
    }
}

void SetupAgPointClose(struct AgPointScreen *screen) {
    screen->mStateFrames = 0;
    if (gConsole->mMode != 7) {
        return;
    }
    StartSlideOut(&screen->mTopSlide);
    if (gConsole->mMode != 7) {
        return;
    }
    SetCellVisible(0, 0, 0);
}
