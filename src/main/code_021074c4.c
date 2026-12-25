#include "main/code_021074c4.h"
#include "main/code_02106ae0.h"
#include "main/code_020ed8a0.h"
#include "main/code_0210759c.h"
#include "main/code_020ee564.h"

void SetupHomeClockSceneMain(struct HomeClockScene *scene) {
    scene->mStateFrames = 0;
    if (gConsole->mMode != CONSOLE_MODE_BATH) {
        return;
    }
    RequestPanel(PANEL_ID_SHOWER_MODE);
}

void NopUpdateHomeClockSceneMain(void) {}

void NopHomeClockSceneBeforeTransfer(void) {}

void NopHomeClockSceneAfterTransfer(void) {}

void SetupHomeClockSceneEnter(struct HomeClockScene *scene) {
    scene->mStateFrames = 0;
}

void UpdateHomeClockSceneEnter(struct HomeClockScene *scene) {
    if (scene->mStateFrames == 1) {
        QueueHomeClockImages();
    }
    scene->mStateFrames++;
    if (scene->mStateFrames <= 0xa) {
        return;
    }
    FinishConsoleSceneEnter();
}

void SetupHomeClockSceneLeave(struct HomeClockScene *scene) {
    scene->mStateFrames = 0;
}

void UpdateHomeClockSceneLeave(struct HomeClockScene *scene) {
    scene->mStateFrames++;
    if (scene->mStateFrames > 0xa) {
        gConsole->mLeaveDone = TRUE;
    }
}
