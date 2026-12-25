#include "main/code_020f8f04.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "itcm/code_01ffab98.h"
#include "main/code_020e5be4.h"
#include "main/code_020e67e4.h"
#include "main/code_020e6d60.h"
#include "main/code_020ece5c.h"
#include "main/code_020ed274.h"
#include "main/code_020ed1e8.h"
#include "main/code_020ed0ac.h"
#include "main/code_020ee564.h"
#include "main/code_020eeffc.h"
#include "main/code_020f30a4.h"
#include "main/code_020f3ca0.h"
#include "main/code_020f48ec.h"
#include "main/code_020f9db8.h"
#include "main/code_020fad68.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020fe530.h"
#include "main/code_020ff0dc.h"
#include "main/code_02102570.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"

BOOL IsScriptNextPressed(void) {
    s32 pressed;
    struct PanelState *windows;

    pressed = FALSE;
    windows = data_0215a008;
    if (windows->mPanelId != 0xd) {
        return pressed;
    }
    if (windows->mUnk_58 != 0) {
        pressed = TRUE;
    }
    return pressed;
}

void *GetDogName(s32 slot) {
    void *name;
    void *dog;

    name = NULL;
    dog = func_01ffdb08(slot);
    if (dog != NULL) {
        name = func_020280e4(dog);
    }
    return name;
}

s32 func_020f9b58(s32 slot) {
    s32 value;
    struct DogObject *dog;

    value = 0;
    dog = func_01ffdb08(slot);
    if (dog != NULL) {
        value = func_020280f0(dog);
    }
    return value;
}

s32 func_020f9b30(s32 slot) {
    s32 value;
    void *dog;

    value = 0;
    dog = func_01ffdb08(slot);
    if (dog != NULL) {
        value = func_02028108(dog);
    }
    return value;
}

void ResetKeepButtons(void) {
    EnableKeepTouch(&data_02159eb4->mKeep);
    data_02159eb4->mKeepPress = 0;
}

void ConsoleResetKeepButtons(void) {
    EnableKeepTouch(&data_02159eb4->mKeep);
    data_02159eb4->mKeepPress = 0;
}

void func_020f9a28(void) {
    struct Console *manager;
    s32 mode;

    HideKeepBackButton(&data_02159eb4->mKeep);
    manager = data_02159eb4;
    mode = manager->mMode;
    if (mode == 9) {
        return;
    }
    if (mode == 0xa) {
        return;
    }
    if (!manager) {
        return;
    }
    HideKeepNumber();
    func_02102c14(3, 0, 0);
}

void OpenClockWindow(void) {
    s32 mode;

    mode = data_02159eb4->mMode;
    if (mode != 0 && mode != 4 && mode != 0xe) {
        return;
    }
    if (func_020fc51c() != 0) {
        if (data_0215a008->mPanelId == 6) {
            return;
        }
        func_020fb044(6);
        return;
    }
    if (data_0215a008->mPanelId == 7) {
        return;
    }
    func_020fb044(7);
}

void CloseClockWindow(void) {
    s32 mode;
    s32 window;

    mode = data_02159eb4->mMode;
    if (mode != 0 && mode != 4 && mode != 0xe) {
        return;
    }
    window = data_0215a008->mPanelId;
    if (window != 6 && window != 7) {
        return;
    }
    func_020fb008();
}

void func_020f98f8(s32 a0) {
    data_02159eb4->mKeep.mBackButtonVisible = a0;
}

static inline void func_020f9874_inline(struct CellSlide *a0, struct CellSlide *a1) {
    s32 v3;
    s32 v4;

    v3 = a0->mState;
    if (v3 == SLIDE_STATE_NONE || v3 == SLIDE_STATE_OUT || v3 == SLIDE_STATE_LEAVING) {
        StartSlideIn(a0);
    }
    v4 = a1->mState;
    if (v4 != SLIDE_STATE_NONE && v4 != SLIDE_STATE_OUT && v4 != SLIDE_STATE_LEAVING) {
        return;
    }
    StartSlideIn(a1);
}

void func_020f9874(void) {
    struct Console *manager;
    struct KeepState *buttons;

    manager = data_02159eb4;
    buttons = &manager->mKeep;
    if (manager->mKeep.mEnabled == 0) {
        return;
    }
    func_020f9874_inline(&buttons->mSubBackSlide, &buttons->mMainBackSlide);
}

static inline void func_020f9800_inline(struct CellSlide *a0, struct CellSlide *a1) {
    s32 v3;
    s32 v4;

    v3 = a0->mState;
    switch (v3) {
        case SLIDE_STATE_ENTERING:
        case SLIDE_STATE_IN:
            StartSlideOut(a0);
            break;
    }
    v4 = a1->mState;
    switch (v4) {
        case SLIDE_STATE_ENTERING:
        case SLIDE_STATE_IN:
            StartSlideOut(a1);
            break;
    }
}

void func_020f9800(void) {
    struct Console *manager;
    struct KeepState *buttons;

    manager = data_02159eb4;
    buttons = &manager->mKeep;
    if (manager->mKeep.mEnabled == 0) {
        return;
    }
    func_020f9800_inline(&buttons->mSubBackSlide, &buttons->mMainBackSlide);
}

void func_020f97b8(void) {
    struct Console *manager;
    struct KeepState *buttons;

    manager = data_02159eb4;
    buttons = &manager->mKeep;
    if (manager->mKeep.mEnabled == 0) {
        return;
    }
    PlaceSlideOut(&buttons->mSubBackSlide);
    PlaceSlideOut(&buttons->mMainBackSlide);
}

void func_020f9734(void) {
    struct Console *manager;
    struct KeepState *buttons;

    manager = data_02159eb4;
    buttons = &manager->mKeep;
    if (manager->mKeep.mEnabled == 0) {
        return;
    }
    func_020f9874_inline(&buttons->mUnk_1d8, &buttons->mUnk_1f8);
}

void func_020f96c0(void) {
    struct Console *manager;
    struct KeepState *buttons;

    manager = data_02159eb4;
    buttons = &manager->mKeep;
    if (manager->mKeep.mEnabled == 0) {
        return;
    }
    func_020f9800_inline(&buttons->mUnk_1d8, &buttons->mUnk_1f8);
}

void func_020f9678(void) {
    struct Console *manager;
    struct KeepState *buttons;

    manager = data_02159eb4;
    buttons = &manager->mKeep;
    if (manager->mKeep.mEnabled == 0) {
        return;
    }
    PlaceSlideOut(&buttons->mUnk_1d8);
    PlaceSlideOut(&buttons->mUnk_1f8);
}

void func_020f9640(s32 a0) {
    struct Console *manager;
    struct KeepState *buttons;

    manager = data_02159eb4;
    buttons = &manager->mKeep;
    if (manager->mKeep.mEnabled != 0) {
        buttons->mUnk_1d8.mDelayFrameCount = (s64) a0;
        buttons->mUnk_1f8.mDelayFrameCount = a0;
    }
}

s32 SetKeepTouchEnabled(s32 enabled) {
    struct Console *manager;
    struct KeepState *buttons;

    manager = data_02159eb4;
    buttons = &manager->mKeep;
    if (manager->mKeep.mEnabled != 0) {
        buttons->mTouchEnabled = enabled;
    }
    return enabled;
}

void RequestOpeningScene(void) {
    if (data_02159eb4->mMode != 1) {
        return;
    }
    func_020eea98(0x23);
}

void RequestTestScene(void) {
    if (data_02159eb4->mMode != 2) {
        return;
    }
    func_020eea98(0x24);
}

void RequestLiveTestScene(void) {
    func_020eea98(0x25);
}

void RequestKeyboardScene(s32 entryKind, s32 a1, void *text) {
    struct Unk020f94a4 *request;
    s32 keyboardType;
    s32 mode;

    request = &data_02159eb4->mKeyboardSettings;
    request->mUnk_0c = text;
    request->mUnk_08 = a1;
    keyboardType = 2;
    if (entryKind <= 8) {
        keyboardType = 0;
    } else if (entryKind <= 0xb) {
        keyboardType = 1;
    }
    func_020fe9bc(keyboardType);
    mode = data_02159eb4->mMode;
    if (mode <= 0xa) {
        if (mode >= 9) {
            if (mode != 9 && mode != 0xa) {
                return;
            }
        } else {
            if (mode > 4) {
                return;
            }
            if (mode < 0) {
                return;
            }
            if (mode != 0 && mode != 4) {
                return;
            }
        }
    } else if (mode != 0xe) {
        return;
    }
    func_020fe9a4(0);
    func_020eea98(0x26);
}

void OpenDcCountNumber(void) {
    if (data_02159eb4->mMode != 5) {
        return;
    }
    func_020fb044(1);
}

void OpenDcCountTxt(void) {
    if (data_02159eb4->mMode != 5) {
        return;
    }
    func_020fb044(3);
    func_020f4ea0();
}

s32 IsDcScriptCountCue(void) {
    s32 cue;
    struct Console *manager;

    cue = 0;
    manager = data_02159eb4;
    if (manager->mMode != 5) {
        return cue;
    }
    if (manager->mScene == 2) {
        cue = GetScriptSceneWork(manager)->mScript.mUnk_10;
    }
    return cue;
}

s32 IsDcScriptResultCue(void) {
    s32 cue;
    struct Console *manager;

    cue = 0;
    manager = data_02159eb4;
    if (manager->mMode != 5) {
        return cue;
    }
    if (manager->mScene == 2) {
        cue = GetScriptSceneWork(manager)->mScript.mUnk_14;
    }
    return cue;
}

enum func_020f9390_inline_enum { func_020f9390_inline_enum_0, func_020f9390_inline_enum_1 };

s32 IsDcCountTxtOpen(void) {
    enum func_020f9390_inline_enum v1;
    v1 = (u32) 0;
    if ((enum func_020f9390_inline_enum) data_02159eb4->mMode != 5) {
        return v1;
    }
    return func_020fadb0(3);
}

void ShowDcPoints(s32 grade, s32 points) {
    struct Console *manager;
    struct Unk020f931c *windowArgs;

    if (data_02159eb4->mMode != 5) {
        return;
    }
    func_020fb044(2);
    manager = data_02159eb4;
    windowArgs = &manager->mPanel.mUnk_154;
    manager->mPanel.mUnk_154.mUnk_00 = grade;
    windowArgs->mUnk_04 = points;
    windowArgs->mUnk_08 = 0x5a;
    GetScriptSceneWork(data_02159eb4)->mUnk_238 = points;
}

void OpenDcEndWindow(s32 place) {
    s32 ordinal;

    if (data_02159eb4->mMode != 5) {
        return;
    }
    func_020fb044(5);
    ordinal = 0;
    switch (place) {
        case 0:
            ordinal = 1;
            break;
        case 1:
            ordinal = 2;
            break;
        case 2:
            ordinal = 3;
            break;
        case 3:
            ordinal = 4;
            break;
    }
    func_020fbcb0(ordinal, &data_02159eb4->mPanel.mWork);
}

s32 IsAgScriptCountCue(void) {
    s32 cue;
    struct Console *manager;

    cue = 0;
    manager = data_02159eb4;
    if (manager->mMode != 7) {
        return cue;
    }
    if (manager->mScene == 2) {
        cue = GetScriptSceneWork(manager)->mScript.mUnk_10;
    }
    return cue;
}

void RequestAgiMapScene(void) {
    func_020eea98(0x28);
}

void OpenAgiMapAndCountNumber(void) {
    if (data_02159eb4->mMode != 7) {
        return;
    }
    func_020eea98(0x28);
    func_020fb044(1);
}

void OpenAgPoint(void) {
    s32 mode;

    mode = data_02159eb4->mMode;
    if (mode != 7 && mode != 8) {
        return;
    }
    func_020fb044(0xc);
}

void SetAgPointBg(s32 pointBg) {
    if (data_02159eb4->mScene == 0x28) {
        data_0215a008->mUnk_1c = pointBg;
    }
}

void ShowAgTimeOut(void) {
    if (data_02159eb4->mMode != 7) {
        return;
    }
    func_020eea98(2);
    data_02159eb4->mScriptData.mNextLineId = 0x11;
    func_020fb044(3);
}

void ShowAgCourseDone(void) {
    if (data_02159eb4->mMode != 7) {
        return;
    }
    func_020eea98(2);
    data_02159eb4->mScriptData.mNextLineId = 0x12;
    func_020fb044(4);
}

void OpenDsPoint(void) {
    if (data_02159eb4->mMode != 6) {
        return;
    }
    if (data_0215a008->mPanelId == 9) {
        return;
    }
    func_020fb044(9);
}

s32 IsDsScriptCountCue(void) {
    s32 cue;
    struct Console *manager;

    cue = 0;
    manager = data_02159eb4;
    if (manager->mMode != 6) {
        return cue;
    }
    if (manager->mScene == 2) {
        cue = GetScriptSceneWork(manager)->mScript.mUnk_10;
    }
    return cue;
}

void OpenDsCountNumber(void) {
    if (data_02159eb4->mMode != 6) {
        return;
    }
    func_020fb044(1);
}

void StartDsListRound(struct DsTrickList *tricks, s32 count) {
    struct Console *manager;
    s32 kind;
    struct Unk020f9f54 *kindState;
    struct PanelState *windows;
    struct Unk020f8f04B *roundParams;

    if (data_02159eb4->mMode == 6 && data_0215a008->mPanelId != 9) {
        func_020fb044(9);
    }
    data_02159eb4->mScriptData.mState = 8;
    SetDsListCount(count);
    func_020fb044(9);
    manager = data_02159eb4;
    if (manager->mScene == 2) {
        manager->mScriptData.mUnk_00 = 1;
        kind = manager->mScriptData.mUnk_00;
        kindState = &manager->mScriptData;
        if (kind != 4) {
            kindState->mUnk_04 = kind;
        }
    }
    func_020f4bfc();
    windows = data_0215a008;
    windows->mUnk_160.mUnk_00 = 1;
    roundParams = &windows->mUnk_160;
    roundParams->mUnk_04 = tricks->mTricks[0];
    roundParams->mUnk_08 = tricks->mTricks[0];
    roundParams->mUnk_0c = tricks->mTricks[1];
    roundParams->mUnk_10 = tricks->mTricks[2];
    roundParams->mUnk_14 = count;
    if (count == 2) {
        roundParams->mUnk_1c = func_020ed5e4(0, 0, 0x1af4, 0);
    } else {
        roundParams->mUnk_1c = func_020ed5e4(0, 0, 0x1af5, 0);
    }
    roundParams->mUnk_20 = TRUE;
}
