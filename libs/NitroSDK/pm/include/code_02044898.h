#pragma once

#include "types.h"

struct Unk0200cf88;
struct Unk02026b58;
struct Unk02027f7c;
struct Unk020449dcW;
struct Unk020449dcX;
struct Unk020dc250;

struct Unk020449dcX {
    /* 00 */ s32 pad_00[27];
    /* 6c */ s32 mUnk_6c;
};

struct Unk020449dcW {
    /* 00 */ s32 pad_00[34];
    /* 88 */ struct Unk020449dcX mUnk_88;
};

s32 func_02044898(void);
void func_020448ac(s32 a0);
void func_020448d0(s32 a0);
void func_02044904(s32 a0);
void func_02044928(s32 a0);
s32 func_02044958(void);
s32 func_0204496c(void);
struct Unk020dc250 *func_02044980();
void func_02044990(s32 a0);
void *func_020449ac(s32 a0);
s32 func_020449c4(s32 a0);
void func_020449dc(struct Unk0200cf88 *a0);
void func_02044e78(struct Unk0200cf88 *a0);
void func_02044f5c(struct Unk0200cf88 *a0);
void func_02045040(struct Unk0200cf88 *a0);
void func_020450d8(struct Unk02026b58 *a0);
struct Unk02027f7c *func_020451d4(struct Unk0200cf88 *a0);
struct Unk02027f7c *func_0204527c(struct Unk0200cf88 *a0);
void func_02045354(struct Unk0200cf88 *a0);
