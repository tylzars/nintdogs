#include "Menu/home_clock_fades.h"
#include "Menu/home_scene_buttons.h"
#include "Menu/console_frame_update.h"
#include "Menu/home_clock_scene.h"
#include "Menu/console_scene_switching.h"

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
