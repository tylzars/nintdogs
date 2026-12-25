#include "Hotel/dog_hotel_scene_leave.h"
#include "main/code_020ee564.h"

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
