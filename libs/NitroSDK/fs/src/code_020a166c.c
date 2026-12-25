#include "code_020a166c.h"
#include "main/code_020ee564.h"

void NopSetupDogHotelTopSceneLeave(void) {}

void UpdateDogHotelTopSceneLeave(void) {
    struct Console *console;

    console = gConsole;
    if (console->mNextScene == 0x1d) {
        if (console->mFadeLevel == 0) {
            console->mLeaveDone = TRUE;
        }
        return;
    }
    console->mLeaveDone = TRUE;
}
