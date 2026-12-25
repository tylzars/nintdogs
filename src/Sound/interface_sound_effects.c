#include "Sound/interface_sound_effects.h"
#include "Sound/music_and_jingles.h"
#include "Sound/sound_effect_players.h"
#include "Menu/console_scene_switching.h"

void PlayCommonSoundWrapper(s32 index) {
    PlayCommonSound(index);
}

void PlayTalkSound(s32 talkKind) {
    switch (talkKind) {
        default:
            return;
        case 1:
            PlayTalkSoundByIndex(0x75);
            return;
        case 2:
            PlayTalkSoundByIndex(0x76);
            return;
    }
}

// Each of the last three seconds of a countdown has its own sound.
void PlayCountdownSound(s32 secondsLeft) {
    s32 seqArcNo;

    seqArcNo = -1;
    switch (secondsLeft) {
        default:
            if (secondsLeft == 3) {
                seqArcNo = 4;
            }
            break;
        case 1:
            seqArcNo = AREA_SOUND_WALK_ROUTE_RESET;
            break;
        case 2:
            seqArcNo = 3;
            break;
    }
    if (seqArcNo < 0) {
        return;
    }
    PlayAreaSound(seqArcNo);
}

void PlayCountdownEndSound(void) {
    PlayAreaSound(AREA_SOUND_COMPE_START);
}

void PlayTimeUpSound(void) {
    PlayAreaSound(AREA_SOUND_TIME_UP);
}

void PlayKeyboardConfirmSound(void) {
    PlayCommonSound(COMMON_SOUND_CONFIRM);
}

void PlayKeyboardCancelSound(void) {
    PlayCommonSound(COMMON_SOUND_CANCEL);
}

void PlayHomeResult1Sound(void) {
    PlayCommonSound(COMMON_SOUND_HOME_RESULT_1);
}

void PlayKeyboardKeySound(void) {
    PlayCommonSound(COMMON_SOUND_KEYBOARD_KEY);
}

void PlayKeyboardRefusedSound(void) {
    PlayCommonSound(COMMON_SOUND_KEYBOARD_REFUSED);
}

void PlayKeyboardLayoutSound(void) {
    PlayCommonSound(COMMON_SOUND_KEYBOARD_LAYOUT);
}

void PlayPictoChatFoundSound(void) {
    PlayCommonSound(COMMON_SOUND_CHIME);
}

void PlayMainMenuButtonSound(void) {
    PlayCommonSound(COMMON_SOUND_MAIN_MENU_BUTTON);
}

void PlayCompeSelectButtonSound(void) {
    PlayCommonSound(COMMON_SOUND_COMPE_SELECT_BUTTON);
}

void PlayMapButtonSound(void) {
    PlayCommonSound(COMMON_SOUND_MAP_BUTTON);
}

void PlayItemGroupButtonSound(void) {
    PlayCommonSound(COMMON_SOUND_ITEM_GROUP_BUTTON);
}

void PlayDogSelectButtonSound(void) {
    PlayCommonSound(COMMON_SOUND_DOG_SELECT);
}

void PlayKeepBackSound(void) {
    PlayCommonSound(COMMON_SOUND_KEEP_BACK);
}

void PlayKeepAltBackSound(void) {
    PlayCommonSound(COMMON_SOUND_KEEP_ALT_BACK);
}

void PlayHomeSaveButtonSound(void) {
    PlayCommonSound(COMMON_SOUND_HOME_SAVE_BUTTON);
}

void PlayHomeMenuButtonSound(void) {
    PlayCommonSound(COMMON_SOUND_HOME_MENU_BUTTON);
}

void PlayKeepItemButtonSound(void) {
    PlayCommonSound(COMMON_SOUND_KEEP_ITEM_BUTTON);
}

void PlayHomeDogButtonSound(void) {
    PlayCommonSound(COMMON_SOUND_HOME_DOG_BUTTON);
}

void PlayHomeEnterSound(void) {
    PlayCommonSound(COMMON_SOUND_HOME_ENTER);
}

void PlayDogCameraFollowSound(void) {
    PlayCommonSound(COMMON_SOUND_CAMERA_FOLLOW);
}

void PlayDogCameraClearSound(void) {
    PlayCommonSound(COMMON_SOUND_CAMERA_CLEAR);
}

void PlayCompeSelectStartSound(void) {
    PlayCommonSound(COMMON_SOUND_COMPE_SELECT_START);
}

void PlayKeepBlinkSound(void) {
    PlayCommonSound(COMMON_SOUND_KEEP_BLINK);
}

void PlayAgPointBg1Or4Sound(void) {
    if (gConsole->mMode == CONSOLE_MODE_AGILITY) {
        PlayAreaSound(8);
        return;
    }
    PlaySound(SOUND_ARC_AG_POINT, 0);
}

void PlayAgPointBg2Sound(void) {
    if (gConsole->mMode == CONSOLE_MODE_AGILITY) {
        PlayAreaSound(9);
        return;
    }
    PlaySound(SOUND_ARC_AG_POINT, 1);
}

void PlayAgPointBg3Sound(void) {
    if (gConsole->mMode == CONSOLE_MODE_AGILITY) {
        PlayAreaSound(0xa);
        return;
    }
    PlaySound(SOUND_ARC_AG_POINT, 2);
}

void PlayDogShowPointBg1Sound(void) {
    PlayAreaSound(9);
}

void PlayDogShowPointBg2Sound(void) {
    PlayAreaSound(0xa);
}

void PlayDogShowPointBg3Sound(void) {
    PlayAreaSound(0xc);
}

void PlayDogShowPointBg3Music(void) {
    PlayMusic(MUSIC_SEQ_DS_POINT_FREE_BG3);
}

void PlayDogShowRoundMusic(void) {
    PlayMusic(MUSIC_SEQ_DS_ROUND);
}

BOOL PlayDogShowFreeRoundEndMusic(void) {
    return PlayMusic(MUSIC_SEQ_DS_FREE_ROUND_END);
}

void PlayDogShowJudgeRow0Music(void) {
    PlayMusic(MUSIC_SEQ_DS_JUDGE_ROW_0);
}

void PlayDogShowJudgeRow1Music(void) {
    PlayMusic(MUSIC_SEQ_DS_JUDGE_ROW_1);
}

void PlayDogShowJudgeRow2Music(void) {
    PlayMusic(MUSIC_SEQ_DS_JUDGE_ROW_2);
}

void PlayDogShowJudgeScoreSound(s32 score) {
    PlayMusic(MUSIC_SEQ_DS_JUDGE_SCORE);
    if (score < 3) {
        PlayAreaSound(AREA_SOUND_DS_JUDGE_LOW);
        return;
    }
    if (score < 7) {
        PlayAreaSound(AREA_SOUND_DS_JUDGE_MIDDLE);
        return;
    }
    PlayAreaSound(0xf);
}

void PlayDogShowFreeTimeUpMusic(void) {
    PlayMusic(MUSIC_SEQ_DS_FREE_TIME_UP);
}

void PlayDogShowHoldStartSound(void) {
    PlayAreaSound(6);
}

void PlayScriptNextSound(void) {
    PlayCommonSound(COMMON_SOUND_SCRIPT_NEXT);
}

void PlayShowerModeSound(void) {
    PlayCommonSound(COMMON_SOUND_ITEM_OR_SHOWER_PICK);
}

void PlayShowerDonePulseSound(void) {
    PlayCommonSound(COMMON_SOUND_SHOWER_DONE_PULSE);
}

void PlayMapEnterSound(void) {
    PlayCommonSound(COMMON_SOUND_MAP_ENTER);
}

void PlayDogSelectEnterSound(void) {
    PlayCommonSound(COMMON_SOUND_DOG_SELECT_ENTER);
}

static inline void ReportKeepScreenPress(void) {
    struct Console *console;

    gConsole->mKeepPressDone = KEEP_PRESS_ITEM;
    console = gConsole;
    console->mKeepScreenPressScene = console->mScene;
}

void ReportKeepPress(struct KeepState *keep) {
    if (UpdateButton(&keep->mSubBackButton)) {
        gConsole->mKeepPressDone = KEEP_PRESS_BACK;
        return;
    }
    if (UpdateButton(&keep->mMainBackButton)) {
        gConsole->mKeepPressDone = KEEP_PRESS_BACK;
        return;
    }
    if (UpdateButton(&keep->mSubItemButton)) {
        ReportKeepScreenPress();
        return;
    }
    if (UpdateButton(&keep->mMainItemButton)) {
        ReportKeepScreenPress();
        return;
    }
    if (UpdateButton(&keep->mTrickButton)) {
        gConsole->mTouchBlocked = FALSE;
        gConsole->mKeepPressDone = KEEP_PRESS_TRICK;
    }
}

void UpdateKeepBackButton(struct KeepState *keep) {
    BOOL showSub;
    BOOL showMain;
    BOOL useVariant;
    s32 screenId;

    showSub = FALSE;
    showMain = FALSE;
    if (keep->mBackButtonVisible && !keep->mBackButtonBlocked && (showMain = keep->mTouchOnMain) == 0) {
        showSub = TRUE;
    }
    if (keep->mMainBackButton.mState == BUTTON_STATE_DISABLED) {
        SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x17, showMain);
    } else {
        SetButtonVisible(&keep->mMainBackButton, showMain);
    }
    if (keep->mMainBackButton.mState == BUTTON_STATE_DISABLED) {
        SetCellVisible(CELL_LAYER_SUB_KEEP, 0x17, showSub);
    } else {
        SetButtonVisible(&keep->mSubBackButton, showSub);
    }
    useVariant = FALSE;
    screenId = gConsole->mScene;
    if (screenId == SCENE_HOME_CLOCK || screenId == SCENE_MAIN_MENU || screenId == SCENE_ITEM_2D) {
        useVariant = TRUE;
    }
    keep->mUseAltBackButton = useVariant;
    if (!useVariant) {
        return;
    }
    SetCellVisible(CELL_LAYER_MAIN_KEEP, 0x18, showMain);
    SetCellVisible(CELL_LAYER_SUB_KEEP, 0x18, showSub);
}
