#include "Hotel/dog_hotel_scene_leave.h"
#include "Menu/console_scene_switching.h"

void NopSetupDogHotelTopSceneLeave(void) {}

void UpdateDogHotelTopSceneLeave(void) {
    struct Console *console;

    console = gConsole;
    if (console->mNextScene == SCENE_HOTEL_SELECT) {
        if (console->mFadeLevel == 0) {
            console->mLeaveDone = TRUE;
        }
        return;
    }
    console->mLeaveDone = TRUE;
}
