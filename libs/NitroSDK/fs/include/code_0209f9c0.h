#pragma once

#include "types.h"

struct Unk0209dc18;
struct Unk0209f9c0Y;
struct Unk0209f9c0Z;
struct Unk0209fea8;
struct Unk0209ff1cW;
struct Unk0209ff1cX;

struct Unk0209f9c0Y {
    /* 0000 */ s32 pad_00[1932];
    /* 1e30 */ s32 mUnk_1e30;
    /* 1e34 */ s32 pad_1e34[10881];
    /* c838 */ s32 mUnk_c838;
    /* c83c */ s32 mUnk_c83c;
};

struct Unk0209f9c0Z {
    /* 0000 */ s32 pad_00[1847];
    /* 1cdc */ s32 mUnk_1cdc;
};

extern u8 data_0213dfe4[];
extern u8 data_0213dff8[];
extern u8 data_0213e00c[];
extern u8 data_0213e020[];
extern u8 data_0213e03c[];
extern u8 data_0213e054[];
extern u8 data_0213e06c[];
extern u8 data_0213e084[];
extern u8 data_0213e088[];
extern u8 data_0213e09c[];
extern u8 data_0213e0b4[];
extern u8 data_0213e0cc[];
extern u8 data_0213e0e4[];

void func_0209f9c0(struct Unk0209f9c0Z *a0);
void func_0209fc40(struct Unk0209ff1cX *a0, s32 a1);
s32 func_0209fe30(struct Unk0209dc18 *a0);
s32 func_0209fe48(struct Unk0209fea8 *a0, s32 a1);
s32 func_0209fe74(struct Unk0209fea8 *a0, s32 a1);
void func_0209fea8(struct Unk0209fea8 *a0);
void func_0209ff1c(struct Unk0209ff1cX *a0, s32 (*a1)(), struct Unk0209ff1cW *a2, u16 *a3, s32 a4, s32 a5, s32 a6,
                   s32 a7, s32 a8);
void func_020a0378(struct Unk0209fea8 *a0);
