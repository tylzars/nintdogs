#pragma once

#include "types.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"

struct Unk020cb9f8;
struct Unk020f7ba4Y;
struct Unk020f7ba4Z;

struct Unk020f7ba4Z {
    /* 0 */ void *mUnk_00[165];
};

struct Unk020f7ba4Y {
    /* 0000 */ s32 pad_00[2077];
    /* 2074 */ struct Unk020f7ba4Z mUnk_2074[17];
    /* 4c48 */ s32 pad_4c48[32];
    /* 4cc8 */ u8 mUnk_4cc8[0x4];
};

extern struct SceneHandlers data_02144df8;

s32 func_020f7694(s32 a0, s32 a1);
s32 func_020f7b14(void);
void func_020f7b94(void);
void func_020f7ba4(s32 a0, s32 a1, s32 a2, s32 a3);
struct Unk020f8248Z;
void func_020f7be8(struct Unk020f8248Z *a0);
void func_020f7c18(struct Unk020f8248Z *a0);
void func_020f7c24(struct Unk020f8248Z *a0);
void func_020f7c5c(struct Unk020f8248Z *a0);
void func_020f7c74(void);
void func_020f7c78(void);
void func_020f7c7c(struct Unk020f8248Z *a0);
void func_020f8240(void);
void func_020f8244(void);
