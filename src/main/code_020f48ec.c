#include "main/code_020f48ec.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_02070c3c.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "main/code_020f30a4.h"
#include "main/code_02102570.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"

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
    PlayCommonSound(0x4f);
}

void PlayDogCameraClearSound(void) {
    PlayCommonSound(0x50);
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

void PlayDsPointBg1Sound(void) {
    PlayAreaSound(9);
}

void PlayDsPointBg2Sound(void) {
    PlayAreaSound(0xa);
}

void PlayDsPointBg3Sound(void) {
    PlayAreaSound(0xc);
}

void PlayDsPointBg3Music(void) {
    PlayMusic(0x36);
}

void PlayDsRoundMusic(void) {
    PlayMusic(0x28);
}

s32 PlayDsFreeRoundEndMusic(void) {
    return PlayMusic(0x37);
}

void PlayDsJudgeRow0Music(void) {
    PlayMusic(0x2e);
}

void PlayDsJudgeRow1Music(void) {
    PlayMusic(0x2f);
}

void PlayDsJudgeRow2Music(void) {
    PlayMusic(0x30);
}

void PlayDsJudgeScoreSound(s32 score) {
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

void PlayDsFreeTimeUpMusic(void) {
    PlayMusic(0x2d);
}

void PlayDsHoldStartSound(void) {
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
    struct Console *v1;

    gConsole->mKeepPressDone = 4;
    v1 = gConsole;
    v1->mKeepScreenPressScene = v1->mScene;
}

void ReportKeepPress(struct KeepState *keep) {
    if (UpdateButton(&keep->mSubBackButton) != 0) {
        gConsole->mKeepPressDone = 1;
        return;
    }
    if (UpdateButton(&keep->mMainBackButton) != 0) {
        gConsole->mKeepPressDone = 1;
        return;
    }
    if (UpdateButton(&keep->mSubItemButton) != 0) {
        ReportKeepScreenPress();
        return;
    }
    if (UpdateButton(&keep->mMainItemButton) != 0) {
        ReportKeepScreenPress();
        return;
    }
    if (UpdateButton(&keep->mTrickButton) != 0) {
        gConsole->mTouchBlocked = FALSE;
        gConsole->mKeepPressDone = 3;
    }
}

void UpdateKeepBackButton(struct KeepState *keep) {
    s32 showSub;
    s32 showMain;
    s32 useVariant;
    s32 screenId;

    showSub = 0;
    showMain = 0;
    if (keep->mBackButtonVisible != 0 && keep->mBackButtonBlocked == 0 && (showMain = keep->mTouchOnMain) == 0) {
        showSub = 1;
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
    if (useVariant == 0) {
        return;
    }
    SetCellVisible(1, 0x18, showMain);
    SetCellVisible(3, 0x18, showSub);
}
