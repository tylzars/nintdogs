#include "main/code_02105578.h"
#include "main/code_021049f0.h"
#include "main/code_0210531c.h"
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

void SetupHomeSceneLeave(struct HomeScene *home) {
    s32 nextScene;
    s32 unlockLevel;

    home->mStateFrames = 0;
    nextScene = data_02159eb4->mNextScene;
    if (nextScene == 4 || nextScene == 0x1e || nextScene == 0x26) {
        PlaceSlideIn(&home->mFirstDogSlide);
        PlaceSlideIn(&home->mSecondDogSlide);
        PlaceSlideIn(&home->mThirdDogSlide);
        unlockLevel = home->mStatus.mUnlockLevel;
        if (unlockLevel == 0) {
            return;
        }
        switch (unlockLevel) {
            default:
                return;
            case 1:
                PlaceSlideIn(&home->mUnk_294);
                return;
            case 2:
                PlaceSlideIn(&home->mUnk_294);
                PlaceSlideIn(&home->mUnk_2b4);
                PlaceSlideIn(&home->mUnk_2d4);
                return;
        }
        return;
    }
    StartSlideOut(&home->mFirstDogSlide);
    StartSlideOut(&home->mSecondDogSlide);
    StartSlideOut(&home->mThirdDogSlide);
    StartSlideOut(&home->mUnk_294);
    StartSlideOut(&home->mUnk_2b4);
    StartSlideOut(&home->mUnk_2d4);
    func_020f96c0();
}

void UpdateHomeSceneLeave(struct HomeScene *frames) {
    struct Console *system;
    s32 nextScene;
    s32 count;

    system = data_02159eb4;
    nextScene = system->mNextScene;
    if (nextScene == 4 || nextScene == 0x26) {
        system->mLeaveDone = 1;
        return;
    }
    count = frames->mStateFrames;
    if (count < 0x10) {
        frames->mStateFrames = count + 1;
    } else {
        system->mLeaveDone = 1;
    }
}
