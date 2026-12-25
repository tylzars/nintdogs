#pragma once

#include "Menu/touch_button_and_slide.h"

struct ButtonShift {
    /* 0 */ s32 mX;
    /* 4 */ s32 mY;
};

struct BestRecordsScene {
    /* 00 */ s32 mState;
    /* 04 */ s32 mNextState;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s16 mKind;
    /* 0e */ u8 pad_0e[0x2];
    /* 10 */ struct ButtonShift mButtonShifts[3];
    /* 28 */ s32 mButtonYPerFrame[3];
    /* 34 */ s32 mBgScrollY;
    /* 38 */ s32 mBgBlendLevel;
    /* 3c */ s32 mObjBlendLevel;
    /* 40 */ s32 mButtonY[3];
    /* 4c */ s32 mTargetY;
    /* 50 */ struct TouchButton mButton;
    /* 8c */ BOOL mRowHasRecord[10];
    /* b4 */ struct LabelLayout *mLabelLayout;
    /* b8 */ BOOL mKeepTouchEnabled;
};

extern struct SceneHandlers gBestRecordsSceneHandlers;

void InitBestRecordsScene(struct BestRecordsScene *scene);
