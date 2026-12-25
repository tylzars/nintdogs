#include "Contest/start_countdown_panel.h"
#include "Sound/interface_sound_effects.h"
#include "Menu/console_file_lookup.h"
#include "Field/field_loading.h"
#include "System/game_loop_field_setup.h"
#include "Field/field_mode_work.h"
#include "Menu/console_scene_switching.h"

struct PanelHandlers gCountNumberPanelHandlers = {InitCountNumberPanel,          NopAdvanceCountNumberPanel,
                                                  NopSetupCountNumberPanelMain,  AdvanceCountNumberPanelMain,
                                                  NopSetupCountNumberPanelOpen,  AdvanceCountNumberPanelOpen,
                                                  NopSetupCountNumberPanelClose, AdvanceCountNumberPanelClose};

static inline void ShowCountNumber_inline(struct CountNumberPanel *countNumber) {
    BOOL isThree;
    BOOL isTwo;
    s32 state;
    BOOL isOne;
    BOOL isZero;

    isThree = (countNumber->mShownNumber == COUNT_NUMBER_THREE);
    SetCellVisible(CONSOLE_ARCHIVE_SCENE_DIR, 2, isThree);
    isTwo = (countNumber->mShownNumber == COUNT_NUMBER_TWO);
    SetCellVisible(CONSOLE_ARCHIVE_SCENE_DIR, 1, isTwo);
    state = countNumber->mShownNumber;
    isOne = (state == COUNT_NUMBER_ONE);
    SetCellVisible(CELL_LAYER_MAIN, 0, isOne);
    isZero = (countNumber->mShownNumber == COUNT_NUMBER_ZERO);
    SetCellVisible(CELL_LAYER_MAIN, 3, isZero);
    SetCellVisible(CELL_LAYER_MAIN, 4, FALSE);
}

void InitCountNumberPanel(struct CountNumberPanel *countNumber) {
    NNSG2dBinaryFileHeader *cellLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *paletteData;

    countNumber->mZeroFrames = 0;
    countNumber->mShownNumber = 0;
    cellLayout = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/count_number.bncl");
    nceData = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/count_number.nce.bncd");
    paletteData = FindConsoleFile(CONSOLE_ARCHIVE_SCENE_DIR, "/count_number.NCLR");
    SetLayerRects(CELL_LAYER_MAIN, NULL);
    SetLayerCellLayout(CELL_LAYER_MAIN, cellLayout);
    SetLayerNceData(CELL_LAYER_MAIN, nceData);
    SetLayerPalette(0, paletteData);
    ShowCountNumber_inline(countNumber);
}

void NopAdvanceCountNumberPanel(void) {}

void NopSetupCountNumberPanelMain(void) {}

// Shows 3, 2, 1, 0 as the time runs out, then opens the panel that follows or closes
void AdvanceCountNumberPanelMain(struct CountNumberPanel *countNumber) {
    s32 lastState;
    s32 roundedFrames;
    u16 secondsLeft;
    s32 zeroFrames;

    lastState = countNumber->mShownNumber;
    roundedFrames = gFieldWork->mModeWork->mStartTimer + 0x3b;
    secondsLeft = roundedFrames / 0x3c;
    switch (secondsLeft) {
        case 3:
            countNumber->mShownNumber = COUNT_NUMBER_THREE;
            if (countNumber->mShownNumber != lastState) {
                PlayCountdownSound(3);
            }
            break;
        case 2:
            countNumber->mShownNumber = COUNT_NUMBER_TWO;
            if (countNumber->mShownNumber != lastState) {
                PlayCountdownSound(2);
            }
            break;
        case 1:
            countNumber->mShownNumber = COUNT_NUMBER_ONE;
            if (countNumber->mShownNumber != lastState) {
                PlayCountdownSound(1);
            }
            break;
        case 0:
            zeroFrames = countNumber->mZeroFrames;
            if (zeroFrames >= 0x1e || gConsole->mMode == CONSOLE_MODE_AGILITY) {
                countNumber->mShownNumber = COUNT_NUMBER_END;
            } else {
                countNumber->mZeroFrames = zeroFrames + 1;
                countNumber->mShownNumber = COUNT_NUMBER_ZERO;
                if (countNumber->mShownNumber != lastState) {
                    PlayCountdownEndSound();
                }
            }
            break;
    }
    ShowCountNumber_inline(countNumber);
    if (countNumber->mShownNumber != COUNT_NUMBER_END) {
        return;
    }
    switch (gConsole->mMode) {
        case CONSOLE_MODE_DISC_DOG_OR_COMPE_END:
            RequestPanel(PANEL_ID_DC_POINT);
            return;
        case CONSOLE_MODE_DOG_SHOW:
            RequestPanel(PANEL_ID_DS_POINT);
            return;
        case CONSOLE_MODE_AGILITY:
            RequestPanel(PANEL_ID_AG_COUNT);
            return;
        default:
            ClosePanel();
            return;
    }
}

void NopSetupCountNumberPanelOpen(void) {}

void AdvanceCountNumberPanelOpen(void) {
    gPanel->mOpenDone = TRUE;
}

void NopSetupCountNumberPanelClose(void) {}

void AdvanceCountNumberPanelClose(struct CountNumberPanel *countState) {
    BOOL isThree;
    BOOL isTwo;
    s32 state;
    BOOL isOne;
    BOOL isZero;

    isThree = TRUE;
    gPanel->mCloseDone = isThree;
    if (countState->mShownNumber != COUNT_NUMBER_THREE) {
        isThree = FALSE;
    }
    SetCellVisible(CELL_LAYER_MAIN, 2, isThree);
    isTwo = (countState->mShownNumber == COUNT_NUMBER_TWO);
    SetCellVisible(CELL_LAYER_MAIN, 1, isTwo);
    state = countState->mShownNumber;
    isOne = (state == COUNT_NUMBER_ONE);
    SetCellVisible(CELL_LAYER_MAIN, 0, isOne);
    isZero = (countState->mShownNumber == COUNT_NUMBER_ZERO);
    SetCellVisible(CELL_LAYER_MAIN, 3, isZero);
    SetCellVisible(CELL_LAYER_MAIN, 4, FALSE);
}
