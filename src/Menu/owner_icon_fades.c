#include "Menu/owner_icon_fades.h"
#include "Menu/owner_icon_scene.h"
#include "System/frame_loop_and_fading.h"
#include "Menu/console_frame_update.h"
#include "Menu/console_scene_switching.h"

void NopOwnerIconSceneAfterTransfer(void) {}

void SetupOwnerIconSceneEnter(void) {
    StartSubFadeToClear(0x14);
}

void UpdateOwnerIconSceneEnter(void) {
    if (!IsSubBrightnessFadeClear()) {
        return;
    }
    FinishConsoleSceneEnter();
}

void NopSetupOwnerIconSceneLeave(void) {}

void UpdateOwnerIconSceneLeave(struct OwnerIconScene *scene) {
    if (scene->mExitButtonIndex == 0) {
        SetOwnerProfile(&scene->mProfile);
    }
    gConsole->mLeaveDone = TRUE;
}
