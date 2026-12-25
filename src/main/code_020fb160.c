#include "main/code_020fb160.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "main/code_020dc7dc.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f48ec.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"
#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "main/code_0210a4f4.h"
#include "main/code_0210b1c0.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_0210531c.h"
#include "main/code_021099f4.h"
#include "main/code_02109f60.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "main/code_02108e70.h"
#include "main/code_02109614.h"

struct PanelHandlers gCountNumberPanelHandlers = {InitCountNumberPanel,          NopAdvanceCountNumberPanel,
                                                  NopSetupCountNumberPanelMain,  AdvanceCountNumberPanelMain,
                                                  NopSetupCountNumberPanelOpen,  AdvanceCountNumberPanelOpen,
                                                  NopSetupCountNumberPanelClose, AdvanceCountNumberPanelClose};

void InitCountNumberPanel(struct CountNumberPanel *countNumber) {
    NNSG2dBinaryFileHeader *cellLayout;
    void *nceData;
    NNSG2dBinaryFileHeader *paletteData;
    s32 isThree;
    s32 isTwo;
    s32 state;
    s32 isOne;
    s32 isZero;

    countNumber->mZeroFrames = 0;
    countNumber->mShownNumber = 0;
    cellLayout = FindConsoleFile(0, "/count_number.bncl");
    nceData = FindConsoleFile(0, "/count_number.nce.bncd");
    paletteData = FindConsoleFile(0, "/count_number.NCLR");
    SetLayerRects(0, 0);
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
    SetCellVisible(0, 4, 0);
}

void NopAdvanceCountNumberPanel(void) {}

void NopSetupCountNumberPanelMain(void) {}

// Shows 3, 2, 1, 0 as the time runs out, then opens the panel that follows or closes
void AdvanceCountNumberPanelMain(struct CountNumberPanel *countNumber) {
    s32 lastState;
    s32 roundedFrames;
    u16 secondsLeft;
    s32 zeroFrames;
    s32 isThree;
    s32 isTwo;
    s32 state;
    s32 isOne;
    s32 isZero;
    s32 consoleMode;

    lastState = countNumber->mShownNumber;
    roundedFrames = data_02159e74->mUnk_04->mStartTimer + 0x3b;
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
    SetCellVisible(0, 4, 0);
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
    s32 isThree;
    s32 isTwo;
    s32 state;
    s32 isOne;
    s32 isZero;

    isThree = 1;
    gPanel->mCloseDone = isThree;
    if (countState->mShownNumber != COUNT_NUMBER_THREE) {
        isThree = 0;
    }
    SetCellVisible(0, 2, isThree);
    isTwo = (countState->mShownNumber == COUNT_NUMBER_TWO);
    SetCellVisible(0, 1, isTwo);
    state = countState->mShownNumber;
    isOne = (state == COUNT_NUMBER_ONE);
    SetCellVisible(0, 0, isOne);
    isZero = (countState->mShownNumber == COUNT_NUMBER_ZERO);
    SetCellVisible(0, 3, isZero);
    SetCellVisible(0, 4, 0);
}
