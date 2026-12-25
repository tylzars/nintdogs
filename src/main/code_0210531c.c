#include "main/code_0210531c.h"
#include "main/code_021049f0.h"
#include "main/code_02105578.h"
#include "main/code_02106324.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0206b374.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209d0ac.h"
#include "main/code_020d6808.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f48ec.h"
#include "main/code_020f8f04.h"
#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"
#include "ov005/code_021627bc.h"
#include "ov006/code_02160088.h"
#include "ov006/code_02161bdc.h"
#include "ov006/code_021612f0.h"
#include "ov006/code_021609f4.h"
#include "ov006/code_02162a30.h"
#include "ov006/code_021627e8.h"
#include "ov006/code_021625d0.h"
#include "ov006/code_02162b8c.h"
#include "screen_data_unpack.h"
#include "registers.h"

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

    gConsole->mHomeChoice = 0;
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
    SetKeepTouchEnabled(1);
}

void InitAgiMapScene(s32 *frames) {
    LoadConsoleArchive(0x10);
    *frames = 0;
}

void UpdateAgiMapScene(void) {
    func_ov006_02163050();
}

void NopSetupAgiMapSceneMain(void) {}

void NopUpdateAgiMapSceneMain(void) {}

void AgiMapSceneBeforeTransfer(void) {
    func_ov006_02162ef8();
}

void NopAgiMapSceneAfterTransfer(void) {}

void SetupAgiMapSceneEnter(void) {
    s32 mode;

    StartSubFadeToClear(0x10);
    SetAgiMapVisible(1);
    mode = gConsole->mMode;
    if (mode == 7) {
        SetKeepBackButtonVisible(FALSE);
        return;
    }
    if (mode != 8) {
        return;
    }
    SetKeepBackButtonVisible(TRUE);
}

void UpdateAgiMapSceneEnter(void) {
    if (IsSubBrightnessFadeClear() == 0) {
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
        gConsole->mLeaveDone = 1;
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
        gConsole->mLeaveDone = 1;
    }
}
