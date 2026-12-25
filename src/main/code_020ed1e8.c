#include "main/code_020ed1e8.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed0ac.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020cba04.h"
#include "main/code_020cbf5c.h"
#include "main/code_020cbdac.h"
#include "main/code_020ec1ec.h"
#include "main/code_020f18dc.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02100dd8.h"
#include "main/code_021024a8.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "screen_data_unpack.h"
#include "registers.h"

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
