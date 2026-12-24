#pragma once

#include "types.h"
#include "code_02099940.h"

struct Unk020070b0;
struct Unk020070b0B;
struct Unk020cd6bc;
struct Unk020cf098;
struct Unk020cfb98;
struct Unk020cfb98B;
struct Unk020cfb98C;
struct Unk020cfcd4;
struct Unk020cfcd4B;
struct Unk020cfe48;
struct Unk020d5e78B;
struct Unk020d5e78C;

struct Unk020cfb98 {
    /* 000 */ u8 pad_00[0x6e];
    /* 06e */ s8 mUnk_6e;
    /* 06f */ s8 mUnk_6f;
    /* 070 */ u8 pad_70[0x7d8];
    /* 848 */ struct Unk020cd6bc mUnk_848;
};

struct Unk020cfb98B {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020cfb98C {
    /* 0 */ s32 mUnk_00;
    /* 4 */ s32 mUnk_04;
    /* 8 */ s32 mUnk_08;
};

struct Unk020cfcd4B {
    /* 00 */ u8 pad_00[0x28];
    /* 28 */ u8 mUnk_28;
    /* 29 */ u8 pad_29[0x13];
};

struct Unk020cfcd4 {
    /* 000 */ u8 pad_00[0x6e];
    /* 06e */ s8 mUnk_6e;
    /* 06f */ s8 mUnk_6f;
    /* 070 */ u8 pad_70[0x20];
    /* 090 */ struct Unk020cfcd4B mUnk_90;
    /* 0cc */ u8 pad_cc[0x77c];
    /* 848 */ struct Unk020cd6bc mUnk_848;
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
void func_020cfb98(struct Unk020cfb98 *a0, struct Unk020cfb98B *a1, struct Unk020cfb98C *a2);
s32 func_020cfcd4(struct Unk020cfcd4 *a0, struct Unk020070b0 *a1, struct Unk020070b0B *a2);
s32 func_020cfdc0(s32 a0, struct Unk020070b0 *a1, struct Unk020070b0B *a2);
s32 func_020cfe34(struct Unk020cf098 *a0);
void func_020cfe48(struct Unk020cfe48 *a0, s32 a1);
