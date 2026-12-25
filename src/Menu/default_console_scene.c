#include "Menu/default_console_scene.h"
#include "Menu/console_scene_switching.h"

struct SceneHandlers gItem2DSceneHandlers = {0,
                                             'TEM_',
                                             '2D_I',
                                             Init2DItemScene,
                                             NopUpdateDefaultScene,
                                             NopSetupDefaultSceneMain,
                                             NopUpdateDefaultSceneMain,
                                             NopDefaultSceneBeforeTransfer,
                                             (s32(*)()) NopDefaultSceneAfterTransfer,
                                             NopSetupDefaultSceneEnter,
                                             UpdateDefaultSceneEnter,
                                             NopSetupDefaultSceneLeave,
                                             UpdateDefaultSceneLeave};

struct SceneHandlers gNullSceneHandlers = {0,
                                           '----',
                                           'NULL',
                                           NopInitDefaultScene,
                                           NopUpdateDefaultScene,
                                           NopSetupDefaultSceneMain,
                                           NopUpdateDefaultSceneMain,
                                           NopDefaultSceneBeforeTransfer,
                                           (s32(*)()) NopDefaultSceneAfterTransfer,
                                           NopSetupDefaultSceneEnter,
                                           UpdateDefaultSceneEnter,
                                           NopSetupDefaultSceneLeave,
                                           UpdateDefaultSceneLeave};

struct SceneHandlers gIdleSceneHandlers = {0,
                                           '****',
                                           'IDLE',
                                           NopInitDefaultScene,
                                           NopUpdateDefaultScene,
                                           NopSetupDefaultSceneMain,
                                           NopUpdateDefaultSceneMain,
                                           NopDefaultSceneBeforeTransfer,
                                           (s32(*)()) NopDefaultSceneAfterTransfer,
                                           NopSetupDefaultSceneEnter,
                                           UpdateDefaultSceneEnter,
                                           NopSetupDefaultSceneLeave,
                                           UpdateDefaultSceneLeave};

void NopInitDefaultScene(void) {}

void Init2DItemScene(void) {
    gConsole->mKeep.mOtherButtonsHidden = FALSE;
}

void NopSetupDefaultSceneMain(void) {}

void NopUpdateDefaultSceneMain(void) {}

void NopUpdateDefaultScene(void) {}

void NopDefaultSceneBeforeTransfer(void) {}

void NopDefaultSceneAfterTransfer(void) {}

void NopSetupDefaultSceneEnter(void) {}

void UpdateDefaultSceneEnter(void) {
    gConsole->mState = CONSOLE_STATE_MAIN;
    gConsole->mSetupMainPending = TRUE;
    gConsole->mEnterDone = TRUE;
}

void NopSetupDefaultSceneLeave(void) {}

void UpdateDefaultSceneLeave(void) {
    gConsole->mLeaveDone = TRUE;
}
