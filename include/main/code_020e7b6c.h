#pragma once

#include "types.h"

struct SaveScreen {
    /* 0 */ s16 mState;
    /* 2 */ s16 mStateFrames;
    /* 4 */ BOOL mPowerOffRequested;
    /* 8 */ BOOL mDone;
    /* c */ u8 mUnk_0c;
};

extern struct SaveScreen *gSaveScreen;

void UpdateSaveScreen(void);
void UploadSaveScreen(void);
s32 RunSaveScreen(void);
