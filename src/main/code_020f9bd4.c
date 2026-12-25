#include "main/code_020f9bd4.h"
#include "main/code_020ed274.h"
#include "main/code_020ee564.h"
#include "main/code_020f48ec.h"
#include "main/code_020f83fc.h"
#include "main/code_020fadd4.h"

void ProcessDsTrickResult(void) {
    struct Console *manager;
    struct ScriptScene *script;
    struct DsTrickResultRequest *request;
    u16 *text;
    s32 kind;

    manager = gConsole;
    script = GetScriptSceneWork(manager);
    request = &script->mTrickResultRequest;
    if (script->mWatchTimeLimit == 0) {
        return;
    }
    text = request->mTrickText;
    manager->mDsTrickValue = request->mTrickValue;
    gConsole->mDsTrickText = text;
    kind = request->mRoundType;
    switch (kind) {
        default:
            return;
        case 0:
            SetScriptLine(0x1b);
            gConsole->mScriptData.mState = 0xa;
            return;
        case 1:
            SetScriptLine(0x1f);
            gConsole->mScriptData.mState = 0xf;
            PlayDsHoldStartSound();
            return;
        case 2:
            SetScriptLine(0x25);
            gConsole->mScriptData.mState = 0x14;
            if ((u32) GetDsTrickValue() < 4) {
                SetDsPointBg(2);
                return;
            }
            SetDsPointBg(3);
            return;
    }
}

BOOL Is2DItemScene(void) {
    return gConsole->mScene == 0xa;
}

void RequestTitleScene(void) {
    RequestConsoleScene(0x22);
}

void SetScriptNextOpen(s32 open) {
    s32 scene;

    scene = gConsole->mScene;
    if (scene != 2 && scene != 0x25) {
        return;
    }
    if (open != 0) {
        if (gPanel->mPanelId == 0xd) {
            return;
        }
        RequestPanel(0xd);
        return;
    }
    if (gPanel->mPanelId != 0xd) {
        return;
    }
    ClosePanel();
}
