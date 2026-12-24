#pragma once

#include "types.h"

extern u16 data_02146e54[2];
extern u16 data_02146e5c[2];
extern u16 data_02146e60[2];
extern u16 data_02146e74[6];
extern u16 *data_02146e80[3];
extern u16 *data_02146e8c[3];
extern u16 data_02146e98[6];
extern u16 data_02146ea4[6];

void func_02106324(s32 a0);
struct Unk02106454X;
void func_021063a0(struct Unk02106454X *a0);

#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct Unk02106454Y;
struct TouchButton;
struct SceneHandlers;

struct Unk02106454Y {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 mUnk_04;
};

struct Unk02106454X {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 pad_04[2];
    /* 000c */ s32 mUnk_0c[3];
    /* 0018 */ struct TouchButton mUnk_18;
    /* 0054 */ struct TouchButton mUnk_54;
    /* 0090 */ struct TouchButton mUnk_90;
    /* 00cc */ struct TouchButton mUnk_cc[3];
    /* 0180 */ struct TouchButton mUnk_180[3];
    /* 0234 */ struct CellSlide mUnk_234;
    /* 0254 */ struct CellSlide mUnk_254;
    /* 0274 */ struct CellSlide mUnk_274;
    /* 0294 */ struct CellSlide mUnk_294;
    /* 02b4 */ struct CellSlide mUnk_2b4;
    /* 02d4 */ struct CellSlide mUnk_2d4;
    /* 02f4 */ s32 mUnk_2f4;
    /* 02f8 */ s32 mUnk_2f8;
    /* 02fc */ s32 mUnk_2fc;
    /* 0300 */ s32 mUnk_300;
    /* 0304 */ s32 mUnk_304;
    /* 0308 */ s32 pad_308[1644];
    /* 1cb8 */ struct Unk02106454Y mUnk_1cb8;
};

extern u16 data_02146e58[];
extern u16 data_02146e64[];
extern u16 data_02146e6c[];
extern u16 data_02146eb0[];
extern u16 data_02146ec0[];
extern u16 data_02146ed0[];
extern struct SceneHandlers data_02146ee0;

void func_02106454(struct Unk02106454X *a0);
