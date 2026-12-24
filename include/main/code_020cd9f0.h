#pragma once

#include "types.h"
#include "code_02099660.h"
#include "code_02099c68.h"
#include "code_02006fd8.h"

struct Unk020cf000;
struct Unk020ce154B;
struct Unk020c8d14;
struct Unk020cdee8;
struct Unk020ce118;
struct Unk020ce1d4;
struct Unk020ce674;
struct Unk020cf098;
struct Unk02131554;
struct Unk02154228;

struct Unk020cdfd4Z {
    /* 000 */ s32 pad_00[1];
    /* 004 */ struct Unk020cf098 mUnk_04;
    /* 860 */ u8 pad_860[0x9e];
    /* 8fe */ u16 mUnk_8fe;
};

struct Unk020ce154B {
    /* 0 */ s16 mUnk_00;
    /* 2 */ u8 pad_02[0x2];
    /* 4 */ s32 pad_04[1];
};

struct Unk02131554 {
    /* 0 */ s16 mUnk_00;
    /* 2 */ s16 mUnk_02;
};

void func_020cd9f0(struct Unk020cf000 *a0);
void func_020cdee8(struct Unk020cdee8 *a0, struct Unk020cf098 *a1);
s32 func_020cdf30(void);
s32 func_020cdf80(void);
void func_020cdfd4(s32 a0);
void func_020ce03c(struct Unk020cf098 *a0, s32 a1);
struct Unk020cf098 *func_020ce084(s32 a0);
void func_020ce0a8(struct Unk02154228 *a0);
void func_020ce0e8(struct Unk02154228 *a0);
void func_020ce118(void *a0);
struct Unk020ce154B *func_020ce154(s32 a0);
void func_020ce174(void *a0);
void func_020ce1a0();
