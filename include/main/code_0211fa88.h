#pragma once

#include "types.h"

struct Unk020edc34;
struct Unk0211fa88;
struct Unk0211fdb4;
struct Unk02131998;

struct Unk0211fdb4 {
    /* 00 */ u8 pad_00[0x70];
    /* 70 */ s8 mUnk_70;
    /* 71 */ u8 pad_71[0x3];
    /* 74 */ u8 mUnk_74[0x4];
};

struct Unk02131998 {
    /* 0 */ u8 mUnk_00;
    /* 1 */ u8 mUnk_01;
};

extern const u8 data_02131984;
extern const u8 data_02131988;
extern const u8 data_0213198c[];
extern const u8 data_02131994[];
extern const struct Unk02131998 data_02131998[];
extern const u8 data_021319a0[];

void func_0211fa88(struct Unk0211fa88 *a0);
struct Unk020edc34 *func_0211fdb4(struct Unk0211fdb4 *a0);
void func_0211fdf4(void);
void func_0211fdf8(void);
void func_0211fe24(void);
void func_0211fe34(void);
