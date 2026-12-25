#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct ItemEntry;
struct AccessoryListScene;
struct AccessoryRowCells;
struct Unk02101258W;
struct Unk021018d0Y;
struct Unk0210165cZ;
struct TouchButton;
struct CellSlide;

struct Unk02101258W {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
    /* 4 */ u16 mUnk_04;
    /* 6 */ u16 mUnk_06;
    /* 8 */ s32 pad_08[1];
};

extern struct SceneHandlers data_021458fc;

s32 func_02100dd8(struct AccessoryListScene *a0, s32 a1);
void func_021010b8(struct AccessoryListScene *a0, s32 a1);
void func_02101258(struct AccessoryListScene *a0, struct AccessoryRowCells *a1, struct ItemEntry *a2);
void func_021013cc(struct AccessoryRowCells *a0, s32 a1);
void func_02101448(struct Unk021018d0Y *a0);
void func_02101478(struct Unk021018d0Y *a0);
void func_021014a8(struct Unk021018d0Y *a0);
s32 func_0210157c(struct Unk0210165cZ *a0);
void func_021015f0(struct Unk021018d0Y *a0);
void func_02101654(void);
void func_02101658(void);
void func_0210165c(struct Unk021018d0Y *a0);
void func_02101840(void);
void func_02101844(struct Unk021018d0Y *a0);

#include "main/code_021081f0.h"
#include "main/code_02108e44.h"
#include "main/code_02108cbc.h"
#include "main/code_02108968.h"
#include "main/code_02108470.h"

struct Console;
struct Unk020ff1b4Y;
struct CellState;
struct CircleWipe;
struct SceneHandlers;

struct Unk0210165cZ {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s16 mUnk_04;
};

struct Unk021018d0Y {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ struct TouchButton mUnk_04[3];
    /* 00b8 */ struct CellSlide mUnk_b8;
    /* 00d8 */ struct CellSlide mUnk_d8;
    /* 00f8 */ struct CellSlide mUnk_f8;
    /* 0118 */ u8 pad_118[0x1b6c];
    /* 1c84 */ struct Unk0210165cZ mUnk_1c84;
};

extern u16 data_021458e4[];
extern u16 data_021458ec[];
extern u16 data_021458f4[];

void func_021018d0(struct Unk021018d0Y *a0);
void func_02101b7c(void);
void func_02101df8(struct CircleWipe *a0);
void func_02101fd8(void);
s32 func_02101ff4(void);
void func_02102030(s32 a0, s32 a1, s32 a2);
void func_02102080(s32 a0, s32 a1, s32 a2);
void func_021020d0(struct CircleWipe *a0);
void func_02102100(s32 a0);
void func_02102298(s32 a0, s32 a1);
void func_02102340(s32 a0, struct Console *a1);
