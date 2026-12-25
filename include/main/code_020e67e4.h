#pragma once

#include "types.h"
#include "main/code_020e5be4.h"

struct Unk020d9b88;
struct DogShowModeWork;
struct RoundInfo;
struct PanelState;

struct RoundInfo {
    /* 0 */ s16 mKind;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s16 mFrameCount;
};

extern const struct RoundInfo data_02131624[];
extern struct PanelState *gPanel;

void func_020e67e4(struct DogShowModeWork *a0);
void func_020e6a44(struct DogShowModeWork *a0);
s32 func_020e6be8(struct Unk020d9b88 *a0, s32 a1, s32 a2, s32 a3, s16 a4);
s32 func_020e6cb4(struct DogShowModeWork *a0);
