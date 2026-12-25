#include "code_020a166c.h"
#include "code_02002e40.h"
#include "main/code_020ed274.h"

void NopSetupDogHotelTopSceneLeave(void) {}

void UpdateDogHotelTopSceneLeave(void) {
    struct Console *console;

    console = gConsole;
    if (console->mNextScene == 0x1d) {
        if (console->mFadeLevel == 0) {
            console->mLeaveDone = 1;
        }
        return;
    }
    console->mLeaveDone = 1;
}
