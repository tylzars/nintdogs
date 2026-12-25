#include "Contest/dog_show_point_panel.h"
#include "Text/text_box_drawing.h"
#include "Sound/interface_sound_effects.h"
#include "Menu/console_file_lookup.h"
#include "Field/field_loading.h"
#include "System/game_loop_field_setup.h"
#include "Field/field_mode_work.h"
#include "Menu/console_scene_switching.h"
#include "layout_label_position.h"
#include "Field/field_state_control.h"
#include "Field/field_info_states.h"
#include "Contest/dog_show_cues.h"

struct PanelHandlers gDogShowPointHandlers = {
    InitDogShowPoint,         AdvanceDogShowPoint,     NopSetupDogShowPointMain, NopAdvanceDogShowPointMain,
    NopSetupDogShowPointOpen, AdvanceDogShowPointOpen, SetupDogShowPointClose,   AdvanceDogShowPointClose};

u16 gDogShowPointTopSlideCells[4] = {3, 4, 0xffff, 0};
u16 gDogShowPointLeftSlideCells[4] = {0, 1, 2, 0xffff};

void LoadNextDogShowPointBg(s32 archive, struct DogShowPointScreen *screen) {
    s32 background;
    s32 lastRoundKind;

    background = screen->mNextBg;
    switch (background) {
        case 1:
            LoadConsoleMainBg(archive, "/ds_point_bg.NCLR", "/ds_point_bg.NCGR", "/ds_point_bg_01.NSCR",
                              "/ds_point_bg_01.NSCR");
            PlayDogShowPointBg1Sound();
            screen->mBgTimer = 0x78;
            break;
        case 2:
            LoadConsoleMainBg(archive, "/ds_point_bg.NCLR", "/ds_point_bg.NCGR", "/ds_point_bg_02.NSCR",
                              "/ds_point_bg_02.NSCR");
            PlayDogShowPointBg2Sound();
            screen->mBgTimer = 0x78;
            break;
        case 3:
            LoadConsoleMainBg(archive, "/ds_point_bg.NCLR", "/ds_point_bg.NCGR", "/ds_point_bg_03.NSCR",
                              "/ds_point_bg_03.NSCR");
            lastRoundKind = GetDogShowLastRoundKind();
            switch (lastRoundKind) {
                case 1:
                case 2:
                    PlayDogShowPointBg3Sound();
                    break;
                case 3:
                    PlayDogShowPointBg3Music();
                    break;
            }
            screen->mBgTimer = 0x78;
            break;
        case 0:
            break;
    }
    screen->mNextBg = 0;
}

void InitDogShowPoint(struct DogShowPointScreen *screen) {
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
    screen->mText.mUnk_00 = FALSE;
    rects = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/ds_point.bnbl");
    layout = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/ds_point.bncl");
    labels = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/ds_point.bnll");
    objBank = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/ds_point_obj.nce.bncd");
    palette = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/ds_point_obj.NCLR");
    SetLayerRects(0, rects);
    SetLayerCellLayout(CELL_LAYER_MAIN, layout);
    SetLayerLabelLayout(0, labels);
    SetLayerNceData(CELL_LAYER_MAIN, objBank);
    SetLayerPalette(0, palette);
    SetConsoleMessageFile(0, 0, MESSAGE_FILE_DOGSHOW);
    InitNumberDisplay(&screen->mSecondsDigits, 0, 5, 0, 2, screen->mSeconds, FALSE, 0xc);
    screen->mTextBox = FindOrCreateObjTextBox(1, objBank, layout, 4, gConsole->mObjCharOffsets[0]);
    FillObjTextBox(screen->mTextBox, 0);
    InitSlideByOffset(&screen->mLeftSlide, CELL_LAYER_MAIN, gDogShowPointLeftSlideCells, 0, -0x40, 0, 0x10);
    InitSlideByOffset(&screen->mTopSlide, CELL_LAYER_MAIN, gDogShowPointTopSlideCells, 4, 0, -0x40, 0x10);
    PlaceSlideOut(&screen->mLeftSlide);
    PlaceSlideOut(&screen->mTopSlide);
}

// Ends the hold round once the dog stops doing the named trick.
void FinishDogShowHoldRound(void) {
    gConsole->mScriptData.mState = DS_SCRIPT_STATE_HOLD_STOPPED;
    SetDogShowPointBg(1);
}

void AdvanceDogShowPoint(struct DogShowPointScreen *screen) {
    struct DogShowPointText *text;
    s32 frames;
    struct LabelLayout *font;
    s32 timer;
    s32 remaining;

    text = &screen->mText;
    frames = gFieldWork->mModeWork->mTimer + 0x3b;
    screen->mSeconds = (u16) (frames / 0x3c);
    SetNumberDisplayValue(&screen->mSecondsDigits, screen->mSeconds);
    UpdateSlide(&screen->mLeftSlide, TRUE);
    UpdateSlide(&screen->mTopSlide, TRUE);
    if (GetDogShowRoundKind() == 4) {
        StartSlideOut(&screen->mLeftSlide);
        StartSlideOut(&screen->mTopSlide);
    } else if (text->mTextRequested) {
        font = GetLayerLabelLayout(0);
        FillObjTextBox(screen->mTextBox, 0);
        PrintTextBox(1, font, 4, 0, text->mText);
        text->mTextRequested = FALSE;
        StartSlideIn(&screen->mLeftSlide);
        StartSlideIn(&screen->mTopSlide);
    }
    LoadNextDogShowPointBg(0, screen);
    timer = screen->mBgTimer;
    if (timer <= 0) {
        return;
    }
    screen->mBgTimer = timer - 1;
    remaining = screen->mBgTimer;
    if (remaining == 0x75) {
        SetConsolePlanesVisible(CONSOLE_LAYER_MAIN, CONSOLE_PLANE_BG2, TRUE);
        return;
    }
    if (remaining != 0) {
        return;
    }
    SetConsolePlanesVisible(CONSOLE_LAYER_MAIN, CONSOLE_PLANE_BG2, FALSE);
}

void NopSetupDogShowPointMain(void) {}

void NopAdvanceDogShowPointMain(void) {}

void NopSetupDogShowPointOpen(void) {}

void AdvanceDogShowPointOpen(void) {
    gPanel->mOpenDone = TRUE;
}

void SetupDogShowPointClose(struct DogShowPointScreen *screen) {
    StartSlideOut(&screen->mLeftSlide);
    StartSlideOut(&screen->mTopSlide);
    screen->mStateFrames = 0;
}

void AdvanceDogShowPointClose(struct DogShowPointScreen *screen) {
    screen->mStateFrames++;
    if (screen->mStateFrames <= 2) {
        return;
    }
    SetConsolePlanesVisible(CONSOLE_LAYER_MAIN, CONSOLE_PLANE_BG2, FALSE);
    gPanel->mCloseDone = TRUE;
}
