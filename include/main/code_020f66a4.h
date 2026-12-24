#pragma once

#include "types.h"

struct Unk020cbf5c;
struct Unk020f66a4;
struct Unk020f6acc;
struct Unk020f6becZ;
struct Unk02145f98B;

struct Unk020f6acc {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

struct Unk020f6becZ {
    /* 00 */ s32 mUnk_00;
    /* 04 */ s32 mUnk_04;
    /* 08 */ s32 mUnk_08;
    /* 0c */ s32 mUnk_0c;
    /* 10 */ s32 mUnk_10;
};

extern u8 data_02144d50[];
extern u8 data_02144d60[];
extern u8 data_02144d70[];
extern u8 data_02144d84[];
extern u8 data_02144d94[];
extern u8 data_02144da4[];
extern u8 data_02144db4[];
extern u8 data_02144db8[];
extern struct Unk02145f98B data_02144d1c;

void func_020f66a4(struct Unk020f66a4 *a0);
void func_020f67d8(struct Unk020f66a4 *a0, struct Unk020cbf5c *a1);
void func_020f6908(struct Unk020cbf5c *a0);
void func_020f69e0(struct Unk020f66a4 *a0);
struct Unk020f66a4 *func_020f69fc(struct Unk020f66a4 *a0);
void func_020f6a4c(s32 *a0);
void func_020f6a7c(void);
void func_020f6a80(s32 *a0);
void func_020f6ab8(void);
void func_020f6abc(void);
void func_020f6ac0(void);
void func_020f6ac4(void);
void func_020f6ac8(void);
void func_020f6acc(struct Unk020f6acc *a0);
void func_020f6bec(struct Unk020f6becZ *a0);
