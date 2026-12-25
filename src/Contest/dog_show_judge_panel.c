#include "Contest/dog_show_judge_panel.h"
#include "Sound/interface_sound_effects.h"
#include "Menu/panel_switching.h"
#include "Menu/console_file_lookup.h"
#include "Graphics/cell_layer_resources.h"
#include "Menu/touch_button_and_slide.h"
#include "Menu/console_resource_loading.h"
#include "Field/field_info_states.h"

struct PanelHandlers gDogShowJudgeHandlers = {
    InitDogShowJudge,      AdvanceDogShowJudge,     NopSetupDogShowJudgeMain,  NopAdvanceDogShowJudgeMain,
    SetupDogShowJudgeOpen, AdvanceDogShowJudgeOpen, NopSetupDogShowJudgeClose, AdvanceDogShowJudgeClose};

u16 gDogShowJudgeSecondSlideCells[6] = {1, 8, 9, 0xa, 0xb, 0xffff};
u16 gDogShowJudgeFirstSlideCells[6] = {0, 4, 5, 6, 7, 0xffff};
u16 gDogShowJudgeThirdSlideCells[6] = {2, 0xc, 0xd, 0xe, 0xf, 0xffff};
u16 gDogShowJudgeScoreSlideCells[8] = {3, 0x10, 0x11, 0x12, 0x13, 0x14, 0xffff, 0};

void InitDogShowJudge(struct DogShowJudgeScreen *screen) {
    s32 index;
    struct CellSlide *slide;
    NNSG2dBinaryFileHeader *palette;
    void *objBank;
    NNSG2dBinaryFileHeader *layout;
    NNSG2dBinaryFileHeader *rects;
    struct DsJudgeScores *values;

    screen->mStateFrames = 0;
    screen->mUnk_00 = 0;
    values = &screen->mScores;
    rects = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/ds_judge.bnbl");
    layout = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/ds_judge.bncl");
    objBank = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/ds_judge_obj.nce.bncd");
    palette = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/ds_judge_obj.NCLR");
    SetLayerRects(0, rects);
    SetLayerCellLayout(CELL_LAYER_MAIN, layout);
    SetLayerNceData(CELL_LAYER_MAIN, objBank);
    SetLayerPalette(0, palette);
    InitNumberDisplay(&screen->mFirstJudgeDigits, 0, 0x15, 4, 3, screen->mScores.mFirstJudgeScore, FALSE, 0);
    InitNumberDisplay(&screen->mSecondJudgeDigits, 0, 0x15, 8, 3, values->mSecondJudgeScore, FALSE, 0);
    InitNumberDisplay(&screen->mThirdJudgeDigits, 0, 0x15, 0xc, 3, values->mThirdJudgeScore, FALSE, 0);
    InitNumberDisplay(&screen->mScoreDigits, 0, 0x1f, 0x10, 4, values->mAverageScore, FALSE, 0);
    InitSlideByOffset(&screen->mFirstJudgeSlide, CELL_LAYER_MAIN, gDogShowJudgeFirstSlideCells, 0, 0, -0x40, 8);
    InitSlideByOffset(&screen->mSecondJudgeSlide, CELL_LAYER_MAIN, gDogShowJudgeSecondSlideCells, 1, 0, -0x40, 8);
    InitSlideByOffset(&screen->mThirdJudgeSlide, CELL_LAYER_MAIN, gDogShowJudgeThirdSlideCells, 2, 0, -0x40, 8);
    InitSlideByOffset(&screen->mScoreSlide, CELL_LAYER_MAIN, gDogShowJudgeScoreSlideCells, 3, 0x80, 0, 8);
    slide = &screen->mFirstJudgeSlide;
    for (index = 0; index < 4; index++) {
        PlaceSlideOut(slide);
        slide++;
    }
}

void AdvanceDogShowJudge(struct DogShowJudgeScreen *screen) {
    s32 index;
    struct CellSlide *slide;

    slide = &screen->mFirstJudgeSlide;
    for (index = 0; index < 4; index++) {
        UpdateSlide(slide, FALSE);
        slide++;
    }
}

void NopSetupDogShowJudgeMain(void) {}

void NopAdvanceDogShowJudgeMain(void) {}

void SetupDogShowJudgeOpen(struct DogShowJudgeScreen *screen) {
    screen->mStateFrames = 0;
}

void AdvanceDogShowJudgeOpen(struct DogShowJudgeScreen *screen, s32 unused) {
    s32 row;
    struct DsJudgeScores *values;
    u32 averageScore;

    values = &screen->mScores;
    for (row = 0; row < 3; row++) {
        if (screen->mStateFrames == row * 0x28) {
            StartSlideIn(&(&screen->mFirstJudgeSlide)[row]);
            switch (row) {
                case 0:
                    PlayDogShowJudgeRow0Music();
                    break;
                case 1:
                    PlayDogShowJudgeRow1Music();
                    break;
                case 2:
                    PlayDogShowJudgeRow2Music();
                    break;
            }
        }
    }
    if (screen->mStateFrames == 0x8c) {
        StartSlideIn(&screen->mScoreSlide);
        averageScore = values->mAverageScore;
        PlayDogShowJudgeScoreSound(averageScore / 0x64);
    }
    screen->mStateFrames++;
    if (screen->mStateFrames > 0xbe) {
        gPanel->mOpenDone = TRUE;
    }
}

void NopSetupDogShowJudgeClose(void) {}

void AdvanceDogShowJudgeClose(void) {
    gPanel->mCloseDone = TRUE;
}
