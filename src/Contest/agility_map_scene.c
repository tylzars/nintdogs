#include "Contest/agility_map_scene.h"
#include "System/frame_loop_and_fading.h"
#include "Menu/console_frame_update.h"
#include "Menu/kept_button_slides.h"
#include "Contest/agility_map_numbers.h"
#include "Contest/agility_course_map.h"
#include "Menu/console_scene_switching.h"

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
    struct TouchButton *infoButton;
    struct TouchButton *selectButton;
    struct HomeScene *scene;

    gConsole->mHomeChoice = HOME_CHOICE_NONE;
    scene = GetHomeSceneWork(gConsole);
    ResetButton(&scene->mSaveButton);
    ResetButton(&scene->mMenuButton);
    ResetButton(&scene->mResult1Button);
    selectButton = scene->mDogSelectButtons;
    infoButton = scene->mDogInfoButtons;
    for (slot = 0; slot < 3; slot++) {
        ResetButton(selectButton);
        ResetButton(infoButton);
        selectButton++;
        infoButton++;
    }
    SetKeepTouchEnabled(TRUE);
}

void InitAgiMapScene(s32 *stateFrames) {
    LoadConsoleArchive(CONSOLE_ARCHIVE_WALLPAPER);
    *stateFrames = 0;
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
    SetAgiMapVisible(TRUE);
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

void SetupAgiMapSceneLeave(s32 *stateFrames) {
    *stateFrames = 0;
    StartSubFadeToFadedPositive(0x10);
    SetAgiMapVisible(FALSE);
}

void UpdateAgiMapSceneLeave(void) {
    if (IsSubBrightnessFadeFaded()) {
        gConsole->mLeaveDone = TRUE;
    }
}

void InitFightScene(s32 *stateFrames) {
    *stateFrames = 0;
}

void NopUpdateFightScene(void) {}

void NopSetupFightSceneMain(void) {}

void NopUpdateFightSceneMain(void) {}

void NopFightSceneBeforeTransfer(void) {}

void NopFightSceneAfterTransfer(void) {}

void NopSetupFightSceneEnter(void) {}

void UpdateFightSceneEnter(s32 *stateFrames) {
    (*stateFrames)++;
    if (*stateFrames <= 0x14) {
        return;
    }
    FinishConsoleSceneEnter();
}

void NopSetupFightSceneLeave(void) {}

void UpdateFightSceneLeave(s32 *stateFrames) {
    (*stateFrames)++;
    if (*stateFrames > 0x14) {
        gConsole->mLeaveDone = TRUE;
    }
}
