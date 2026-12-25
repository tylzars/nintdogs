#include "main/code_0211fdb4.h"
#include "main/code_0211fe38.h"
#include "code_020033f8.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ed274.h"

void NopOwnerIconSceneAfterTransfer(void) {}

void SetupOwnerIconSceneEnter(void) {
    StartSubFadeToClear(0x14);
}

void UpdateOwnerIconSceneEnter(void) {
    if (IsSubBrightnessFadeClear() == 0) {
        return;
    }
    FinishConsoleSceneEnter();
}

void NopSetupOwnerIconSceneLeave(void) {}

void UpdateOwnerIconSceneLeave(struct OwnerIconScene *scene) {
    if (scene->mExitButtonIndex == 0) {
        SetOwnerProfile(&scene->mProfile);
    }
    gConsole->mLeaveDone = 1;
}
