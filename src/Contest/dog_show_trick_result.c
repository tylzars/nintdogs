#include "Contest/dog_show_trick_result.h"
#include "Menu/console_scene_switching.h"
#include "Sound/interface_sound_effects.h"
#include "Contest/dog_show_cues.h"

void ProcessDogShowTrickResult(void) {
    struct Console *console;
    struct ScriptScene *script;
    struct DogShowTrickResultRequest *request;
    u16 *text;

    console = gConsole;
    script = GetScriptSceneWork(console);
    request = &script->mTrickResultRequest;
    if (!script->mWatchTimeLimit) {
        return;
    }
    text = request->mTrickText;
    console->mDogShowTrickValue = request->mTrickValue;
    gConsole->mDogShowTrickText = text;
    switch (request->mRoundType) {
        default:
            return;
        case 0:
            SetScriptLine(SCRIPT_LINE_DS_LIST_TRICK_OK);
            gConsole->mScriptData.mState = DS_SCRIPT_STATE_LIST_TRICK_OK;
            return;
        case 1:
            SetScriptLine(SCRIPT_LINE_DS_HOLD_BEGIN);
            gConsole->mScriptData.mState = DS_SCRIPT_STATE_HOLD_TRICK_OK;
            PlayDogShowHoldStartSound();
            return;
        case 2:
            SetScriptLine(SCRIPT_LINE_DS_FREE_TRICK);
            gConsole->mScriptData.mState = DS_SCRIPT_STATE_FREE_TRICK;
            if ((u32) GetDogShowTrickValue() < 4) {
                SetDogShowPointBg(2);
                return;
            }
            SetDogShowPointBg(3);
            return;
    }
}

BOOL Is2DItemScene(void) {
    return gConsole->mScene == SCENE_ITEM_2D;
}

void RequestTitleScene(void) {
    RequestConsoleScene(SCENE_TITLE);
}

void SetScriptNextOpen(BOOL open) {
    s32 scene;

    scene = gConsole->mScene;
    if (scene != SCENE_SCRIPT && scene != SCENE_LIVE_TEST) {
        return;
    }
    if (open) {
        if (gPanel->mPanelId == PANEL_ID_SCRIPT_NEXT) {
            return;
        }
        RequestPanel(PANEL_ID_SCRIPT_NEXT);
        return;
    }
    if (gPanel->mPanelId != PANEL_ID_SCRIPT_NEXT) {
        return;
    }
    ClosePanel();
}
