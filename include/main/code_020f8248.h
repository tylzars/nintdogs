#pragma once

#include "types.h"

struct LiveTestScene;
struct SceneHandlers;

struct LiveTestScene {
    /* 0000 */ s32 mStateFrames;
    /* 0004 */ u8 pad_04[0x4];
    /* 0008 */ struct MessageFile *mMessages;
    /* 000c */ u16 mMessageId;
    /* 000e */ u16 mVariantIndex;
    /* 0010 */ s32 pad_10[1792];
    /* 1c10 */ s32 mIsPaging;
    /* 1c14 */ u16 mPageCount;
    /* 1c16 */ u16 mPageIndex;
};

void InitLiveTestScene(struct LiveTestScene *liveTest);
