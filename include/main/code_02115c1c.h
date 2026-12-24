#pragma once

#include "code_02085e80.h"
#include "code_02085d14.h"
#include "graphic_resource_unpack.h"
#include "types.h"
#include "graphic_resource_unpack.h"
#include "code_02006fd8.h"
#include "code_02007de4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02088dd0.h"
#include "code_02089c24.h"
#include "main/code_02117310.h"

struct Unk020fbde0;
struct Unk02085d28;
struct RectTable;
struct Unk020fbf44B;
struct Unk02115c1c;
struct Unk02115c1cB;
struct Unk02115e04;
struct Unk02115e04B;
struct Unk02115e58;
struct Unk02116be0;
struct Unkov006_02162ef8C;
struct Unk021317ac;
struct Unk021317b4;

struct Unk02115c1c {
    /* 000 */ u8 pad_00[0x214];
    /* 214 */ struct Unk02115c1cB *mUnk_214;
};

struct Unk02115c1cB {
    /* 000 */ u8 pad_00[0xc];
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u8 pad_0e[0xe];
    /* 01c */ u16 mUnk_1c;
    /* 01e */ u8 pad_1e[0x136];
    /* 154 */ s32 mUnk_154;
};

struct Unk02115e04 {
    /* 000 */ u8 pad_00[0x90];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x182];
    /* 214 */ struct Unk02115e04B *mUnk_214;
};

struct Unk02115e04B {
    /* 00 */ u8 pad_00[0x64];
    /* 64 */ struct Unk020fbde0 *mUnk_64;
    /* 68 */ void *mUnk_68;
    /* 6c */ u8 pad_6c[0x38];
    /* a4 */ struct Unk020fbf44B mUnk_a4;
};

struct Unk02115e58 {
    /* 000 */ u8 pad_00[0x90];
    /* 090 */ s16 mUnk_90;
    /* 092 */ u8 pad_92[0x2];
    /* 094 */ s16 mUnk_94;
    /* 096 */ u8 pad_96[0x6];
    /* 09c */ s16 mUnk_9c;
    /* 09e */ u8 pad_9e[0x1e];
    /* 0bc */ Vec3 mUnk_bc;
    /* 0c8 */ u8 pad_c8[0xc8];
    /* 190 */ struct Unk0208ad24 mUnk_190;
    /* 1dc */ u8 pad_1dc[0x38];
    /* 214 */ struct Unk02116be0 *mUnk_214;
};

struct Unk02116be0 {
    /* 000 */ s16 mUnk_00;
    /* 002 */ s16 mUnk_02;
    /* 004 */ u8 mUnk_04;
    /* 005 */ u8 pad_05[0x1];
    /* 006 */ s16 mUnk_06;
    /* 008 */ s32 mUnk_08;
    /* 00c */ u16 mUnk_0c;
    /* 00e */ u16 mUnk_0e;
    /* 010 */ u16 mUnk_10;
    /* 012 */ u16 mUnk_12;
    /* 014 */ s32 mUnk_14;
    /* 018 */ s32 mUnk_18;
    /* 01c */ u16 mUnk_1c;
    /* 01e */ u8 pad_1e[0x2];
    /* 020 */ s32 mUnk_20;
    /* 024 */ s32 mUnk_24;
    /* 028 */ u16 mUnk_28;
    /* 02a */ u16 mUnk_2a;
    /* 02c */ s32 mUnk_2c;
    /* 030 */ s32 mUnk_30;
    /* 034 */ s32 mUnk_34;
    /* 038 */ s32 mUnk_38;
    /* 03c */ s32 mUnk_3c;
    /* 040 */ s32 mUnk_40;
    /* 044 */ s32 mUnk_44;
    /* 048 */ s32 mUnk_48;
    /* 04c */ u16 mUnk_4c;
    /* 04e */ u16 mUnk_4e;
    /* 050 */ s32 mUnk_50;
    /* 054 */ s32 mUnk_54;
    /* 058 */ s32 mUnk_58;
    /* 05c */ s32 mUnk_5c;
    /* 060 */ struct RectTable *mUnk_60;
    /* 064 */ struct Unk020fbde0 *mUnk_64;
    /* 068 */ Unk02085d14 *mUnk_68;
    /* 06c */ NNSG2dBinaryFileHeader *mUnk_6c;
    /* 070 */ NNSG2dBinaryFileHeader *mUnk_70;
    /* 074 */ NNSG2dBinaryFileHeader *mUnk_74;
    /* 078 */ NNSG2dBinaryFileHeader *mUnk_78;
    /* 07c */ NNSG2dBinaryFileHeader *mUnk_7c;
    /* 080 */ NNSG2dBinaryFileHeader *mUnk_80;
    /* 084 */ NNSG2dBinaryFileHeader *mUnk_84;
    /* 088 */ NNSG2dPaletteData *mUnk_88;
    /* 08c */ struct Unk0214cf5cB *mUnk_8c;
    /* 090 */ struct Unk0214cf5cB *mUnk_90;
    /* 094 */ NNSG2dPaletteData *mUnk_94;
    /* 098 */ struct Unkov006_02162ef8C *mUnk_98;
    /* 09c */ struct Unkov006_02162ef8C *mUnk_9c;
    /* 0a0 */ struct Unkov006_02162ef8C *mUnk_a0;
    /* 0a4 */ struct Unk020fbf44B mUnk_a4[11];
    /* 154 */ s32 mUnk_154;
};

struct Unk021317ac {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
    /* 2 */ u8 mUnk_02;
    /* 3 */ u8 mUnk_03;
    /* 4 */ u8 pad_04[0x4];
};

struct Unk021317b4 {
    /* 0 */ s8 mUnk_00;
    /* 1 */ s8 mUnk_01;
    /* 2 */ s8 mUnk_02;
    /* 3 */ s8 mUnk_03;
    /* 4 */ s8 mUnk_04;
    /* 5 */ s8 mUnk_05;
};

extern const struct Unk021317b4 data_021317b4;

void func_02115c1c(struct Unk02115c1c *a0);
void func_02115e04(struct Unk02115e04 *a0);
void func_02115e58(struct Unk02115e58 *a0);
