#pragma once

#include "types.h"
#include "code_02099940.h"

struct Unk020070b0;
struct Unk020070b0B;
struct Unk020cd6bc;
struct Unk020cf098;
struct Unk020cf9d8;
struct Unk020cfe48;
struct Unk020d5e78B;
struct Unk020d5e78C;

struct Unk020cf9d8 {
    /* 000 */ u8 pad_00[0x4];
    /* 004 */ u8 mUnk_04[0x13c];
    /* 140 */ u8 mUnk_140[0x40];
    /* 180 */ u8 pad_180[0x6];
    /* 186 */ u16 mUnk_186;
};

void func_020cf19c(void *a0, s32 a1);
void *func_020cf4e4(s32 a0);
s32 func_020cf504(void);
s32 func_020cf588(s32 a0, s32 a1);
s32 func_020cf600(void);
s32 func_020cf6d4(void);
void func_020cf760(struct Unk020d5e78C *a0, s32 a1, s32 a2);
void func_020cf7bc(void *a0, s32 a1, s32 a2);
void func_020cf818(void *a0, s32 a1, s32 a2);
void func_020cf870(void *a0, s32 a1, s32 a2);
void func_020cf8c8(struct Unk020d5e78B *a0, s32 a1, s32 a2);
void func_020cf924(void *a0, s32 a1, s32 a2);
void func_020cf980(void *a0, s32 a1, s32 a2);
void func_020cf9d8(void *a0, s32 a1, s32 a2);
void func_020cfa30(struct Unk020cf098 *a0, struct Unk020070b0 *a1, struct Unk020070b0B *a2);
s32 func_020cfb38(struct Unk020cf098 *a0, struct Unk020070b0 *a1, struct Unk020070b0B *a2);
void func_020cfb98(struct Unk020cf098 *a0, struct Unk020070b0 *a1, struct Unk020070b0B *a2);
s32 func_020cfcd4(struct Unk020cf098 *a0, struct Unk020070b0 *a1, struct Unk020070b0B *a2);
s32 func_020cfdc0(struct Unk020cf098 *a0, struct Unk020070b0 *a1, struct Unk020070b0B *a2);
s32 func_020cfe34(struct Unk020cf098 *a0);
void func_020cfe48(struct Unk020cfe48 *a0, s32 a1);
