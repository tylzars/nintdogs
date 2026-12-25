#include "main/code_021074c4.h"
#include "main/code_02106ae0.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_0200615c.h"
#include "code_02006fd8.h"
#include "code_0200658c.h"
#include "code_02007de4.h"
#include "code_020142a4.h"
#include "main/code_020208f4.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_0209b160.h"
#include "code_0209b8b4.h"
#include "itcm/code_01ffab98.h"
#include "code_0209d0ac.h"
#include "main/code_020cd9f0.h"
#include "main/code_020ce1d4.h"
#include "main/code_020cfe78.h"
#include "main/code_020ed8a0.h"
#include "main/code_020f8f04.h"
#include "main/code_020fadd4.h"
#include "main/code_020fb634.h"
#include "main/code_020fb538.h"
#include "main/code_020fb160.h"
#include "main/code_020fbab8.h"
#include "main/code_020fc540.h"
#include "main/code_020fc3f4.h"
#include "main/code_020fbc5c.h"
#include "main/code_020ff1b4.h"
#include "main/code_020ff908.h"
#include "main/code_02102570.h"
#include "main/code_021056b0.h"
#include "main/code_02106324.h"
#include "main/code_0210759c.h"
#include "main/code_02107b64.h"
#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"

void SetupHomeClockSceneMain(struct HomeClockScene *frames) {
    frames->mStateFrames = 0;
    if (data_02159eb4->mMode != 3) {
        return;
    }
    func_020fb044(8);
}

void NopUpdateHomeClockSceneMain(void) {}

void NopHomeClockSceneBeforeTransfer(void) {}

void NopHomeClockSceneAfterTransfer(void) {}

void SetupHomeClockSceneEnter(struct HomeClockScene *frames) {
    frames->mStateFrames = 0;
}

void UpdateHomeClockSceneEnter(struct HomeClockScene *frames) {
    if (frames->mStateFrames == 1) {
        QueueHomeClockImages();
    }
    frames->mStateFrames = frames->mStateFrames + 1;
    if (frames->mStateFrames <= 0xa) {
        return;
    }
    func_020edc34();
}

void SetupHomeClockSceneLeave(struct HomeClockScene *frames) {
    frames->mStateFrames = 0;
}

void UpdateHomeClockSceneLeave(struct HomeClockScene *frames) {
    frames->mStateFrames = frames->mStateFrames + 1;
    if (frames->mStateFrames > 0xa) {
        data_02159eb4->mLeaveDone = 1;
    }
}
