#pragma once

#include "types.h"
#include "graphic_resource_unpack.h"

struct Unk02106454X;
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "code_02085d14.h"
#include "screen_data_unpack.h"

struct Unk0210581cY;
struct Unk02107b64;
struct Unk0214cf5cB;

struct Unk0210581cY {
    /* 00 */ s32 pad_00[34];
    /* 88 */ NNSG2dBinaryFileHeader *mUnk_88;
    /* 8c */ Unk02085d14 *mUnk_8c;
    /* 90 */ NNSG2dPaletteData *mUnk_90;
};

void func_021056b0(struct Unk02106454X *a0);
void func_0210581c(struct Unk02106454X *a0);
void func_02105abc(void);
void func_02105ac0(struct Unk02106454X *a0);
void func_02105c24(struct Unk02106454X *a0);
void func_02106218(s32 *a0);
void func_0210625c(struct Unk02106454X *a0);
