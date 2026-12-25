#include "main/code_020f48ec.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "main/code_020ee564.h"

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
            seqArcNo = 2;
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
    PlayAreaSound(5);
}

void PlayTimeUpSound(void) {
    PlayAreaSound(7);
}

void PlayKeyboardConfirmSound(void) {
    PlayCommonSound(0);
}

void PlayKeyboardCancelSound(void) {
    PlayCommonSound(1);
}

void PlayHomeResult1Sound(void) {
    PlayCommonSound(0x73);
}

void PlayKeyboardKeySound(void) {
    PlayCommonSound(0x78);
}

void PlayKeyboardRefusedSound(void) {
    PlayCommonSound(0x79);
}

void PlayKeyboardLayoutSound(void) {
    PlayCommonSound(0x7a);
}

void PlayPictoChatFoundSound(void) {
    PlayCommonSound(0x7b);
}

void PlayMainMenuButtonSound(void) {
    PlayCommonSound(0x13);
}

void PlayCompeSelectButtonSound(void) {
    PlayCommonSound(0x15);
}

void PlayMapButtonSound(void) {
    PlayCommonSound(0x16);
}

void PlayItemGroupButtonSound(void) {
    PlayCommonSound(0x17);
}

void PlayDogSelectButtonSound(void) {
    PlayCommonSound(3);
}

void PlayKeepBackSound(void) {
    PlayCommonSound(4);
}

void PlayKeepAltBackSound(void) {
    PlayCommonSound(5);
}

void PlayHomeSaveButtonSound(void) {
    PlayCommonSound(6);
}

void PlayHomeMenuButtonSound(void) {
    PlayCommonSound(0xd);
}

void PlayKeepItemButtonSound(void) {
    PlayCommonSound(0x3e);
}

void PlayHomeDogButtonSound(void) {
    PlayCommonSound(0x3f);
}

void PlayHomeEnterSound(void) {
    PlayCommonSound(0x40);
}

void PlayDogCameraFollowSound(void) {
    PlayCommonSound(COMMON_SOUND_CAMERA_FOLLOW);
}

void PlayDogCameraClearSound(void) {
    PlayCommonSound(COMMON_SOUND_CAMERA_CLEAR);
}

void PlayCompeSelectStartSound(void) {
    PlayCommonSound(0x12);
}

void PlayKeepBlinkSound(void) {
    PlayCommonSound(0x46);
}

void PlayAgPointBg1Or4Sound(void) {
    if (gConsole->mMode == 7) {
        PlayAreaSound(8);
        return;
    }
    PlaySound(0x37, 0);
}

void PlayAgPointBg2Sound(void) {
    if (gConsole->mMode == 7) {
        PlayAreaSound(9);
        return;
    }
    PlaySound(0x37, 1);
}

void PlayAgPointBg3Sound(void) {
    if (gConsole->mMode == 7) {
        PlayAreaSound(0xa);
        return;
    }
    PlaySound(0x37, 2);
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
    PlayMusic(0x36);
}

void PlayDogShowRoundMusic(void) {
    PlayMusic(0x28);
}

BOOL PlayDogShowFreeRoundEndMusic(void) {
    return PlayMusic(0x37);
}

void PlayDogShowJudgeRow0Music(void) {
    PlayMusic(0x2e);
}

void PlayDogShowJudgeRow1Music(void) {
    PlayMusic(0x2f);
}

void PlayDogShowJudgeRow2Music(void) {
    PlayMusic(0x30);
}

void PlayDogShowJudgeScoreSound(s32 score) {
    PlayMusic(0x31);
    if (score < 3) {
        PlayAreaSound(0x10);
        return;
    }
    if (score < 7) {
        PlayAreaSound(0xe);
        return;
    }
    PlayAreaSound(0xf);
}

void PlayDogShowFreeTimeUpMusic(void) {
    PlayMusic(0x2d);
}

void PlayDogShowHoldStartSound(void) {
    PlayAreaSound(6);
}

void PlayScriptNextSound(void) {
    PlayCommonSound(0x4b);
}

void PlayShowerModeSound(void) {
    PlayCommonSound(0x21);
}

void PlayShowerDonePulseSound(void) {
    PlayCommonSound(0x4c);
}

void PlayMapEnterSound(void) {
    PlayCommonSound(0x4d);
}

void PlayDogSelectEnterSound(void) {
    PlayCommonSound(0x4e);
}

static inline void ReportKeepScreenPress(void) {
    struct Console *console;

    gConsole->mKeepPressDone = 4;
    console = gConsole;
    console->mKeepScreenPressScene = console->mScene;
}

void ReportKeepPress(struct KeepState *keep) {
    if (UpdateButton(&keep->mSubBackButton)) {
        gConsole->mKeepPressDone = 1;
        return;
    }
    if (UpdateButton(&keep->mMainBackButton)) {
        gConsole->mKeepPressDone = 1;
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
        gConsole->mKeepPressDone = 3;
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
        SetCellVisible(1, 0x17, showMain);
    } else {
        SetButtonVisible(&keep->mMainBackButton, showMain);
    }
    if (keep->mMainBackButton.mState == BUTTON_STATE_DISABLED) {
        SetCellVisible(3, 0x17, showSub);
    } else {
        SetButtonVisible(&keep->mSubBackButton, showSub);
    }
    useVariant = FALSE;
    screenId = gConsole->mScene;
    if (screenId == 4 || screenId == 5 || screenId == 0xa) {
        useVariant = TRUE;
    }
    keep->mUseAltBackButton = useVariant;
    if (!useVariant) {
        return;
    }
    SetCellVisible(1, 0x18, showMain);
    SetCellVisible(3, 0x18, showSub);
}
