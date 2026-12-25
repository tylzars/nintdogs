#include "main/code_0211fdb4.h"
#include "main/code_0211fe38.h"
#include "main/code_0211fa88.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020ce6d0.h"
#include "main/code_020ed8a0.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_0211e344.h"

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
