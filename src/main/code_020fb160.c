#include "main/code_020fb160.h"
#include "main/code_020f48ec.h"
#include "main/code_020ff0dc.h"
#include "main/code_020d6808.h"
#include "main/code_020d8594.h"
#include "main/code_020dbb00.h"
#include "main/code_020ee564.h"

struct PanelHandlers gCountNumberPanelHandlers = {InitCountNumberPanel,          NopAdvanceCountNumberPanel,
                                                  NopSetupCountNumberPanelMain,  AdvanceCountNumberPanelMain,
                                                  NopSetupCountNumberPanelOpen,  AdvanceCountNumberPanelOpen,
                                                  NopSetupCountNumberPanelClose, AdvanceCountNumberPanelClose};

void InitCountNumberPanel(struct CountNumberPanel *countNumber) {
    NNSG2dBinaryFileHeader *cellLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *paletteData;
    BOOL isThree;
    BOOL isTwo;
    s32 state;
    BOOL isOne;
    BOOL isZero;

    countNumber->mZeroFrames = 0;
    countNumber->mShownNumber = 0;
    cellLayout = FindConsoleFile(0, "/count_number.bncl");
    nceData = FindConsoleFile(0, "/count_number.nce.bncd");
    paletteData = FindConsoleFile(0, "/count_number.NCLR");
    SetLayerRects(0, NULL);
    SetLayerCellLayout(0, cellLayout);
    SetLayerNceData(0, nceData);
    SetLayerPalette(0, paletteData);
    isThree = (countNumber->mShownNumber == COUNT_NUMBER_THREE);
    SetCellVisible(0, 2, isThree);
    isTwo = (countNumber->mShownNumber == COUNT_NUMBER_TWO);
    SetCellVisible(0, 1, isTwo);
    state = countNumber->mShownNumber;
    isOne = (state == COUNT_NUMBER_ONE);
    SetCellVisible(0, 0, isOne);
    isZero = (countNumber->mShownNumber == COUNT_NUMBER_ZERO);
    SetCellVisible(0, 3, isZero);
    SetCellVisible(0, 4, FALSE);
}

void NopAdvanceCountNumberPanel(void) {}

void NopSetupCountNumberPanelMain(void) {}

// Shows 3, 2, 1, 0 as the time runs out, then opens the panel that follows or closes
void AdvanceCountNumberPanelMain(struct CountNumberPanel *countNumber) {
    s32 lastState;
    s32 roundedFrames;
    u16 secondsLeft;
    s32 zeroFrames;
    BOOL isThree;
    BOOL isTwo;
    s32 state;
    BOOL isOne;
    BOOL isZero;
    s32 consoleMode;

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
            if (zeroFrames >= 0x1e || gConsole->mMode == 7) {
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
    isThree = (countNumber->mShownNumber == COUNT_NUMBER_THREE);
    SetCellVisible(0, 2, isThree);
    isTwo = (countNumber->mShownNumber == COUNT_NUMBER_TWO);
    SetCellVisible(0, 1, isTwo);
    state = countNumber->mShownNumber;
    isOne = (state == COUNT_NUMBER_ONE);
    SetCellVisible(0, 0, isOne);
    isZero = (countNumber->mShownNumber == COUNT_NUMBER_ZERO);
    SetCellVisible(0, 3, isZero);
    SetCellVisible(0, 4, FALSE);
    if (countNumber->mShownNumber != COUNT_NUMBER_END) {
        return;
    }
    consoleMode = gConsole->mMode;
    switch (consoleMode) {
        case 5:
            RequestPanel(2);
            return;
        case 6:
            RequestPanel(9);
            return;
        case 7:
            RequestPanel(0xb);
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
    SetCellVisible(0, 2, isThree);
    isTwo = (countState->mShownNumber == COUNT_NUMBER_TWO);
    SetCellVisible(0, 1, isTwo);
    state = countState->mShownNumber;
    isOne = (state == COUNT_NUMBER_ONE);
    SetCellVisible(0, 0, isOne);
    isZero = (countState->mShownNumber == COUNT_NUMBER_ZERO);
    SetCellVisible(0, 3, isZero);
    SetCellVisible(0, 4, FALSE);
}
