#include "Menu/dog_info_fades.h"
#include "code_020039b8.h"
#include "Menu/console_frame_update.h"
#include "Menu/console_scene_switching.h"
#include "Menu/kept_button_slides.h"

void NopDogInfoSceneBeforeTransfer(void) {}

void NopDogInfoSceneAfterTransfer(void) {}

void SetupDogInfoSceneEnter(void) {
    StartSubFadeToClear(0x14);
    StartKeepBackSlideIn();
}

void UpdateDogInfoSceneEnter(void) {
    if (!IsSubBrightnessFadeClear()) {
        return;
    }
    FinishConsoleSceneEnter();
}

void NopSetupDogInfoSceneLeave(void) {}

void UpdateDogInfoSceneLeave(void) {
    gConsole->mLeaveDone = TRUE;
}
