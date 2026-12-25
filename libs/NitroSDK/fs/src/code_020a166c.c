#include "code_020a166c.h"
#include "code_020a0bf0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_020142a4.h"
#include "code_0208cc84.h"
#include "code_0208e824.h"
#include "code_0209d0ac.h"
#include "main/code_02102570.h"
#include "main/code_02102e30.h"

void NopSetupDogHotelTopSceneLeave(void) {}

void UpdateDogHotelTopSceneLeave(void) {
    struct Console *console;

    console = data_02159eb4;
    if (console->mNextScene == 0x1d) {
        if (console->mFadeLevel == 0) {
            console->mLeaveDone = 1;
        }
        return;
    }
    console->mLeaveDone = 1;
}
