#include "main/code_0211fdb4.h"
#include "main/code_0211fe38.h"
#include "code_020039b8.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"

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
