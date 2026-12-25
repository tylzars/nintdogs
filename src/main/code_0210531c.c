#include "main/code_0210531c.h"
#include "code_020033f8.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f8f04.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_02162b8c.h"
#include "main/code_020ee564.h"

struct SceneHandlers gFightSceneHandlers = {0,
                                            't@@@',
                                            'Figh',
                                            InitFightScene,
                                            NopUpdateFightScene,
                                            NopSetupFightSceneMain,
                                            NopUpdateFightSceneMain,
                                            NopFightSceneBeforeTransfer,
                                            (s32(*)()) NopFightSceneAfterTransfer,
                                            NopSetupFightSceneEnter,
                                            UpdateFightSceneEnter,
                                            NopSetupFightSceneLeave,
                                            UpdateFightSceneLeave};

struct SceneHandlers gAgiMapSceneHandlers = {0,
                                             'ap@@',
                                             'AgiM',
                                             InitAgiMapScene,
                                             UpdateAgiMapScene,
                                             NopSetupAgiMapSceneMain,
                                             NopUpdateAgiMapSceneMain,
                                             AgiMapSceneBeforeTransfer,
                                             (s32(*)()) NopAgiMapSceneAfterTransfer,
                                             SetupAgiMapSceneEnter,
                                             UpdateAgiMapSceneEnter,
                                             SetupAgiMapSceneLeave,
                                             UpdateAgiMapSceneLeave};

s32 GetHomeResult(void) {
    return gConsole->mHomeChoice;
}

void ResetHomeButtons(void) {
    s32 slot;
    struct TouchButton *resultButton;
    struct TouchButton *selectButton;
    struct HomeScene *scene;

    gConsole->mHomeChoice = HOME_CHOICE_NONE;
    scene = GetHomeSceneWork(gConsole);
    ResetButton(&scene->mSaveButton);
    ResetButton(&scene->mMenuButton);
    ResetButton(&scene->mResult1Button);
    selectButton = scene->mDogSelectButtons;
    resultButton = scene->mDogInfoButtons;
    for (slot = 0; slot < 3; slot++) {
        ResetButton(selectButton);
        ResetButton(resultButton);
        selectButton++;
        resultButton++;
    }
    SetKeepTouchEnabled(TRUE);
}

void InitAgiMapScene(s32 *frames) {
    LoadConsoleArchive(CONSOLE_ARCHIVE_WALLPAPER);
    *frames = 0;
}

void UpdateAgiMapScene(void) {
    DrawAgiMap();
}

void NopSetupAgiMapSceneMain(void) {}

void NopUpdateAgiMapSceneMain(void) {}

void AgiMapSceneBeforeTransfer(void) {
    QueueAgiMapGraphics();
}

void NopAgiMapSceneAfterTransfer(void) {}

void SetupAgiMapSceneEnter(void) {
    s32 mode;

    StartSubFadeToClear(0x10);
    SetAgiMapVisible(1);
    mode = gConsole->mMode;
    if (mode == CONSOLE_MODE_AGILITY) {
        SetKeepBackButtonVisible(FALSE);
        return;
    }
    if (mode != CONSOLE_MODE_AGI_MAP) {
        return;
    }
    SetKeepBackButtonVisible(TRUE);
}

void UpdateAgiMapSceneEnter(void) {
    if (!IsSubBrightnessFadeClear()) {
        return;
    }
    FinishConsoleSceneEnter();
}

void SetupAgiMapSceneLeave(s32 *frames) {
    *frames = 0;
    StartSubFadeToFadedPositive(0x10);
    SetAgiMapVisible(0);
}

void UpdateAgiMapSceneLeave(void) {
    if (IsSubBrightnessFadeFaded()) {
        gConsole->mLeaveDone = TRUE;
    }
}

void InitFightScene(s32 *frames) {
    *frames = 0;
}

void NopUpdateFightScene(void) {}

void NopSetupFightSceneMain(void) {}

void NopUpdateFightSceneMain(void) {}

void NopFightSceneBeforeTransfer(void) {}

void NopFightSceneAfterTransfer(void) {}

void NopSetupFightSceneEnter(void) {}

void UpdateFightSceneEnter(s32 *frames) {
    *frames = *frames + 1;
    if (*frames <= 0x14) {
        return;
    }
    FinishConsoleSceneEnter();
}

void NopSetupFightSceneLeave(void) {}

void UpdateFightSceneLeave(s32 *frames) {
    *frames = *frames + 1;
    if (*frames > 0x14) {
        gConsole->mLeaveDone = TRUE;
    }
}
