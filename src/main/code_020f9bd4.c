#include "main/code_020f9bd4.h"
#include "main/code_020f9db8.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0206cbc4.h"
#include "code_02085d14.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "code_0209be34.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ec1ec.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ed8a0.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f18dc.h"
#include "main/code_020f240c.h"
#include "main/code_020f2664.h"
#include "main/code_020f48ec.h"
#include "main/code_020f4f70.h"
#include "main/code_020f66a4.h"
#include "main/code_020f8248.h"
#include "main/code_020f83fc.h"
#include "main/code_020f8f04.h"
#include "main/code_020fad68.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_02103240.h"
#include "main/code_02103658.h"
#include "screen_data_unpack.h"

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
