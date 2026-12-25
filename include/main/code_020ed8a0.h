#pragma once

#include "types.h"
#include "code_02071e20.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct CellLayout;
struct CellState;
struct Unk02085ce8;
struct CellLayer;
struct Unkov001_0215bb70;
struct Unkov001_0215c540;

struct Unkov001_0215bb70 {
    /* 0 */ u8 pad_00[0x1];
};

struct Unkov001_0215c540 {
    /* 0000 */ s16 mUnk_00;
    /* 0002 */ s16 mUnk_02;
    /* 0004 */ s16 mUnk_04;
    /* 0006 */ u8 pad_06[0x2];
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ s32 mUnk_24;
    /* 0028 */ s32 mUnk_28;
    /* 002c */ s32 mUnk_2c;
    /* 0030 */ s32 mUnk_30;
    /* 0034 */ u8 mUnk_34[0xc000];
    /* c034 */ struct CellState mUnk_c034[16];
    /* c134 */ s32 mUnk_c134;
    /* c138 */ s32 mUnk_c138;
    /* c13c */ s32 mUnk_c13c;
    /* c140 */ s32 mUnk_c140;
    /* c144 */ s32 mUnk_c144;
    /* c148 */ s32 mUnk_c148;
    /* c14c */ s32 mUnk_c14c;
    /* c150 */ s32 mUnk_c150;
    /* c154 */ s32 mUnk_c154;
    /* c158 */ s32 mUnk_c158;
    /* c15c */ void *mUnk_c15c;
    /* c160 */ struct CellLayout *mUnk_c160;
    /* c164 */ void *mUnk_c164;
    /* c168 */ struct Unk02085ce8 *mUnk_c168;
    /* c16c */ s32 *mUnk_c16c[14];
    /* c1a4 */ void *mUnk_c1a4[14];
    /* c1dc */ s32 mUnk_c1dc;
    /* c1e0 */ NNSFndHeapHandle mUnk_c1e0;
};

void UpdateConsoleBeforeTransfer(void);
void FinishConsoleSceneEnter(void);
void UpdateConsole(void);
void UpdateConsoleTouchEnabled(void);
void UpdateConsoleSceneAndSubLayers(void);
