#include "Contest/agility_point_panel.h"
#include "Sound/interface_sound_effects.h"
#include "Menu/console_file_lookup.h"
#include "Contest/agility_point_panel_close.h"
#include "Contest/agility_obstacle_lookups.h"
#include "Field/field_state_control.h"
#include "Menu/console_scene_switching.h"
#include "Field/field_info_states.h"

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
        SetConsolePlanesVisible(CONSOLE_LAYER_MAIN, CONSOLE_PLANE_BG2, TRUE);
    }
    background = screen->mNextBg;
    switch (background) {
        case 1:
            if (gConsole->mMode == CONSOLE_MODE_AGILITY) {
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
    screen->mMainStarted = FALSE;
    if (gConsole->mMode == CONSOLE_MODE_AGI_MAP) {
        SetLayerRects(0, NULL);
        SetLayerCellLayout(CELL_LAYER_MAIN, NULL);
        SetLayerNceData(CELL_LAYER_MAIN, NULL);
        SetLayerPalette(0, NULL);
        return;
    }
    rects = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/ag_point.bnbl");
    layout = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/ag_point.bncl");
    objBank = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/ag_point_obj.nce.bncd");
    palette = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/ag_point_obj.NCLR");
    SetLayerRects(0, rects);
    SetLayerCellLayout(CELL_LAYER_MAIN, layout);
    SetLayerNceData(CELL_LAYER_MAIN, objBank);
    SetLayerPalette(0, palette);
    InitNumberDisplay(&screen->mFaultDigits, 0, 0x18, 2, 2, screen->mFaultPoints, FALSE, 0);
    InitNumberDisplay(&screen->mTimeDigits, 0, 0x18, 7, 4, screen->mTimeHundredths, FALSE, 0);
    InitNumberDisplay(&screen->mTimeLimitDigits, 0, 0x18, 0xd, 4, screen->mTimeLimitHundredths, FALSE, 0);
    InitNumberDisplay(&screen->mOpeningTimeLimitDigits, 0, 0x22, 0x14, 4, screen->mTimeLimitHundredths, FALSE, 0);
    InitSlideByOffset(&screen->mTopSlide, CELL_LAYER_MAIN, gAgPointTopSlideCells, 1, 0, -0x40, 0x10);
    InitSlideByOffset(&screen->mLeftSlide, CELL_LAYER_MAIN, gAgPointLeftSlideCells, 0, -0x100, 0, 0x10);
    InitSlideByOffset(&screen->mOpeningTimeLimitInSlide, CELL_LAYER_MAIN, gAgPointOpeningTimeLimitCells, 0x11, 0, 0xc8,
                      0x10);
    InitSlideByOffset(&screen->mOpeningTimeLimitOutSlide, CELL_LAYER_MAIN, gAgPointOpeningTimeLimitCells, 0x11, 0x28,
                      -0x6e, 0x10);
    PlaceSlideOut(&screen->mTopSlide);
    PlaceSlideOut(&screen->mLeftSlide);
    PlaceSlideIn(&screen->mOpeningTimeLimitOutSlide);
    PlaceSlideOut(&screen->mOpeningTimeLimitInSlide);
    SetCellVisible(CELL_LAYER_MAIN, 0x2c, FALSE);
}

void AdvanceAgPoint(struct AgPointScreen *screen) {
    s32 panelState;
    s32 scaledFrames;
    s32 timer;

    if (gConsole->mMode == CONSOLE_MODE_AGILITY) {
        UpdateSlide(&screen->mTopSlide, TRUE);
        UpdateSlide(&screen->mLeftSlide, TRUE);
        panelState = gPanel->mState;
        switch (panelState) {
            case PANEL_STATE_SETUP_OPEN:
            case PANEL_STATE_OPEN:
                UpdateSlide(&screen->mOpeningTimeLimitInSlide, FALSE);
                break;
            default:
                UpdateSlide(&screen->mOpeningTimeLimitOutSlide, FALSE);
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
    SetConsolePlanesVisible(CONSOLE_LAYER_MAIN, CONSOLE_PLANE_BG2, FALSE);
}

void SetupAgPointMain(struct AgPointScreen *screen) {
    screen->mStateFrames = 0;
    screen->mMainStarted = TRUE;
}

void AdvanceAgPointMain(struct AgPointScreen *screen) {
    s32 outTimer;
    s32 mode;
    s32 showTimer;

    outTimer = screen->mOpeningTimeLimitOutTimer;
    if (outTimer > 0 && (screen->mOpeningTimeLimitOutTimer = outTimer - 1) == 0 && (mode = gConsole->mMode) == 7) {
        if (mode == CONSOLE_MODE_AGILITY) {
            SetCellVisible(CELL_LAYER_MAIN, 0, FALSE);
        }
        StartSlideOut(&screen->mOpeningTimeLimitOutSlide);
    }
    showTimer = screen->mTimeLimitShowTimer;
    if (showTimer <= 0) {
        return;
    }
    screen->mTimeLimitShowTimer = showTimer - 1;
    if (screen->mTimeLimitShowTimer != 0) {
        return;
    }
    if (gConsole->mMode != CONSOLE_MODE_AGILITY) {
        return;
    }
    SetCellListVisible(0, gAgPointOpeningTimeLimitCells, FALSE);
    SetCellListVisible(0, gAgPointTimeLimitCells, TRUE);
}

void SetupAgPointOpen(struct AgPointScreen *screen) {
    screen->mStateFrames = 0;
    if (gConsole->mMode == CONSOLE_MODE_AGILITY) {
        StartSlideIn(&screen->mTopSlide);
        StartSlideIn(&screen->mLeftSlide);
        StartSlideIn(&screen->mOpeningTimeLimitInSlide);
    }
    screen->mOpeningTimeLimitOutTimer = 0x3c;
    if (gConsole->mMode == CONSOLE_MODE_AGILITY) {
        SetCellVisible(CELL_LAYER_MAIN, 0, TRUE);
    }
    screen->mTimeLimitShowTimer = 0x4c;
    if (gConsole->mMode != CONSOLE_MODE_AGILITY) {
        return;
    }
    SetCellListVisible(0, gAgPointOpeningTimeLimitCells, TRUE);
    SetCellListVisible(0, gAgPointTimeLimitCells, FALSE);
}

void AdvanceAgPointOpen(struct AgPointScreen *screen) {
    screen->mStateFrames++;
    if (screen->mStateFrames >= 0x10) {
        gPanel->mOpenDone = TRUE;
    }
}

void SetupAgPointClose(struct AgPointScreen *screen) {
    screen->mStateFrames = 0;
    if (gConsole->mMode != CONSOLE_MODE_AGILITY) {
        return;
    }
    StartSlideOut(&screen->mTopSlide);
    if (gConsole->mMode != CONSOLE_MODE_AGILITY) {
        return;
    }
    SetCellVisible(CELL_LAYER_MAIN, 0, FALSE);
}
