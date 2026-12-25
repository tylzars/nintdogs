#pragma once

#include "types.h"

struct KennelTopScene {
    /* 0000 */ s32 mFadeFrames;
    /* 0004 */ s32 mStateFrames;
    /* 0008 */ BOOL mShowsIntro;
    /* 000c */ s32 mState;
    /* 0010 */ s32 mChoice;
    /* 0014 */ u8 pad_0014[0x1c04];
    /* 1c18 */ s16 mTouchX;
    /* 1c1a */ s16 mTouchY;
    /* 1c1c */ u8 pad_1c1c[0xc8];
    /* 1ce4 */ BOOL mGreetingShown;
};

extern struct SceneHandlers gKennelTopSceneHandlers;
extern BOOL gKennelIntroShown;

void InitKennelTopScene(void);
void NopUpdateKennelTopScene(void);
void SetupKennelTopSceneMain(struct KennelTopScene *scene);
void UpdateKennelTopSceneMain(struct KennelTopScene *scene);
void KennelTopSceneBeforeTransfer(struct KennelTopScene *scene);
void NopKennelTopSceneAfterTransfer(void);
void SetupKennelTopSceneEnter(struct KennelTopScene *scene);
void UpdateKennelTopSceneEnter(struct KennelTopScene *scene);
