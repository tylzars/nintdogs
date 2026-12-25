#include "main/code_02105578.h"
#include "main/code_02106324.h"
#include "main/code_020f8f04.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_020ed274.h"

void SetupHomeSceneLeave(struct HomeScene *home) {
    s32 nextScene;
    s32 unlockLevel;

    home->mStateFrames = 0;
    nextScene = gConsole->mNextScene;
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
                PlaceSlideIn(&home->mSaveButtonSlide);
                return;
            case 2:
                PlaceSlideIn(&home->mSaveButtonSlide);
                PlaceSlideIn(&home->mUnk_2b4);
                PlaceSlideIn(&home->mMenuButtonSlide);
                return;
        }
        return;
    }
    StartSlideOut(&home->mFirstDogSlide);
    StartSlideOut(&home->mSecondDogSlide);
    StartSlideOut(&home->mThirdDogSlide);
    StartSlideOut(&home->mSaveButtonSlide);
    StartSlideOut(&home->mUnk_2b4);
    StartSlideOut(&home->mMenuButtonSlide);
    StartKeepItemSlideOut();
}

void UpdateHomeSceneLeave(struct HomeScene *frames) {
    struct Console *system;
    s32 nextScene;
    s32 count;

    system = gConsole;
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
