#include "System/debug_monitor.h"
#include "Sound/music_and_jingles.h"
#include "Sound/sound_effect_players.h"
#include "Camera/field_camera_control.h"
#include "Sound/interface_sound_effects.h"
#include "Script/script_tag_text.h"
#include "Script/script_message_branches.h"
#include "Menu/kept_button_slides.h"
#include "Contest/dog_show_trick_result.h"
#include "Menu/console_scene_switching.h"
#include "Script/opening_scene.h"

#define TALK_KIND_NONE 0

struct SceneHandlers gOpeningSceneHandlers = {0,
                                              'ing@',
                                              'Open',
                                              InitOpeningScene,
                                              UpdateOpeningScene,
                                              NopSetupOpeningSceneMain,
                                              NopUpdateOpeningSceneMain,
                                              NopOpeningSceneBeforeTransfer,
                                              (s32(*)()) NopOpeningSceneAfterTransfer,
                                              NopSetupOpeningSceneEnter,
                                              UpdateOpeningSceneEnter,
                                              NopSetupOpeningSceneLeave,
                                              UpdateOpeningSceneLeave};

struct ScriptMessage *ResetScriptMessage(struct ScriptMessage *player) {
    u32 index;

    player->mEnabled = FALSE;
    player->mUnk_04 = 0;
    player->mUnk_08 = 0;
    player->mFinished = FALSE;
    player->mCountCue = FALSE;
    player->mResultCue = FALSE;
    player->mEndCue = FALSE;
    player->mTalkKind = TALK_KIND_NONE;
    player->mMessageFileIndex = 0;
    player->mUnk_24 = 0;
    player->mUnk_34 = 0;
    player->mUnk_38 = -1;
    for (index = 0; index < 3; index++) {
        player->mUnk_28[index] = -1;
    }
    return player;
}

void InitScriptMessage(struct ScriptMessage *player) {
    ResetScriptMessage(player);
    InitScriptWindow();
}

// Sets the camera view that the script choice picks, by the current camera mode.
void ApplyScriptCameraChoice(struct ScriptWindow *window) {
    switch (GetFieldCameraMode()) {
        default:
            return;
        case 7:
            switch (window->mCameraChoice) {
                default:
                    return;
                case 0:
                    SetDogCameraViewChoice(0);
                    return;
                case 1:
                    SetDogCameraViewChoice(1);
                    return;
            }
            break;
        case 0xa:
            switch (window->mCameraChoice) {
                default:
                    return;
                case 0:
                    SetAgilityCameraMarkerView();
                    return;
                case 1:
                    SetAgilityCameraFollowView();
                    return;
            }
            break;
        case 0xe:
            switch (window->mCameraChoice) {
                default:
                    return;
                case 0:
                    SetDogShowCameraState(1);
                    return;
                case 2:
                    SetDogShowCameraState(0);
                    return;
            }
            break;
    }
}

void ProcessScriptCommand(struct ScriptMessage *player, struct ScriptWindow *window) {
    switch (window->mCommand) {
        case SCRIPT_WINDOW_EVENT_TEXT_CLEARED:
        case SCRIPT_WINDOW_EVENT_NEW_MESSAGE:
            ClearScriptText();
            break;
        case SCRIPT_WINDOW_EVENT_TALK_KIND:
            switch (window->mTalkTag) {
                case 1:
                    player->mTalkKind = 1;
                    break;
                case 3:
                    player->mTalkKind = 2;
                    break;
                case 4:
                    player->mTalkKind = 1;
                    break;
                default:
                    player->mTalkKind = TALK_KIND_NONE;
                    break;
            }
            ShowScriptTalkKindCell(player->mTalkKind);
            break;
        case 6:
            player->mCountCue = TRUE;
            break;
        case 8:
            player->mResultCue = TRUE;
            break;
        case SCRIPT_WINDOW_EVENT_TALK_VOLUME:
            SetTalkVolumePercent(window->mVolumePercent);
            break;
        case SCRIPT_WINDOW_EVENT_MUSIC_VOLUME:
            MoveMusicPercent(window->mVolumePercent);
            break;
        case 0xb:
            player->mEndCue = TRUE;
            break;
        case SCRIPT_WINDOW_EVENT_WAIT_NEXT:
            OpenScriptNext();
            break;
        case SCRIPT_WINDOW_EVENT_CAMERA_CHOICE:
            ApplyScriptCameraChoice(window);
            break;
    }
    if (window->mState != SCRIPT_WINDOW_STATE_WAIT_NEXT) {
        return;
    }
    if (!IsScriptNextPressed()) {
        return;
    }
    window->mAdvanceRequested = TRUE;
    SetScriptNextOpen(FALSE);
}

void UpdateScriptMessage(struct ScriptMessage *player) {
    struct Console *console;
    struct ScriptWindow *window;
    s32 windowState;
    s32 touchBits;
    s32 windowFlags;
    BOOL isTouched;
    BOOL isWaitingNext;

    console = gConsole;
    window = &console->mMessageWindow;
    if (!player->mEnabled) {
        return;
    }
    windowState = window->mState;
    isWaitingNext = windowState == SCRIPT_WINDOW_STATE_WAIT_NEXT ? TRUE : FALSE;
    touchBits = gTouchState.mFlags;
    windowFlags = window->mFlags;
    isTouched = (touchBits & TOUCH_STATE_PRESSED) != 0;
    if ((windowFlags & SCRIPT_WINDOW_FLAG_HURRIED) == 0 && isTouched && !isWaitingNext) {
        TryHurryScriptWindow(window);
    }
    if (UpdateScriptWindow(window) != 0) {
        PrintObjTextBoxNthChar(0, 4, 2, 2, 1, 3, gConsole->mMessageWindow.mChars, window->mTextColor,
                               window->mCharCount, 0);
        PlayTalkSound(player->mTalkKind);
    }
    ProcessScriptCommand(player, window);
    if (window->mState == SCRIPT_WINDOW_STATE_ENDED) {
        player->mFinished = TRUE;
        player->mUnk_34 = 0;
        player->mEnabled = FALSE;
    } else {
        player->mUnk_34 = 0;
    }
}
