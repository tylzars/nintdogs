#include "main/code_021074c4.h"
#include "main/code_02106ae0.h"
#include "main/code_020ed8a0.h"
#include "main/code_0210759c.h"
#include "main/code_020ee564.h"

void SetupHomeClockSceneMain(struct HomeClockScene *frames) {
    frames->mStateFrames = 0;
    if (gConsole->mMode != CONSOLE_MODE_BATH) {
        return;
    }
    RequestPanel(PANEL_ID_SHOWER_MODE);
}

void NopUpdateHomeClockSceneMain(void) {}

void NopHomeClockSceneBeforeTransfer(void) {}

void NopHomeClockSceneAfterTransfer(void) {}

void SetupHomeClockSceneEnter(struct HomeClockScene *frames) {
    frames->mStateFrames = 0;
}

void UpdateHomeClockSceneEnter(struct HomeClockScene *frames) {
    if (frames->mStateFrames == 1) {
        QueueHomeClockImages();
    }
    frames->mStateFrames++;
    if (frames->mStateFrames <= 0xa) {
        return;
    }
    FinishConsoleSceneEnter();
}

void SetupHomeClockSceneLeave(struct HomeClockScene *frames) {
    frames->mStateFrames = 0;
}

void UpdateHomeClockSceneLeave(struct HomeClockScene *frames) {
    frames->mStateFrames++;
    if (frames->mStateFrames > 0xa) {
        gConsole->mLeaveDone = TRUE;
    }
}
