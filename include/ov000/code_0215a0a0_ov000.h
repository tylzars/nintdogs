#pragma once

#include "types.h"

struct Unk02004270Z;
struct Unk0207d42cB;
struct Unk02006cb4;
struct Unk02159e2c;
struct Unkov000_0215a328U;
struct Unkov000_0215a328V;

struct Unkov000_0215a328U {
    /* 0 */ u16 mUnk_00;
    /* 2 */ u16 mUnk_02;
};

struct Unkov000_0215a328V {
    /* 0 */ struct Unk02006cb4 *mUnk_00;
    /* 4 */ struct Unk02006cb4 *mUnk_04;
};

extern struct Unk02159e2c *data_ov000_0215a620;
extern struct Unkov000_0215a328V *data_ov000_0215a624;

s32 func_ov000_0215a0a0(s32 a0);
void func_ov000_0215a220(void);
void func_ov000_0215a29c(void);
void func_ov000_0215a328(s32 a0);
struct Unk02004270Z *func_ov000_0215a538(struct Unk0207d42cB **a0);
void func_ov000_0215a608(void);
