#include "main/code_02105578.h"
#include "main/code_020f8f04.h"
#include "main/code_020ee564.h"

void SetupHomeSceneLeave(struct HomeScene *home) {
    s32 nextScene;
    s32 unlockLevel;

    home->mStateFrames = 0;
    nextScene = gConsole->mNextScene;
    if (nextScene == SCENE_HOME_CLOCK || nextScene == SCENE_DOG_INFO || nextScene == SCENE_KEYBOARD) {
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
    if (nextScene == SCENE_HOME_CLOCK || nextScene == SCENE_KEYBOARD) {
        system->mLeaveDone = TRUE;
        return;
    }
    count = frames->mStateFrames;
    if (count < 0x10) {
        frames->mStateFrames = count + 1;
    } else {
        system->mLeaveDone = TRUE;
    }
}
