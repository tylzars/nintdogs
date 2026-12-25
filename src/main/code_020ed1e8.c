#include "main/code_020ed1e8.h"
#include "main/code_020ed274.h"
#include "code_02002e40.h"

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
    gConsole->mKeep.mOtherButtonsHidden = 0;
}

void NopSetupDefaultSceneMain(void) {}

void NopUpdateDefaultSceneMain(void) {}

void NopUpdateDefaultScene(void) {}

void NopDefaultSceneBeforeTransfer(void) {}

void NopDefaultSceneAfterTransfer(void) {}

void NopSetupDefaultSceneEnter(void) {}

void UpdateDefaultSceneEnter(void) {
    gConsole->mState = 0x2;
    gConsole->mSetupMainPending = 1;
    gConsole->mEnterDone = 1;
}

void NopSetupDefaultSceneLeave(void) {}

void UpdateDefaultSceneLeave(void) {
    gConsole->mLeaveDone = 1;
}
