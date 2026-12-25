#pragma once

#include "types.h"
#include "main/code_020d21e4.h"
#include "code_02002e40.h"
#include "code_02005e68.h"
#include "code_020033f8.h"
#include "main/code_020ec1ec.h"

struct NumberDisplay;
struct TouchButton;
struct Unk021229f8;
struct Unk0214bbac;
struct SceneHandlers;

struct Unk0214bbac {
    /* 0 */ u8 mUnk_00[6];
};

struct Unk021229f8 {
    /* 0000 */ s32 mUnk_00;
    /* 0004 */ s32 mUnk_04;
    /* 0008 */ s32 mUnk_08;
    /* 000c */ s32 mUnk_0c;
    /* 0010 */ s32 mUnk_10;
    /* 0014 */ s32 mUnk_14;
    /* 0018 */ s32 mUnk_18;
    /* 001c */ s32 mUnk_1c;
    /* 0020 */ s32 mUnk_20;
    /* 0024 */ struct TouchButton mUnk_24;
    /* 0060 */ s32 mUnk_60;
    /* 0064 */ struct NumberDisplay mUnk_64;
    /* 008c */ struct NumberDisplay mUnk_8c;
    /* 00b4 */ struct NumberDisplay mUnk_b4;
    /* 00dc */ u8 pad_dc[0x1bcc];
    /* 1ca8 */ s16 mUnk_1ca8;
};

extern const u8 data_02131a5c[];
extern struct SceneHandlers data_0214bbbc;

void func_021228f4(void);
void func_02122910(void);
void func_02122914(void);
void func_02122940(void);
void func_02122944(void);
void func_02122948(struct Unk021229f8 *a0);
void func_021229f8(struct Unk021229f8 *a0);
void func_02122d4c(void);
void func_02122d50(void);
void func_02122d54(struct Unk021229f8 *a0);
