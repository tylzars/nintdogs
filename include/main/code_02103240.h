#pragma once

#include "types.h"
#include "code_02085d14.h"
#include "screen_data_unpack.h"

struct Unk02085ce8;
struct Unk020f240cT;
struct Unk02102c34X;
struct Unk0210334cW;
struct Unk02103718Z;
struct Unk02103848;
struct Unk02103848Y;

struct Unk0210334cW {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 pad_08[1];
};

struct Unk02103848Y {
    /* 0 */ s32 pad_00[1];
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk02103718Z {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ void *mUnk_08;
    /* 0c */ void *mUnk_0c;
    /* 10 */ void *mUnk_10;
    /* 14 */ s32 pad_14[3];
    /* 20 */ s32 mUnk_20;
};

extern s32 data_02145a40[4];
extern s32 data_02145a50[4];

void func_02103240(s32 a0, s32 a1, s32 a2);
s32 func_02103268(s32 a0, s32 a1);
struct Unk02085ce8 *func_02103290(s32 a0);
Unk02085d14 *func_021032b0(s32 a0);
struct Unk020f240cT *func_021032d0(s32 a0);
s32 func_021032f0(s32 a0, NNSG2dBinaryFileHeader *a1);
void func_0210334c(s32 a0, Unk02085d14 *a1);
void func_021034d8(s32 a0, NNSG2dBinaryFileHeader *a1);
void func_0210350c(s32 a0, NNSG2dBinaryFileHeader *a1);
void func_02103540(s32 a0, NNSG2dBinaryFileHeader *a1);
void func_02103614(s32 a0);
void func_02103658(s32 a0, u8 *a1, s32 a2, s32 a3);
void func_02103688(s32 a0, u8 *a1, s32 a2, s32 a3);
void func_021036b8(struct Unk02102c34X *a0);
void func_02103718(struct Unk02103718Z *a0);
void func_021037dc(struct Unk02102c34X *a0);
void func_02103848(struct Unk02103848 *a0);
void func_02103a04(struct Unk02103848 *a0);
void func_02103bc0(struct Unk02103848 *a0);
void func_02103d4c(struct Unk02103848 *a0);
