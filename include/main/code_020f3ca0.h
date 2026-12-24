#pragma once

#include "types.h"

struct Unk020edc34;
struct Unk020f3414;
struct Unk020f3c6c;
struct Unk020f4084;
struct Unk020f4084B;

struct Unk020f4084 {
    /* 00 */ u16 mUnk_00[9];
};

struct Unk020f4084B {
    /* 00 */ u16 mUnk_00[10];
};

extern u16 data_02144ce0[];
extern u16 data_02144ce8[];
extern struct Unk020f4084 data_02144cf4;
extern struct Unk020f4084B data_02144d08;

void func_020f3ca0(struct Unk020f3c6c *a0);
void func_020f3e10(struct Unk020f3c6c *a0, s32 a1);
void func_020f3fb0(void);
struct Unk020edc34 *func_020f4084(u32 a0);
void func_020f434c(struct Unk020f3c6c *a0);
void func_020f45a8(struct Unk020f3414 *a0);
s32 func_020f4818(void);
