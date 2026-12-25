#include "main/code_02121b24.h"
#include "code_020039b8.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020f94a4.h"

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
