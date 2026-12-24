#pragma once

#include "types.h"
#include "main/code_02120a10.h"

struct Unk0212166c;
struct SceneHandlers;

struct Unk0212166c {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ u8 pad_0c[0x3c];
    /* 0048 */ s32 mUnk_48;
    /* 004c */ u8 pad_4c[0x1cbc];
    /* 1d08 */ s32 mUnk_1d08;
    /* 1d0c */ s32 mUnk_1d0c;
};

extern const u8 data_021319f8[];
extern const u8 data_021319fc[];
extern const u8 data_02131a00[][2][2];
extern const u8 data_02131a08[];
extern const u8 data_02131a14[];
extern const u8 data_02131a18[];
extern const u8 data_02131a1c[];
extern const u8 data_02131a20[];
extern const u8 data_02131a24[][2];
extern const u8 data_02131a2c[][3];

void func_0212101c(struct Unk02120a10 *a0);
void func_02121328(u32 a0, u8 *a1, u8 *a2);
void func_02121430(struct Unk02120a10 *a0);
