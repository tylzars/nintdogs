#pragma once

#include "types.h"

struct Unk0203b8e8;
struct Unk020e67e4;
struct Unk020e74d8;
struct Unk020e79d4Z;
struct Unk02159eacB;

struct Unk0203b8e8 {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u8 mUnk_02;
};

struct Unk020e79d4Z {
    /* 00 */ s32 pad_00[11];
    /* 2c */ u16 mUnk_2c;
    /* 2e */ u8 pad_2e[0x2];
    /* 30 */ s32 mUnk_30[1];
};

struct Unk02159eacB {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
    /* c */ u8 mUnk_0c;
};

extern s16 data_021315e8[];
extern s16 data_021315ec[];
extern s16 data_021315f4[];
extern s16 data_021315fc[];
extern s16 data_02131608[];
extern s16 data_02131614[];
extern struct Unk02159eacB *data_02159eac;

void func_020e7324(struct Unk020e67e4 *a0, s32 a1);
void func_020e74d8(struct Unk020e74d8 *a0, s32 a1, s32 a2, s32 a3, s32 a4);
void func_020e76f8(struct Unk020e67e4 *a0);
void func_020e78a4(struct Unk020e67e4 *a0, s32 a1, s32 a2);
void func_020e79d4(struct Unk020e79d4Z *a0, s32 a1, s32 a2);
s32 func_020e7b6c(void);
void func_020e7d70(void);
void func_020e7d7c(void);
