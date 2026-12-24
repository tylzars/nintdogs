#pragma once

#include "types.h"

struct Unk02106454X;
#include "code_0200347c.h"
#include "code_02085d14.h"
#include "screen_data_unpack.h"

struct Unk021056b0Y;
struct Unk0210581cY;
struct Unk02107b64;
struct Unk0214cf5cB;

struct Unk021056b0Y {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
};

struct Unk0210581cY {
    /* 00 */ s32 pad_00[34];
    /* 88 */ NNSG2dBinaryFileHeader *mUnk_88;
    /* 8c */ Unk02085d14 *mUnk_8c;
    /* 90 */ struct Unk0214cf5cB *mUnk_90;
};

void func_021056b0(struct Unk02106454X *a0);
void func_0210581c(struct Unk02106454X *a0);
void func_02105abc(void);
void func_02105ac0(struct Unk02106454X *a0);
void func_02105c24(struct Unk02106454X *a0);
void func_02106218(s32 *a0);
void func_0210625c(struct Unk02106454X *a0);
