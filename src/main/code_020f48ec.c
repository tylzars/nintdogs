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

void func_020f4f64(s32 a0) {
    PlayCommonSound(a0);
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

void func_020f4ec0(s32 a0) {
    s32 v1;

    v1 = -1;
    switch (a0) {
        default:
            if (a0 == 3) {
                v1 = 4;
            }
            break;
        case 1:
            v1 = 2;
            break;
        case 2:
            v1 = 3;
            break;
    }
    if (v1 < 0) {
        return;
    }
    PlayAreaSound(v1);
}

void func_020f4eb0(void) {
    PlayAreaSound(5);
}

void func_020f4ea0(void) {
    PlayAreaSound(7);
}

void func_020f4e90(void) {
    PlayCommonSound(0);
}

void func_020f4e80(void) {
    PlayCommonSound(1);
}

void func_020f4e70(void) {
    PlayCommonSound(0x73);
}

void func_020f4e60(void) {
    PlayCommonSound(0x78);
}

void func_020f4e50(void) {
    PlayCommonSound(0x79);
}

void func_020f4e40(void) {
    PlayCommonSound(0x7a);
}

void func_020f4e30(void) {
    PlayCommonSound(0x7b);
}

void func_020f4e20(void) {
    PlayCommonSound(0x13);
}

void func_020f4e10(void) {
    PlayCommonSound(0x15);
}

void func_020f4e00(void) {
    PlayCommonSound(0x16);
}

void func_020f4df0(void) {
    PlayCommonSound(0x17);
}

void func_020f4de0(void) {
    PlayCommonSound(3);
}

void func_020f4dd0(void) {
    PlayCommonSound(4);
}

void func_020f4dc0(void) {
    PlayCommonSound(5);
}

void func_020f4db0(void) {
    PlayCommonSound(6);
}

void func_020f4da0(void) {
    PlayCommonSound(0xd);
}

void func_020f4d90(void) {
    PlayCommonSound(0x3e);
}

void func_020f4d80(void) {
    PlayCommonSound(0x3f);
}

void func_020f4d70(void) {
    PlayCommonSound(0x40);
}

void func_020f4d60(void) {
    PlayCommonSound(0x4f);
}

void func_020f4d50(void) {
    PlayCommonSound(0x50);
}

void func_020f4d40(void) {
    PlayCommonSound(0x12);
}

void PlayKeepBlinkSound(void) {
    PlayCommonSound(0x46);
}

void func_020f4ce4(void) {
    if (gConsole->mMode == 7) {
        PlayAreaSound(8);
        return;
    }
    PlaySound(0x37, 0);
}

void func_020f4c98(void) {
    if (gConsole->mMode == 7) {
        PlayAreaSound(9);
        return;
    }
    PlaySound(0x37, 1);
}

void func_020f4c4c(void) {
    if (gConsole->mMode == 7) {
        PlayAreaSound(0xa);
        return;
    }
    PlaySound(0x37, 2);
}

void func_020f4c3c(void) {
    PlayAreaSound(9);
}

void func_020f4c2c(void) {
    PlayAreaSound(0xa);
}

void func_020f4c1c(void) {
    PlayAreaSound(0xc);
}

void func_020f4c0c(void) {
    PlayMusic(0x36);
}

void func_020f4bfc(void) {
    PlayMusic(0x28);
}

s32 func_020f4bec(void) {
    return PlayMusic(0x37);
}

void func_020f4bdc(void) {
    PlayMusic(0x2e);
}

void func_020f4bcc(void) {
    PlayMusic(0x2f);
}

void func_020f4bbc(void) {
    PlayMusic(0x30);
}

void func_020f4b6c(s32 a0) {
    PlayMusic(0x31);
    if (a0 < 3) {
        PlayAreaSound(0x10);
        return;
    }
    if (a0 < 7) {
        PlayAreaSound(0xe);
        return;
    }
    PlayAreaSound(0xf);
}

void func_020f4b5c(void) {
    PlayMusic(0x2d);
}

void func_020f4b4c(void) {
    PlayAreaSound(6);
}

void func_020f4b3c(void) {
    PlayCommonSound(0x4b);
}

void func_020f4b2c(void) {
    PlayCommonSound(0x21);
}

void func_020f4b1c(void) {
    PlayCommonSound(0x4c);
}

void func_020f4b0c(void) {
    PlayCommonSound(0x4d);
}

void func_020f4afc(void) {
    PlayCommonSound(0x4e);
}

static inline void ReportKeepScreenPress(void) {
    struct Console *v1;

    gConsole->mKeepPressDone = 4;
    v1 = gConsole;
    v1->mUnk_1d30 = v1->mScene;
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
    if (UpdateButton(&keep->mUnk_e4) != 0) {
        ReportKeepScreenPress();
        return;
    }
    if (UpdateButton(&keep->mUnk_120) != 0) {
        ReportKeepScreenPress();
        return;
    }
    if (UpdateButton(&keep->mUnk_15c) != 0) {
        gConsole->mTouchBlocked = 0;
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
    useVariant = 0;
    screenId = gConsole->mScene;
    if (screenId == 4 || screenId == 5 || screenId == 0xa) {
        useVariant = 1;
    }
    keep->mUseAltBackButton = useVariant;
    if (useVariant == 0) {
        return;
    }
    SetCellVisible(1, 0x18, showMain);
    SetCellVisible(3, 0x18, showSub);
}
