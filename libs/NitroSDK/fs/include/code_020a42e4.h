#pragma once

#include "types.h"

struct Unk02085ce8;
struct Unk0209dc18;
struct Unk0209ff1cX;
struct Unk020a42e4Z;
struct Unk020a4680Z;
struct Unk020a4704Y;
struct Unk020a4704Z;
struct Unk020edc34;

struct Unk020a42e4Z {
    /* 0 */ s32 mUnk_00[4];
};

struct Unk020a4680Z {
    /* 0000 */ s32 pad_00[75];
    /* 012c */ s16 mUnk_12c[3668];
    /* 1dd4 */ s32 mUnk_1dd4;
    /* 1dd8 */ s32 pad_1dd8[341];
    /* 232c */ struct Unk02085ce8 *mUnk_232c;
};

struct Unk020a4704Z {
    /* 00 */ s32 pad_00[26];
    /* 68 */ s16 mUnk_68[18];
    /* 8c */ s32 mUnk_8c;
};

struct Unk020a4704Y {
    /* 0000 */ s32 pad_00[49];
    /* 00c4 */ struct Unk020a4704Z mUnk_c4;
    /* 0154 */ s32 pad_154[1824];
    /* 1dd4 */ s32 mUnk_1dd4;
};

extern u8 data_0213e4dc[];
extern u8 data_0213e4e4[];
extern u8 data_0213e528[];
extern u8 data_0213e538[];
extern u8 data_0213e548[];
extern u8 data_0213e558[];
extern u8 data_0213e574[];
extern u8 data_0213e58c[];
extern u8 data_0213e5a4[];
extern u8 data_0213e5bc[];
extern u8 data_0213e5d8[];

void func_020a42e4(struct Unk0209ff1cX *a0);
void func_020a4680(s32 a0, s32 a1);
void *func_020a4704(s32 a0);
struct Unk020edc34 *func_020a479c(void);
void func_020a47b8(void);
void func_020a47bc(void);
void func_020a47c8(void);
void func_020a47cc(void);
void func_020a47d0(struct Unk0209dc18 *a0);
