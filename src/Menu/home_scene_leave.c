#include "Menu/home_scene_leave.h"
#include "Menu/kept_button_slides.h"
#include "Menu/console_scene_switching.h"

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

void UpdateHomeSceneLeave(struct HomeScene *home) {
    struct Console *console;
    s32 nextScene;
    s32 count;

    console = gConsole;
    nextScene = console->mNextScene;
    if (nextScene == SCENE_HOME_CLOCK || nextScene == SCENE_KEYBOARD) {
        console->mLeaveDone = TRUE;
        return;
    }
    count = home->mStateFrames;
    if (count < 0x10) {
        home->mStateFrames = count + 1;
    } else {
        console->mLeaveDone = TRUE;
    }
}
