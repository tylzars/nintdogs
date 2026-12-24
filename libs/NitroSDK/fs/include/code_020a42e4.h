#pragma once

#include "types.h"
#include "code_0209dc90.h"
#include "main/code_0209e17c.h"

struct Unk02085ce8;
struct Unk020a4f9c;
struct Unk020a42e4X;
struct Unk020a4680Z;
struct Unk020a4704Y;
struct Unk020a4704Z;
struct Unk020edc34;
struct Unk02145f98B;

struct Unk020a42e4X {
    /* 0000 */ struct Unk0209fea8 mUnk_00;
    /* 0068 */ s16 mUnk_68[16];
    /* 0088 */ s32 mUnk_88;
    /* 008c */ u8 pad_8c[0x8];
    /* 0094 */ s32 mUnk_94;
    /* 0098 */ u8 pad_98[0x1c78];
    /* 1d10 */ s32 mUnk_1d10[2];
};

struct Unk020a4680Z {
    /* 0000 */ s32 pad_00[75];
    /* 012c */ s16 mUnk_12c[3668];
    /* 1dd4 */ s32 mUnk_1dd4;
    /* 1dd8 */ s32 pad_1dd8[341];
    /* 232c */ struct Unk02085ce8 *mUnk_232c;
};

struct Unk020a4704Z {
    /* 00 */ struct Unk0209fea8 mUnk_00;
    /* 68 */ s16 mUnk_68[18];
    /* 8c */ s32 mUnk_8c;
};

struct Unk020a4704Y {
    /* 0000 */ s32 pad_00[49];
    /* 00c4 */ struct Unk020a4704Z mUnk_c4;
    /* 0154 */ s32 pad_154[1824];
    /* 1dd4 */ s32 mUnk_1dd4;
};

extern u16 data_0213e4dc[];
extern struct Unk02145f98B data_0213e4f4;

void func_020a42e4(struct Unk020a42e4X *a0);
void func_020a4680(s32 a0, s32 a1);
void *func_020a4704(s32 a0);
struct Unk020edc34 *func_020a479c(void);
void func_020a47b8(void);
void func_020a47bc(void);
void func_020a47c8(void);
void func_020a47cc(void);
void func_020a47d0(struct Unk020a4f9c *a0);
